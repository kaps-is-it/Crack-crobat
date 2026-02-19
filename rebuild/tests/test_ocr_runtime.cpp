#include "ocr/core/api/ocr_runtime.h"

#include <algorithm>
#include <cstdio>
#include <iostream>
#include <string>
#include <vector>

namespace {

using ocr::core::api::OcrEngineKind;
using ocr::core::api::OcrRuntimeBatchOptions;
using ocr::core::api::OcrRuntimeBatchStats;
using ocr::core::api::OcrRuntimeArtifactChecksum;
using ocr::core::api::OcrRuntimeArtifactCompatibilityReport;
using ocr::core::api::OcrRuntimeReplayAuditReport;
using ocr::core::api::OcrRuntimeReplayAuditArchive;
using ocr::core::api::OcrRuntimeReplayArchiveCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveConfidenceGatePolicy;
using ocr::core::api::OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation;
using ocr::core::api::OcrRuntimeReplayArchiveConfidenceGateResult;
using ocr::core::api::OcrRuntimeReplayArchiveConfidenceScorecard;
using ocr::core::api::OcrRuntimeReplayArchiveConfidenceScorecardDiff;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceBundle;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceBundleValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceBaselineSet;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceBaselineCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceCampaignReport;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceLedger;
using ocr::core::api::OcrRuntimeReplayArchiveEvidenceStabilityMatrix;
using ocr::core::api::OcrRuntimeReplayArchiveExecutionTrend;
using ocr::core::api::OcrRuntimeReplayArchiveLabelAliasEntry;
using ocr::core::api::OcrRuntimeReplayArchiveLabelNormalizationReport;
using ocr::core::api::OcrRuntimeReplayArchiveLeaderboard;
using ocr::core::api::OcrRuntimeReplayArchiveMergeReport;
using ocr::core::api::OcrRuntimeReplayArchivePruneReport;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseReadinessReport;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseDecisionPacket;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveDecisionSignaturePolicy;
using ocr::core::api::OcrRuntimeReplayArchiveDecisionSignatureValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveBaselineDriftHeatmap;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseDecisionArchive;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport;
using ocr::core::api::OcrRuntimeReplayArchivePolicySimulationReport;
using ocr::core::api::OcrRuntimeReplayArchivePolicyGuardrail;
using ocr::core::api::OcrRuntimeReplayArchivePolicyGuardrailEvaluation;
using ocr::core::api::OcrRuntimeReplayArchiveReleaseBlockerClusters;
using ocr::core::api::OcrRuntimeReplayArchiveRemediationCatalog;
using ocr::core::api::OcrRuntimeReplayArchiveRolloutPlan;
using ocr::core::api::OcrRuntimeReplayArchiveRolloutExecutionTrace;
using ocr::core::api::OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceDashboardSummary;
using ocr::core::api::OcrRuntimeReplayArchiveRemediationAssignmentPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceTrendLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveDecisionRiskHistogram;
using ocr::core::api::OcrRuntimeReplayArchivePolicySimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveRolloutSlaPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveRolloutSlaEvaluation;
using ocr::core::api::OcrRuntimeReplayArchiveRemediationProgressReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePackage;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePackageValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePackageCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceReleaseGateDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceDecisionDossier;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePortfolioPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePortfolioDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePortfolioActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceCampaignPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBundle;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilLedgerValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCouncilPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclavePacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclavePacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenatePacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenatePacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauBoard;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauBoardValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauDecision;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlanValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauPacket;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauPacketValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationCompareReport;
using ocr::core::api::OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationConsensusReport;
using ocr::core::api::OcrRuntimeReplayArchiveRetentionPolicy;
using ocr::core::api::OcrRuntimeReplayArchiveStageAttributionMatrix;
using ocr::core::api::OcrRuntimeReplayArchiveStageTransitionDiff;
using ocr::core::api::OcrRuntimeReplayArchiveStageTransitionGraph;
using ocr::core::api::OcrRuntimeReplayArchiveTransitionDiffTrend;
using ocr::core::api::OcrRuntimeReplayArchiveTriageSummary;
using ocr::core::api::OcrRuntimeReplayArchiveActionPackExecutionTrace;
using ocr::core::api::OcrRuntimeReplayArchiveTriageActionPack;
using ocr::core::api::OcrRuntimeReplayArchiveValidationReport;
using ocr::core::api::OcrRuntimeReplayArchiveWatchlist;
using ocr::core::api::OcrRuntimeReplayArchiveAnomalyClusters;
using ocr::core::api::OcrRuntimeReplayArchiveClusterWatchlistLinks;
using ocr::core::api::OcrRuntimeReplayBaselineDiffReport;
using ocr::core::api::OcrRuntimeReplayDriftTriageReport;
using ocr::core::api::OcrRuntimeReplayPersistenceValidationReport;
using ocr::core::api::OcrRuntimeReplayTrendSummary;
using ocr::core::api::OcrRuntime;
using ocr::core::api::OcrRuntimeConfig;
using ocr::core::api::OcrRuntimeResult;
using ocr::core::preprocess::ImageView;
using ocr::core::preprocess::PixelFormat;
using ocr::core::preprocess::StatusCode;

#define EXPECT_TRUE(cond)                                                                          \
  do {                                                                                             \
    if (!(cond)) {                                                                                 \
      std::cerr << "EXPECT_TRUE failed at line " << __LINE__ << ": " #cond "\n";                 \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

#define EXPECT_EQ(lhs, rhs)                                                                        \
  do {                                                                                             \
    const auto lhs_value = (lhs);                                                                  \
    const auto rhs_value = (rhs);                                                                  \
    if (!(lhs_value == rhs_value)) {                                                               \
      std::cerr << "EXPECT_EQ failed at line " << __LINE__ << ": " << lhs_value << " vs "        \
                << rhs_value << "\n";                                                              \
      return false;                                                                                \
    }                                                                                              \
  } while (false)

ImageView MakeGrayView(const std::vector<uint8_t>& pixels, int width, int height) {
  return ImageView{
      pixels.data(),
      width,
      height,
      width,
      PixelFormat::kGray8,
  };
}

std::vector<uint8_t> MakeTestPage(int width, int height) {
  std::vector<uint8_t> pixels(static_cast<size_t>(width) * static_cast<size_t>(height), 250);
  for (int y = 8; y < 18; ++y) {
    for (int x = 8; x < 14; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 18; x < 24; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 40; x < 46; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
    for (int x = 50; x < 56; ++x) {
      pixels[static_cast<size_t>(y) * width + x] = 0;
    }
  }
  return pixels;
}

OcrRuntimeReplayArchiveEvidenceBundle MakeEvidenceBundleForTests(
    OcrRuntime* runtime,
    const std::string& label,
    int confidence_bps,
    int transition_regression_edges,
    int unresolved_action_items,
    bool gate_passed,
    int executed_items,
    int resolved_items,
    int failed_items) {
  OcrRuntimeReplayArchiveConfidenceScorecard scorecard;
  scorecard.confidence_bps = confidence_bps;
  scorecard.transition_regression_edges = transition_regression_edges;
  scorecard.unresolved_action_items = unresolved_action_items;
  scorecard.transition_risk = std::max(0, 10000 - confidence_bps);
  scorecard.summary = "scorecard";

  OcrRuntimeReplayArchiveConfidenceGateResult gate;
  gate.passed = gate_passed;
  gate.confidence_bps = confidence_bps;
  gate.transition_regression_edges = transition_regression_edges;
  gate.unresolved_action_items = unresolved_action_items;
  gate.reasons.push_back(gate_passed ? "gate passed" : "gate blocked");
  gate.summary = "gate";

  OcrRuntimeReplayArchiveActionPackExecutionTrace trace;
  trace.generated_items = executed_items;
  trace.executed_items = executed_items;
  trace.resolved_items = resolved_items;
  trace.failed_items = failed_items;
  trace.skipped_items = std::max(0, executed_items - resolved_items - failed_items);
  trace.average_elapsed_ms = 50 + failed_items * 20;
  trace.summary = "trace";

  OcrRuntimeReplayArchiveEvidenceBundle bundle;
  if (runtime != nullptr) {
    const StatusCode status = runtime->BuildReplayArchiveEvidenceBundle(
        label,
        scorecard,
        gate,
        trace,
        &bundle);
    if (status == StatusCode::kOk) {
      return bundle;
    }
  }
  bundle.label = label;
  bundle.scorecard = scorecard;
  bundle.gate = gate;
  bundle.execution_trace = trace;
  return bundle;
}

bool TestRuntimeRequiresInitialize() {
  OcrRuntime runtime;
  OcrRuntimeResult out;
  const std::vector<uint8_t> pixels = MakeTestPage(64, 28);
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(pixels, 64, 28), &out)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeInitializeAndProcessNoSession() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  cfg.pipeline_options.include_pipeline_trace = true;
  cfg.pipeline_options.output_options.pretty_json = false;

  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(runtime.initialized());

  const std::vector<uint8_t> pixels = MakeTestPage(64, 28);
  OcrRuntimeResult out;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(pixels, 64, 28), &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out.pipeline_result.plain_text.empty());
  EXPECT_TRUE(out.active_engine != OcrEngineKind::kNone);
  EXPECT_TRUE(!out.available_languages.empty());
  EXPECT_TRUE(!out.diagnostics.empty());
  EXPECT_TRUE(out.pipeline_result.has_pipeline_trace);
  EXPECT_TRUE(out.pipeline_result.json.find("\"pipeline_trace\":{") != std::string::npos);
  EXPECT_TRUE(out.has_pipeline_snapshot);
  EXPECT_TRUE(!out.pipeline_snapshot.recognition_zones.empty());
  EXPECT_TRUE(out.pipeline_snapshot.recognition_total_lines > 0);
  EXPECT_TRUE(out.snapshot_replay_verified);
  EXPECT_TRUE(out.snapshot_replay_match);
  EXPECT_TRUE(out.snapshot_replay_diff.equivalent);
  EXPECT_TRUE(out.has_audit_bundle);
  EXPECT_TRUE(out.audit_bundle.has_pipeline_context);
  EXPECT_TRUE(!out.audit_bundle.bundle_json.empty());
  return true;
}

bool TestRuntimeInitializeAndProcessWithSession() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "ja";
  cfg.use_engine_session = true;
  cfg.resource_options.resource_root = "/tmp/drs_resources";
  cfg.resource_options.strict_resource_validation = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;

  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(runtime.engine_session().initialized());

  const std::vector<uint8_t> pixels = MakeTestPage(72, 32);
  OcrRuntimeResult out;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(pixels, 72, 32), &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(out.pipeline_result.used_engine_session);
  EXPECT_TRUE(out.pipeline_result.engine_reset_generation > 0);
  EXPECT_TRUE(out.has_language_summary);
  EXPECT_TRUE(out.language_summary.dominant_language_id > 0);
  EXPECT_TRUE(!out.language_summary.dominant_language_code.empty());
  return true;
}

bool TestRuntimeLanguageEnforcement() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "zz";
  cfg.enforce_language_support = true;
  EXPECT_EQ(
      static_cast<int>(runtime.Initialize(cfg)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_TRUE(!runtime.initialized());
  return true;
}

bool TestRuntimeClose() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(runtime.initialized());
  EXPECT_EQ(static_cast<int>(runtime.Close()), static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!runtime.initialized());
  return true;
}

bool TestRuntimeProcessImagesBatch() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(72, 30));
  pages.push_back(MakeTestPage(68, 26));

  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(MakeGrayView(pages[1], 72, 30));
  views.push_back(MakeGrayView(pages[2], 68, 26));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImages(views, &results, OcrRuntimeBatchOptions{}, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(stats.requested_pages, 3);
  EXPECT_EQ(stats.processed_pages, 3);
  EXPECT_EQ(stats.failed_pages, 0);
  EXPECT_EQ(results.size(), 3u);
  EXPECT_TRUE(!results[0].pipeline_result.plain_text.empty());
  EXPECT_TRUE(results[1].has_pipeline_snapshot);
  EXPECT_TRUE(!results[2].pipeline_snapshot.recognition_zones.empty());
  EXPECT_EQ(stats.snapshot_replay_mismatch_pages, 0);
  EXPECT_EQ(stats.snapshot_replay_unverified_pages, 0);
  EXPECT_EQ(stats.snapshot_replay_verified_pages, 3);
  EXPECT_EQ(stats.snapshot_replay_match_pages, 3);
  EXPECT_TRUE(results[0].snapshot_replay_verified);
  EXPECT_TRUE(results[1].snapshot_replay_match);
  EXPECT_TRUE(results[2].has_audit_bundle);
  return true;
}

bool TestRuntimeProcessImagesBatchFailureHandling() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(64, 28));

  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(ImageView{nullptr, 0, 0, 0, PixelFormat::kGray8});  // invalid page
  views.push_back(MakeGrayView(pages[1], 64, 28));

  OcrRuntimeBatchOptions batch_options;
  batch_options.keep_partial_results = true;
  batch_options.stop_on_error = false;

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImages(views, &results, batch_options, &stats)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(stats.requested_pages, 3);
  EXPECT_EQ(stats.processed_pages, 2);
  EXPECT_EQ(stats.failed_pages, 1);
  EXPECT_EQ(stats.first_failed_index, 1);
  EXPECT_EQ(results.size(), 3u);
  EXPECT_TRUE(results[1].diagnostics.back() == "process_image_failed");
  EXPECT_EQ(stats.snapshot_replay_mismatch_pages, 0);

  batch_options.stop_on_error = true;
  std::vector<OcrRuntimeResult> stopped_results;
  OcrRuntimeBatchStats stopped_stats;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ProcessImages(views, &stopped_results, batch_options, &stopped_stats)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(stopped_stats.failed_pages, 1);
  EXPECT_EQ(stopped_stats.first_failed_index, 1);
  EXPECT_EQ(stopped_results.size(), 2u);
  return true;
}

bool TestRuntimeSnapshotReplayUnverifiedPath() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.capture_pipeline_snapshot = false;
  cfg.verify_snapshot_replay = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<uint8_t> page = MakeTestPage(64, 28);
  OcrRuntimeResult out;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(page, 64, 28), &out)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!out.has_pipeline_snapshot);
  EXPECT_TRUE(!out.snapshot_replay_verified);
  EXPECT_TRUE(!out.snapshot_replay_match);
  EXPECT_TRUE(
      std::find(out.diagnostics.begin(), out.diagnostics.end(), "snapshot_replay_unavailable") !=
      out.diagnostics.end());

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(66, 30));
  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(MakeGrayView(pages[1], 66, 30));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImages(views, &results, OcrRuntimeBatchOptions{}, &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(stats.snapshot_replay_mismatch_pages, 0);
  EXPECT_EQ(stats.snapshot_replay_unverified_pages, 2);
  EXPECT_EQ(stats.snapshot_replay_unverified_indices.size(), 2u);
  EXPECT_EQ(stats.snapshot_replay_unverified_indices[0], 0);
  EXPECT_EQ(stats.snapshot_replay_unverified_indices[1], 1);
  return true;
}

bool TestRuntimeProcessImagesWithAudit() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.capture_pipeline_snapshot = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(68, 30));
  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(MakeGrayView(pages[1], 68, 30));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  OcrRuntimeReplayAuditReport audit;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImagesWithAudit(
          views,
          &results,
          &audit,
          OcrRuntimeBatchOptions{},
          &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(stats.processed_pages, 2);
  EXPECT_EQ(audit.total_pages, 2);
  EXPECT_EQ(audit.verified_pages, 2);
  EXPECT_EQ(audit.matched_pages, 2);
  EXPECT_EQ(audit.mismatched_pages, 0);
  EXPECT_EQ(audit.unverified_pages, 0);
  EXPECT_EQ(audit.worst_page_index, -1);
  EXPECT_EQ(audit.mismatched_indices.size(), 0u);
  EXPECT_EQ(audit.unverified_indices.size(), 0u);
  EXPECT_TRUE(!audit.summary.empty());
  EXPECT_EQ(audit.entries.size(), 2u);
  EXPECT_TRUE(audit.entries[0].replay_verified);
  EXPECT_TRUE(audit.entries[1].replay_match);
  EXPECT_EQ(audit.entries[0].replay_recognition_mismatches, 0);
  return true;
}

bool TestRuntimeProcessImagesWithAuditAndTriage() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.capture_pipeline_snapshot = true;
  cfg.include_replay_drift_triage = true;
  cfg.replay_drift_top_k = 2;
  cfg.replay_drift_min_mismatches = 1;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(68, 30));
  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(MakeGrayView(pages[1], 68, 30));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  OcrRuntimeReplayAuditReport audit;
  OcrRuntimeReplayDriftTriageReport triage;
  std::string audit_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImagesWithAuditAndTriage(
          views,
          &results,
          &audit,
          &triage,
          &audit_json,
          OcrRuntimeBatchOptions{},
          &stats)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(stats.processed_pages, 2);
  EXPECT_EQ(audit.verified_pages, 2);
  EXPECT_EQ(triage.considered_pages, 2);
  EXPECT_EQ(triage.causes.replay_mismatch_pages, 0);
  EXPECT_EQ(triage.selected_pages, 0);
  EXPECT_TRUE(triage.summary.find("considered=2") != std::string::npos);
  EXPECT_TRUE(audit_json.find("\"audit_summary\":{") != std::string::npos);
  EXPECT_TRUE(audit_json.find("\"drift_triage\":{") != std::string::npos);
  EXPECT_TRUE(results[0].has_audit_bundle);
  EXPECT_TRUE(results[0].audit_bundle.output_artifacts.has_pipeline_context);

  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImagesWithAuditAndTriage(
          views,
          nullptr,
          &audit,
          &triage,
          &audit_json)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeExportReplayAuditJsonApi() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.capture_pipeline_snapshot = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImages(views, &results, OcrRuntimeBatchOptions{}, &stats)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayAuditReport audit;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayAuditReport(results, stats, &audit)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayDriftTriageReport triage;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayDriftTriageReport(results, stats, &triage)),
      static_cast<int>(StatusCode::kOk));

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditJson(audit, &triage, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"audit_summary\":{") != std::string::npos);
  EXPECT_TRUE(json.find("\"entries\":[") != std::string::npos);
  EXPECT_TRUE(json.find("\"drift_triage\":{") != std::string::npos);
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditJson(audit, &triage, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayAuditPersistenceApis() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.capture_pipeline_snapshot = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(68, 30));
  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(MakeGrayView(pages[1], 68, 30));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  OcrRuntimeReplayAuditReport audit;
  OcrRuntimeReplayDriftTriageReport triage;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImagesWithAuditAndTriage(
          views,
          &results,
          &audit,
          &triage,
          nullptr,
          OcrRuntimeBatchOptions{},
          &stats)),
      static_cast<int>(StatusCode::kOk));

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayAuditReport(audit, &triage, &payload)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(payload.find("OCR_RUNTIME_REPLAY_AUDIT_V1") != std::string::npos);

  OcrRuntimeReplayAuditReport restored_audit;
  OcrRuntimeReplayDriftTriageReport restored_triage;
  OcrRuntimeReplayPersistenceValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayAuditReport(
          payload, &restored_audit, &restored_triage, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored_audit.total_pages, audit.total_pages);
  EXPECT_EQ(restored_audit.verified_pages, audit.verified_pages);
  EXPECT_EQ(restored_audit.entries.size(), audit.entries.size());
  EXPECT_EQ(restored_triage.considered_pages, triage.considered_pages);

  const std::string file_path = "/tmp/ocr_runtime_replay_audit_test.txt";
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayAuditReportToFile(audit, &triage, file_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayAuditReport loaded_audit;
  OcrRuntimeReplayDriftTriageReport loaded_triage;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayAuditReportFromFile(
          file_path, &loaded_audit, &loaded_triage, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(loaded_audit.total_pages, audit.total_pages);
  EXPECT_EQ(loaded_audit.entries.size(), audit.entries.size());
  EXPECT_EQ(loaded_triage.selected_pages, triage.selected_pages);
  std::remove(file_path.c_str());

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayAuditReport(audit, &triage, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayAuditReport(
          payload, nullptr, &restored_triage, &validation)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayAuditReportToFile(audit, &triage, "")),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayAuditReportFromFile(
          "", &loaded_audit, &loaded_triage, &validation)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayBaselineDiffApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditReport baseline;
  baseline.total_pages = 3;
  baseline.entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  baseline.entries.push_back({1, true, false, 2, 1, 0, 0, 0, "m2", "r1"});
  baseline.entries.push_back({2, false, false, 0, 0, 0, 0, 0, "unverified", "unverified"});
  baseline.verified_pages = 2;
  baseline.matched_pages = 1;
  baseline.mismatched_pages = 1;
  baseline.unverified_pages = 1;

  OcrRuntimeReplayAuditReport current;
  current.total_pages = 3;
  current.entries.push_back({0, true, false, 4, 2, 0, 0, 0, "m4", "r2"});
  current.entries.push_back({1, true, false, 1, 0, 0, 0, 0, "m1", "r0"});
  current.entries.push_back({2, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  current.verified_pages = 3;
  current.matched_pages = 1;
  current.mismatched_pages = 2;
  current.unverified_pages = 0;

  OcrRuntimeReplayBaselineDiffReport diff;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayBaselineDiffReport(
          baseline, current, &diff, 4)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(diff.baseline_pages, 3);
  EXPECT_EQ(diff.current_pages, 3);
  EXPECT_EQ(diff.comparable_pages, 3);
  EXPECT_EQ(diff.new_mismatch_pages, 1);
  EXPECT_EQ(diff.recovered_verified_pages, 1);
  EXPECT_TRUE(diff.worsened_pages >= 1);
  EXPECT_TRUE(diff.improved_pages >= 1);
  EXPECT_TRUE(!diff.top_regressions.empty());
  EXPECT_TRUE(!diff.top_improvements.empty());
  EXPECT_TRUE(diff.summary.find("baseline_pages=3") != std::string::npos);

  std::string diff_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayBaselineDiffJson(diff, &diff_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(diff_json.find("\"top_regressions\":") != std::string::npos);
  EXPECT_TRUE(diff_json.find("\"top_improvements\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayBaselineDiffReport(
          baseline, current, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayBaselineDiffJson(diff, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayTrendSummaryApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditReport run0;
  run0.total_pages = 3;
  run0.mismatched_pages = 1;
  run0.unverified_pages = 1;
  run0.matched_pages = 1;
  run0.entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  run0.entries.push_back({1, true, false, 2, 1, 0, 0, 0, "m2", "r1"});
  run0.entries.push_back({2, false, false, 0, 0, 0, 0, 0, "u", "u"});

  OcrRuntimeReplayAuditReport run1;
  run1.total_pages = 3;
  run1.mismatched_pages = 2;
  run1.unverified_pages = 0;
  run1.matched_pages = 1;
  run1.entries.push_back({0, true, false, 3, 2, 0, 0, 0, "m3", "r2"});
  run1.entries.push_back({1, true, false, 1, 1, 0, 0, 0, "m1", "r1"});
  run1.entries.push_back({2, true, true, 0, 0, 0, 0, 0, "ok", "ok"});

  OcrRuntimeReplayTrendSummary trend;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayTrendSummary({run0, run1}, &trend)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(trend.runs_total, 2);
  EXPECT_EQ(trend.pages_total, 6);
  EXPECT_EQ(trend.mismatched_pages_total, 3);
  EXPECT_EQ(trend.unverified_pages_total, 1);
  EXPECT_EQ(trend.worst_run_index, 1);
  EXPECT_TRUE(trend.average_mismatch_ratio > 0.0f);
  EXPECT_EQ(trend.runs.size(), 2u);
  EXPECT_TRUE(trend.summary.find("runs_total=2") != std::string::npos);

  std::string trend_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayTrendSummaryJson(trend, &trend_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(trend_json.find("\"runs\":[") != std::string::npos);
  EXPECT_TRUE(trend_json.find("\"worst_run_index\":1") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayTrendSummary({run0, run1}, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayTrendSummaryJson(trend, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeArtifactCompatibilityApis() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.verify_snapshot_replay = true;
  cfg.capture_pipeline_snapshot = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<std::vector<uint8_t>> pages;
  pages.push_back(MakeTestPage(64, 28));
  pages.push_back(MakeTestPage(68, 30));
  std::vector<ImageView> views;
  views.push_back(MakeGrayView(pages[0], 64, 28));
  views.push_back(MakeGrayView(pages[1], 68, 30));

  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImages(views, &results, OcrRuntimeBatchOptions{}, &stats)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayAuditReport audit;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayAuditReport(results, stats, &audit)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeArtifactCompatibilityReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.ValidateArtifactCompatibility(results, &audit, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.compatible);
  EXPECT_EQ(report.pages_checked, 2);
  EXPECT_EQ(report.pages_with_issues, 0);

  std::vector<OcrRuntimeResult> drifted = results;
  drifted[0].has_audit_bundle = false;
  EXPECT_EQ(
      static_cast<int>(runtime.ValidateArtifactCompatibility(drifted, &audit, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!report.compatible);
  EXPECT_TRUE(report.missing_bundle_pages > 0);
  EXPECT_TRUE(report.pages_with_issues > 0);
  EXPECT_TRUE(report.summary.find("missing_bundle_pages=") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.ValidateArtifactCompatibility(results, &audit, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeArtifactChecksumAndCompactApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditReport audit;
  audit.total_pages = 3;
  audit.verified_pages = 3;
  audit.matched_pages = 2;
  audit.mismatched_pages = 1;
  audit.unverified_pages = 0;
  audit.entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  audit.entries.push_back({1, true, false, 4, 2, 0, 0, 0, "m4", "r2"});
  audit.entries.push_back({2, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  OcrRuntimeReplayDriftTriageReport triage;
  triage.considered_pages = 3;
  triage.candidate_pages = 1;
  triage.selected_pages = 1;
  triage.causes.replay_mismatch_pages = 1;
  triage.summary = "triage";

  OcrRuntimeArtifactChecksum checksum_a;
  EXPECT_EQ(
      static_cast<int>(runtime.ComputeReplayAuditChecksum(audit, &triage, &checksum_a)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(checksum_a.bytes > 0);
  EXPECT_TRUE(checksum_a.value != 0);

  OcrRuntimeReplayAuditReport changed = audit;
  changed.entries[1].replay_mismatches = 5;
  OcrRuntimeArtifactChecksum checksum_b;
  EXPECT_EQ(
      static_cast<int>(runtime.ComputeReplayAuditChecksum(changed, &triage, &checksum_b)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(checksum_a.value != checksum_b.value);

  std::string compact_audit_json;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildCompactReplayAuditJson(
          audit, &triage, &compact_audit_json, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compact_audit_json.find("\"top_entries\"") != std::string::npos);
  EXPECT_TRUE(compact_audit_json.find("\"triage\"") != std::string::npos);

  ocr::core::pipeline::PipelineAuditBundle bundle;
  bundle.has_pipeline_context = true;
  bundle.pipeline_context.route = "preprocess->recognition->output";
  bundle.output_artifacts.profile = ocr::core::output::OutputProfile::kDebug;
  bundle.output_artifacts.summary.zone_count = 2;
  bundle.output_artifacts.summary.line_count = 3;
  bundle.output_artifacts.summary.word_count = 6;
  bundle.output_artifacts.summary.blob_count = 9;
  bundle.output_artifacts.has_pipeline_context = true;
  bundle.output_artifacts.roots.push_back({0, 0, {"hello"}});
  bundle.output_artifacts.roots.push_back({0, 1, {"world"}});
  bundle.has_replay_diff = true;
  bundle.replay_diff.available = true;
  bundle.replay_diff.equivalent = false;
  bundle.replay_diff.field_mismatches = 3;
  bundle.replay_diff.summary = "mismatches=3";

  OcrRuntimeArtifactChecksum bundle_checksum;
  EXPECT_EQ(
      static_cast<int>(runtime.ComputePipelineBundleChecksum(bundle, &bundle_checksum)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle_checksum.bytes > 0);
  EXPECT_TRUE(bundle_checksum.value != 0);

  std::string compact_bundle_json;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildCompactPipelineBundleJson(bundle, &compact_bundle_json, 1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compact_bundle_json.find("\"pipeline\"") != std::string::npos);
  EXPECT_TRUE(compact_bundle_json.find("\"roots\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.ComputeReplayAuditChecksum(audit, &triage, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ComputePipelineBundleChecksum(bundle, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildCompactReplayAuditJson(audit, &triage, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildCompactPipelineBundleJson(bundle, nullptr, 1)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayAuditArchivePersistenceApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditReport run0;
  run0.total_pages = 2;
  run0.verified_pages = 2;
  run0.matched_pages = 1;
  run0.mismatched_pages = 1;
  run0.entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  run0.entries.push_back({1, true, false, 3, 1, 0, 0, 0, "m3", "r1"});

  OcrRuntimeReplayAuditReport run1 = run0;
  run1.entries[1].replay_mismatches = 1;
  run1.mismatched_pages = 1;

  OcrRuntimeReplayDriftTriageReport triage0;
  triage0.considered_pages = 2;
  triage0.candidate_pages = 1;
  triage0.selected_pages = 1;
  triage0.causes.replay_mismatch_pages = 1;
  triage0.summary = "triage0";

  OcrRuntimeReplayDriftTriageReport triage1 = triage0;
  triage1.summary = "triage1";

  std::vector<OcrRuntimeReplayAuditReport> audits = {run0, run1};
  std::vector<OcrRuntimeReplayDriftTriageReport> triages = {triage0, triage1};
  std::vector<std::string> tags = {"baseline", "current"};

  OcrRuntimeReplayAuditArchive archive;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayAuditArchive(
          audits, &triages, &tags, &archive)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(archive.audits.size(), 2u);
  EXPECT_EQ(archive.triages.size(), 2u);
  EXPECT_EQ(archive.tags.size(), 2u);
  EXPECT_TRUE(archive.summary.find("runs=2") != std::string::npos);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayAuditArchive(archive, &payload)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(payload.find("OCR_RUNTIME_REPLAY_AUDIT_ARCHIVE_V1") != std::string::npos);

  OcrRuntimeReplayAuditArchive restored;
  OcrRuntimeReplayArchiveValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayAuditArchive(payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.audits.size(), 2u);
  EXPECT_EQ(restored.tags[0], std::string("baseline"));

  const std::string file_path = "/tmp/ocr_runtime_replay_archive_test.txt";
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayAuditArchiveToFile(archive, file_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayAuditArchive loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayAuditArchiveFromFile(
          file_path, &loaded, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(loaded.audits.size(), 2u);
  EXPECT_EQ(loaded.tags.size(), 2u);
  std::remove(file_path.c_str());

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayAuditArchive(
          {run0}, nullptr, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayAuditArchive(archive, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayAuditArchive(payload, nullptr, &validation)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayAuditArchiveToFile(archive, "")),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayAuditArchiveFromFile("", &loaded, &validation)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayAuditArchiveCompareApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive baseline;
  baseline.audits.resize(2);
  baseline.triages.resize(2);
  baseline.tags = {"run0", "run1"};
  baseline.audits[0].mismatched_pages = 1;
  baseline.audits[0].unverified_pages = 0;
  baseline.audits[1].mismatched_pages = 0;
  baseline.audits[1].unverified_pages = 1;
  baseline.summary = "baseline";

  OcrRuntimeReplayAuditArchive current = baseline;
  current.audits[0].mismatched_pages = 2;  // worsened
  current.audits[1].mismatched_pages = 0;
  current.audits[1].unverified_pages = 0;  // improved
  current.summary = "current";

  OcrRuntimeReplayArchiveCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.CompareReplayAuditArchives(
          baseline, current, &compare)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!compare.equivalent);
  EXPECT_EQ(compare.baseline_runs, 2);
  EXPECT_EQ(compare.current_runs, 2);
  EXPECT_EQ(compare.comparable_runs, 2);
  EXPECT_TRUE(compare.worsened_runs >= 1);
  EXPECT_TRUE(compare.improved_runs >= 1);
  EXPECT_TRUE(compare.summary.find("baseline_runs=2") != std::string::npos);

  std::string archive_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditArchiveJson(current, &archive_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(archive_json.find("\"runs\"") != std::string::npos);
  EXPECT_TRUE(archive_json.find("\"run_index\":0") != std::string::npos);

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditArchiveCompareJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"worsened_runs\":") != std::string::npos);
  EXPECT_TRUE(compare_json.find("\"improved_runs\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.CompareReplayAuditArchives(
          baseline, current, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditArchiveJson(current, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditArchiveCompareJson(
          compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveMergeApis() {
  OcrRuntime runtime;

  std::vector<OcrRuntimeResult> results(4);
  for (int i = 0; i < 3; ++i) {
    results[static_cast<size_t>(i)].has_audit_bundle = true;
    results[static_cast<size_t>(i)].audit_bundle.has_pipeline_context = true;
    results[static_cast<size_t>(i)].audit_bundle.pipeline_context.route =
        "preprocess->recognition->output";
    results[static_cast<size_t>(i)].audit_bundle.output_artifacts.summary.zone_count = 1;
    results[static_cast<size_t>(i)].audit_bundle.output_artifacts.summary.line_count = 2;
    results[static_cast<size_t>(i)].audit_bundle.output_artifacts.summary.word_count = 4;
    results[static_cast<size_t>(i)].audit_bundle.output_artifacts.summary.blob_count = 6;
  }

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(1);
  archive.triages.resize(1);
  archive.tags = {"current"};

  OcrRuntimeReplayAuditReport& audit = archive.audits[0];
  audit.total_pages = 4;
  audit.verified_pages = 2;
  audit.matched_pages = 1;
  audit.mismatched_pages = 1;
  audit.unverified_pages = 0;
  audit.entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  audit.entries.push_back({1, true, false, 4, 2, 1, 3, 5, "mismatch", "rec"});

  OcrRuntimeReplayDriftTriageReport& triage = archive.triages[0];
  triage.selected_pages = 1;
  triage.top_pages.push_back({1, 4, 2, 1, 3, 5, "mismatch", "rec"});
  triage.summary = "run-1";

  std::vector<ocr::core::pipeline::PipelineAuditBundle> merged;
  OcrRuntimeReplayArchiveMergeReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunIntoArtifacts(
          results, archive, 0, &merged, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(merged.size(), 4u);
  EXPECT_EQ(report.run_index, 0);
  EXPECT_EQ(report.pages_considered, 4);
  EXPECT_EQ(report.pages_merged, 2);
  EXPECT_EQ(report.pages_missing_archive_entry, 1);
  EXPECT_EQ(report.pages_missing_bundle, 1);
  EXPECT_EQ(report.triage_selected_pages, 1);
  EXPECT_EQ(report.replay_mismatch_pages, 1);
  EXPECT_EQ(report.merged_page_indices.size(), 2u);

  EXPECT_TRUE(merged[1].has_replay_diff);
  EXPECT_TRUE(!merged[1].replay_diff.equivalent);
  EXPECT_EQ(merged[1].replay_diff.field_mismatches, 4);
  EXPECT_TRUE(merged[1].output_artifacts.has_replay_diff);
  EXPECT_TRUE(merged[1].output_artifacts.replay_diff_json.find("\"field_mismatches\":4") !=
              std::string::npos);
  EXPECT_TRUE(merged[1].output_artifacts.replay_diff_summary.find("tag=current") !=
              std::string::npos);
  EXPECT_TRUE(report.summary.find("pages_merged=2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunIntoArtifacts(
          results, archive, -1, &merged, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunIntoArtifacts(
          results, archive, 2, &merged, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunIntoArtifacts(
          results, archive, 0, nullptr, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunIntoArtifacts(
          results, OcrRuntimeReplayAuditArchive{}, 0, &merged, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchivePruneApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(5);
  archive.triages.resize(5);
  archive.tags = {"run0", "run1", "run2", "run3", "run4"};
  archive.audits[0].total_pages = 3;
  archive.audits[0].mismatched_pages = 0;
  archive.audits[0].unverified_pages = 0;
  archive.audits[1].total_pages = 3;
  archive.audits[1].mismatched_pages = 2;
  archive.audits[1].unverified_pages = 0;
  archive.audits[2].total_pages = 3;
  archive.audits[2].mismatched_pages = 1;
  archive.audits[2].unverified_pages = 1;
  archive.audits[3].total_pages = 3;
  archive.audits[3].mismatched_pages = 4;
  archive.audits[3].unverified_pages = 0;
  archive.audits[4].total_pages = 3;
  archive.audits[4].mismatched_pages = 1;
  archive.audits[4].unverified_pages = 2;

  OcrRuntimeReplayArchiveRetentionPolicy policy;
  policy.max_runs = 3;
  policy.keep_recent_runs = 1;
  policy.keep_worst_runs = 2;
  policy.always_keep_first_run = true;

  OcrRuntimeReplayAuditArchive pruned;
  OcrRuntimeReplayArchivePruneReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.PruneReplayAuditArchive(
          archive, policy, &pruned, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(pruned.audits.size(), 3u);
  EXPECT_EQ(pruned.tags.size(), 3u);
  EXPECT_EQ(report.original_runs, 5);
  EXPECT_EQ(report.retained_runs, 3);
  EXPECT_EQ(report.dropped_runs, 2);
  EXPECT_EQ(report.retained_indices.size(), 3u);
  EXPECT_EQ(report.dropped_indices.size(), 2u);
  EXPECT_EQ(report.retained_indices[0], 0);
  EXPECT_EQ(report.retained_indices[1], 3);
  EXPECT_EQ(report.retained_indices[2], 4);
  EXPECT_EQ(report.retained_recent_runs, 1);
  EXPECT_EQ(report.retained_worst_runs, 2);
  EXPECT_TRUE(report.summary.find("retained_runs=3") != std::string::npos);

  std::string prune_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditArchivePruneJson(
          report, &prune_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(prune_json.find("\"retained_indices\":[0,3,4]") != std::string::npos);
  EXPECT_TRUE(prune_json.find("\"dropped_indices\":[1,2]") != std::string::npos);

  OcrRuntimeReplayArchiveRetentionPolicy keep_all = policy;
  keep_all.max_runs = 0;
  EXPECT_EQ(
      static_cast<int>(runtime.PruneReplayAuditArchive(
          archive, keep_all, &pruned, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(pruned.audits.size(), 5u);

  EXPECT_EQ(
      static_cast<int>(runtime.PruneReplayAuditArchive(
          archive, policy, nullptr, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayAuditArchivePruneJson(
          report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveLabelNormalizationApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(4);
  archive.triages.resize(4);
  archive.tags = {"Baseline Run", "PHASE#2", "", "phase-2"};
  archive.audits[0].mismatched_pages = 0;
  archive.audits[1].mismatched_pages = 3;
  archive.audits[2].mismatched_pages = 1;
  archive.audits[3].mismatched_pages = 2;

  std::vector<OcrRuntimeReplayArchiveLabelAliasEntry> aliases;
  aliases.push_back({"baseline", {"base", "baseline run"}});
  aliases.push_back({"phase_2", {"phase#2", "phase2", "phase-2"}});

  OcrRuntimeReplayAuditArchive normalized;
  OcrRuntimeReplayArchiveLabelNormalizationReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.NormalizeReplayArchiveLabels(
          archive, aliases, &normalized, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(normalized.tags.size(), 4u);
  EXPECT_EQ(normalized.tags[0], std::string("baseline"));
  EXPECT_EQ(normalized.tags[1], std::string("phase_2"));
  EXPECT_EQ(normalized.tags[2], std::string("run_2"));
  EXPECT_EQ(normalized.tags[3], std::string("phase_2_2"));
  EXPECT_EQ(report.runs, 4);
  EXPECT_TRUE(report.alias_matches >= 1);
  EXPECT_TRUE(report.alias_collisions >= 1);
  EXPECT_TRUE(report.summary.find("normalized_tags=") != std::string::npos);

  int index = -1;
  std::string canonical;
  EXPECT_EQ(
      static_cast<int>(runtime.ResolveReplayArchiveRunIndexByTag(
          archive, aliases, "BASE", &index, &canonical)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(index, 0);
  EXPECT_EQ(canonical, std::string("baseline"));
  EXPECT_EQ(
      static_cast<int>(runtime.ResolveReplayArchiveRunIndexByTag(
          archive, aliases, "phase-2", &index, &canonical)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(index == 1 || index == 3);
  EXPECT_TRUE(canonical.find("phase_2") == 0);

  EXPECT_EQ(
      static_cast<int>(runtime.NormalizeReplayArchiveLabels(
          archive, aliases, nullptr, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ResolveReplayArchiveRunIndexByTag(
          archive, aliases, "", &index, &canonical)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ResolveReplayArchiveRunIndexByTag(
          archive, aliases, "unknown-tag", &index, &canonical)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveTriageSummaryApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(4);
  archive.triages.resize(4);
  archive.tags = {"run0", "run1", "run2", "run3"};

  archive.audits[0].mismatched_pages = 0;
  archive.audits[0].unverified_pages = 0;
  archive.triages[0].selected_pages = 0;

  archive.audits[1].mismatched_pages = 2;
  archive.audits[1].unverified_pages = 1;
  archive.triages[1].selected_pages = 1;
  archive.triages[1].candidate_pages = 2;
  archive.triages[1].top_pages.push_back({1, 4, 1, 0, 0, 1, "m4", "r1"});

  archive.audits[2].mismatched_pages = 5;
  archive.audits[2].unverified_pages = 1;
  archive.triages[2].selected_pages = 2;
  archive.triages[2].candidate_pages = 3;
  archive.triages[2].top_pages.push_back({2, 7, 3, 1, 1, 2, "m7", "r3"});

  archive.audits[3].mismatched_pages = 1;
  archive.audits[3].unverified_pages = 3;
  archive.triages[3].selected_pages = 1;
  archive.triages[3].candidate_pages = 2;
  archive.triages[3].top_pages.push_back({3, 2, 1, 0, 0, 1, "m2", "r1"});

  OcrRuntimeReplayArchiveTriageSummary summary;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageSummary(
          archive, &summary, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(summary.runs_total, 4);
  EXPECT_EQ(summary.runs_considered, 4);
  EXPECT_EQ(summary.total_selected_pages, 4);
  EXPECT_EQ(summary.total_mismatch_pages, 8);
  EXPECT_EQ(summary.total_unverified_pages, 5);
  EXPECT_TRUE(summary.runs_with_selected_pages >= 3);
  EXPECT_EQ(summary.worst_run_index, 2);
  EXPECT_EQ(summary.worst_run_tag, std::string("run2"));
  EXPECT_EQ(summary.runs.size(), 2u);
  EXPECT_EQ(summary.runs[0].run_index, 2);
  EXPECT_TRUE(summary.summary.find("runs_exported=2") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveTriageSummaryJson(
          summary, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"worst_run_index\":2") != std::string::npos);
  EXPECT_TRUE(json.find("\"run_tag\":\"run2\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageSummary(
          archive, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveTriageSummaryJson(
          summary, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveMergeByTagApis() {
  OcrRuntime runtime;

  std::vector<OcrRuntimeResult> results(3);
  for (int i = 0; i < 3; ++i) {
    results[static_cast<size_t>(i)].has_audit_bundle = true;
    results[static_cast<size_t>(i)].audit_bundle.output_artifacts.summary.zone_count = 1;
  }

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(2);
  archive.triages.resize(2);
  archive.tags = {"Baseline Run", "Phase Two"};
  archive.audits[1].entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  archive.audits[1].entries.push_back({1, true, false, 6, 2, 1, 2, 3, "m6", "r2"});
  archive.triages[1].selected_pages = 1;
  archive.triages[1].top_pages.push_back({1, 6, 2, 1, 2, 3, "m6", "r2"});

  std::vector<OcrRuntimeReplayArchiveLabelAliasEntry> aliases;
  aliases.push_back({"baseline", {"baseline run"}});
  aliases.push_back({"phase_two", {"phase two", "phase2"}});

  std::vector<ocr::core::pipeline::PipelineAuditBundle> merged;
  OcrRuntimeReplayArchiveMergeReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunByTagIntoArtifacts(
          results, archive, aliases, "PHASE2", &merged, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(merged.size(), 3u);
  EXPECT_TRUE(merged[1].has_replay_diff);
  EXPECT_EQ(merged[1].replay_diff.field_mismatches, 6);
  EXPECT_EQ(report.run_tag, std::string("phase_two"));
  EXPECT_TRUE(report.summary.find("resolved_from=phase2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunByTagIntoArtifacts(
          results, archive, aliases, "unknown", &merged, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.MergeReplayArchiveRunByTagIntoArtifacts(
          results, archive, aliases, "phase2", nullptr, &report)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveLeaderboardApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(4);
  archive.triages.resize(4);
  archive.tags = {"run0", "run1", "run2", "run3"};
  archive.audits[0].mismatched_pages = 0;
  archive.audits[0].unverified_pages = 1;
  archive.audits[0].worst_mismatch_count = 1;
  archive.triages[0].selected_pages = 0;

  archive.audits[1].mismatched_pages = 3;
  archive.audits[1].unverified_pages = 1;
  archive.audits[1].worst_mismatch_count = 5;
  archive.triages[1].selected_pages = 1;

  archive.audits[2].mismatched_pages = 1;
  archive.audits[2].unverified_pages = 2;
  archive.audits[2].worst_mismatch_count = 4;
  archive.triages[2].selected_pages = 3;

  archive.audits[3].mismatched_pages = 2;
  archive.audits[3].unverified_pages = 3;
  archive.audits[3].worst_mismatch_count = 6;
  archive.triages[3].selected_pages = 1;

  OcrRuntimeReplayArchiveLeaderboard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveLeaderboard(
          archive, &board, 3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.runs_total, 4);
  EXPECT_EQ(board.entries_exported, 3);
  EXPECT_EQ(board.entries.size(), 3u);
  EXPECT_EQ(board.entries[0].run_index, 3);
  EXPECT_TRUE(board.entries[0].score >= board.entries[1].score);
  EXPECT_TRUE(board.summary.find("entries_exported=3") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveLeaderboardJson(
          board, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"rank\":1") != std::string::npos);
  EXPECT_TRUE(json.find("\"run_index\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveLeaderboard(
          archive, nullptr, 3)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveLeaderboardJson(
          board, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveStageAttributionMatrixApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(3);
  archive.triages.resize(3);
  archive.tags = {"run0", "run1", "run2"};

  archive.audits[0].total_pages = 3;
  archive.audits[0].entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  archive.audits[0].entries.push_back({1, true, false, 2, 1, 1, 1, 2, "m2", "r1"});

  archive.audits[1].total_pages = 3;
  archive.audits[1].entries.push_back({0, false, false, 5, 2, 2, 3, 4, "m5", "r2"});
  archive.audits[1].entries.push_back({1, true, false, 3, 1, 0, 1, 1, "m3", "r1"});

  archive.audits[2].total_pages = 3;
  archive.audits[2].entries.push_back({0, true, true, 0, 0, 0, 0, 0, "ok", "ok"});
  archive.audits[2].entries.push_back({1, true, false, 1, 0, 0, 1, 1, "m1", ""});

  OcrRuntimeReplayArchiveStageAttributionMatrix matrix;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageAttributionMatrix(
          archive, &matrix, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(matrix.runs_total, 3);
  EXPECT_TRUE(matrix.comparable_pages >= 6);
  EXPECT_EQ(matrix.stages.size(), 4u);
  EXPECT_TRUE(matrix.summary.find("recognition_score=") != std::string::npos);

  int recognition_weight = -1;
  int output_weight = -1;
  for (const auto& stage : matrix.stages) {
    if (stage.stage == "recognition") {
      recognition_weight = stage.weighted_score;
      EXPECT_TRUE(!stage.top_run_indices.empty());
      EXPECT_EQ(stage.top_run_indices[0], 1);
    } else if (stage.stage == "output") {
      output_weight = stage.weighted_score;
    }
  }
  EXPECT_TRUE(recognition_weight > 0);
  EXPECT_TRUE(output_weight > 0);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageAttributionMatrixJson(
          matrix, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"stage\":\"recognition\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"top_run_indices\":[1") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageAttributionMatrix(
          archive, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageAttributionMatrixJson(
          matrix, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveRegressionWatchlistApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(3);
  archive.triages.resize(3);
  archive.tags = {"run0", "run1", "run2"};

  archive.audits[0].entries.push_back({0, true, false, 2, 1, 0, 1, 1, "m2", "r1"});
  archive.audits[0].entries.push_back({1, true, false, 3, 2, 0, 1, 2, "m3", "r2"});

  archive.audits[1].entries.push_back({0, false, false, 4, 1, 0, 2, 2, "m4", "r1"});
  archive.audits[1].entries.push_back({2, true, false, 1, 0, 0, 0, 1, "m1", ""});

  archive.audits[2].entries.push_back({1, true, false, 5, 2, 1, 2, 3, "m5", "r2"});
  archive.audits[2].entries.push_back({2, true, true, 0, 0, 0, 0, 0, "ok", ""});

  OcrRuntimeReplayArchiveWatchlist watchlist;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRegressionWatchlist(
          archive, &watchlist, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(watchlist.runs_total, 3);
  EXPECT_EQ(watchlist.candidate_pages, 3);
  EXPECT_EQ(watchlist.items_selected, 2);
  EXPECT_EQ(watchlist.items.size(), 2u);
  EXPECT_EQ(watchlist.items[0].page_index, 1);
  EXPECT_TRUE(watchlist.items[0].priority_score >= watchlist.items[1].priority_score);
  EXPECT_TRUE(watchlist.summary.find("items_selected=2") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRegressionWatchlistJson(
          watchlist, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"rank\":1") != std::string::npos);
  EXPECT_TRUE(json.find("\"page_index\":1") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRegressionWatchlist(
          archive, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRegressionWatchlistJson(
          watchlist, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveStageTransitionGraphApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(2);
  archive.triages.resize(2);
  archive.tags = {"run0", "run1"};

  archive.audits[0].entries.push_back({0, true, false, 2, 1, 1, 2, 1, "m2", "r1"});
  archive.audits[0].entries.push_back({1, false, false, 0, 0, 0, 0, 0, "integrity", ""});
  archive.audits[1].entries.push_back({0, true, false, 3, 0, 0, 1, 2, "m3", ""});
  archive.audits[1].entries.push_back({1, true, true, 0, 0, 0, 0, 0, "ok", ""});

  OcrRuntimeReplayArchiveStageTransitionGraph graph;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageTransitionGraph(
          archive, &graph, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(graph.runs_total, 2);
  EXPECT_EQ(graph.pages_observed, 4);
  EXPECT_TRUE(graph.edges_exported > 0);
  EXPECT_TRUE(graph.summary.find("edges_exported=") != std::string::npos);

  bool found_pre_to_rec = false;
  bool found_start_edge = false;
  for (const auto& edge : graph.edges) {
    if (edge.from_stage == "preprocess" && edge.to_stage == "recognition") {
      found_pre_to_rec = true;
      EXPECT_TRUE(edge.weighted_score > 0);
    }
    if (edge.from_stage == "start") {
      found_start_edge = true;
    }
  }
  EXPECT_TRUE(found_pre_to_rec);
  EXPECT_TRUE(found_start_edge);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageTransitionGraphJson(
          graph, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"from_stage\":\"start\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"to_stage\":\"recognition\"") != std::string::npos ||
              json.find("\"to_stage\":\"preprocess\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageTransitionGraph(
          archive, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageTransitionGraphJson(
          graph, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveAnomalyClustersApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(3);
  archive.triages.resize(3);
  archive.tags = {"run0", "run1", "run2"};

  archive.audits[0].entries.push_back({0, true, false, 4, 2, 1, 2, 2, "m4", "r2"});
  archive.audits[0].entries.push_back({6, true, false, 2, 0, 0, 1, 1, "m2", ""});

  archive.audits[1].entries.push_back({1, false, false, 3, 1, 0, 1, 2, "m3", "r1"});
  archive.audits[1].entries.push_back({7, true, false, 1, 0, 0, 0, 1, "m1", ""});

  archive.audits[2].entries.push_back({0, true, false, 5, 3, 1, 2, 3, "m5", "r3"});
  archive.audits[2].entries.push_back({7, true, true, 0, 0, 0, 0, 0, "ok", ""});

  OcrRuntimeReplayArchiveAnomalyClusters clusters;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveAnomalyClusters(
          archive, &clusters, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(clusters.runs_total, 3);
  EXPECT_TRUE(clusters.candidates >= 2);
  EXPECT_EQ(clusters.clusters_selected, 2);
  EXPECT_EQ(clusters.clusters.size(), 2u);
  EXPECT_TRUE(clusters.clusters[0].severity_score >= clusters.clusters[1].severity_score);
  EXPECT_TRUE(clusters.clusters[0].runs_covered >= 1);
  EXPECT_TRUE(clusters.summary.find("clusters_selected=2") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveAnomalyClustersJson(
          clusters, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"cluster_key\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"run_indices\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveAnomalyClusters(
          archive, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveAnomalyClustersJson(
          clusters, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveStageTransitionDiffApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive baseline;
  baseline.audits.resize(2);
  baseline.triages.resize(2);
  baseline.tags = {"run0", "run1"};
  baseline.audits[0].entries.push_back({0, true, false, 1, 0, 0, 1, 1, "m1", ""});
  baseline.audits[0].entries.push_back({1, true, true, 0, 0, 0, 0, 0, "ok", ""});
  baseline.audits[1].entries.push_back({0, true, false, 2, 1, 1, 1, 2, "m2", "r1"});

  OcrRuntimeReplayAuditArchive current = baseline;
  current.audits[0].entries.push_back({2, false, false, 4, 2, 2, 2, 4, "m4", "r2"});
  current.audits[1].entries[0] = {0, false, false, 5, 2, 2, 3, 4, "m5", "r2"};

  OcrRuntimeReplayArchiveStageTransitionDiff diff;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageTransitionDiff(
          baseline, current, &diff, 4)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!diff.equivalent);
  EXPECT_TRUE(diff.regression_edges > 0);
  EXPECT_TRUE(!diff.top_regressions.empty());
  EXPECT_TRUE(diff.summary.find("regression_edges=") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageTransitionDiffJson(
          diff, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"regression_edges\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"top_regressions\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageTransitionDiff(
          baseline, current, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageTransitionDiffJson(
          diff, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveClusterWatchlistLinksApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayAuditArchive archive;
  archive.audits.resize(3);
  archive.triages.resize(3);
  archive.tags = {"run0", "run1", "run2"};
  archive.audits[0].entries.push_back({0, true, false, 3, 1, 0, 1, 2, "m3", "r1"});
  archive.audits[0].entries.push_back({6, true, false, 2, 0, 0, 1, 1, "m2", ""});
  archive.audits[1].entries.push_back({1, false, false, 4, 1, 1, 1, 2, "m4", "r1"});
  archive.audits[1].entries.push_back({7, true, false, 1, 0, 0, 0, 1, "m1", ""});
  archive.audits[2].entries.push_back({0, true, false, 5, 2, 1, 2, 3, "m5", "r2"});

  OcrRuntimeReplayArchiveAnomalyClusters clusters;
  OcrRuntimeReplayArchiveWatchlist watchlist;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveAnomalyClusters(
          archive, &clusters, 6)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRegressionWatchlist(
          archive, &watchlist, 6)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveClusterWatchlistLinks links;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveClusterWatchlistLinks(
          clusters, watchlist, &links, 4)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(links.clusters, static_cast<int>(clusters.clusters.size()));
  EXPECT_EQ(links.watchlist_items, static_cast<int>(watchlist.items.size()));
  EXPECT_TRUE(links.links_selected > 0);
  EXPECT_TRUE(!links.links.empty());
  EXPECT_TRUE(links.links[0].matched_watchlist_items > 0);
  EXPECT_TRUE(links.summary.find("links_selected=") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveClusterWatchlistLinksJson(
          links, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"cluster_id\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"watchlist_item_indices\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveClusterWatchlistLinks(
          clusters, watchlist, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveClusterWatchlistLinksJson(
          links, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveStageTransitionDiffTrendApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveStageTransitionDiff diff0;
  diff0.regression_edges = 3;
  diff0.improvement_edges = 1;
  diff0.top_regressions.push_back({"start", "recognition", 1, 3, 2, 8, 18, 10});
  diff0.top_regressions.push_back({"recognition", "output", 1, 2, 1, 7, 13, 6});
  diff0.top_improvements.push_back({"output", "end", 3, 2, -1, 11, 9, -2});

  OcrRuntimeReplayArchiveStageTransitionDiff diff1;
  diff1.regression_edges = 2;
  diff1.improvement_edges = 2;
  diff1.top_regressions.push_back({"start", "preprocess", 1, 2, 1, 6, 11, 5});
  diff1.top_improvements.push_back({"integrity", "end", 2, 1, -1, 9, 4, -5});

  OcrRuntimeReplayArchiveStageTransitionDiff diff2;
  diff2.regression_edges = 5;
  diff2.improvement_edges = 0;
  diff2.top_regressions.push_back({"start", "integrity", 1, 4, 3, 5, 22, 17});
  diff2.top_regressions.push_back({"integrity", "end", 1, 4, 3, 5, 18, 13});

  std::vector<OcrRuntimeReplayArchiveStageTransitionDiff> diffs = {diff0, diff1, diff2};
  OcrRuntimeReplayArchiveTransitionDiffTrend trend;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageTransitionDiffTrend(
          diffs, &trend, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(trend.comparisons, 3);
  EXPECT_EQ(trend.points_exported, 2);
  EXPECT_EQ(trend.points.size(), 2u);
  EXPECT_EQ(trend.points[0].comparison_index, 1);
  EXPECT_EQ(trend.points[1].comparison_index, 2);
  EXPECT_EQ(trend.worst_comparison_index, 2);
  EXPECT_TRUE(trend.worst_net_weighted_delta > 0);
  EXPECT_TRUE(trend.summary.find("comparisons=3") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageTransitionDiffTrendJson(
          trend, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"points_exported\":2") != std::string::npos);
  EXPECT_TRUE(json.find("\"comparison_index\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveStageTransitionDiffTrend(
          diffs, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveStageTransitionDiffTrendJson(
          trend, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveTriageActionPackApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveAnomalyClusters clusters;
  clusters.clusters.push_back(
      {0, "recognition|page_band=0|tier=high", 0, 2, "run2", 2, 4, 9, 5, 1, 12.5f, {0, 2}, "c0"});
  clusters.clusters.push_back(
      {1, "integrity|page_band=5|tier=medium", 7, 1, "run1", 1, 3, 4, 1, 2, 8.0f, {1}, "c1"});

  OcrRuntimeReplayArchiveWatchlist watchlist;
  watchlist.items.push_back({2, "run2", 0, 2, 6, 3, false, 7.5f, "w0"});
  watchlist.items.push_back({1, "run1", 7, 1, 4, 1, true, 6.0f, "w1"});
  watchlist.items.push_back({0, "run0", 6, 1, 2, 0, false, 3.5f, "w2"});

  OcrRuntimeReplayArchiveClusterWatchlistLinks links;
  links.links.push_back({0, "recognition|page_band=0|tier=high", 2, {0, 2}, {2}, 9.4f, "l0"});
  links.links.push_back({1, "integrity|page_band=5|tier=medium", 1, {1}, {1}, 6.3f, "l1"});

  OcrRuntimeReplayArchiveTriageActionPack pack;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageActionPack(
          links, clusters, watchlist, &pack, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(pack.links_considered, 2);
  EXPECT_EQ(pack.items_selected, 2);
  EXPECT_EQ(pack.items.size(), 2u);
  EXPECT_EQ(pack.items[0].rank, 1);
  EXPECT_TRUE(pack.items[0].priority_score >= pack.items[1].priority_score);
  EXPECT_TRUE(pack.items[0].recommendation.find("recognition") != std::string::npos ||
              pack.items[0].recommendation.find("Replay") == std::string::npos);
  EXPECT_TRUE(pack.summary.find("items_selected=2") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveTriageActionPackJson(
          pack, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"cluster_id\":0") != std::string::npos ||
              json.find("\"cluster_id\":1") != std::string::npos);
  EXPECT_TRUE(json.find("\"recommendation\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageActionPack(
          links, clusters, watchlist, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveTriageActionPackJson(
          pack, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveExecutionTraceAndEvidenceApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveTriageActionPack pack;
  pack.links_considered = 2;
  pack.items_selected = 2;
  pack.items.push_back({1, 10, "recognition|page_band=0|tier=high", 0, 2, {0}, 9.2f, "r0", "s0"});
  pack.items.push_back({2, 11, "layout|page_band=5|tier=medium", 5, 1, {1}, 6.8f, "r1", "s1"});

  std::vector<std::string> outcomes = {"resolved", "failed"};
  std::vector<int> elapsed_ms = {44, 116};
  std::vector<std::string> notes = {"patched thresholds", "timeout"};

  OcrRuntimeReplayArchiveActionPackExecutionTrace trace;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageActionPackExecutionTrace(
          pack, outcomes, &elapsed_ms, &notes, &trace)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(trace.generated_items, 2);
  EXPECT_EQ(trace.executed_items, 2);
  EXPECT_EQ(trace.resolved_items, 1);
  EXPECT_EQ(trace.failed_items, 1);
  EXPECT_EQ(trace.average_elapsed_ms, 80);
  EXPECT_TRUE(trace.summary.find("failed_items=1") != std::string::npos);

  std::string trace_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveTriageActionPackExecutionTraceJson(
          trace, &trace_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(trace_json.find("\"records\":") != std::string::npos);
  EXPECT_TRUE(trace_json.find("\"outcome\":\"failed\"") != std::string::npos);

  OcrRuntimeReplayArchiveStageTransitionDiff transition_diff;
  transition_diff.regression_edges = 3;
  transition_diff.top_regressions.push_back({"start", "recognition", 1, 3, 2, 5, 18, 13});
  transition_diff.top_regressions.push_back({"recognition", "output", 1, 2, 1, 4, 11, 7});
  transition_diff.top_improvements.push_back({"output", "end", 2, 1, -1, 9, 5, -4});

  OcrRuntimeReplayArchiveAnomalyClusters clusters;
  clusters.clusters.push_back(
      {0, "recognition|page_band=0|tier=high", 0, 2, "run2", 2, 5, 7, 3, 1, 11.0f, {0, 2}, "c0"});
  OcrRuntimeReplayArchiveWatchlist watchlist;
  watchlist.items_selected = 1;
  watchlist.items.push_back({2, "run2", 0, 2, 6, 2, false, 7.5f, "w0"});

  OcrRuntimeReplayArchiveConfidenceScorecard scorecard;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveConfidenceScorecard(
          transition_diff,
          clusters,
          watchlist,
          &pack,
          &trace,
          &scorecard)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(scorecard.confidence_bps >= 0);
  EXPECT_TRUE(scorecard.confidence_bps <= 10000);
  EXPECT_TRUE(!scorecard.confidence_level.empty());

  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  policy.min_confidence_bps = 2500;
  policy.max_transition_regression_edges = 8;
  policy.max_unresolved_action_items = 4;

  OcrRuntimeReplayArchiveConfidenceGateResult gate;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveConfidenceGate(
          scorecard, policy, &gate)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(gate.passed);
  EXPECT_TRUE(!gate.reasons.empty());

  OcrRuntimeReplayArchiveActionPackExecutionTrace trace2;
  std::vector<std::string> outcomes2 = {"resolved", "resolved"};
  std::vector<int> elapsed_ms2 = {30, 36};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageActionPackExecutionTrace(
          pack, outcomes2, &elapsed_ms2, nullptr, &trace2)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveExecutionTrend trend;
  std::vector<OcrRuntimeReplayArchiveActionPackExecutionTrace> traces = {trace, trace2};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveActionExecutionTrend(
          traces, &trend, 4)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(trend.traces, 2);
  EXPECT_EQ(trend.points_exported, 2);
  EXPECT_TRUE(trend.worst_resolved_ratio_bps < 10000);

  OcrRuntimeReplayArchiveEvidenceBundle bundle;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBundle(
          "evidence_run_a", scorecard, gate, trace, &bundle)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle.checksum.value != 0);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveEvidenceBundle(bundle, &payload)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(payload.find("OCR_RUNTIME_REPLAY_EVIDENCE_BUNDLE_V1") == 0);

  OcrRuntimeReplayArchiveEvidenceBundle restored;
  OcrRuntimeReplayArchiveEvidenceBundleValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveEvidenceBundle(
          payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.checksum.value, bundle.checksum.value);

  const std::string temp_path = "/tmp/ocr_runtime_evidence_bundle_test.dat";
  std::remove(temp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveEvidenceBundleToFile(bundle, temp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveEvidenceBundle loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveEvidenceBundleFromFile(temp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(temp_path.c_str());
  EXPECT_EQ(loaded.checksum.value, bundle.checksum.value);

  OcrRuntimeReplayArchiveConfidenceScorecardDiff diff;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveConfidenceScorecardDiff(
          bundle, loaded, &diff)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(diff.equivalent);

  std::string scorecard_json;
  std::string gate_json;
  std::string trend_json;
  std::string diff_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveConfidenceScorecardJson(
          scorecard, &scorecard_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveConfidenceGateResultJson(
          gate, &gate_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveActionExecutionTrendJson(
          trend, &trend_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveConfidenceScorecardDiffJson(
          diff, &diff_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(scorecard_json.find("\"confidence_bps\":") != std::string::npos);
  EXPECT_TRUE(gate_json.find("\"passed\":true") != std::string::npos);
  EXPECT_TRUE(trend_json.find("\"points\":") != std::string::npos);
  EXPECT_TRUE(diff_json.find("\"equivalent\":true") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveTriageActionPackExecutionTrace(
          pack, outcomes, &elapsed_ms, &notes, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveConfidenceScorecard(
          transition_diff, clusters, watchlist, &pack, &trace, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveConfidenceGate(
          scorecard, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBundle(
          "x", scorecard, gate, trace, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveEvidenceLedgerApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run0", 7900, 2, 1, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run1", 6400, 4, 2, false, 4, 2, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run2", 9050, 1, 0, true, 2, 2, 0));

  OcrRuntimeReplayArchiveEvidenceLedger ledger;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceLedger(
          bundles, &ledger, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(ledger.bundles, 3);
  EXPECT_EQ(ledger.entries_exported, 2);
  EXPECT_EQ(ledger.entries.size(), 2u);
  EXPECT_EQ(ledger.entries[0].bundle_index, 1);
  EXPECT_EQ(ledger.entries[1].bundle_index, 2);
  EXPECT_EQ(ledger.gate_passes, 2);
  EXPECT_EQ(ledger.gate_failures, 1);
  EXPECT_TRUE(ledger.average_confidence_bps > 7000);
  EXPECT_TRUE(ledger.summary.find("bundles=3") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceLedgerJson(
          ledger, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"entries_exported\":2") != std::string::npos);
  EXPECT_TRUE(json.find("\"checksum_value\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceLedger(
          bundles, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceLedgerJson(
          ledger, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveEvidenceStabilityMatrixApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run0", 9000, 1, 0, true, 4, 4, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run1", 7200, 3, 2, true, 4, 3, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run2", 6100, 5, 3, false, 4, 2, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run3", 8600, 2, 1, true, 4, 4, 0));

  OcrRuntimeReplayArchiveEvidenceStabilityMatrix matrix;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceStabilityMatrix(
          bundles, &matrix, 3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(matrix.bundles, 4);
  EXPECT_EQ(matrix.comparisons, 3);
  EXPECT_TRUE(matrix.unstable_edges > 0);
  EXPECT_TRUE(matrix.max_drift_score > 0);
  EXPECT_TRUE(matrix.worst_to_index >= 1);
  EXPECT_TRUE(!matrix.edges.empty());
  EXPECT_TRUE(matrix.summary.find("comparisons=3") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceStabilityMatrixJson(
          matrix, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"drift_score\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"gate_flip\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceStabilityMatrix(
          bundles, nullptr, 3)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceStabilityMatrixJson(
          matrix, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveEvidenceCampaignApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run0", 8600, 2, 0, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run1", 6800, 5, 3, false, 3, 2, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run2", 8300, 1, 1, true, 3, 3, 0));

  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  policy.min_confidence_bps = 7000;
  policy.max_transition_regression_edges = 4;
  policy.max_unresolved_action_items = 2;

  OcrRuntimeReplayArchiveEvidenceCampaignReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceCampaignReport(
          bundles, policy, &report, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(report.runs, 3);
  EXPECT_EQ(report.runs_exported, 2);
  EXPECT_EQ(report.passed_runs, 2);
  EXPECT_EQ(report.failed_runs, 1);
  EXPECT_TRUE(report.pass_rate_bps > 6000);
  EXPECT_TRUE(report.worst_run_index >= 0);
  EXPECT_EQ(report.run_reports.size(), 2u);
  EXPECT_TRUE(report.summary.find("failed_runs=1") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceCampaignReportJson(
          report, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"run_reports\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"reasons\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceCampaignReport(
          bundles, policy, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceCampaignReportJson(
          report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveConfidencePolicyRecommendationApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run0", 9000, 1, 0, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run1", 7600, 2, 1, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run2", 6400, 4, 2, false, 3, 2, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run3", 7100, 3, 2, true, 3, 2, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run4", 5900, 6, 4, false, 3, 1, 1));

  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation recommendation;
  EXPECT_EQ(
      static_cast<int>(runtime.RecommendReplayArchiveConfidenceGatePolicy(
          bundles, 7600, &recommendation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(recommendation.source_runs, 5);
  EXPECT_TRUE(recommendation.predicted_pass_rate_bps >= 0);
  EXPECT_TRUE(recommendation.predicted_pass_rate_bps <= 10000);
  EXPECT_TRUE(recommendation.recommended_policy.min_confidence_bps >= 1200);
  EXPECT_TRUE(recommendation.recommended_policy.max_transition_regression_edges >= 1);
  EXPECT_TRUE(recommendation.recommended_policy.max_unresolved_action_items >= 0);
  EXPECT_TRUE(!recommendation.strategy.empty());
  EXPECT_TRUE(recommendation.summary.find("source_runs=5") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveConfidenceGatePolicyRecommendationJson(
          recommendation, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"recommended_policy\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"strategy\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.RecommendReplayArchiveConfidenceGatePolicy(
          bundles, 7600, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveConfidenceGatePolicyRecommendationJson(
          recommendation, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveReleaseReadinessApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run0", 9100, 1, 0, true, 4, 4, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run1", 6400, 5, 3, false, 4, 2, 1));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run2", 7000, 3, 2, true, 4, 3, 0));

  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  policy.min_confidence_bps = 7600;
  policy.max_transition_regression_edges = 3;
  policy.max_unresolved_action_items = 1;

  OcrRuntimeReplayArchiveReleaseReadinessReport strict_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseReadinessReport(
          bundles, policy, &strict_report, 9000, 7800, 120)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!strict_report.ready);
  EXPECT_TRUE(!strict_report.blockers.empty());
  EXPECT_TRUE(strict_report.blocked_runs > 0);
  EXPECT_TRUE(strict_report.summary.find("ready=0") != std::string::npos);

  std::string strict_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseReadinessReportJson(
          strict_report, &strict_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(strict_json.find("\"ready\":false") != std::string::npos);
  EXPECT_TRUE(strict_json.find("\"blockers\":") != std::string::npos);

  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> green_bundles;
  green_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "green0", 9200, 1, 0, true, 3, 3, 0));
  green_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "green1", 9050, 1, 0, true, 3, 3, 0));
  green_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "green2", 9150, 1, 0, true, 3, 3, 0));
  OcrRuntimeReplayArchiveReleaseReadinessReport relaxed_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseReadinessReport(
          green_bundles, policy, &relaxed_report, 6000, 6500, 220)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(relaxed_report.ready);
  EXPECT_TRUE(relaxed_report.blockers.empty());

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseReadinessReport(
          bundles, policy, nullptr, 9000, 7800, 120)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseReadinessReportJson(
          strict_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveEvidenceBaselineSetApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "b0", 8900, 1, 0, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "b1", 7600, 2, 1, true, 3, 2, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "b2", 6400, 4, 2, false, 3, 1, 1));

  OcrRuntimeReplayArchiveEvidenceBaselineSet baseline_set;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBaselineSet(
          bundles, "baseline_alpha", &baseline_set, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(baseline_set.created_from_bundles, 3);
  EXPECT_EQ(baseline_set.entries_exported, 2);
  EXPECT_EQ(baseline_set.entries.size(), 2u);
  EXPECT_EQ(baseline_set.entries[0].bundle_index, 1);
  EXPECT_EQ(baseline_set.entries[1].bundle_index, 2);
  EXPECT_TRUE(baseline_set.summary.find("baseline_name=baseline_alpha") != std::string::npos);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveEvidenceBaselineSet(
          baseline_set, &payload)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(payload.find("OCR_RUNTIME_REPLAY_EVIDENCE_BASELINE_SET_V1") == 0);

  OcrRuntimeReplayArchiveEvidenceBaselineSet restored;
  OcrRuntimeReplayArchiveEvidenceBaselineSetValidationReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveEvidenceBaselineSet(
          payload, &restored, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.ok);
  EXPECT_EQ(restored.entries_exported, 2);

  const std::string temp_path = "/tmp/ocr_runtime_evidence_baseline_set_test.dat";
  std::remove(temp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveEvidenceBaselineSetToFile(
          baseline_set, temp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveEvidenceBaselineSet loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveEvidenceBaselineSetFromFile(
          temp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(temp_path.c_str());
  EXPECT_EQ(loaded.entries_exported, baseline_set.entries_exported);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBaselineSet(
          bundles, "baseline_alpha", nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveEvidenceBaselineSet(
          baseline_set, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveEvidenceBaselineCompareApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> baseline_bundles;
  baseline_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run_a", 8600, 2, 1, true, 3, 3, 0));
  baseline_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run_b", 7000, 4, 2, false, 3, 2, 1));
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> current_bundles;
  current_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run_a", 9100, 1, 0, true, 3, 3, 0));
  current_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run_b", 6400, 5, 3, false, 3, 1, 1));
  current_bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "run_c", 8300, 1, 0, true, 3, 3, 0));

  OcrRuntimeReplayArchiveEvidenceBaselineSet baseline_set;
  OcrRuntimeReplayArchiveEvidenceBaselineSet current_set;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBaselineSet(
          baseline_bundles, "base", &baseline_set, 0)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBaselineSet(
          current_bundles, "curr", &current_set, 0)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveEvidenceBaselineCompareReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBaselineCompareReport(
          baseline_set, current_set, &report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(report.baseline_entries, 2);
  EXPECT_EQ(report.current_entries, 3);
  EXPECT_EQ(report.matched_labels, 2);
  EXPECT_EQ(report.added_labels, 1);
  EXPECT_EQ(report.removed_labels, 0);
  EXPECT_TRUE(report.regressions > 0);
  EXPECT_TRUE(report.improvements > 0);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceBaselineCompareReportJson(
          report, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"deltas\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"added_labels\":1") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveEvidenceBaselineCompareReport(
          baseline_set, current_set, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveEvidenceBaselineCompareReportJson(
          report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveReleaseDecisionPacketApis() {
  OcrRuntime runtime;
  OcrRuntimeReplayArchiveReleaseReadinessReport readiness;
  readiness.ready = false;
  readiness.bundles = 4;
  readiness.pass_rate_bps = 7200;
  readiness.average_confidence_bps = 6900;
  readiness.max_drift_score = 180;
  readiness.blocked_runs = 1;
  readiness.blockers = {
      "pass_rate_bps below threshold: 7200 < 8500",
      "campaign contains blocked runs: 1",
  };
  readiness.summary = "readiness";

  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  policy.min_confidence_bps = 7600;
  policy.max_transition_regression_edges = 3;
  policy.max_unresolved_action_items = 1;

  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation recommendation;
  recommendation.source_runs = 4;
  recommendation.predicted_pass_rate_bps = 7800;
  recommendation.strategy = "quantile_relax_to_target";
  recommendation.summary = "recommend";
  recommendation.recommended_policy = policy;

  OcrRuntimeReplayArchiveReleaseDecisionPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionPacket(
          "release_2026_02", readiness, policy, recommendation, &packet, 1)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet.release_tag, "release_2026_02");
  EXPECT_EQ(packet.top_blockers.size(), 1u);
  EXPECT_TRUE(packet.checksum.value != 0);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveReleaseDecisionPacket(
          packet, &payload)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(payload.find("OCR_RUNTIME_REPLAY_RELEASE_DECISION_PACKET_V1") == 0);

  OcrRuntimeReplayArchiveReleaseDecisionPacket restored;
  OcrRuntimeReplayArchiveReleaseDecisionPacketValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveReleaseDecisionPacket(
          payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.release_tag, packet.release_tag);
  EXPECT_EQ(restored.checksum.value, packet.checksum.value);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseDecisionPacketJson(
          packet, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"release_tag\":\"release_2026_02\"") != std::string::npos);
  EXPECT_TRUE(json.find("\"top_blockers\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionPacket(
          "release_2026_02", readiness, policy, recommendation, nullptr, 1)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveReleaseDecisionPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseDecisionPacketJson(
          packet, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchivePolicySimulationApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "s0", 9000, 1, 0, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "s1", 7000, 3, 1, true, 3, 2, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "s2", 6200, 5, 3, false, 3, 1, 1));

  std::vector<OcrRuntimeReplayArchiveConfidenceGatePolicy> policies;
  policies.push_back({6500, 8, 4});
  policies.push_back({7600, 4, 2});
  policies.push_back({8200, 2, 1});

  OcrRuntimeReplayArchivePolicySimulationReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.SimulateReplayArchiveConfidencePolicies(
          bundles, policies, &report, 3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(report.runs, 3);
  EXPECT_EQ(report.points_evaluated, 3);
  EXPECT_EQ(report.points.size(), 3u);
  EXPECT_TRUE(report.best_index >= 0);
  EXPECT_TRUE(report.best_score != 0);
  EXPECT_TRUE(report.summary.find("points_evaluated=3") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchivePolicySimulationReportJson(
          report, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"points\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"score\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SimulateReplayArchiveConfidencePolicies(
          bundles, {}, &report, 3)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SimulateReplayArchiveConfidencePolicies(
          bundles, policies, nullptr, 3)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchivePolicySimulationReportJson(
          report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveReleaseBlockerClustersApis() {
  OcrRuntime runtime;
  std::vector<OcrRuntimeReplayArchiveReleaseReadinessReport> reports;
  OcrRuntimeReplayArchiveReleaseReadinessReport r0;
  r0.average_confidence_bps = 6800;
  r0.blockers = {
      "pass_rate_bps below threshold: 7000 < 8500",
      "max_drift_score above threshold: 210 > 160",
  };
  reports.push_back(r0);
  OcrRuntimeReplayArchiveReleaseReadinessReport r1;
  r1.average_confidence_bps = 6400;
  r1.blockers = {
      "pass_rate_bps below threshold: 6900 < 8500",
      "campaign contains blocked runs: 2",
  };
  reports.push_back(r1);

  OcrRuntimeReplayArchiveReleaseBlockerClusters clusters;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseBlockerClusters(
          reports, &clusters, 4)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(clusters.reports, 2);
  EXPECT_TRUE(clusters.clusters_selected > 0);
  EXPECT_TRUE(!clusters.clusters.empty());
  EXPECT_EQ(clusters.clusters[0].cluster_id, 0);
  EXPECT_TRUE(clusters.clusters[0].severity_score > 0);
  EXPECT_TRUE(clusters.summary.find("clusters_selected=") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseBlockerClustersJson(
          clusters, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"reason_key\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"sample_blockers\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseBlockerClusters(
          reports, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseBlockerClustersJson(
          clusters, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveRolloutPlanApis() {
  OcrRuntime runtime;
  OcrRuntimeReplayArchiveReleaseReadinessReport readiness;
  readiness.ready = false;
  readiness.blocked_runs = 2;

  OcrRuntimeReplayArchiveReleaseBlockerClusters clusters;
  clusters.clusters.push_back({0, "pass_rate_bps_below_threshold", 2, 2, 1, 6500, 85, {}, "c0"});
  clusters.clusters.push_back({1, "max_drift_score_above_threshold", 1, 1, 0, 6800, 60, {}, "c1"});
  clusters.clusters_selected = 2;

  OcrRuntimeReplayArchiveEvidenceCampaignReport campaign;
  campaign.pass_rate_bps = 7100;
  campaign.failed_runs = 1;

  OcrRuntimeReplayArchiveRolloutPlan plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRolloutPlan(
          readiness, clusters, campaign, &plan, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!plan.ready_for_release);
  EXPECT_TRUE(plan.steps_selected >= 2);
  EXPECT_TRUE(plan.blocking_steps > 0);
  EXPECT_TRUE(!plan.steps.empty());
  EXPECT_EQ(plan.steps[0].order, 1);
  EXPECT_TRUE(plan.summary.find("blocking_steps=") != std::string::npos);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRolloutPlanJson(
          plan, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"steps\":") != std::string::npos);
  EXPECT_TRUE(json.find("\"blocking\":true") != std::string::npos);

  OcrRuntimeReplayArchiveReleaseReadinessReport ready_readiness;
  ready_readiness.ready = true;
  OcrRuntimeReplayArchiveRolloutPlan ready_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRolloutPlan(
          ready_readiness, clusters, campaign, &ready_plan, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(ready_plan.ready_for_release);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRolloutPlan(
          readiness, clusters, campaign, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRolloutPlanJson(
          plan, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveDecisionSignatureAndHeatmapApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveReleaseReadinessReport readiness;
  readiness.ready = true;
  readiness.pass_rate_bps = 8600;
  readiness.average_confidence_bps = 7900;
  readiness.blockers = {"none"};
  readiness.summary = "rdy";
  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  policy.min_confidence_bps = 7600;
  policy.max_transition_regression_edges = 3;
  policy.max_unresolved_action_items = 1;
  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation recommendation;
  recommendation.recommended_policy = policy;
  recommendation.summary = "rec";

  OcrRuntimeReplayArchiveReleaseDecisionPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionPacket(
          "r1", readiness, policy, recommendation, &packet, 2)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveDecisionSignaturePolicy sig_policy;
  sig_policy.policy_name = "strict_sign";
  sig_policy.min_pass_rate_bps = 8200;
  sig_policy.min_average_confidence_bps = 7600;
  sig_policy.max_allowed_blockers = 2;

  OcrRuntimeReplayArchiveDecisionSignatureValidationReport sig_report;
  EXPECT_EQ(
      static_cast<int>(runtime.ValidateReplayArchiveReleaseDecisionPacketSignaturePolicy(
          packet, sig_policy, &sig_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(sig_report.passed);
  EXPECT_TRUE(sig_report.summary.find("policy_name=strict_sign") != std::string::npos);

  std::string sig_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveDecisionSignatureValidationReportJson(
          sig_report, &sig_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(sig_json.find("\"policy_name\":\"strict_sign\"") != std::string::npos);

  OcrRuntimeReplayArchiveEvidenceBaselineCompareReport c0;
  c0.deltas.push_back({"a", 8000, 6500, -1500, true, true, "d0"});
  c0.deltas.push_back({"b", 7400, 7600, 200, false, false, "d1"});
  OcrRuntimeReplayArchiveEvidenceBaselineCompareReport c1;
  c1.deltas.push_back({"c", 9000, 7200, -1800, true, true, "d2"});
  c1.deltas.push_back({"d", 7000, 6950, -50, false, false, "d3"});

  OcrRuntimeReplayArchiveBaselineDriftHeatmap heatmap;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveBaselineDriftHeatmap(
          {c0, c1}, &heatmap, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(heatmap.reports, 2);
  EXPECT_TRUE(heatmap.cells_selected > 0);
  EXPECT_TRUE(!heatmap.cells.empty());

  std::string heatmap_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveBaselineDriftHeatmapJson(
          heatmap, &heatmap_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(heatmap_json.find("\"cells\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.ValidateReplayArchiveReleaseDecisionPacketSignaturePolicy(
          packet, sig_policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveBaselineDriftHeatmap(
          {c0, c1}, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveReleaseDecisionArchiveApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveReleaseReadinessReport r0;
  r0.ready = true;
  r0.pass_rate_bps = 8600;
  r0.average_confidence_bps = 7900;
  r0.summary = "r0";
  OcrRuntimeReplayArchiveReleaseReadinessReport r1;
  r1.ready = false;
  r1.pass_rate_bps = 7200;
  r1.average_confidence_bps = 6700;
  r1.blockers = {"b1", "b2"};
  r1.summary = "r1";

  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation rec;
  rec.recommended_policy = policy;

  OcrRuntimeReplayArchiveReleaseDecisionPacket p0;
  OcrRuntimeReplayArchiveReleaseDecisionPacket p1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionPacket(
          "rel_a", r0, policy, rec, &p0, 3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionPacket(
          "rel_b", r1, policy, rec, &p1, 3)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveReleaseDecisionArchive archive;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionArchive(
          {p0, p1}, &archive, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(archive.packets, 2);
  EXPECT_EQ(archive.entries_exported, 2);
  EXPECT_EQ(archive.ready_packets, 1);
  EXPECT_EQ(archive.blocked_packets, 1);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveReleaseDecisionArchive(
          archive, &payload)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveReleaseDecisionArchive restored;
  OcrRuntimeReplayArchiveReleaseDecisionArchiveValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveReleaseDecisionArchive(
          payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.entries_exported, archive.entries_exported);

  const std::string temp_path = "/tmp/ocr_runtime_release_decision_archive_test.dat";
  std::remove(temp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveReleaseDecisionArchiveToFile(
          archive, temp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveReleaseDecisionArchive loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveReleaseDecisionArchiveFromFile(
          temp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(temp_path.c_str());
  EXPECT_EQ(loaded.entries_exported, archive.entries_exported);

  OcrRuntimeReplayArchiveReleaseDecisionArchive current = loaded;
  current.entries.push_back({2, "rel_c", true, 9000, 0, "1", "c"});
  current.entries_exported = 3;
  OcrRuntimeReplayArchiveReleaseDecisionArchiveCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionArchiveCompareReport(
          loaded, current, &compare)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.added_releases, 1);
  EXPECT_EQ(compare.matched_releases, 2);
  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveReleaseDecisionArchiveCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"added_releases\":1") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionArchive(
          {p0, p1}, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionArchiveCompareReport(
          loaded, current, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchivePolicyGuardrailAndRemediationApis() {
  OcrRuntime runtime;

  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "g0", 9000, 1, 0, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "g1", 7200, 3, 1, true, 3, 2, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "g2", 6300, 5, 3, false, 3, 1, 1));

  std::vector<OcrRuntimeReplayArchiveConfidenceGatePolicy> policies;
  policies.push_back({6500, 8, 4});
  policies.push_back({7600, 4, 2});
  OcrRuntimeReplayArchivePolicySimulationReport simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.SimulateReplayArchiveConfidencePolicies(
          bundles, policies, &simulation, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchivePolicyGuardrail guardrail;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchivePolicyGuardrail(
          simulation, &guardrail)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(guardrail.min_pass_rate_bps > 0);

  OcrRuntimeReplayArchivePolicyGuardrailEvaluation evaluation;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchivePolicyGuardrail(
          simulation, guardrail, &evaluation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!evaluation.summary.empty());

  std::string eval_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchivePolicyGuardrailEvaluationJson(
          evaluation, &eval_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(eval_json.find("\"best_score\":") != std::string::npos);

  OcrRuntimeReplayArchiveReleaseBlockerClusters clusters;
  clusters.clusters.push_back({0, "pass_rate_below_threshold", 2, 2, 1, 6500, 80, {}, "c0"});
  clusters.clusters.push_back({1, "max_drift_score_above_threshold", 1, 1, 0, 6800, 55, {}, "c1"});
  OcrRuntimeReplayArchiveRolloutPlan plan;
  plan.ready_for_release = false;
  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationCatalog(
          clusters, plan, &catalog, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(catalog.actions_selected > 0);
  EXPECT_TRUE(!catalog.actions.empty());
  std::string catalog_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRemediationCatalogJson(
          catalog, &catalog_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(catalog_json.find("\"actions\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchivePolicyGuardrail(
          simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationCatalog(
          clusters, plan, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveRolloutExecutionAndDashboardApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveRolloutPlan plan;
  plan.ready_for_release = false;
  plan.steps.push_back({1, "Resolve blockers", "do", "high", true, {0}, "s0"});
  plan.steps.push_back({2, "Verify campaign", "do", "medium", true, {}, "s1"});
  plan.steps.push_back({3, "Promote candidate", "do", "medium", true, {}, "s2"});
  plan.steps_selected = 3;
  plan.blocking_steps = 3;

  std::vector<std::string> statuses = {"completed", "blocked", "pending"};
  std::vector<int> elapsed = {120, 240, 0};
  std::vector<std::string> notes = {"ok", "waiting", "queued"};

  OcrRuntimeReplayArchiveRolloutExecutionTrace trace;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRolloutExecutionTrace(
          plan, statuses, &elapsed, &notes, &trace)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(trace.steps_total, 3);
  EXPECT_EQ(trace.steps_completed, 1);
  EXPECT_EQ(trace.steps_blocked, 1);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveRolloutExecutionTrace(
          trace, &payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveRolloutExecutionTrace restored;
  OcrRuntimeReplayArchiveRolloutExecutionTraceValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveRolloutExecutionTrace(
          payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.steps_total, trace.steps_total);

  const std::string temp_path = "/tmp/ocr_runtime_rollout_trace_test.dat";
  std::remove(temp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveRolloutExecutionTraceToFile(
          trace, temp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveRolloutExecutionTrace loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveRolloutExecutionTraceFromFile(
          temp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(temp_path.c_str());
  EXPECT_EQ(loaded.steps_total, trace.steps_total);

  std::string trace_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRolloutExecutionTraceJson(
          trace, &trace_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(trace_json.find("\"steps_blocked\":1") != std::string::npos);

  OcrRuntimeReplayArchiveReleaseReadinessReport readiness;
  readiness.ready = false;
  readiness.pass_rate_bps = 7400;
  readiness.average_confidence_bps = 6800;
  readiness.blockers = {"b1", "b2"};
  OcrRuntimeReplayArchiveConfidenceGatePolicy policy;
  OcrRuntimeReplayArchiveConfidenceGatePolicyRecommendation rec;
  rec.recommended_policy = policy;
  OcrRuntimeReplayArchiveReleaseDecisionPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveReleaseDecisionPacket(
          "d1", readiness, policy, rec, &packet, 2)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "d0", 8200, 2, 1, true, 3, 2, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "d1", 6600, 4, 2, false, 3, 1, 1));
  std::vector<OcrRuntimeReplayArchiveConfidenceGatePolicy> policies;
  policies.push_back({6500, 8, 4});
  OcrRuntimeReplayArchivePolicySimulationReport simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.SimulateReplayArchiveConfidencePolicies(
          bundles, policies, &simulation, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceDashboardSummary(
          packet, simulation, trace, &dashboard)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!dashboard.release_ready);
  EXPECT_TRUE(dashboard.risk_score > 0);
  EXPECT_TRUE(!dashboard.alerts.empty());

  std::string dashboard_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceDashboardSummaryJson(
          dashboard, &dashboard_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(dashboard_json.find("\"risk_score\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRolloutExecutionTrace(
          plan, statuses, &elapsed, &notes, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceDashboardSummary(
          packet, simulation, trace, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveAssignmentTrendAndHistogramApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  catalog.actions.push_back({0, 0, "pass_rate_below", "ocr_runtime", "fix a", "high", true, "a0"});
  catalog.actions.push_back({1, 1, "drift_above", "ocr_pipeline", "fix b", "medium", false, "a1"});
  catalog.actions.push_back({2, 2, "blocked_runs", "ocr_runtime", "fix c", "low", false, "a2"});

  OcrRuntimeReplayArchiveRemediationAssignmentPlan assignment_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationAssignmentPlan(
          catalog, &assignment_plan, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(assignment_plan.actions_considered, 3);
  EXPECT_EQ(assignment_plan.assignments_selected, 2);
  EXPECT_TRUE(!assignment_plan.assignments.empty());
  EXPECT_TRUE(assignment_plan.assignments[0].sla_hours > 0);

  std::string assignment_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRemediationAssignmentPlanJson(
          assignment_plan, &assignment_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(assignment_json.find("\"assignments\":") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceDashboardSummary s0;
  s0.release_ready = false;
  s0.risk_score = 420;
  s0.blocker_count = 3;
  s0.policy_score = 1800;
  OcrRuntimeReplayArchiveGovernanceDashboardSummary s1;
  s1.release_ready = true;
  s1.risk_score = 180;
  s1.blocker_count = 0;
  s1.policy_score = 2100;
  OcrRuntimeReplayArchiveGovernanceDashboardSummary s2;
  s2.release_ready = true;
  s2.risk_score = 140;
  s2.blocker_count = 0;
  s2.policy_score = 2200;

  OcrRuntimeReplayArchiveGovernanceTrendLedger ledger;
  std::vector<std::string> labels = {"rA", "rB", "rC"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceTrendLedger(
          {s0, s1, s2}, &labels, &ledger, 2)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(ledger.snapshots, 3);
  EXPECT_EQ(ledger.points_exported, 2);
  EXPECT_EQ(ledger.points.size(), 2u);
  EXPECT_EQ(ledger.points[0].label, std::string("rB"));

  std::string ledger_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceTrendLedgerJson(
          ledger, &ledger_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(ledger_json.find("\"points\":") != std::string::npos);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceTrendLedger(
          ledger, &payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceTrendLedger restored;
  OcrRuntimeReplayArchiveGovernanceTrendLedgerValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceTrendLedger(
          payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.points_exported, ledger.points_exported);

  const std::string tmp_path = "/tmp/ocr_runtime_governance_trend_ledger_test.dat";
  std::remove(tmp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceTrendLedgerToFile(
          ledger, tmp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceTrendLedger loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceTrendLedgerFromFile(
          tmp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(tmp_path.c_str());
  EXPECT_EQ(loaded.points_exported, ledger.points_exported);

  OcrRuntimeReplayArchiveReleaseDecisionArchive archive;
  archive.entries.push_back({0, "rA", false, 6800, 3, "x1", "e0"});
  archive.entries.push_back({1, "rB", true, 8600, 0, "x2", "e1"});
  archive.entries.push_back({2, "rC", true, 9050, 0, "x3", "e2"});
  OcrRuntimeReplayArchiveDecisionRiskHistogram histogram;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveDecisionRiskHistogram(
          archive, &histogram, 4)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(histogram.packets, 3);
  EXPECT_TRUE(histogram.buckets_selected > 0);

  std::string histogram_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveDecisionRiskHistogramJson(
          histogram, &histogram_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(histogram_json.find("\"risk_band\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationAssignmentPlan(
          catalog, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceTrendLedger(
          {s0, s1}, &labels, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveDecisionRiskHistogram(
          archive, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveConsensusSlaProgressPackageApis() {
  OcrRuntime runtime;

  std::vector<OcrRuntimeReplayArchiveEvidenceBundle> bundles;
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "c0", 9100, 1, 0, true, 3, 3, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "c1", 7300, 3, 1, true, 3, 2, 0));
  bundles.push_back(
      MakeEvidenceBundleForTests(&runtime, "c2", 6200, 5, 2, false, 3, 1, 1));
  std::vector<OcrRuntimeReplayArchiveConfidenceGatePolicy> policies;
  policies.push_back({6500, 8, 4});
  policies.push_back({7600, 4, 2});
  OcrRuntimeReplayArchivePolicySimulationReport simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.SimulateReplayArchiveConfidencePolicies(
          bundles, policies, &simulation, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchivePolicySimulationConsensusReport(
          simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus.points_considered > 0);
  EXPECT_TRUE(!consensus.recommendation.empty());

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchivePolicySimulationConsensusReportJson(
          consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"score_spread\":") != std::string::npos);

  OcrRuntimeReplayArchiveRolloutExecutionTrace trace;
  trace.steps_total = 3;
  trace.steps_completed = 1;
  trace.steps_blocked = 1;
  trace.steps_skipped = 0;
  trace.records.push_back({1, "a", "completed", 120, "", ""});
  trace.records.push_back({2, "b", "blocked", 700, "", ""});
  trace.records.push_back({3, "c", "pending", 0, "", ""});

  OcrRuntimeReplayArchiveRolloutSlaPolicy sla_policy;
  sla_policy.max_step_elapsed_ms = 500;
  sla_policy.max_blocked_steps = 0;
  sla_policy.max_pending_steps = 1;
  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla_eval;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveRolloutSla(
          trace, sla_policy, &sla_eval)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!sla_eval.passed);
  EXPECT_TRUE(!sla_eval.violations.empty());

  std::string sla_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRolloutSlaEvaluationJson(
          sla_eval, &sla_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(sla_json.find("\"passed\":false") != std::string::npos);

  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  catalog.actions.push_back({0, 0, "x", "ocr_runtime", "do x", "high", true, "s0"});
  catalog.actions.push_back({1, 1, "y", "ocr_pipeline", "do y", "medium", false, "s1"});
  OcrRuntimeReplayArchiveRemediationProgressReport progress;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationProgressReport(
          catalog, {"closed", "blocked"}, &progress)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(progress.actions_total, 2);
  EXPECT_EQ(progress.actions_closed, 1);
  EXPECT_EQ(progress.actions_blocked, 1);

  std::string progress_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveRemediationProgressReportJson(
          progress, &progress_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(progress_json.find("\"average_progress_bps\":") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard;
  dashboard.release_ready = false;
  dashboard.risk_score = 390;
  dashboard.pass_rate_bps = 7100;
  dashboard.average_confidence_bps = 6800;
  dashboard.blocker_count = 2;
  dashboard.policy_score = simulation.points.empty() ? 0 : simulation.points[0].score;
  dashboard.rollout_completed_steps = trace.steps_completed;
  OcrRuntimeReplayArchiveGovernancePackage package;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "gp1", dashboard, sla_eval, consensus, &package)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(package.checksum.value != 0);

  std::string package_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernancePackageJson(
          package, &package_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(package_json.find("\"package_name\":\"gp1\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchivePolicySimulationConsensusReport(
          simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveRolloutSla(
          trace, sla_policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationProgressReport(
          catalog, {"closed"}, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "gp1", dashboard, sla_eval, consensus, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernancePackagePersistenceAndCompareApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard_a;
  dashboard_a.release_ready = false;
  dashboard_a.risk_score = 430;
  dashboard_a.pass_rate_bps = 7200;
  dashboard_a.average_confidence_bps = 6800;
  dashboard_a.blocker_count = 3;
  dashboard_a.policy_score = 1700;
  dashboard_a.rollout_completed_steps = 1;
  dashboard_a.alerts = {"release readiness is false", "top blockers present: 3"};

  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla_a;
  sla_a.passed = false;
  sla_a.blocked_steps = 1;
  sla_a.pending_steps = 2;
  sla_a.max_step_elapsed_ms_observed = 900;
  sla_a.violations = {"blocked steps exceed SLA"};

  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus_a;
  consensus_a.points_considered = 3;
  consensus_a.best_score = 2100;
  consensus_a.worst_score = 1500;
  consensus_a.score_spread = 600;
  consensus_a.average_pass_rate_bps = 7100;
  consensus_a.stable = false;
  consensus_a.recommendation = "review policy thresholds";

  OcrRuntimeReplayArchiveGovernancePackage baseline;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_baseline", dashboard_a, sla_a, consensus_a, &baseline)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard_b = dashboard_a;
  dashboard_b.release_ready = true;
  dashboard_b.risk_score = 260;
  dashboard_b.pass_rate_bps = 8400;
  dashboard_b.average_confidence_bps = 7900;
  dashboard_b.blocker_count = 0;
  dashboard_b.policy_score = 2050;
  dashboard_b.alerts = {"governance dashboard green"};

  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla_b = sla_a;
  sla_b.passed = true;
  sla_b.blocked_steps = 0;
  sla_b.pending_steps = 0;
  sla_b.max_step_elapsed_ms_observed = 320;
  sla_b.violations = {"rollout SLA passed"};

  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus_b = consensus_a;
  consensus_b.stable = true;
  consensus_b.score_spread = 180;
  consensus_b.average_pass_rate_bps = 8300;
  consensus_b.recommendation = "simulation stable; keep best-ranked policy";

  OcrRuntimeReplayArchiveGovernancePackage current;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_current", dashboard_b, sla_b, consensus_b, &current)),
      static_cast<int>(StatusCode::kOk));

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernancePackage(
          current, &payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernancePackage restored;
  OcrRuntimeReplayArchiveGovernancePackageValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernancePackage(
          payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.package_name, std::string("pkg_current"));
  EXPECT_EQ(restored.dashboard.risk_score, 260);

  const std::string temp_path = "/tmp/ocr_runtime_governance_package_test.dat";
  std::remove(temp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernancePackageToFile(
          current, temp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernancePackage loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernancePackageFromFile(
          temp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(temp_path.c_str());
  EXPECT_EQ(loaded.package_name, std::string("pkg_current"));

  OcrRuntimeReplayArchiveGovernancePackageCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackageCompareReport(
          baseline, current, &compare)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.trend, std::string("improved"));
  EXPECT_TRUE(compare.risk_score_delta < 0);
  EXPECT_TRUE(!compare.alerts.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernancePackageCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"trend\":\"improved\"") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernancePackage(
          current, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernancePackage(
          payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackageCompareReport(
          baseline, current, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceGateRoutingAndControlTowerApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard;
  dashboard.release_ready = false;
  dashboard.risk_score = 510;
  dashboard.pass_rate_bps = 7300;
  dashboard.average_confidence_bps = 6900;
  dashboard.blocker_count = 2;
  dashboard.policy_score = 1750;
  dashboard.rollout_completed_steps = 2;
  dashboard.alerts = {
      "release readiness is false",
      "rollout has blocked steps: 1",
      "top blockers present: 2"};

  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla_eval;
  sla_eval.passed = false;
  sla_eval.blocked_steps = 1;
  sla_eval.pending_steps = 1;
  sla_eval.max_step_elapsed_ms_observed = 870;
  sla_eval.violations = {"blocked steps exceed SLA: 1 > 0"};

  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus;
  consensus.points_considered = 2;
  consensus.best_score = 2050;
  consensus.worst_score = 1600;
  consensus.score_spread = 450;
  consensus.average_pass_rate_bps = 7400;
  consensus.stable = false;
  consensus.recommendation = "simulation spread high; review policy thresholds";

  OcrRuntimeReplayArchiveGovernancePackage package;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_gate", dashboard, sla_eval, consensus, &package)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernancePackage baseline = package;
  baseline.package_name = "pkg_gate_prev";
  baseline.dashboard.risk_score = 430;
  baseline.dashboard.pass_rate_bps = 7600;
  baseline.dashboard.average_confidence_bps = 7100;
  baseline.dashboard.blocker_count = 1;
  baseline.sla_evaluation.passed = true;
  baseline.consensus.stable = true;

  OcrRuntimeReplayArchiveGovernancePackageCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackageCompareReport(
          baseline, package, &compare)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.trend, std::string("degraded"));

  OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy policy;
  policy.max_risk_score = 380;
  policy.min_pass_rate_bps = 7800;
  policy.min_average_confidence_bps = 7000;
  policy.max_blocker_count = 0;
  policy.require_sla_passed = true;
  policy.require_consensus_stable = true;
  policy.block_on_risk_regression = true;

  OcrRuntimeReplayArchiveGovernanceReleaseGateDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseGate(
          package, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());
  EXPECT_EQ(decision.decision, std::string("block"));

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceReleaseGateDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  catalog.actions.push_back({0, 0, "pass_rate_below", "ocr_runtime", "fix x", "high", true, "a0"});
  catalog.actions.push_back({1, 1, "blocked_runs", "ocr_pipeline", "fix y", "medium", false, "a1"});
  OcrRuntimeReplayArchiveRemediationAssignmentPlan assignment_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationAssignmentPlan(
          catalog, &assignment_plan, 4)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan routing_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertRoutingPlan(
          package, assignment_plan, &routing_plan, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(routing_plan.routes_selected > 0);
  EXPECT_TRUE(routing_plan.escalated_routes > 0);

  std::string routing_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceAlertRoutingPlanJson(
          routing_plan, &routing_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(routing_json.find("\"routes\":") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard_green = dashboard;
  dashboard_green.release_ready = true;
  dashboard_green.risk_score = 220;
  dashboard_green.pass_rate_bps = 8800;
  dashboard_green.average_confidence_bps = 8200;
  dashboard_green.blocker_count = 0;
  dashboard_green.alerts = {"governance dashboard green"};
  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla_green = sla_eval;
  sla_green.passed = true;
  sla_green.blocked_steps = 0;
  sla_green.pending_steps = 0;
  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus_green = consensus;
  consensus_green.stable = true;
  consensus_green.score_spread = 140;
  consensus_green.average_pass_rate_bps = 8600;
  OcrRuntimeReplayArchiveGovernancePackage package_green;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_green", dashboard_green, sla_green, consensus_green, &package_green)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceReleaseGateDecision decision_green;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseGate(
          package_green, nullptr, policy, &decision_green)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot snapshot;
  std::vector<OcrRuntimeReplayArchiveGovernancePackage> packages = {package, package_green};
  std::vector<OcrRuntimeReplayArchiveGovernanceReleaseGateDecision> decisions = {
      decision,
      decision_green};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceControlTowerSnapshot(
          packages, &decisions, &snapshot, 6)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(snapshot.packages_considered, 2);
  EXPECT_EQ(snapshot.blocked_packages, 1);
  EXPECT_TRUE(!snapshot.priority_alerts.empty());

  std::string snapshot_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceControlTowerSnapshotJson(
          snapshot, &snapshot_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(snapshot_json.find("\"packages_considered\":2") != std::string::npos);

  std::string snapshot_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceControlTowerSnapshot(
          snapshot, &snapshot_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot restored;
  OcrRuntimeReplayArchiveGovernanceControlTowerValidationReport validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceControlTowerSnapshot(
          snapshot_payload, &restored, &validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(validation.ok);
  EXPECT_EQ(restored.packages_considered, 2);

  const std::string temp_path = "/tmp/ocr_runtime_governance_control_tower_test.dat";
  std::remove(temp_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceControlTowerSnapshotToFile(
          snapshot, temp_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceControlTowerSnapshotFromFile(
          temp_path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(temp_path.c_str());
  EXPECT_EQ(loaded.packages_considered, 2);

  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseGate(
          package, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertRoutingPlan(
          package, assignment_plan, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceControlTowerSnapshot(
          packages, &decisions, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceControlTowerSnapshot(
          snapshot, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceAlertExecutionLedgerApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveGovernanceDashboardSummary dashboard;
  dashboard.release_ready = false;
  dashboard.risk_score = 470;
  dashboard.pass_rate_bps = 7450;
  dashboard.average_confidence_bps = 7020;
  dashboard.blocker_count = 2;
  dashboard.policy_score = 1890;
  dashboard.alerts = {
      "release readiness is false",
      "top blockers present: 2",
      "rollout has blocked steps: 1"};

  OcrRuntimeReplayArchiveRolloutSlaEvaluation sla;
  sla.passed = false;
  sla.blocked_steps = 1;
  sla.pending_steps = 1;
  sla.max_step_elapsed_ms_observed = 880;
  sla.violations = {"blocked steps exceed SLA: 1 > 0"};

  OcrRuntimeReplayArchivePolicySimulationConsensusReport consensus;
  consensus.points_considered = 3;
  consensus.best_score = 2200;
  consensus.worst_score = 1600;
  consensus.score_spread = 600;
  consensus.average_pass_rate_bps = 7420;
  consensus.stable = false;
  consensus.recommendation = "simulation spread high; review policy thresholds";

  OcrRuntimeReplayArchiveGovernancePackage package;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_exec", dashboard, sla, consensus, &package)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  catalog.actions.push_back({0, 0, "r0", "ocr_runtime", "fix a", "high", true, "a0"});
  catalog.actions.push_back({1, 1, "r1", "ocr_pipeline", "fix b", "medium", false, "a1"});
  OcrRuntimeReplayArchiveRemediationAssignmentPlan assignment_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationAssignmentPlan(
          catalog, &assignment_plan, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan routing_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertRoutingPlan(
          package, assignment_plan, &routing_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(routing_plan.routes_selected > 0);

  OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger ledger;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertExecutionLedger(
          routing_plan,
          {"open", "acknowledged", "resolved"},
          nullptr,
          &ledger,
          16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(ledger.routes_total, routing_plan.routes_selected);
  EXPECT_TRUE(ledger.records_selected > 0);
  EXPECT_TRUE(ledger.average_latency_ms >= 0);

  std::string json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceAlertExecutionLedgerJson(
          ledger, &json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(json.find("\"records_selected\":") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertExecutionLedger(
          routing_plan, {"open"}, nullptr, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceAlertExecutionLedgerJson(
          ledger, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceDecisionDossierApis() {
  OcrRuntime runtime;

  OcrRuntimeReplayArchiveGovernanceDashboardSummary baseline_dashboard;
  baseline_dashboard.release_ready = false;
  baseline_dashboard.risk_score = 410;
  baseline_dashboard.pass_rate_bps = 7600;
  baseline_dashboard.average_confidence_bps = 7150;
  baseline_dashboard.blocker_count = 2;
  baseline_dashboard.policy_score = 1760;
  baseline_dashboard.alerts = {"release readiness is false"};

  OcrRuntimeReplayArchiveRolloutSlaEvaluation baseline_sla;
  baseline_sla.passed = false;
  baseline_sla.blocked_steps = 1;
  baseline_sla.pending_steps = 1;
  baseline_sla.max_step_elapsed_ms_observed = 860;
  baseline_sla.violations = {"blocked steps exceed SLA: 1 > 0"};

  OcrRuntimeReplayArchivePolicySimulationConsensusReport baseline_consensus;
  baseline_consensus.points_considered = 2;
  baseline_consensus.best_score = 2000;
  baseline_consensus.worst_score = 1580;
  baseline_consensus.score_spread = 420;
  baseline_consensus.average_pass_rate_bps = 7550;
  baseline_consensus.stable = false;
  baseline_consensus.recommendation = "simulation spread high; review policy thresholds";

  OcrRuntimeReplayArchiveGovernancePackage baseline_pkg;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_base", baseline_dashboard, baseline_sla, baseline_consensus, &baseline_pkg)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceDashboardSummary current_dashboard = baseline_dashboard;
  current_dashboard.release_ready = true;
  current_dashboard.risk_score = 250;
  current_dashboard.pass_rate_bps = 8600;
  current_dashboard.average_confidence_bps = 8120;
  current_dashboard.blocker_count = 0;
  current_dashboard.policy_score = 2160;
  current_dashboard.alerts = {"governance dashboard green"};
  OcrRuntimeReplayArchiveRolloutSlaEvaluation current_sla = baseline_sla;
  current_sla.passed = true;
  current_sla.blocked_steps = 0;
  current_sla.pending_steps = 0;
  current_sla.max_step_elapsed_ms_observed = 380;
  current_sla.violations = {"rollout SLA passed"};
  OcrRuntimeReplayArchivePolicySimulationConsensusReport current_consensus = baseline_consensus;
  current_consensus.stable = true;
  current_consensus.score_spread = 190;
  current_consensus.average_pass_rate_bps = 8450;
  current_consensus.recommendation = "simulation stable; keep best-ranked policy";
  OcrRuntimeReplayArchiveGovernancePackage current_pkg;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackage(
          "pkg_curr", current_dashboard, current_sla, current_consensus, &current_pkg)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernancePackageCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePackageCompareReport(
          baseline_pkg, current_pkg, &compare)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceReleaseGatePolicy policy;
  policy.max_risk_score = 320;
  policy.min_pass_rate_bps = 7800;
  policy.min_average_confidence_bps = 7000;
  policy.max_blocker_count = 0;
  policy.require_sla_passed = true;
  policy.require_consensus_stable = true;
  policy.block_on_risk_regression = true;
  OcrRuntimeReplayArchiveGovernanceReleaseGateDecision gate;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseGate(
          current_pkg, &compare, policy, &gate)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(gate.approved);

  OcrRuntimeReplayArchiveRemediationCatalog catalog;
  catalog.actions.push_back({0, 0, "x", "ocr_runtime", "fix x", "high", true, "x0"});
  OcrRuntimeReplayArchiveRemediationAssignmentPlan assignments;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveRemediationAssignmentPlan(
          catalog, &assignments, 4)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceAlertRoutingPlan routing;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertRoutingPlan(
          current_pkg, assignments, &routing, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceAlertExecutionLedger ledger;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceAlertExecutionLedger(
          routing, {"resolved"}, nullptr, &ledger, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceReleaseGateDecision gate_blocked;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseGate(
          baseline_pkg, nullptr, policy, &gate_blocked)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceControlTowerSnapshot control;
  std::vector<OcrRuntimeReplayArchiveGovernancePackage> packages = {baseline_pkg, current_pkg};
  std::vector<OcrRuntimeReplayArchiveGovernanceReleaseGateDecision> decisions = {
      gate_blocked,
      gate};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceControlTowerSnapshot(
          packages, &decisions, &control, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceDecisionDossier dossier;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceDecisionDossier(
          "2026.02.13-rc1",
          current_pkg,
          compare,
          gate,
          routing,
          ledger,
          control,
          &dossier)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(dossier.checksum.value != 0);
  EXPECT_EQ(dossier.release_tag, std::string("2026.02.13-rc1"));

  std::string dossier_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceDecisionDossierJson(
          dossier, &dossier_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(dossier_json.find("\"release_tag\":\"2026.02.13-rc1\"") != std::string::npos);

  std::string payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceDecisionDossier(
          dossier, &payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceDecisionDossier restored;
  OcrRuntimeReplayArchiveGovernanceDecisionDossierValidationReport report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceDecisionDossier(
          payload, &restored, &report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(report.ok);
  EXPECT_EQ(restored.release_tag, std::string("2026.02.13-rc1"));

  const std::string path = "/tmp/ocr_runtime_governance_dossier_test.dat";
  std::remove(path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceDecisionDossierToFile(
          dossier, path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceDecisionDossier loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceDecisionDossierFromFile(
          path, &loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(path.c_str());
  EXPECT_EQ(loaded.release_tag, std::string("2026.02.13-rc1"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceDecisionDossier(
          "x", current_pkg, compare, gate, routing, ledger, control, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceDecisionDossier(
          dossier, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceDecisionDossier(
          payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceReleaseBoardPortfolioApis() {
  OcrRuntime runtime;

  auto make_dossier =
      [](const std::string& tag,
         bool approved,
         int risk,
         int pass_rate,
         int blockers,
         int unresolved,
         int gate_score,
         const std::string& trend) {
        OcrRuntimeReplayArchiveGovernanceDecisionDossier dossier;
        dossier.release_tag = tag;
        dossier.package.package_name = "pkg_" + tag;
        dossier.package.dashboard.release_ready = approved;
        dossier.package.dashboard.risk_score = risk;
        dossier.package.dashboard.pass_rate_bps = pass_rate;
        dossier.package.dashboard.blocker_count = blockers;
        dossier.package.dashboard.summary = "dashboard_" + tag;
        dossier.gate_decision.approved = approved;
        dossier.gate_decision.score = gate_score;
        dossier.gate_decision.decision = approved ? "approve" : "block";
        dossier.gate_decision.summary = "gate_" + tag;
        if (!approved) {
          dossier.gate_decision.blockers.push_back("blocker_" + tag);
        }
        dossier.compare_report.trend = trend;
        dossier.compare_report.summary = "compare_" + tag;
        dossier.alert_execution_ledger.unresolved_count = unresolved;
        dossier.alert_execution_ledger.summary = "exec_" + tag;
        dossier.summary = "dossier_" + tag;
        return dossier;
      };

  std::vector<OcrRuntimeReplayArchiveGovernanceDecisionDossier> current_dossiers;
  current_dossiers.push_back(make_dossier("rel_a", false, 520, 7100, 2, 3, 420, "degraded"));
  current_dossiers.push_back(make_dossier("rel_b", true, 240, 8800, 0, 0, 920, "improved"));
  current_dossiers.push_back(make_dossier("rel_c", false, 430, 7600, 1, 1, 640, "stable"));

  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio portfolio;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardPortfolio(
          current_dossiers, &portfolio, 3)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(portfolio.dossiers_considered, 3);
  EXPECT_EQ(portfolio.entries_selected, 3);
  EXPECT_EQ(portfolio.blocked_entries, 2);
  EXPECT_TRUE(portfolio.average_risk_score > 0);

  std::string portfolio_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceReleaseBoardPortfolioJson(
          portfolio, &portfolio_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(portfolio_json.find("\"entries_selected\":3") != std::string::npos);

  std::string portfolio_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceReleaseBoardPortfolio(
          portfolio, &portfolio_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio portfolio_restored;
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolioValidationReport portfolio_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceReleaseBoardPortfolio(
          portfolio_payload, &portfolio_restored, &portfolio_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(portfolio_report.ok);
  EXPECT_EQ(portfolio_restored.entries_selected, 3);

  const std::string portfolio_path = "/tmp/ocr_runtime_release_board_portfolio_test.dat";
  std::remove(portfolio_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceReleaseBoardPortfolioToFile(
          portfolio, portfolio_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio portfolio_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceReleaseBoardPortfolioFromFile(
          portfolio_path, &portfolio_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(portfolio_path.c_str());
  EXPECT_EQ(portfolio_loaded.entries_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceDecisionDossier> baseline_dossiers;
  baseline_dossiers.push_back(make_dossier("rel_a", true, 360, 7900, 1, 1, 760, "stable"));
  baseline_dossiers.push_back(make_dossier("rel_b", true, 250, 8700, 0, 0, 910, "stable"));
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio baseline_portfolio;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardPortfolio(
          baseline_dossiers, &baseline_portfolio, 4)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardCompareReport(
          "baseline", baseline_portfolio, "current", portfolio, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.entries_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceReleaseBoardCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"entries_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernancePortfolioPolicy policy;
  policy.max_blocked_entries = 1;
  policy.max_average_risk_score = 320;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_unresolved_alerts = 3;
  policy.block_on_degraded_board_trend = true;
  OcrRuntimeReplayArchiveGovernancePortfolioDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseBoardPolicy(
          portfolio, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernancePortfolioDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePortfolioActionPlan(
          portfolio, decision, &action_plan, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernancePortfolioActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernancePortfolioActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernancePortfolioActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_portfolio_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernancePortfolioActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernancePortfolioActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardPortfolio(
          current_dossiers, nullptr, 2)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardCompareReport(
          "b", baseline_portfolio, "c", portfolio, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseBoardPolicy(
          portfolio, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePortfolioActionPlan(
          portfolio, decision, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceCampaignTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_dossier =
      [](const std::string& tag,
         bool approved,
         int risk,
         int pass_rate,
         int blockers,
         int unresolved,
         int gate_score) {
        OcrRuntimeReplayArchiveGovernanceDecisionDossier dossier;
        dossier.release_tag = tag;
        dossier.package.package_name = "pkg_" + tag;
        dossier.package.dashboard.release_ready = approved;
        dossier.package.dashboard.risk_score = risk;
        dossier.package.dashboard.pass_rate_bps = pass_rate;
        dossier.package.dashboard.blocker_count = blockers;
        dossier.gate_decision.approved = approved;
        dossier.gate_decision.score = gate_score;
        dossier.gate_decision.decision = approved ? "approve" : "block";
        dossier.compare_report.trend = approved ? "improved" : "degraded";
        dossier.alert_execution_ledger.unresolved_count = unresolved;
        dossier.summary = "dossier_" + tag;
        return dossier;
      };

  std::vector<OcrRuntimeReplayArchiveGovernanceDecisionDossier> d0 = {
      make_dossier("r0_a", false, 500, 7100, 2, 4, 410),
      make_dossier("r0_b", true, 260, 8700, 0, 0, 920)};
  std::vector<OcrRuntimeReplayArchiveGovernanceDecisionDossier> d1 = {
      make_dossier("r1_a", true, 310, 8200, 0, 1, 780),
      make_dossier("r1_b", true, 220, 9000, 0, 0, 940),
      make_dossier("r1_c", false, 390, 7800, 1, 2, 650)};

  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio p0;
  OcrRuntimeReplayArchiveGovernanceReleaseBoardPortfolio p1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardPortfolio(
          d0, &p0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardPortfolio(
          d1, &p1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger timeline;
  std::vector<std::string> labels = {"week_1", "week_2"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceCampaignTimelineLedger(
          {p0, p1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceCampaignTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceCampaignTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceCampaignTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceCampaignTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_campaign_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceCampaignTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceCampaignTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceCampaignTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceReleaseBoardCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceReleaseBoardCompareReport(
          "week0", p0, "week1", p1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernancePortfolioPolicy policy;
  policy.max_blocked_entries = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_unresolved_alerts = 6;
  policy.block_on_degraded_board_trend = false;
  OcrRuntimeReplayArchiveGovernancePortfolioDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceReleaseBoardPolicy(
          p1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernancePortfolioActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernancePortfolioActionPlan(
          p1, decision, &action_plan, 12)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceCampaignPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceCampaignPacket(
          "weekly_governance",
          p1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.campaign_name, std::string("weekly_governance"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceCampaignPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"campaign_name\":\"weekly_governance\"") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceCampaignPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceCampaignPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceCampaignPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceCampaignPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.campaign_name, std::string("weekly_governance"));

  const std::string packet_path = "/tmp/ocr_runtime_campaign_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceCampaignPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceCampaignPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceCampaignPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.campaign_name, std::string("weekly_governance"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceCampaignTimelineLedger(
          {p0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceCampaignPacket(
          "x", p1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceCampaignPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceCampaignPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int entries_selected,
                        int blocked_entries,
                        int avg_risk,
                        int blocking_actions) {
    OcrRuntimeReplayArchiveGovernanceCampaignPacket packet;
    packet.campaign_name = name;
    packet.portfolio.entries_selected = entries_selected;
    packet.portfolio.approved_entries = std::max(0, entries_selected - blocked_entries);
    packet.portfolio.blocked_entries = blocked_entries;
    packet.portfolio.average_risk_score = avg_risk;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };
  std::vector<OcrRuntimeReplayArchiveGovernanceCampaignPacket> current_packets;
  current_packets.push_back(make_packet("camp_a", false, 420, 4, 2, 510, 4));
  current_packets.push_back(make_packet("camp_b", true, 930, 5, 0, 230, 0));
  current_packets.push_back(make_packet("camp_c", false, 610, 3, 1, 390, 2));

  OcrRuntimeReplayArchiveGovernanceFederationBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.campaigns_considered, 3);
  EXPECT_EQ(board.entries_selected, 3);
  EXPECT_EQ(board.blocked_campaigns, 2);
  EXPECT_TRUE(board.total_blocking_actions > 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"entries_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.entries_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.entries_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceCampaignPacket> baseline_packets;
  baseline_packets.push_back(make_packet("camp_a", true, 780, 4, 1, 330, 1));
  baseline_packets.push_back(make_packet("camp_b", true, 900, 5, 0, 240, 0));
  OcrRuntimeReplayArchiveGovernanceFederationBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.entries_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"entries_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationPolicy policy;
  policy.max_blocked_campaigns = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationTimelineAndBundleApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int entries_selected,
                        int blocked_entries,
                        int avg_risk,
                        int blocking_actions) {
    OcrRuntimeReplayArchiveGovernanceCampaignPacket packet;
    packet.campaign_name = name;
    packet.portfolio.entries_selected = entries_selected;
    packet.portfolio.approved_entries = std::max(0, entries_selected - blocked_entries);
    packet.portfolio.blocked_entries = blocked_entries;
    packet.portfolio.average_risk_score = avg_risk;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceCampaignPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceCampaignPacket> week1;
  week0.push_back(make_packet("f0_a", false, 460, 4, 2, 480, 3));
  week0.push_back(make_packet("f0_b", true, 900, 5, 0, 240, 0));
  week1.push_back(make_packet("f1_a", true, 820, 4, 0, 300, 1));
  week1.push_back(make_packet("f1_b", true, 930, 6, 0, 220, 0));
  week1.push_back(make_packet("f1_c", false, 620, 3, 1, 380, 2));

  OcrRuntimeReplayArchiveGovernanceFederationBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPolicy policy;
  policy.max_blocked_campaigns = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationBundle bundle;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBundle(
          "federation_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &bundle)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle.checksum.value != 0);
  EXPECT_EQ(bundle.bundle_name, std::string("federation_weekly"));

  std::string bundle_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBundleJson(
          bundle, &bundle_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle_json.find("\"bundle_name\":\"federation_weekly\"") != std::string::npos);

  std::string bundle_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBundle(
          bundle, &bundle_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBundle bundle_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBundleValidationReport bundle_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBundle(
          bundle_payload, &bundle_restored, &bundle_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(bundle_report.ok);
  EXPECT_EQ(bundle_restored.bundle_name, std::string("federation_weekly"));

  const std::string bundle_path = "/tmp/ocr_runtime_federation_bundle_test.dat";
  std::remove(bundle_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBundleToFile(
          bundle, bundle_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBundle bundle_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBundleFromFile(
          bundle_path, &bundle_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(bundle_path.c_str());
  EXPECT_EQ(bundle_loaded.bundle_name, std::string("federation_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBundle(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBundle(
          bundle, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBundle(
          bundle_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationSuperboardApis() {
  OcrRuntime runtime;

  auto make_bundle = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int entries_selected,
                        int blocked_campaigns,
                        int avg_risk,
                        int blocking_actions) {
    OcrRuntimeReplayArchiveGovernanceFederationBundle bundle;
    bundle.bundle_name = name;
    bundle.board.entries_selected = entries_selected;
    bundle.board.approved_campaigns = std::max(0, entries_selected - blocked_campaigns);
    bundle.board.blocked_campaigns = blocked_campaigns;
    bundle.board.average_risk_score = avg_risk;
    bundle.board.average_decision_score = decision_score;
    bundle.board.total_blocking_actions = blocking_actions;
    bundle.decision.approved = approved;
    bundle.decision.score = decision_score;
    bundle.decision.decision = approved ? "approve" : "block";
    bundle.action_plan.entries_considered = entries_selected;
    bundle.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    bundle.action_plan.blocking_actions = blocking_actions;
    bundle.timeline.snapshots = 2;
    bundle.timeline.points_exported = 2;
    bundle.timeline.approved_points = approved ? 2 : 1;
    bundle.timeline.blocked_points = approved ? 0 : 1;
    bundle.timeline.risk_floor = std::max(0, avg_risk - 30);
    bundle.timeline.risk_ceiling = avg_risk + 30;
    bundle.summary = "bundle_" + name;
    return bundle;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBundle> current_bundles;
  current_bundles.push_back(make_bundle("region_a", false, 500, 5, 2, 520, 4));
  current_bundles.push_back(make_bundle("region_b", true, 920, 6, 0, 230, 0));
  current_bundles.push_back(make_bundle("region_c", false, 610, 4, 1, 390, 2));

  OcrRuntimeReplayArchiveGovernanceFederationSuperboard superboard;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboard(
          current_bundles, &superboard, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(superboard.bundles_considered, 3);
  EXPECT_EQ(superboard.members_selected, 3);
  EXPECT_EQ(superboard.blocked_bundles, 2);
  EXPECT_TRUE(superboard.average_confidence_bps >= 0);

  std::string superboard_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSuperboardJson(
          superboard, &superboard_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(superboard_json.find("\"members_selected\":3") != std::string::npos);

  std::string superboard_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSuperboard(
          superboard, &superboard_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboard superboard_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardValidationReport superboard_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSuperboard(
          superboard_payload, &superboard_restored, &superboard_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(superboard_report.ok);
  EXPECT_EQ(superboard_restored.members_selected, 3);

  const std::string superboard_path = "/tmp/ocr_runtime_federation_superboard_test.dat";
  std::remove(superboard_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSuperboardToFile(
          superboard, superboard_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboard superboard_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSuperboardFromFile(
          superboard_path, &superboard_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(superboard_path.c_str());
  EXPECT_EQ(superboard_loaded.members_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBundle> baseline_bundles;
  baseline_bundles.push_back(make_bundle("region_a", true, 760, 5, 1, 340, 1));
  baseline_bundles.push_back(make_bundle("region_b", true, 900, 6, 0, 240, 0));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboard baseline_superboard;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboard(
          baseline_bundles, &baseline_superboard, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardCompareReport(
          "baseline", baseline_superboard, "current", superboard, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.members_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSuperboardCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"members_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSuperboardPolicy policy;
  policy.max_blocked_bundles = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSuperboardPolicy(
          superboard, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSuperboardDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardActionPlan(
          superboard, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSuperboardActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSuperboardActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSuperboardActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_superboard_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSuperboardActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSuperboardActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboard(
          current_bundles, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardCompareReport(
          "b", baseline_superboard, "c", superboard, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSuperboardPolicy(
          superboard, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardActionPlan(
          superboard, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationSuperboardTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_bundle = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int entries_selected,
                        int blocked_campaigns,
                        int avg_risk,
                        int blocking_actions) {
    OcrRuntimeReplayArchiveGovernanceFederationBundle bundle;
    bundle.bundle_name = name;
    bundle.board.entries_selected = entries_selected;
    bundle.board.approved_campaigns = std::max(0, entries_selected - blocked_campaigns);
    bundle.board.blocked_campaigns = blocked_campaigns;
    bundle.board.average_risk_score = avg_risk;
    bundle.board.average_decision_score = decision_score;
    bundle.board.total_blocking_actions = blocking_actions;
    bundle.decision.approved = approved;
    bundle.decision.score = decision_score;
    bundle.decision.decision = approved ? "approve" : "block";
    bundle.action_plan.entries_considered = entries_selected;
    bundle.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    bundle.action_plan.blocking_actions = blocking_actions;
    bundle.summary = "bundle_" + name;
    return bundle;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBundle> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBundle> week1;
  week0.push_back(make_bundle("region0_a", false, 480, 5, 2, 500, 3));
  week0.push_back(make_bundle("region0_b", true, 910, 6, 0, 250, 0));
  week1.push_back(make_bundle("region1_a", true, 840, 5, 0, 300, 1));
  week1.push_back(make_bundle("region1_b", true, 950, 7, 0, 220, 0));
  week1.push_back(make_bundle("region1_c", false, 620, 4, 1, 390, 2));

  OcrRuntimeReplayArchiveGovernanceFederationSuperboard s0;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboard s1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboard(
          week0, &s0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboard(
          week1, &s1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardTimelineLedger(
          {s0, s1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSuperboardTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSuperboardTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSuperboardTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_superboard_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSuperboardTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSuperboardTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationSuperboardCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardCompareReport(
          "w0", s0, "w1", s1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardPolicy policy;
  policy.max_blocked_bundles = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSuperboardPolicy(
          s1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardActionPlan(
          s1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardPacket(
          "federation_superboard_weekly",
          s1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_superboard_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSuperboardPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_superboard_weekly\"") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSuperboardPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSuperboardPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_superboard_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_superboard_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSuperboardPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSuperboardPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_superboard_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardTimelineLedger(
          {s0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSuperboardPacket(
          "x", s1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSuperboardPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSuperboardPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationCouncilLedgerApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int members_selected,
                        int blocked_bundles,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket packet;
    packet.packet_name = name;
    packet.superboard.members_selected = members_selected;
    packet.superboard.approved_bundles = std::max(0, members_selected - blocked_bundles);
    packet.superboard.blocked_bundles = blocked_bundles;
    packet.superboard.average_risk_score = avg_risk;
    packet.superboard.average_decision_score = decision_score;
    packet.superboard.total_blocking_actions = blocking_actions;
    packet.superboard.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.members_considered = members_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket> current_packets;
  current_packets.push_back(make_packet("council_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("council_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("council_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger ledger;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilLedger(
          current_packets, &ledger, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(ledger.packets_considered, 3);
  EXPECT_EQ(ledger.seats_selected, 3);
  EXPECT_EQ(ledger.blocked_packets, 2);
  EXPECT_TRUE(ledger.average_confidence_bps >= 0);

  std::string ledger_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCouncilLedgerJson(
          ledger, &ledger_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(ledger_json.find("\"seats_selected\":3") != std::string::npos);

  std::string ledger_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCouncilLedger(
          ledger, &ledger_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger ledger_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedgerValidationReport ledger_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCouncilLedger(
          ledger_payload, &ledger_restored, &ledger_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(ledger_report.ok);
  EXPECT_EQ(ledger_restored.seats_selected, 3);

  const std::string ledger_path = "/tmp/ocr_runtime_federation_council_ledger_test.dat";
  std::remove(ledger_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCouncilLedgerToFile(
          ledger, ledger_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger ledger_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCouncilLedgerFromFile(
          ledger_path, &ledger_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(ledger_path.c_str());
  EXPECT_EQ(ledger_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket> baseline_packets;
  baseline_packets.push_back(make_packet("council_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("council_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger baseline_ledger;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilLedger(
          baseline_packets, &baseline_ledger, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilCompareReport(
          "baseline", baseline_ledger, "current", ledger, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCouncilCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationCouncilPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationCouncilPolicy(
          ledger, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCouncilDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilActionPlan(
          ledger, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCouncilActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCouncilActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCouncilActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_council_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCouncilActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCouncilActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilLedger(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilCompareReport(
          "b", baseline_ledger, "c", ledger, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationCouncilPolicy(
          ledger, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilActionPlan(
          ledger, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationCouncilTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int members_selected,
                        int blocked_bundles,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket packet;
    packet.packet_name = name;
    packet.superboard.members_selected = members_selected;
    packet.superboard.approved_bundles = std::max(0, members_selected - blocked_bundles);
    packet.superboard.blocked_bundles = blocked_bundles;
    packet.superboard.average_risk_score = avg_risk;
    packet.superboard.average_decision_score = decision_score;
    packet.superboard.total_blocking_actions = blocking_actions;
    packet.superboard.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.members_considered = members_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSuperboardPacket> week1;
  week0.push_back(make_packet("c0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("c0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("c1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("c1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("c1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger l0;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilLedger l1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilLedger(
          week0, &l0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilLedger(
          week1, &l1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilTimelineLedger(
          {l0, l1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCouncilTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCouncilTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCouncilTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_council_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCouncilTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCouncilTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationCouncilCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilCompareReport(
          "w0", l0, "w1", l1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationCouncilPolicy(
          l1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilActionPlan(
          l1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilPacket(
          "federation_council_weekly",
          l1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_council_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCouncilPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_council_weekly\"") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCouncilPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCouncilPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCouncilPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_council_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_council_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCouncilPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCouncilPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_council_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilTimelineLedger(
          {l0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCouncilPacket(
          "x", l1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCouncilPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCouncilPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationConclaveBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket packet;
    packet.packet_name = name;
    packet.ledger.seats_selected = seats_selected;
    packet.ledger.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.ledger.blocked_packets = blocked_packets;
    packet.ledger.average_risk_score = avg_risk;
    packet.ledger.average_decision_score = decision_score;
    packet.ledger.total_blocking_actions = blocking_actions;
    packet.ledger.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket> current_packets;
  current_packets.push_back(make_packet("conclave_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("conclave_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("conclave_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclaveBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclaveBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclaveBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_conclave_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationConclaveBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationConclaveBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket> baseline_packets;
  baseline_packets.push_back(make_packet("conclave_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("conclave_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationConclavePolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclaveActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclaveActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_conclave_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationConclaveActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationConclaveActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationReport(
          "conclave_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"conclave_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationConclavePolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationConclaveTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket packet;
    packet.packet_name = name;
    packet.ledger.seats_selected = seats_selected;
    packet.ledger.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.ledger.blocked_packets = blocked_packets;
    packet.ledger.average_risk_score = avg_risk;
    packet.ledger.average_decision_score = decision_score;
    packet.ledger.total_blocking_actions = blocking_actions;
    packet.ledger.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclaveTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclaveTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclaveTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_conclave_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationConclaveTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationConclaveTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclavePolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationConclavePolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclavePacket(
          "federation_conclave_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_conclave_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationConclavePacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_conclave_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclavePacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.ledger.");
  OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclavePacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_conclave_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationConclavePacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclavePacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_conclave_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_conclave_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationConclavePacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationConclavePacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_conclave_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclavePacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclavePacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclavePacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationConclaveSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket packet;
    packet.packet_name = name;
    packet.ledger.seats_selected = seats_selected;
    packet.ledger.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.ledger.blocked_packets = blocked_packets;
    packet.ledger.average_risk_score = avg_risk;
    packet.ledger.average_decision_score = decision_score;
    packet.ledger.total_blocking_actions = blocking_actions;
    packet.ledger.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCouncilPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationConclaveCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclaveSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclaveSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_conclave_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationConclaveSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationConclaveSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationConclaveSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationConclaveSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationConclaveSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationConclaveSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationConclaveSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationConclaveSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationConclaveSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationConclaveSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationTribunalBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket> current_packets;
  current_packets.push_back(make_packet("tribunal_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("tribunal_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("tribunal_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_tribunal_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationTribunalBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationTribunalBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket> baseline_packets;
  baseline_packets.push_back(make_packet("tribunal_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("tribunal_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationTribunalPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_tribunal_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationTribunalActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationTribunalActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationReport(
          "tribunal_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"tribunal_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationTribunalPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationTribunalTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_tribunal_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationTribunalTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationTribunalTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationTribunalPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalPacket(
          "federation_tribunal_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_tribunal_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationTribunalPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_tribunal_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_tribunal_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_tribunal_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_tribunal_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationTribunalPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationTribunalPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_tribunal_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationTribunalSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationConclavePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationConclavePacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationTribunalCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_tribunal_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationTribunalSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationTribunalSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationTribunalSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationTribunalSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationTribunalSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationTribunalSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationTribunalSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationTribunalSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationTribunalSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationTribunalSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}


bool TestRuntimeReplayArchiveGovernanceFederationSenateBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket> current_packets;
  current_packets.push_back(make_packet("senate_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("senate_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("senate_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenateBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenateBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenateBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_senate_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSenateBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSenateBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket> baseline_packets;
  baseline_packets.push_back(make_packet("senate_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("senate_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationSenateDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSenatePolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenateActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenateActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_senate_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSenateActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSenateActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationReport(
          "senate_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"senate_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSenatePolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationSenateTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenateTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenateTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenateTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_senate_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSenateTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSenateTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenatePolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationSenateDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSenatePolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenatePacket(
          "federation_senate_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_senate_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSenatePacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_senate_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenatePacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenatePacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_senate_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSenatePacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenatePacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_senate_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_senate_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSenatePacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSenatePacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_senate_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenatePacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenatePacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenatePacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationSenateSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationTribunalPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationSenateBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSenateCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenateSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenateSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_senate_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSenateSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSenateSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSenateSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSenateSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSenateSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSenateSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSenateSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSenateSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSenateSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSenateSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}


bool TestRuntimeReplayArchiveGovernanceFederationAssemblyBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket> current_packets;
  current_packets.push_back(make_packet("assembly_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("assembly_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("assembly_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblyBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblyBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_assembly_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationAssemblyBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationAssemblyBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket> baseline_packets;
  baseline_packets.push_back(make_packet("assembly_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("assembly_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblyCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationAssemblyPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblyDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblyActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblyActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_assembly_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationAssemblyActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationAssemblyActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationReport(
          "assembly_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblySimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"assembly_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationAssemblyPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblySimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationAssemblyTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblyTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblyTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_assembly_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationAssemblyTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationAssemblyTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationAssemblyPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyPacket(
          "federation_assembly_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_assembly_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationAssemblyPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_assembly_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblyPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_assembly_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_assembly_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_assembly_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationAssemblyPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationAssemblyPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_assembly_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblyPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblyPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationAssemblySimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSenatePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSenatePacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblyBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationAssemblyCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblyCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblySimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblySimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_assembly_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationAssemblySimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationAssemblySimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationAssemblySimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationAssemblySimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationAssemblySimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationAssemblySimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationAssemblySimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationAssemblySimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationAssemblySimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationAssemblySimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}


bool TestRuntimeReplayArchiveGovernanceFederationDirectorateBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket> current_packets;
  current_packets.push_back(make_packet("directorate_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("directorate_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("directorate_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectorateBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectorateBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectorateBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_directorate_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationDirectorateBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationDirectorateBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket> baseline_packets;
  baseline_packets.push_back(make_packet("directorate_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("directorate_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationDirectoratePolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectorateActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectorateActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_directorate_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationDirectorateActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationDirectorateActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationReport(
          "directorate_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"directorate_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationDirectoratePolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationDirectorateTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectorateTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectorateTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectorateTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_directorate_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationDirectorateTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationDirectorateTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationDirectoratePolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectoratePacket(
          "federation_directorate_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_directorate_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationDirectoratePacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_directorate_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectoratePacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectoratePacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_directorate_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectoratePacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_directorate_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_directorate_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationDirectoratePacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationDirectoratePacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_directorate_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectoratePacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectoratePacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectoratePacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationDirectorateSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationAssemblyPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectorateSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectorateSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_directorate_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationDirectorateSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationDirectorateSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationDirectorateSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationDirectorateSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationDirectorateSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationDirectorateSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationDirectorateSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationDirectorateSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationDirectorateSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}


bool TestRuntimeReplayArchiveGovernanceFederationCabinetBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket> current_packets;
  current_packets.push_back(make_packet("cabinet_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("cabinet_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("cabinet_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_cabinet_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCabinetBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCabinetBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket> baseline_packets;
  baseline_packets.push_back(make_packet("cabinet_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("cabinet_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationCabinetPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_cabinet_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCabinetActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCabinetActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationReport(
          "cabinet_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"cabinet_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationCabinetPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationCabinetTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_cabinet_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCabinetTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCabinetTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationCabinetPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetPacket(
          "federation_cabinet_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_cabinet_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationCabinetPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_cabinet_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_cabinet_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_cabinet_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_cabinet_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCabinetPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCabinetPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_cabinet_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationCabinetSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationDirectoratePacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationCabinetCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_cabinet_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationCabinetSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationCabinetSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationCabinetSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationCabinetSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationCabinetSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationCabinetSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationCabinetSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationCabinetSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationCabinetSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationCabinetSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}


bool TestRuntimeReplayArchiveGovernanceFederationSecretariatBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket> current_packets;
  current_packets.push_back(make_packet("secretariat_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("secretariat_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("secretariat_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_secretariat_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSecretariatBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSecretariatBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket> baseline_packets;
  baseline_packets.push_back(make_packet("secretariat_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("secretariat_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSecretariatPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_secretariat_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSecretariatActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSecretariatActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationReport(
          "secretariat_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"secretariat_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSecretariatPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationSecretariatTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_secretariat_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSecretariatTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSecretariatTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationSecretariatPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatPacket(
          "federation_secretariat_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_secretariat_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationSecretariatPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_secretariat_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CONCLAVE_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_COUNCIL_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_secretariat_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_secretariat_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_secretariat_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSecretariatPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSecretariatPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_secretariat_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationSecretariatSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationCabinetPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_secretariat_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationSecretariatSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationSecretariatSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSecretariatSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSecretariatSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationSecretariatSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationSecretariatSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationSecretariatSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSecretariatSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationSecretariatSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}


bool TestRuntimeReplayArchiveGovernanceFederationPresidiumBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket> current_packets;
  current_packets.push_back(make_packet("presidium_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("presidium_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("presidium_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_presidium_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationPresidiumBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationPresidiumBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket> baseline_packets;
  baseline_packets.push_back(make_packet("presidium_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("presidium_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationPresidiumPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_presidium_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationPresidiumActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationPresidiumActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationReport(
          "presidium_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"presidium_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationPresidiumPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationPresidiumTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_presidium_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationPresidiumTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationPresidiumTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationPresidiumPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumPacket(
          "federation_presidium_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_presidium_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationPresidiumPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_presidium_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_PRESIDIUM_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_SECRETARIAT_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_presidium_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_presidium_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_presidium_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationPresidiumPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationPresidiumPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_presidium_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationPresidiumSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationSecretariatPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_presidium_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationPresidiumSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationPresidiumSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationPresidiumSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationPresidiumSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationPresidiumSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationPresidiumSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationPresidiumSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationPresidiumSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationPresidiumSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationChancelleryBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket> current_packets;
  current_packets.push_back(make_packet("chancellery_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("chancellery_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("chancellery_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancelleryBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancelleryBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_chancellery_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationChancelleryBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationChancelleryBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket> baseline_packets;
  baseline_packets.push_back(make_packet("chancellery_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("chancellery_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancelleryCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationChancelleryPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancelleryDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancelleryActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancelleryActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_chancellery_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationChancelleryActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationChancelleryActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationReport(
          "chancellery_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancellerySimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"chancellery_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationChancelleryPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancellerySimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationChancelleryTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancelleryTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancelleryTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_chancellery_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationChancelleryTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationChancelleryTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationChancelleryPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryPacket(
          "federation_chancellery_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_chancellery_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationChancelleryPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_chancellery_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancelleryPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CHANCELLERY_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_PRESIDIUM_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_chancellery_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_chancellery_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_chancellery_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationChancelleryPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationChancelleryPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_chancellery_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancelleryPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancelleryPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationChancellerySimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationPresidiumPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationChancelleryBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationChancelleryCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancelleryCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancellerySimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancellerySimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_chancellery_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationChancellerySimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationChancellerySimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationChancellerySimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationChancellerySimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationChancellerySimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationChancellerySimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationChancellerySimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationChancellerySimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationChancellerySimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationChancellerySimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationBureauBoardApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.timeline.points_exported = 2;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket> current_packets;
  current_packets.push_back(make_packet("bureau_a", false, 480, 4, 2, 520, 4, 6100));
  current_packets.push_back(make_packet("bureau_b", true, 940, 5, 0, 230, 0, 9200));
  current_packets.push_back(make_packet("bureau_c", false, 620, 3, 1, 390, 2, 7300));

  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          current_packets, &board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board.packets_considered, 3);
  EXPECT_EQ(board.seats_selected, 3);
  EXPECT_EQ(board.blocked_packets, 2);
  EXPECT_TRUE(board.average_confidence_bps >= 0);

  std::string board_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauBoardJson(
          board, &board_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_json.find("\"seats_selected\":3") != std::string::npos);

  std::string board_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauBoard(
          board, &board_payload)),
      static_cast<int>(StatusCode::kOk));
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard board_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoardValidationReport board_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauBoard(
          board_payload, &board_restored, &board_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(board_report.ok);
  EXPECT_EQ(board_restored.seats_selected, 3);

  std::string legacy_board_payload = board_payload;
  replace_all(&legacy_board_payload, ".seats_selected", ".members_selected");
  replace_all(&legacy_board_payload, ".blocked_packets", ".blocked_bundles");
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard board_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauBoard(
          legacy_board_payload, &board_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(board_from_legacy_payload.seats_selected, 3);

  const std::string board_path = "/tmp/ocr_runtime_federation_bureau_board_test.dat";
  std::remove(board_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBureauBoardToFile(
          board, board_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard board_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBureauBoardFromFile(
          board_path, &board_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(board_path.c_str());
  EXPECT_EQ(board_loaded.seats_selected, 3);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket> baseline_packets;
  baseline_packets.push_back(make_packet("bureau_a", true, 760, 4, 1, 340, 1, 8100));
  baseline_packets.push_back(make_packet("bureau_b", true, 900, 5, 0, 240, 0, 9000));
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard baseline_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauCompareReport(
          "baseline", baseline_board, "current", board, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(compare.packets_added, 1);
  EXPECT_TRUE(compare.risk_delta_total > 0);
  EXPECT_TRUE(!compare.top_deltas.empty());

  std::string compare_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauCompareReportJson(
          compare, &compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(compare_json.find("\"packets_added\":1") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy policy;
  policy.max_blocked_packets = 1;
  policy.max_average_risk_score = 340;
  policy.min_approval_rate_bps = 7000;
  policy.max_total_blocking_actions = 3;
  policy.min_average_confidence_bps = 7200;
  policy.block_on_regressive_trend = true;
  OcrRuntimeReplayArchiveGovernanceFederationBureauDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationBureauPolicy(
          board, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(!decision.approved);
  EXPECT_TRUE(!decision.blockers.empty());

  std::string decision_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauDecisionJson(
          decision, &decision_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(decision_json.find("\"decision\":\"block\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauActionPlan(
          board, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_plan.actions_selected > 0);
  EXPECT_TRUE(action_plan.blocking_actions > 0);

  std::string action_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauActionPlanJson(
          action_plan, &action_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_json.find("\"actions_selected\":") != std::string::npos);

  std::string action_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauActionPlan(
          action_plan, &action_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan action_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlanValidationReport action_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauActionPlan(
          action_payload, &action_restored, &action_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(action_report.ok);
  EXPECT_EQ(action_restored.actions_selected, action_plan.actions_selected);

  const std::string action_path = "/tmp/ocr_runtime_federation_bureau_action_plan_test.dat";
  std::remove(action_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBureauActionPlanToFile(
          action_plan, action_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan action_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBureauActionPlanFromFile(
          action_path, &action_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(action_path.c_str());
  EXPECT_EQ(action_loaded.actions_selected, action_plan.actions_selected);

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 1;
  strict_scenario.policy.max_average_risk_score = 330;
  strict_scenario.policy.min_approval_rate_bps = 7600;
  strict_scenario.policy.max_total_blocking_actions = 3;
  strict_scenario.policy.min_average_confidence_bps = 7600;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport simulation_report;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationReport(
          "bureau_main", board, &compare, scenarios, &simulation_report, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(simulation_report.scenarios_evaluated, 2);
  EXPECT_TRUE(simulation_report.points.size() == 2);
  EXPECT_TRUE(simulation_report.best_score >= simulation_report.worst_score);

  std::string simulation_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauSimulationReportJson(
          simulation_report, &simulation_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_json.find("\"board_name\":\"bureau_main\"") != std::string::npos);
  EXPECT_TRUE(simulation_json.find("\"scenarios_evaluated\":2") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          current_packets, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauCompareReport(
          "b", baseline_board, "c", board, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationBureauPolicy(
          board, &compare, policy, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauActionPlan(
          board, decision, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationReport(
          "x", board, &compare, scenarios, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauSimulationReportJson(
          simulation_report, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationBureauTimelineAndPacketApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };
  auto replace_all = [](std::string* text, const std::string& from, const std::string& to) {
    if (text == nullptr || from.empty()) {
      return;
    }
    size_t pos = 0;
    while ((pos = text->find(from, pos)) != std::string::npos) {
      text->replace(pos, from.size(), to);
      pos += to.size();
    }
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket> week0;
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket> week1;
  week0.push_back(make_packet("k0_a", false, 500, 4, 2, 500, 3, 6200));
  week0.push_back(make_packet("k0_b", true, 910, 5, 0, 250, 0, 9000));
  week1.push_back(make_packet("k1_a", true, 850, 4, 0, 300, 1, 8400));
  week1.push_back(make_packet("k1_b", true, 950, 6, 0, 220, 0, 9300));
  week1.push_back(make_packet("k1_c", false, 620, 3, 1, 390, 2, 7400));

  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard b0;
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard b1;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          week0, &b0, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          week1, &b1, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger timeline;
  std::vector<std::string> labels = {"week_0", "week_1"};
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauTimelineLedger(
          {b0, b1}, &labels, &timeline, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(timeline.snapshots, 2);
  EXPECT_EQ(timeline.points_exported, 2);
  EXPECT_TRUE(timeline.risk_ceiling >= timeline.risk_floor);
  EXPECT_TRUE(timeline.confidence_ceiling_bps >= timeline.confidence_floor_bps);

  std::string timeline_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauTimelineLedgerJson(
          timeline, &timeline_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_json.find("\"points_exported\":2") != std::string::npos);

  std::string timeline_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauTimelineLedger(
          timeline, &timeline_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger timeline_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineValidationReport timeline_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauTimelineLedger(
          timeline_payload, &timeline_restored, &timeline_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(timeline_report.ok);
  EXPECT_EQ(timeline_restored.points_exported, 2);

  const std::string timeline_path = "/tmp/ocr_runtime_federation_bureau_timeline_test.dat";
  std::remove(timeline_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBureauTimelineLedgerToFile(
          timeline, timeline_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauTimelineLedger timeline_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBureauTimelineLedgerFromFile(
          timeline_path, &timeline_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(timeline_path.c_str());
  EXPECT_EQ(timeline_loaded.points_exported, 2);

  OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauCompareReport(
          "w0", b0, "w1", b1, &compare, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauPolicy policy;
  policy.max_blocked_packets = 2;
  policy.max_average_risk_score = 420;
  policy.min_approval_rate_bps = 5500;
  policy.max_total_blocking_actions = 6;
  policy.min_average_confidence_bps = 6200;
  policy.block_on_regressive_trend = false;
  OcrRuntimeReplayArchiveGovernanceFederationBureauDecision decision;
  EXPECT_EQ(
      static_cast<int>(runtime.EvaluateReplayArchiveGovernanceFederationBureauPolicy(
          b1, &compare, policy, &decision)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauActionPlan action_plan;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauActionPlan(
          b1, decision, &action_plan, 16)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationBureauPacket packet;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauPacket(
          "federation_bureau_weekly",
          b1,
          decision,
          action_plan,
          timeline,
          &packet)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet.checksum.value != 0);
  EXPECT_EQ(packet.packet_name, std::string("federation_bureau_weekly"));

  std::string packet_json;
  EXPECT_EQ(
      static_cast<int>(runtime.ExportReplayArchiveGovernanceFederationBureauPacketJson(
          packet, &packet_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_json.find("\"packet_name\":\"federation_bureau_weekly\"") != std::string::npos);
  EXPECT_TRUE(packet_json.find("\"board\":{") != std::string::npos);

  std::string packet_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauPacket(
          packet, &packet_payload)),
      static_cast<int>(StatusCode::kOk));
  std::string legacy_packet_payload = packet_payload;
  replace_all(
      &legacy_packet_payload,
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_BUREAU_PACKET_V1",
      "OCR_RUNTIME_REPLAY_GOVERNANCE_FEDERATION_CHANCELLERY_PACKET_V1");
  replace_all(&legacy_packet_payload, "packet.board.", "packet.board.");
  OcrRuntimeReplayArchiveGovernanceFederationBureauPacket packet_from_legacy_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauPacket(
          legacy_packet_payload, &packet_from_legacy_payload, nullptr)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(packet_from_legacy_payload.packet_name, std::string("federation_bureau_weekly"));
  OcrRuntimeReplayArchiveGovernanceFederationBureauPacket packet_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBureauPacketValidationReport packet_report;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauPacket(
          packet_payload, &packet_restored, &packet_report)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(packet_report.ok);
  EXPECT_EQ(packet_restored.packet_name, std::string("federation_bureau_weekly"));

  const std::string packet_path = "/tmp/ocr_runtime_federation_bureau_packet_test.dat";
  std::remove(packet_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBureauPacketToFile(
          packet, packet_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauPacket packet_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBureauPacketFromFile(
          packet_path, &packet_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(packet_path.c_str());
  EXPECT_EQ(packet_loaded.packet_name, std::string("federation_bureau_weekly"));

  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauTimelineLedger(
          {b0}, nullptr, nullptr, 4)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauPacket(
          "x", b1, decision, action_plan, timeline, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauPacket(
          packet, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauPacket(
          packet_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeReplayArchiveGovernanceFederationBureauSimulationPersistenceAndCompareApis() {
  OcrRuntime runtime;

  auto make_packet = [](const std::string& name,
                        bool approved,
                        int decision_score,
                        int seats_selected,
                        int blocked_packets,
                        int avg_risk,
                        int blocking_actions,
                        int avg_confidence_bps) {
    OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket packet;
    packet.packet_name = name;
    packet.board.seats_selected = seats_selected;
    packet.board.approved_packets = std::max(0, seats_selected - blocked_packets);
    packet.board.blocked_packets = blocked_packets;
    packet.board.average_risk_score = avg_risk;
    packet.board.average_decision_score = decision_score;
    packet.board.total_blocking_actions = blocking_actions;
    packet.board.average_confidence_bps = avg_confidence_bps;
    packet.decision.approved = approved;
    packet.decision.score = decision_score;
    packet.decision.decision = approved ? "approve" : "block";
    packet.action_plan.seats_considered = seats_selected;
    packet.action_plan.actions_selected = std::max(1, blocking_actions + 1);
    packet.action_plan.blocking_actions = blocking_actions;
    packet.summary = "packet_" + name;
    return packet;
  };

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket> baseline_packets;
  baseline_packets.push_back(make_packet("sim_a", true, 840, 5, 0, 260, 0, 9000));
  baseline_packets.push_back(make_packet("sim_b", true, 790, 4, 0, 300, 1, 8600));
  std::vector<OcrRuntimeReplayArchiveGovernanceFederationChancelleryPacket> current_packets;
  current_packets.push_back(make_packet("sim_a", true, 810, 5, 0, 290, 1, 8800));
  current_packets.push_back(make_packet("sim_b", false, 560, 4, 1, 420, 3, 6900));
  current_packets.push_back(make_packet("sim_c", true, 900, 6, 0, 230, 0, 9300));

  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard baseline_board;
  OcrRuntimeReplayArchiveGovernanceFederationBureauBoard current_board;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          baseline_packets, &baseline_board, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauBoard(
          current_packets, &current_board, 8)),
      static_cast<int>(StatusCode::kOk));

  OcrRuntimeReplayArchiveGovernanceFederationBureauCompareReport compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauCompareReport(
          "baseline", baseline_board, "current", current_board, &compare, 12)),
      static_cast<int>(StatusCode::kOk));

  std::vector<OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario> scenarios;
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario strict_scenario;
  strict_scenario.scenario_name = "strict";
  strict_scenario.policy.max_blocked_packets = 0;
  strict_scenario.policy.max_average_risk_score = 300;
  strict_scenario.policy.min_approval_rate_bps = 8500;
  strict_scenario.policy.max_total_blocking_actions = 2;
  strict_scenario.policy.min_average_confidence_bps = 8300;
  strict_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(strict_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario balanced_scenario;
  balanced_scenario.scenario_name = "balanced";
  balanced_scenario.policy.max_blocked_packets = 1;
  balanced_scenario.policy.max_average_risk_score = 380;
  balanced_scenario.policy.min_approval_rate_bps = 7000;
  balanced_scenario.policy.max_total_blocking_actions = 4;
  balanced_scenario.policy.min_average_confidence_bps = 7400;
  balanced_scenario.policy.block_on_regressive_trend = true;
  scenarios.push_back(balanced_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationScenario relaxed_scenario;
  relaxed_scenario.scenario_name = "relaxed";
  relaxed_scenario.policy.max_blocked_packets = 3;
  relaxed_scenario.policy.max_average_risk_score = 520;
  relaxed_scenario.policy.min_approval_rate_bps = 5500;
  relaxed_scenario.policy.max_total_blocking_actions = 8;
  relaxed_scenario.policy.min_average_confidence_bps = 6200;
  relaxed_scenario.policy.block_on_regressive_trend = false;
  scenarios.push_back(relaxed_scenario);

  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport baseline_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationReport(
          "baseline_board", baseline_board, nullptr, scenarios, &baseline_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport current_simulation;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationReport(
          "current_board", current_board, &compare, scenarios, &current_simulation, 8)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(current_simulation.scenarios_evaluated, 3);
  EXPECT_TRUE(current_simulation.points.size() == 3);

  std::string simulation_payload;
  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauSimulationReport(
          current_simulation, &simulation_payload)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport simulation_restored;
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationValidationReport simulation_validation;
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauSimulationReport(
          simulation_payload, &simulation_restored, &simulation_validation)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_validation.ok);
  EXPECT_EQ(simulation_restored.scenarios_evaluated, 3);
  EXPECT_EQ(simulation_restored.points.size(), current_simulation.points.size());

  const std::string simulation_path = "/tmp/ocr_runtime_federation_bureau_simulation_test.dat";
  std::remove(simulation_path.c_str());
  EXPECT_EQ(
      static_cast<int>(runtime.SaveReplayArchiveGovernanceFederationBureauSimulationReportToFile(
          current_simulation, simulation_path)),
      static_cast<int>(StatusCode::kOk));
  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationReport simulation_loaded;
  EXPECT_EQ(
      static_cast<int>(runtime.LoadReplayArchiveGovernanceFederationBureauSimulationReportFromFile(
          simulation_path, &simulation_loaded, nullptr)),
      static_cast<int>(StatusCode::kOk));
  std::remove(simulation_path.c_str());
  EXPECT_EQ(simulation_loaded.scenarios_evaluated, 3);

  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationCompareReport simulation_compare;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationCompareReport(
          "baseline", baseline_simulation, "current", current_simulation, &simulation_compare, 12)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare.approval_flips >= 0);
  EXPECT_TRUE(!simulation_compare.top_deltas.empty());

  std::string simulation_compare_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationBureauSimulationCompareReportJson(
              simulation_compare, &simulation_compare_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(simulation_compare_json.find("\"baseline_name\":\"baseline\"") != std::string::npos);

  OcrRuntimeReplayArchiveGovernanceFederationBureauSimulationConsensusReport consensus;
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationConsensusReport(
          current_simulation, &consensus)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_EQ(consensus.scenarios_evaluated, 3);
  EXPECT_TRUE(consensus.best_score >= consensus.worst_score);
  EXPECT_TRUE(consensus.approval_rate_bps >= 0);
  EXPECT_TRUE(consensus.approval_rate_bps <= 10000);

  std::string consensus_json;
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationBureauSimulationConsensusReportJson(
              consensus, &consensus_json, false)),
      static_cast<int>(StatusCode::kOk));
  EXPECT_TRUE(consensus_json.find("\"scenarios_evaluated\":3") != std::string::npos);

  EXPECT_EQ(
      static_cast<int>(runtime.SerializeReplayArchiveGovernanceFederationBureauSimulationReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.DeserializeReplayArchiveGovernanceFederationBureauSimulationReport(
          simulation_payload, nullptr, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationCompareReport(
          "b", baseline_simulation, "c", current_simulation, nullptr, 8)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(runtime.BuildReplayArchiveGovernanceFederationBureauSimulationConsensusReport(
          current_simulation, nullptr)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationBureauSimulationCompareReportJson(
              simulation_compare, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(
      static_cast<int>(
          runtime.ExportReplayArchiveGovernanceFederationBureauSimulationConsensusReportJson(
              consensus, nullptr, false)),
      static_cast<int>(StatusCode::kInvalidArgument));
  return true;
}

bool TestRuntimeStrictReplayEnforcement() {
  OcrRuntime runtime;
  OcrRuntimeConfig cfg;
  cfg.language = "en";
  cfg.use_engine_session = false;
  cfg.capture_pipeline_snapshot = false;
  cfg.verify_snapshot_replay = true;
  cfg.enforce_snapshot_replay_match = true;
  cfg.pipeline_options.run_orientation_and_script = false;
  cfg.pipeline_options.preprocess_options.use_adaptive_threshold = false;
  cfg.pipeline_options.preprocess_options.global_threshold = 120;
  EXPECT_EQ(static_cast<int>(runtime.Initialize(cfg)), static_cast<int>(StatusCode::kOk));

  std::vector<uint8_t> page = MakeTestPage(64, 28);
  OcrRuntimeResult out;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImage(MakeGrayView(page, 64, 28), &out)),
      static_cast<int>(StatusCode::kInvalidArgument));

  std::vector<ImageView> views;
  views.push_back(MakeGrayView(page, 64, 28));
  std::vector<OcrRuntimeResult> results;
  OcrRuntimeBatchStats stats;
  OcrRuntimeReplayAuditReport audit;
  EXPECT_EQ(
      static_cast<int>(runtime.ProcessImagesWithAudit(
          views,
          &results,
          &audit,
          OcrRuntimeBatchOptions{},
          &stats)),
      static_cast<int>(StatusCode::kInvalidArgument));
  EXPECT_EQ(stats.failed_pages, 1);
  EXPECT_TRUE(audit.strict_mode_enforced);
  EXPECT_TRUE(audit.strict_mode_blocked);
  return true;
}

}  // namespace

int main() {
  if (!TestRuntimeRequiresInitialize()) {
    return 1;
  }
  if (!TestRuntimeInitializeAndProcessNoSession()) {
    return 1;
  }
  if (!TestRuntimeInitializeAndProcessWithSession()) {
    return 1;
  }
  if (!TestRuntimeLanguageEnforcement()) {
    return 1;
  }
  if (!TestRuntimeClose()) {
    return 1;
  }
  if (!TestRuntimeProcessImagesBatch()) {
    return 1;
  }
  if (!TestRuntimeProcessImagesBatchFailureHandling()) {
    return 1;
  }
  if (!TestRuntimeSnapshotReplayUnverifiedPath()) {
    return 1;
  }
  if (!TestRuntimeProcessImagesWithAudit()) {
    return 1;
  }
  if (!TestRuntimeProcessImagesWithAuditAndTriage()) {
    return 1;
  }
  if (!TestRuntimeExportReplayAuditJsonApi()) {
    return 1;
  }
  if (!TestRuntimeReplayAuditPersistenceApis()) {
    return 1;
  }
  if (!TestRuntimeReplayBaselineDiffApis()) {
    return 1;
  }
  if (!TestRuntimeReplayTrendSummaryApis()) {
    return 1;
  }
  if (!TestRuntimeArtifactCompatibilityApis()) {
    return 1;
  }
  if (!TestRuntimeArtifactChecksumAndCompactApis()) {
    return 1;
  }
  if (!TestRuntimeReplayAuditArchivePersistenceApis()) {
    return 1;
  }
  if (!TestRuntimeReplayAuditArchiveCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveMergeApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchivePruneApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveLabelNormalizationApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveTriageSummaryApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveMergeByTagApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveLeaderboardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveStageAttributionMatrixApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveRegressionWatchlistApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveStageTransitionGraphApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveAnomalyClustersApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveStageTransitionDiffApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveClusterWatchlistLinksApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveStageTransitionDiffTrendApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveTriageActionPackApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveExecutionTraceAndEvidenceApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveEvidenceLedgerApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveEvidenceStabilityMatrixApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveEvidenceCampaignApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveConfidencePolicyRecommendationApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveReleaseReadinessApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveEvidenceBaselineSetApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveEvidenceBaselineCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveReleaseDecisionPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchivePolicySimulationApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveReleaseBlockerClustersApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveRolloutPlanApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveDecisionSignatureAndHeatmapApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveReleaseDecisionArchiveApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchivePolicyGuardrailAndRemediationApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveRolloutExecutionAndDashboardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveAssignmentTrendAndHistogramApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveConsensusSlaProgressPackageApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernancePackagePersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceGateRoutingAndControlTowerApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceAlertExecutionLedgerApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceDecisionDossierApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceReleaseBoardPortfolioApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceCampaignTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationTimelineAndBundleApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSuperboardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSuperboardTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationCouncilLedgerApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationCouncilTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationConclaveBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationConclaveTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationConclaveSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationTribunalBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationTribunalTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationTribunalSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSenateBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSenateTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSenateSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationAssemblyBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationAssemblyTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationAssemblySimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationDirectorateBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationDirectorateTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationDirectorateSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationCabinetBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationCabinetTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationCabinetSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSecretariatBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSecretariatTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationSecretariatSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationPresidiumBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationPresidiumTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationPresidiumSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationChancelleryBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationChancelleryTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationChancellerySimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationBureauBoardApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationBureauTimelineAndPacketApis()) {
    return 1;
  }
  if (!TestRuntimeReplayArchiveGovernanceFederationBureauSimulationPersistenceAndCompareApis()) {
    return 1;
  }
  if (!TestRuntimeStrictReplayEnforcement()) {
    return 1;
  }
  std::cout << "All OCR runtime tests passed.\n";
  return 0;
}
