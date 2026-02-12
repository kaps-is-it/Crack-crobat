/*
 * Program: ICAScanner.dylib
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section3_inputs/Scan.acroplugin/Contents/MacOS/ICAScanner.dylib
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: init @ 000027fc */

/* Function Stack Size: 0x10 bytes */

ID ICAScanController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_28;
  class_t *pcStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_0000c048;
  pcStack_20 = &objc::class_t::ICAScanController;
  local_28 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_28,"init");
  if (IVar1 != 0) {
    DAT_00012050 = 0;
    DAT_00012048 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_18) {
    return IVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: UpdateControls:::: @ 00002870 */

/* Function Stack Size: 0x28 bytes */

void ICAScanController::UpdateControls____
               (ID param_1,SEL param_2,const_unsigned_short__ param_3,int param_4,
               const_unsigned_short__ param_5,int param_6)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: AcroOptsButtonClicked: @ 000028b4 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::AcroOptsButtonClicked_(ID param_1,SEL param_2,ID param_3)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: windowWillClose: @ 000028f8 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::windowWillClose_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  FUN_00008980(DAT_00012040,param_2,1);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000091c0(*(undefined8 *)(param_1 + (long)scannerView2),extraout_x1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerView2));
}



/* ============================================================ */
/* Function: initWithWindowNibName: @ 00002968 */

/* Function Stack Size: 0x18 bytes */

ID ICAScanController::initWithWindowNibName_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID local_38;
  class_t *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_0000c048;
  pcStack_30 = &objc::class_t::ICAScanController;
  local_38 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_38,"initWithWindowNibName:");
  if (IVar1 != 0) {
    FUN_00009300(IVar1);
    *(undefined1 *)(IVar1 + (long)mInternalCanceled) = 0;
    *(undefined1 *)(IVar1 + (long)mScanFinished) = 0;
    *(undefined1 *)(IVar1 + (long)mLookingForNewImage) = 1;
    *(undefined4 *)(IVar1 + (long)mPagesProcessed) = 0;
    *(undefined1 *)(IVar1 + (long)mScanStarted) = 0;
    *(undefined1 *)(IVar1 + (long)mSettingsDialogRequested) = 0;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockIntCanceled) = uVar2;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockScanFinished) = uVar2;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockErrCode) = uVar2;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockPagesProcess) = uVar2;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockImgInfoList) = uVar2;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockScanStarted) = uVar2;
    uVar2 = FUN_00008fc0(&_OBJC_CLASS___NSLock);
    *(undefined8 *)(IVar1 + (long)mLockScanCancelCode) = uVar2;
    *(undefined4 *)(IVar1 + (long)mScanCancelCode) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_28) {
    return IVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: windowDidLoad @ 00002acc */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::windowDidLoad(ID param_1,SEL param_2)

{
  ID local_28;
  class_t *pcStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_0000c048;
  pcStack_20 = &objc::class_t::ICAScanController;
  local_28 = param_1;
  _objc_msgSendSuper2(&local_28,"windowDidLoad");
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: dealloc @ 00002b2c */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::dealloc(ID param_1,SEL param_2)

{
  undefined1 auVar1 [16];
  ID local_38;
  class_t *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_0000c048;
  auVar1 = FUN_00008c80(&_OBJC_CLASS___NSNotificationCenter);
  FUN_00009040(auVar1._0_8_,auVar1._8_8_,param_1);
  pcStack_30 = &objc::class_t::ICAScanController;
  local_38 = param_1;
  _objc_msgSendSuper2(&local_38,"dealloc");
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ShowWindow @ 00002bac */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::ShowWindow(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00009200(param_1,param_2,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetInternalCanceled @ 00002bf4 */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::SetInternalCanceled(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = (long)mLockIntCanceled;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar2));
  *(undefined1 *)(param_1 + (long)mInternalCanceled) = 1;
  FUN_000092e0(*(undefined8 *)(param_1 + lVar2));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008bc0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetInternalCanceled @ 00002c70 */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::GetInternalCanceled(ID param_1,SEL param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar3 = (long)mLockIntCanceled;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
  bVar1 = *(byte *)(param_1 + (long)mInternalCanceled);
  FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return (bool)bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetPagesScanned @ 00002cf0 */

/* Function Stack Size: 0x10 bytes */

int ICAScanController::GetPagesScanned(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar4 = (long)mLockImgInfoList;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar4));
  lVar1 = *(long *)(param_1 + (long)mImagesInfoList);
  lVar2 = ((long *)(param_1 + (long)mImagesInfoList))[1];
  FUN_000092e0(*(undefined8 *)(param_1 + lVar4));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return (int)((ulong)(lVar2 - lVar1) >> 3) * -0x6eb3e453;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetPagesProcessed @ 00002d84 */

/* Function Stack Size: 0x10 bytes */

int ICAScanController::GetPagesProcessed(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar3 = (long)mLockPagesProcess;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
  iVar1 = *(int *)(param_1 + (long)mPagesProcessed);
  FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsScannerFinished @ 00002e04 */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::IsScannerFinished(ID param_1,SEL param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar3 = (long)mLockScanFinished;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
  bVar1 = *(byte *)(param_1 + (long)mScanFinished);
  FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return (bool)bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsScanFinished @ 00002e84 */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::IsScanFinished(ID param_1,SEL param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_0000c048;
  iVar1 = FUN_000088a0();
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_00008760(param_1);
    iVar2 = FUN_00008740(param_1);
    uVar3 = (uint)(iVar1 <= iVar2);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar4) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetAttributesAtIndex:: @ 00002ef8 */

/* Function Stack Size: 0x1c bytes */

bool ICAScanController::GetAttributesAtIndex__
               (ID param_1,SEL param_2,int param_3,ICAImageAttributes *param_4)

{
  long lVar1;
  SEL extraout_x1;
  ulong uVar2;
  long lVar3;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_0000c048;
  if (param_4 != (ICAImageAttributes *)0x0) {
    lVar3 = (long)mLockImgInfoList;
    FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
    lVar1 = *(long *)(param_1 + (long)mImagesInfoList);
    uVar2 = (((long *)(param_1 + (long)mImagesInfoList))[1] - lVar1 >> 3) * 0x14c1bacf914c1bad;
    if (uVar2 < (ulong)(long)(int)param_3 || uVar2 - (long)(int)param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00006704();
    }
    _memcpy(&local_170,(void *)(lVar1 + (long)(int)param_3 * 0x128),0x128);
    FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
    param_4->field2_0x8 = (undefined4)uStack_168;
    param_4->field3_0xc = uStack_168._4_4_;
    param_4->field0_0x0 = (undefined4)local_170;
    param_4->field1_0x4 = local_170._4_4_;
    *(undefined8 *)((long)&param_4->field6_0x16 + 2) = uStack_158;
    *(undefined8 *)&param_4->field4_0x10 = uStack_160;
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_48) {
    return (bool)(param_4 != (ICAImageAttributes *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_4 != (ICAImageAttributes *)0x0,param_2);
}



/* ============================================================ */
/* Function: GetDataFileAtIndex:: @ 00002fdc */

/* Function Stack Size: 0x1c bytes */

bool ICAScanController::GetDataFileAtIndex__(ID param_1,SEL param_2,int param_3,char *param_4)

{
  long lVar1;
  size_t sVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_170 [32];
  char acStack_150 [264];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_0000c048;
  if (param_4 != (char *)0x0) {
    lVar4 = (long)mLockImgInfoList;
    FUN_00008f80(*(undefined8 *)(param_1 + lVar4));
    lVar1 = *(long *)(param_1 + (long)mImagesInfoList);
    uVar3 = (((long *)(param_1 + (long)mImagesInfoList))[1] - lVar1 >> 3) * 0x14c1bacf914c1bad;
    if (uVar3 < (ulong)(long)(int)param_3 || uVar3 - (long)(int)param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00006704();
    }
    _memcpy(auStack_170,(void *)(lVar1 + (long)(int)param_3 * 0x128),0x128);
    FUN_000092e0(*(undefined8 *)(param_1 + lVar4));
    sVar2 = _strlen(acStack_150);
    _memcpy(param_4,acStack_150,sVar2 + 1);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_48) {
    return (bool)(param_4 != (char *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetURLName @ 000030d8 */

/* Function Stack Size: 0x10 bytes */

char * ICAScanController::GetURLName(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return *(char **)(param_1 + (long)mNSURL);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetFileModeEnabled: @ 00003128 */

/* Function Stack Size: 0x14 bytes */

void ICAScanController::SetFileModeEnabled_(ID param_1,SEL param_2,bool param_3)

{
  DAT_00012060 = (undefined1)param_3;
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: EnableDataLogging: @ 00003174 */

/* Function Stack Size: 0x14 bytes */

void ICAScanController::EnableDataLogging_(ID param_1,SEL param_2,bool param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(char *)(param_1 + (long)mDataLogging) = (char)param_3;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: EnableFixForColorModeIssue: @ 000031c4 */

/* Function Stack Size: 0x14 bytes */

void ICAScanController::EnableFixForColorModeIssue_(ID param_1,SEL param_2,bool param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(char *)(param_1 + (long)mColorModeFixEnabled) = (char)param_3;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ShowICAWindow @ 00003214 */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::ShowICAWindow(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008a60();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CloseICAWindow @ 00003258 */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::CloseICAWindow(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008bc0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsPageAvailable @ 0000329c */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::IsPageAvailable(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)PTR____stack_chk_guard_0000c048;
  iVar3 = FUN_00008740();
  lVar5 = (long)mLockImgInfoList;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar5));
  lVar1 = *(long *)(param_1 + (long)mImagesInfoList);
  lVar2 = ((long *)(param_1 + (long)mImagesInfoList))[1];
  FUN_000092e0(*(undefined8 *)(param_1 + lVar5));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar4) {
    return (bool)(iVar3 < (int)((ulong)(lVar2 - lVar1) >> 3) * -0x6eb3e453);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: HasScanningStarted @ 00003340 */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::HasScanningStarted(ID param_1,SEL param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar3 = (long)mLockScanStarted;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
  bVar1 = *(byte *)(param_1 + (long)mScanStarted);
  FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return (bool)bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetScanningStarted: @ 000033c0 */

/* Function Stack Size: 0x14 bytes */

void ICAScanController::SetScanningStarted_(ID param_1,SEL param_2,bool param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = (long)mLockScanStarted;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar2));
  *(char *)(param_1 + (long)mScanStarted) = (char)param_3;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000092e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + lVar2));
}



/* ============================================================ */
/* Function: WasSettingsDialogRequested @ 0000343c */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::WasSettingsDialogRequested(ID param_1,SEL param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar3 = (long)mLockSettingsDialogRequested;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
  bVar1 = *(byte *)(param_1 + (long)mSettingsDialogRequested);
  FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return (bool)bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SettingsDialogOpened @ 000034bc */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::SettingsDialogOpened(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = (long)mLockSettingsDialogRequested;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar2));
  *(undefined1 *)(param_1 + (long)mSettingsDialogRequested) = 0;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000092e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + lVar2));
}



/* ============================================================ */
/* Function: SettingsDialogRequested @ 0000352c */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::SettingsDialogRequested(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = (long)mLockSettingsDialogRequested;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar2));
  *(undefined1 *)(param_1 + (long)mSettingsDialogRequested) = 1;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000092e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + lVar2));
}



/* ============================================================ */
/* Function: SetScanningCancelCode: @ 000035a0 */

/* Function Stack Size: 0x14 bytes */

void ICAScanController::SetScanningCancelCode_(ID param_1,SEL param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  uVar2 = FUN_000088a0();
  if (((uVar2 & 1) == 0) && (iVar1 = FUN_000087c0(param_1), iVar1 == 0)) {
    lVar4 = (long)mLockScanCancelCode;
    FUN_00008f80(*(undefined8 *)(param_1 + lVar4));
    *(int *)(param_1 + (long)mScanCancelCode) = param_3;
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
      FUN_000092e0(*(undefined8 *)(param_1 + lVar4));
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetScanningCancelCode @ 0000365c */

/* Function Stack Size: 0x10 bytes */

int ICAScanController::GetScanningCancelCode(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar3 = (long)mLockScanCancelCode;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar3));
  iVar1 = *(int *)(param_1 + (long)mScanCancelCode);
  FUN_000092e0(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetScannerModel @ 000036dc */

/* Function Stack Size: 0x10 bytes */

char * ICAScanController::GetScannerModel(ID param_1,SEL param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_0000c048;
  pcVar1 = (char *)FUN_00008aa0(*(undefined8 *)(param_1 + (long)mDeviceName));
  sVar2 = _strlen(pcVar1);
  pcVar3 = _malloc(sVar2 + 1);
  if (pcVar3 != (char *)0x0) {
    _strlcpy(pcVar3,pcVar1,sVar2 + 1);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar4) {
    return pcVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsDuplexEnabled @ 00003770 */

/* Function Stack Size: 0x10 bytes */

bool ICAScanController::IsDuplexEnabled(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return (bool)*(byte *)(param_1 + (long)mDuplexEnabled);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: doSettingsDialogClicked: @ 000037c0 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::doSettingsDialogClicked_(ID param_1,SEL param_2,ID param_3)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008a20();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: PageProcessed @ 0000380c */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::PageProcessed(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = (long)mLockPagesProcess;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar2));
  *(int *)(param_1 + (long)mPagesProcessed) = *(int *)(param_1 + (long)mPagesProcessed) + 1;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000092e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + lVar2));
}



/* ============================================================ */
/* Function: SetTempDirPath:: @ 00003884 */

/* Function Stack Size: 0x1c bytes */

void ICAScanController::SetTempDirPath__(ID param_1,SEL param_2,char *param_3,int param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  auVar3 = _objc_alloc(&_OBJC_CLASS___NSString,param_2,param_3,param_4);
  uVar1 = FUN_00008f00(auVar3._0_8_,auVar3._8_8_,param_3);
  *(undefined8 *)(param_1 + (long)mTempDirPath) = uVar1;
  FUN_00008ca0(&_OBJC_CLASS___NSFileManager);
  uVar1 = _objc_retain();
  *(undefined8 *)(param_1 + (long)mDefaultFileManager) = uVar1;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GenTempFile @ 00003914 */

/* Function Stack Size: 0x10 bytes */

char * ICAScanController::GenTempFile(ID param_1,SEL param_2)

{
  time_t tVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  lVar7 = *(long *)PTR____stack_chk_guard_0000c048;
  if ((DAT_00012061 & 1) == 0) {
    tVar1 = _time((time_t *)0x0);
    _srand((uint)tVar1);
    DAT_00012061 = 1;
  }
  lVar9 = (long)mTempDirPath;
  lVar10 = (long)mDefaultFileManager;
  do {
    uVar8 = *(undefined8 *)(param_1 + lVar9);
    _rand();
    auVar11 = FUN_000092a0(&_OBJC_CLASS___NSString);
    auVar11 = FUN_00009260(uVar8,auVar11._8_8_,auVar11._0_8_);
    lVar2 = auVar11._0_8_;
    uVar3 = FUN_00008e60(*(undefined8 *)(param_1 + lVar10),auVar11._8_8_,lVar2);
  } while ((uVar3 & 1) != 0);
  if (lVar2 == 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    sVar4 = FUN_00008f60(lVar2);
    pcVar5 = _malloc(sVar4);
    if (pcVar5 != (char *)0x0) {
      pcVar6 = (char *)FUN_00008aa0(lVar2);
      sVar4 = FUN_00008f60(lVar2);
      _strlcpy(pcVar5,pcVar6,sVar4);
    }
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar7) {
    return pcVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetScanFinished @ 00003a3c */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::SetScanFinished(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = (long)mLockScanFinished;
  FUN_00008f80(*(undefined8 *)(param_1 + lVar2));
  *(undefined1 *)(param_1 + (long)mScanFinished) = 1;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000092e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + lVar2));
}



/* ============================================================ */
/* Function: SetUseImageWidthPref: @ 00003ab0 */

/* Function Stack Size: 0x14 bytes */

void ICAScanController::SetUseImageWidthPref_(ID param_1,SEL param_2,bool param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(char *)(param_1 + (long)mUseImageWidth) = (char)param_3;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: deviceBrowserView:selectionDidChange: @ 00003b00 */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::deviceBrowserView_selectionDidChange_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  uVar1 = FUN_000092c0(param_4);
  if ((uVar1 >> 1 & 1) != 0) {
    lVar3 = (long)scannerView2;
    FUN_00009120(*(undefined8 *)(param_1 + lVar3),extraout_x1,param_1);
    FUN_000091c0(*(undefined8 *)(param_1 + lVar3),extraout_x1_00,param_4);
    FUN_000091e0(*(undefined8 *)(param_1 + lVar3),extraout_x1_01,DAT_00012060 ^ 1);
    FUN_00009140(*(undefined8 *)(param_1 + lVar3),extraout_x1_02,0);
    FUN_00009160(*(undefined8 *)(param_1 + lVar3),extraout_x1_03,0);
    if (DAT_00012050 != 0) {
      FUN_000091a0(*(undefined8 *)(param_1 + lVar3));
    }
    if (DAT_00012048 != 0) {
      FUN_00009180(*(undefined8 *)(param_1 + lVar3));
    }
    _NSLog(&cf_Initializedthescannerview);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: didRemoveDevice: @ 00003be8 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::didRemoveDevice_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_IndidRemoveDevice_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008e00(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: device:didOpenSessionWithError: @ 00003c58 */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::device_didOpenSessionWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_Indevice_didOpenSessionWithError_);
  auVar2 = FUN_00008fa0(param_3);
  *(long *)(param_1 + (long)mDeviceName) = auVar2._0_8_;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008d20(*(undefined8 *)(param_1 + (long)scannerViewDelegate),auVar2._8_8_,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: deviceDidBecomeReady: @ 00003cec */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::deviceDidBecomeReady_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_IndeviceDidBecomeReady_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008da0(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: device:didCloseSessionWithError: @ 00003d5c */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::device_didCloseSessionWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_Indevice_didCloseSessionWithError_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008ce0(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: deviceDidChangeName: @ 00003ddc */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::deviceDidChangeName_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_IndeviceDidChangeName_);
  auVar2 = FUN_00008fa0(param_3);
  *(long *)(param_1 + (long)mDeviceName) = auVar2._0_8_;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008dc0(*(undefined8 *)(param_1 + (long)scannerViewDelegate),auVar2._8_8_,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: deviceDidChangeSharingState: @ 00003e60 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::deviceDidChangeSharingState_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_IndeviceDidChangeSharingState_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008de0(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: device:didReceiveStatusInformation: @ 00003ed0 */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::device_didReceiveStatusInformation_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_Indevice_didReceiveStatusInformation_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008d80(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: device:didEncounterError: @ 00003f50 */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::device_didEncounterError_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_Indevice_didEncounterError_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008d00(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: device:didReceiveButtonPress: @ 00003fd0 */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::device_didReceiveButtonPress_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_Indevice_didReceiveButtonPress_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008d40(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: device:didReceiveCustomNotification:data: @ 00004050 */

/* Function Stack Size: 0x28 bytes */

void ICAScanController::device_didReceiveCustomNotification_data_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_Indevice_didReceiveCustomNotification_data_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00008d60(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3,param_4,
                 param_5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: scannerDeviceDidBecomeAvailable: @ 000040d8 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::scannerDeviceDidBecomeAvailable_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_InscannerDeviceDidBecomeAvailable_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000090c0(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: scannerDevice:didSelectFunctionalUnit:error: @ 00004148 */

/* Function Stack Size: 0x28 bytes */

void ICAScanController::scannerDevice_didSelectFunctionalUnit_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_InscannerDevice_didSelectFunctionalUnit_error_);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_000090a0(*(undefined8 *)(param_1 + (long)scannerViewDelegate),extraout_x1,param_3,param_4,
                 param_5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)scannerViewDelegate));
}



/* ============================================================ */
/* Function: doCloseDevice @ 000041d0 */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::doCloseDevice(ID param_1,SEL param_2)

{
  int iVar1;
  FILE *pFVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar4 = (long)mDataImageHandle;
  pFVar2 = *(FILE **)(param_1 + lVar4);
  iVar1 = 0;
  if (pFVar2 != (FILE *)0x0) {
    iVar1 = _fclose(pFVar2);
    *(undefined8 *)(param_1 + lVar4) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    FUN_00008bc0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1);
}



/* ============================================================ */
/* Function: scannerDeviceView:didScanToURL:fileData:error: @ 0000423c */

/* Function Stack Size: 0x30 bytes */

void ICAScanController::scannerDeviceView_didScanToURL_fileData_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined1 auStack_170 [296];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_0000c048;
  if (param_4 == 0) {
LAB_00004388:
    FUN_00008980(param_1);
  }
  else {
    FUN_00009000(param_4);
    pcVar2 = (char *)FUN_00008aa0();
    sVar3 = _strlen(pcVar2);
    pcVar4 = _malloc(sVar3 + 1);
    if (pcVar4 == (char *)0x0) goto LAB_00004388;
    _strlcpy(pcVar4,pcVar2,sVar3 + 1);
    *(char **)(param_1 + (long)mNSURL) = pcVar4;
    FUN_00009080(param_3);
    uVar5 = FUN_00008fa0();
    *(undefined8 *)(param_1 + (long)mDeviceName) = uVar5;
    FUN_00009080(param_3);
    FUN_000090e0();
    lVar6 = FUN_00009060();
    if ((0xbae < lVar6 - 10U) && (iVar1 = FUN_000087c0(param_1), iVar1 == 0)) {
      _free(pcVar4);
      goto LAB_00004388;
    }
    iVar1 = FUN_00008700(param_1);
    if (iVar1 == 0) {
      lVar6 = (long)mLockImgInfoList;
      FUN_00008f80(*(undefined8 *)(param_1 + lVar6));
      FUN_000043c4(param_1 + (long)mImagesInfoList,auStack_170);
      FUN_000092e0(*(undefined8 *)(param_1 + lVar6));
      if (*(long *)PTR____stack_chk_guard_0000c048 == local_48) {
        FUN_000089a0(param_1,extraout_x1,1);
        return;
      }
      goto LAB_000043c0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_48) {
    FUN_00008e20(param_1);
    return;
  }
LAB_000043c0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000043c4 @ 000043c4 */

void FUN_000043c4(long *param_1,void *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  void *local_60;
  void *local_58;
  void *local_50;
  long local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_0000c048;
  pvVar4 = (void *)param_1[1];
  if (pvVar4 == (void *)param_1[2]) {
    lVar5 = (long)pvVar4 - *param_1 >> 3;
    uVar2 = lVar5 * 0x14c1bacf914c1bad;
    uVar1 = uVar2 + 1;
    if (0xdd67c8a60dd67c < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_00006710(param_1);
    }
    uVar6 = lVar5 * 0x2983759f2298375a;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x6eb3e45306eb3d < uVar2) {
      uVar1 = 0xdd67c8a60dd67c;
    }
    FUN_0000671c(&local_60,uVar1,uVar2,param_1 + 2);
    _memcpy(local_50,param_2,0x128);
    local_50 = (void *)((long)local_50 + 0x128);
    local_60 = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    sVar3 = (long)pvVar4 - (long)local_60;
    local_58 = (void *)((long)local_58 - sVar3);
    if (0 < (long)sVar3) {
      _memcpy(local_58,local_60,sVar3);
      local_60 = (void *)*param_1;
      pvVar4 = (void *)param_1[1];
    }
    *param_1 = (long)local_58;
    param_1[1] = (long)local_50;
    lVar5 = param_1[2];
    param_1[2] = local_48;
    local_50 = pvVar4;
    if ((long)pvVar4 - (long)local_60 != 0) {
      local_50 = (void *)((long)pvVar4 +
                         ((((long)pvVar4 - (long)local_60) - 0x128U) / 0x128 ^ 0xffffffffffffffff) *
                         0x128);
    }
    local_58 = local_60;
    local_48 = lVar5;
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  else {
    _memcpy(pvVar4,param_2,0x128);
    param_1[1] = (long)pvVar4 + 0x128;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004554 @ 00004554 */

void FUN_00004554(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *(long *)PTR____stack_chk_guard_0000c048;
  FUN_00008c00();
  lVar1 = FUN_00008b80();
  lVar2 = FUN_00008c40(param_1);
  if (lVar2 != 0) {
    uVar5 = 0;
    lVar2 = 0;
    do {
      *(undefined1 *)(*param_2 + lVar2) = *(undefined1 *)(lVar1 + 1 + uVar5);
      uVar5 = uVar5 + 2;
      lVar2 = lVar2 + 1;
      uVar3 = FUN_00008c40(param_1);
    } while (uVar5 < uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: scannerDeviceView:didScanToBandData:scanInfo:error: @ 00004600 */

/* Function Stack Size: 0x30 bytes */

void ICAScanController::scannerDeviceView_didScanToBandData_scanInfo_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  size_t sVar11;
  ostream *poVar12;
  undefined8 uVar13;
  void *pvVar14;
  long lVar15;
  FILE *pFVar16;
  undefined *puVar17;
  void *pvVar18;
  long lVar19;
  long lVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint uVar21;
  undefined8 local_2b0;
  ulong local_2a8;
  undefined8 uStack_2a0;
  ulong local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined **local_100 [17];
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_0000c048;
  FUN_00009080(param_3);
  uVar7 = FUN_00008fa0();
  *(undefined8 *)(param_1 + (long)mDeviceName) = uVar7;
  FUN_00009080(param_3);
  uVar7 = FUN_000090e0();
  lVar8 = FUN_000092c0();
  if (lVar8 == 3) {
    uVar2 = FUN_00008e40(uVar7);
    *(undefined1 *)(param_1 + (long)mDuplexEnabled) = uVar2;
  }
  FUN_00009080(param_3);
  uVar7 = FUN_000090e0();
  uVar9 = FUN_00009060();
  if (((uVar9 < 10) || (uVar9 = FUN_00009060(uVar7), 3000 < uVar9)) &&
     (iVar5 = FUN_000087c0(param_1), iVar5 == 0)) {
    uVar13 = 2;
    uVar7 = extraout_x1;
LAB_00004bb8:
    FUN_00008980(param_1,uVar7,uVar13);
  }
  else {
    if (*(char *)(param_1 + (long)mDataLogging) != '\0') {
      _bzero(&DAT_00012062,0x401);
      pcVar10 = _getenv("TMPDIR");
      _strcat(&DAT_00012062,pcVar10);
      if (DAT_00012062 != '\0') {
        sVar11 = _strlen(&DAT_00012062);
        *(undefined4 *)(&DAT_00012072 + sVar11) = 0x747874;
        builtin_strncpy((char *)(sVar11 + 0x1206a),"canLogs.",8);
        builtin_strncpy(&DAT_00012062 + sVar11,"AcrobatS",8);
      }
      local_2a8 = 0;
      uStack_2a0 = &DAT_0000c0a0;
      local_100[0] = &PTR__istream_0000c1e0;
      local_2b0 = &PTR__istream_0000c1b8;
      std::ios_base::init((ios *)local_100);
      local_70 = 0xffffffff;
      local_78 = 0;
      local_100[0] = (undefined **)&DAT_0000c0c8;
      local_2b0 = (undefined **)&DAT_0000c078;
      uStack_2a0 = &DAT_0000c0a0;
      FUN_00006874(&local_298);
      FUN_00005054(&local_2b0,&DAT_00012062,0x11);
      FUN_00006b58(&uStack_2a0,"\nBandData attributes:-\n",0x17);
      poVar12 = (ostream *)FUN_00006b58(&uStack_2a0,"Width: ",7);
      uVar9 = FUN_00008ea0(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nHeight: ",9);
      uVar9 = FUN_00008e80(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nBitsPerPixel: ",0xf);
      uVar9 = FUN_00008b40(param_4);
      std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(&uStack_2a0,"\nBitsPerComponent: ",0x13);
      uVar9 = FUN_00008b20(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nNumComponents: ",0x10);
      uVar9 = FUN_00008fe0(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nBigEndian: ",0xc);
      bVar3 = (bool)FUN_00008f40(param_4);
      std::ostream::operator<<(poVar12,bVar3);
      poVar12 = (ostream *)FUN_00006b58(&uStack_2a0,"\nPixelDataType: ",0x10);
      uVar9 = FUN_00009020(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nColorSyncProfilePath: ",0x17);
      pvVar14 = (void *)FUN_00008be0(param_4);
      uVar13 = std::ostream::operator<<(poVar12,pvVar14);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nBytesPerRow: ",0xe);
      uVar9 = FUN_00008ba0(param_4);
      std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(&uStack_2a0,"\nDataStartRow: ",0xf);
      uVar9 = FUN_00008c60(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nDataNumRows: ",0xe);
      uVar9 = FUN_00008c20(param_4);
      uVar13 = std::ostream::operator<<(poVar12,uVar9);
      poVar12 = (ostream *)FUN_00006b58(uVar13,"\nDataSize: ",0xb);
      uVar9 = FUN_00008c40(param_4);
      std::ostream::operator<<(poVar12,uVar9);
      lVar8 = FUN_000059b0(&local_298);
      if (lVar8 == 0) {
        std::ios_base::clear((int)&local_2b0 + (int)*(undefined8 *)((long)local_2b0 + -0x18));
      }
      local_100[0] = (undefined **)&DAT_0000c0c8;
      local_2b0 = (undefined **)&DAT_0000c078;
      uStack_2a0 = &DAT_0000c0a0;
      FUN_00005900(&local_298);
      std::iostream::~iostream((iostream *)&local_2b0);
      std::ios::~ios((ios *)local_100);
    }
    lVar8 = FUN_00009020(param_4);
    if ((lVar8 == 0) && (lVar8 = FUN_00008fe0(param_4), lVar8 == 1)) {
      lVar8 = FUN_00008b20(param_4);
      bVar3 = lVar8 == 1;
    }
    else {
      bVar3 = false;
    }
    lVar8 = FUN_00009020(param_4);
    if ((lVar8 == 1) && (lVar8 = FUN_00008fe0(param_4), lVar8 == 1)) {
      lVar8 = FUN_00008b20(param_4);
      bVar3 = (bool)(lVar8 == 1 | bVar3);
    }
    lVar8 = FUN_00009020(param_4);
    if ((lVar8 == 1) && (lVar8 = FUN_00008fe0(param_4), lVar8 == 1)) {
      lVar8 = FUN_00008b20(param_4);
      bVar3 = (bool)(lVar8 == 8 | bVar3);
    }
    lVar8 = FUN_00009020(param_4);
    if ((lVar8 == 2) &&
       (((lVar8 = FUN_00008fe0(param_4), lVar8 == 3 ||
         (lVar8 = FUN_00008b40(param_4), lVar8 == 0x18)) ||
        ((lVar8 = FUN_00008b40(param_4), lVar8 == 0x30 &&
         (*(char *)(param_1 + (long)mColorModeFixEnabled) != '\0')))))) {
      lVar8 = FUN_00008b20(param_4);
      if (lVar8 != 8) {
        lVar8 = FUN_00008b20(param_4);
        if (lVar8 != 0x10) goto LAB_00004b44;
        if (*(char *)(param_1 + (long)mColorModeFixEnabled) != '\0' || bVar3) goto code_r0x00004b58;
        goto LAB_00004b48;
      }
    }
    else {
LAB_00004b44:
      if (!bVar3) {
LAB_00004b48:
        iVar5 = FUN_000087c0(param_1);
        if (iVar5 == 0) {
          uVar13 = 3;
          uVar7 = extraout_x1_00;
          goto LAB_00004bb8;
        }
      }
    }
code_r0x00004b58:
    lVar8 = (long)mLookingForNewImage;
    if (*(char *)(param_1 + lVar8) == '\0') {
LAB_00004b78:
      lVar15 = FUN_00008c60(param_4);
      if (lVar15 != 0) {
LAB_00004b84:
        lVar15 = FUN_00008c60(param_4);
        if (lVar15 == 0) {
          *(undefined1 *)(param_1 + lVar8) = 0;
          uVar9 = FUN_00008700(param_1);
          if ((uVar9 & 1) != 0) goto LAB_00004bbc;
          pcVar10 = (char *)FUN_000086a0(param_1);
          *(char **)(param_1 + (long)mTempFilePath) = pcVar10;
          pFVar16 = _fopen(pcVar10,"wb");
          puVar1 = (undefined8 *)(param_1 + (long)mDataImageHandle);
          *puVar1 = pFVar16;
        }
        else {
          puVar1 = (undefined8 *)(param_1 + (long)mDataImageHandle);
          pFVar16 = (FILE *)*puVar1;
        }
        if (pFVar16 != (FILE *)0x0) {
          sVar11 = FUN_00008c40(param_4);
          pvVar14 = _malloc(sVar11);
          if (pvVar14 != (void *)0x0) {
            lVar15 = FUN_00009020(param_4);
            if ((lVar15 == 2) &&
               (((lVar15 = FUN_00008fe0(param_4), lVar15 == 3 ||
                 (lVar15 = FUN_00008b40(param_4), lVar15 == 0x30)) &&
                (lVar15 = FUN_00008b20(param_4), lVar15 == 0x10)))) {
              uVar9 = FUN_00008c40(param_4);
              puVar17 = _malloc(uVar9 >> 1);
              local_2b0 = (undefined **)puVar17;
              lVar15 = FUN_00008b20(param_4);
              if (lVar15 == 0x10) {
                FUN_00004554(param_4,&local_2b0);
              }
              uVar9 = FUN_00008c40(param_4);
              _memcpy(pvVar14,puVar17,uVar9 >> 1);
              uVar9 = FUN_00008c40(param_4);
              sVar11 = _fwrite(pvVar14,1,uVar9 >> 1,(FILE *)*puVar1);
              _free(puVar17);
            }
            else {
              FUN_00008c00(param_4);
              pvVar18 = (void *)FUN_00008b80();
              sVar11 = FUN_00008c40(param_4);
              _memcpy(pvVar14,pvVar18,sVar11);
              sVar11 = FUN_00008c40(param_4);
              sVar11 = _fwrite(pvVar14,1,sVar11,(FILE *)*puVar1);
            }
            _free(pvVar14);
            lVar15 = FUN_00009020(param_4);
            if (((lVar15 == 2) &&
                ((lVar15 = FUN_00008fe0(param_4), lVar15 == 3 ||
                 (lVar15 = FUN_00008b40(param_4), lVar15 == 0x30)))) &&
               (lVar15 = FUN_00008b20(param_4), lVar15 == 0x10)) {
              uVar9 = FUN_00008c40(param_4);
              uVar9 = uVar9 >> 1;
            }
            else {
              uVar9 = FUN_00008c40(param_4);
            }
            if (sVar11 == uVar9) {
              lVar15 = FUN_00008c60(param_4);
              lVar19 = FUN_00008c20(param_4);
              lVar20 = FUN_00008e80(param_4);
              if (lVar19 + lVar15 != lVar20) goto LAB_00004bd8;
              _fclose((FILE *)*puVar1);
              uStack_1a0 = 0;
              local_1a8 = 0;
              uStack_190 = 0;
              uStack_198 = 0;
              uStack_1b0 = 0;
              local_1b8 = 0;
              uStack_1c0 = 0;
              local_1c8 = 0;
              uStack_1d0 = 0;
              local_1d8 = 0;
              uStack_1e0 = 0;
              local_1e8 = 0;
              uStack_1f0 = 0;
              local_1f8 = 0;
              uStack_200 = 0;
              local_208 = 0;
              uStack_210 = 0;
              local_218 = 0;
              uStack_220 = 0;
              local_228 = 0;
              uStack_230 = 0;
              local_238 = 0;
              uStack_240 = 0;
              local_248 = 0;
              uStack_250 = 0;
              local_258 = 0;
              uStack_260 = 0;
              local_268 = 0;
              uStack_270 = 0;
              local_278 = 0;
              uStack_280 = 0;
              local_288 = 0;
              uStack_290 = 0;
              local_298 = 0;
              uStack_2a0 = (undefined *)0x0;
              local_2a8 = 0;
              uVar6 = FUN_00008e80(param_4);
              local_2b0 = (undefined **)CONCAT44(local_2b0._4_4_,uVar6);
              if (*(char *)(param_1 + (long)mUseImageWidth) == '\0') {
                lVar15 = FUN_00008ba0(param_4);
                uVar9 = FUN_00008b40(param_4);
                uVar6 = 0;
                if (uVar9 != 0) {
                  uVar6 = (undefined4)((ulong)(lVar15 << 3) / uVar9);
                }
              }
              else {
                uVar6 = FUN_00008ea0(param_4);
              }
              local_2b0 = (undefined **)CONCAT44(uVar6,(undefined4)local_2b0);
              lVar15 = FUN_00009020(param_4);
              if (lVar15 == 0) {
                uVar21 = 0;
LAB_00004ed4:
                local_2a8 = (ulong)uVar21;
              }
              else {
                if (lVar15 == 2) {
                  uVar21 = 2;
                  goto LAB_00004ed4;
                }
                if (lVar15 == 1) {
                  lVar15 = FUN_00008b20(param_4);
                  uVar21 = (uint)(lVar15 != 1);
                  goto LAB_00004ed4;
                }
              }
              local_2a8 = local_2a8 & 0xffffffff;
              uVar4 = FUN_00009060(uVar7);
              uStack_2a0 = (undefined *)CONCAT62(uStack_2a0._2_6_,uVar4);
              lVar15 = FUN_00009020(param_4);
              if (((lVar15 == 2) &&
                  ((lVar15 = FUN_00008fe0(param_4), lVar15 == 3 ||
                   (lVar15 = FUN_00008b40(param_4), lVar15 == 0x30)))) &&
                 (lVar15 = FUN_00008b20(param_4), lVar15 == 0x10)) {
                uVar9 = FUN_00008ba0(param_4);
                uStack_2a0 = (undefined *)CONCAT44((int)(uVar9 >> 1),(undefined4)uStack_2a0);
                lVar15 = FUN_00008ba0(param_4);
                lVar19 = FUN_00008e80(param_4);
                local_298 = (ulong)(lVar19 * lVar15) >> 1;
              }
              else {
                uVar6 = FUN_00008ba0(param_4);
                uStack_2a0 = (undefined *)CONCAT44(uVar6,(undefined4)uStack_2a0);
                lVar15 = FUN_00008ba0(param_4);
                lVar19 = FUN_00008e80(param_4);
                local_298 = lVar19 * lVar15;
              }
              pcVar10 = *(char **)(param_1 + (long)mTempFilePath);
              sVar11 = _strlen(pcVar10);
              _memcpy(&uStack_290,pcVar10,sVar11 + 1);
              _free(pcVar10);
              lVar15 = (long)mLockImgInfoList;
              FUN_00008f80(*(undefined8 *)(param_1 + lVar15));
              FUN_000043c4(param_1 + (long)mImagesInfoList,&local_2b0);
              FUN_000092e0(*(undefined8 *)(param_1 + lVar15));
              FUN_000089a0(param_1,extraout_x1_01,1);
              *(undefined1 *)(param_1 + lVar8) = 1;
              goto LAB_00004bd8;
            }
          }
        }
      }
    }
    else {
      lVar15 = FUN_00008c60(param_4);
      if (lVar15 == 0) {
        if (*(char *)(param_1 + lVar8) == '\0') goto LAB_00004b78;
        goto LAB_00004b84;
      }
    }
  }
LAB_00004bbc:
  lVar8 = (long)mDataImageHandle;
  pFVar16 = *(FILE **)(param_1 + lVar8);
  if (pFVar16 != (FILE *)0x0) {
    _fclose(pFVar16);
    *(undefined8 *)(param_1 + lVar8) = 0;
  }
  FUN_00008bc0(param_1);
LAB_00004bd8:
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005054 @ 00005054 */

void FUN_00005054(long *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar2 = FUN_000069cc(param_1 + 3);
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  if (lVar2 == 0) {
    uVar3 = *(uint *)(lVar1 + 0x20) | 4;
  }
  else {
    uVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar4) {
    std::ios_base::clear((uint)lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar1,uVar3);
}



/* ============================================================ */
/* Function: FUN_000050d0 @ 000050d0 */

iostream * FUN_000050d0(iostream *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(undefined **)param_1 = &DAT_0000c078;
  *(undefined **)(param_1 + 0x1b0) = &DAT_0000c0c8;
  *(undefined **)(param_1 + 0x10) = &DAT_0000c0a0;
  FUN_00005900(param_1 + 0x18);
  std::iostream::~iostream(param_1);
  std::ios::~ios((ios *)(param_1 + 0x1b0));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: scannerDevice:didCompleteOverviewScanWithError: @ 0000516c */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::scannerDevice_didCompleteOverviewScanWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: scannerDevice:didCompleteScanWithError: @ 000051b0 */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::scannerDevice_didCompleteScanWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  FILE *pFVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar4 = (long)mDataImageHandle;
  pFVar2 = *(FILE **)(param_1 + lVar4);
  iVar1 = 0;
  if (pFVar2 != (FILE *)0x0) {
    iVar1 = _fclose(pFVar2);
    *(undefined8 *)(param_1 + lVar4) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1);
}



/* ============================================================ */
/* Function: scannerDeviceViewDidFinishScan: @ 00005218 */

/* Function Stack Size: 0x18 bytes */

void ICAScanController::scannerDeviceViewDidFinishScan_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  FILE *pFVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  FUN_00008960();
  FUN_00008bc0(param_1);
  lVar4 = (long)mDataImageHandle;
  pFVar2 = *(FILE **)(param_1 + lVar4);
  iVar1 = 0;
  if (pFVar2 != (FILE *)0x0) {
    iVar1 = _fclose(pFVar2);
    *(undefined8 *)(param_1 + lVar4) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1);
}



/* ============================================================ */
/* Function: scannerDeviceView:didEncounterError: @ 0000528c */

/* Function Stack Size: 0x20 bytes */

void ICAScanController::scannerDeviceView_didEncounterError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  FUN_00008cc0(param_4);
  _NSLog(&cf_Erroroccurred_Erroris__);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: .cxx_destruct @ 000052e8 */

/* Function Stack Size: 0x10 bytes */

void ICAScanController::_cxx_destruct(ID param_1,SEL param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  pvVar1 = *(void **)(param_1 + (long)mImagesInfoList);
  if (pvVar1 == (void *)0x0) {
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
      return;
    }
  }
  else {
    ((undefined8 *)(param_1 + (long)mImagesInfoList))[1] = pvVar1;
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
      operator_delete(pvVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: .cxx_construct @ 00005368 */

/* Function Stack Size: 0x10 bytes */

ID ICAScanController::_cxx_construct(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  puVar1 = (undefined8 *)(param_1 + (long)mImagesInfoList);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: init @ 000053c0 */

/* Function Stack Size: 0x10 bytes */

ID ICALauncher::init(ID param_1,SEL param_2)

{
  ID local_38;
  class_t *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_0000c048;
  pcStack_30 = &objc::class_t::ICALauncher;
  local_38 = param_1;
  _objc_msgSendSuper2(&local_38,"init");
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_28) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LaunchICADialog:::::::::: @ 00005430 */

/* Function Stack Size: 0x4c bytes */

void ICALauncher::LaunchICADialog__________
               (ID param_1,SEL param_2,const_unsigned_short__ param_3,int param_4,
               const_unsigned_short__ param_5,int param_6,const_unsigned_short__ param_7,int param_8
               ,const_unsigned_short__ param_9,int param_10,const_char__ param_11,int param_12)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(const_char__ *)(param_1 + 8) = param_11;
  auVar2 = FUN_00009280(&_OBJC_CLASS___NSString,param_2,param_7,(ulong)(long)(int)param_8 >> 1);
  DAT_00012050 = auVar2._0_8_;
  DAT_00012048 = FUN_00009280(&_OBJC_CLASS___NSString,auVar2._8_8_,param_9,
                              (ulong)(long)(int)param_10 >> 1);
  *(int *)(param_1 + 0x10) = param_12;
  auVar2 = _objc_alloc(&objc::class_t::ICAScanController);
  DAT_00012040 = FUN_00008f20(auVar2._0_8_,auVar2._8_8_,&cf_ICAScanDialog);
  if (DAT_00012040 == 0) {
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
      return;
    }
  }
  else {
    auVar2 = FUN_00009300();
    FUN_00009120(auVar2._0_8_,auVar2._8_8_,DAT_00012040);
    FUN_00008ac0(DAT_00012040,extraout_x1,param_3,param_4,param_5,param_6);
    FUN_000089c0(DAT_00012040,extraout_x1_00,*(undefined8 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0x10));
    auVar3 = FUN_00008c80(&_OBJC_CLASS___NSNotificationCenter);
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
      FUN_00008b00(auVar3._0_8_,auVar3._8_8_,DAT_00012040,"windowWillClose:",
                   *(undefined8 *)PTR__NSWindowWillCloseNotification_0000c000,auVar2._0_8_);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000055bc @ 000055bc */

void FUN_000055bc(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(undefined **)(param_1 + -2) = &DAT_0000c078;
  param_1[0x34] = &DAT_0000c0c8;
  *param_1 = &DAT_0000c0a0;
  FUN_00005900(param_1 + 1);
  std::iostream::~iostream((iostream *)(param_1 + -2));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    std::ios::~ios((ios *)(param_1 + 0x34));
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000564c @ 0000564c */

void FUN_0000564c(long *param_1)

{
  iostream *this;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  this = (iostream *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *(undefined **)this = &DAT_0000c078;
  *(undefined **)(this + 0x1b0) = &DAT_0000c0c8;
  *(undefined **)(this + 0x10) = &DAT_0000c0a0;
  FUN_00005900(this + 0x18);
  std::iostream::~iostream(this);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    std::ios::~ios((ios *)(this + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000056e4 @ 000056e4 */

void FUN_000056e4(iostream *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(undefined **)param_1 = &DAT_0000c078;
  *(undefined **)(param_1 + 0x1b0) = &DAT_0000c0c8;
  *(undefined **)(param_1 + 0x10) = &DAT_0000c0a0;
  FUN_00005900(param_1 + 0x18);
  std::iostream::~iostream(param_1);
  std::ios::~ios((ios *)(param_1 + 0x1b0));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    operator_delete(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005780 @ 00005780 */

void FUN_00005780(undefined8 *param_1)

{
  long lVar1;
  iostream *this;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  param_1[0x34] = &DAT_0000c0c8;
  *param_1 = &DAT_0000c0a0;
  this = (iostream *)(param_1 + -2);
  *(undefined **)this = &DAT_0000c078;
  FUN_00005900(param_1 + 1);
  std::iostream::~iostream(this);
  std::ios::~ios((ios *)(param_1 + 0x34));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005818 @ 00005818 */

void FUN_00005818(long *param_1)

{
  iostream *this;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  this = (iostream *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *(undefined **)this = &DAT_0000c078;
  *(undefined **)(this + 0x1b0) = &DAT_0000c0c8;
  *(undefined **)(this + 0x10) = &DAT_0000c0a0;
  FUN_00005900(this + 0x18);
  std::iostream::~iostream(this);
  std::ios::~ios((ios *)(this + 0x1b0));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000058bc @ 000058bc */

void FUN_000058bc(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00005900();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005900 @ 00005900 */

void FUN_00005900(streambuf *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  *(undefined **)param_1 = &DAT_0000c268;
  FUN_000059b0();
  if ((param_1[400] != (streambuf)0x0) && (*(void **)(param_1 + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x40));
  }
  if ((param_1[0x191] != (streambuf)0x0) && (*(void **)(param_1 + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x68));
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    std::streambuf::~streambuf(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000059b0 @ 000059b0 */

long * FUN_000059b0(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  FILE *pFVar4;
  long *plVar5;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  pFVar4 = (FILE *)param_1[0xf];
  plVar5 = (long *)0x0;
  if (pFVar4 != (FILE *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x30))();
    iVar2 = _fclose(pFVar4);
    plVar5 = param_1;
    if (iVar2 != 0 || iVar1 != 0) {
      plVar5 = (long *)0x0;
    }
    param_1[0xf] = 0;
    (**(code **)(*param_1 + 0x18))(param_1,0,0);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return plVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005a68 @ 00005a68 */

void FUN_00005a68(void)

{
  void *pvVar1;
  long lVar2;
  
  ___cxa_begin_catch();
  std::terminate();
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  pvVar1 = (void *)FUN_00005900();
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005a74 @ 00005a74 */

void FUN_00005a74(void)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  pvVar1 = (void *)FUN_00005900();
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005abc @ 00005abc */

void FUN_00005abc(long *param_1,id *param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  
  lVar6 = *(long *)PTR____stack_chk_guard_0000c048;
  (**(code **)(*param_1 + 0x30))();
  plVar4 = (long *)std::locale::use_facet(param_2);
  param_1[0x10] = (long)plVar4;
  bVar2 = *(byte *)((long)param_1 + 0x192);
  uVar3 = (**(code **)(*plVar4 + 0x38))();
  *(char *)((long)param_1 + 0x192) = (char)uVar3;
  if (bVar2 != uVar3) {
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (uVar3 == 0) {
      if (((char)param_1[0x32] == '\0') && ((long *)param_1[8] != param_1 + 0xb)) {
        param_1[0xd] = param_1[8];
        param_1[0xe] = param_1[0xc];
        *(undefined1 *)((long)param_1 + 0x191) = 0;
        pvVar5 = operator_new__(param_1[0xc]);
        param_1[8] = (long)pvVar5;
        *(undefined1 *)(param_1 + 0x32) = 1;
      }
      else {
        param_1[0xe] = param_1[0xc];
        pvVar5 = operator_new__(param_1[0xc]);
        param_1[0xd] = (long)pvVar5;
        *(undefined1 *)((long)param_1 + 0x191) = 1;
      }
    }
    else {
      if (((char)param_1[0x32] != '\0') && ((void *)param_1[8] != (void *)0x0)) {
        operator_delete__((void *)param_1[8]);
      }
      *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)((long)param_1 + 0x191);
      lVar1 = param_1[0xe];
      param_1[8] = param_1[0xd];
      *(undefined1 *)((long)param_1 + 0x191) = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xc] = lVar1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005bdc @ 00005bdc */

long FUN_00005bdc(long param_1,long param_2,ulong param_3)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*(char *)(param_1 + 400) != '\0') && (*(void **)(param_1 + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x40));
  }
  if ((*(char *)(param_1 + 0x191) != '\0') && (*(void **)(param_1 + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x68));
  }
  *(ulong *)(param_1 + 0x60) = param_3;
  if (param_3 < 9) {
    *(long *)(param_1 + 0x40) = param_1 + 0x58;
    *(undefined8 *)(param_1 + 0x60) = 8;
    *(undefined1 *)(param_1 + 400) = 0;
    cVar1 = *(char *)(param_1 + 0x192);
joined_r0x00005c7c:
    if (cVar1 == '\0') {
      if ((long)param_3 < 9) {
        param_3 = 8;
      }
      *(ulong *)(param_1 + 0x70) = param_3;
      if (param_2 == 0) {
        pvVar2 = operator_new__(param_3);
        *(void **)(param_1 + 0x68) = pvVar2;
        *(undefined1 *)(param_1 + 0x191) = 1;
      }
      else {
        *(long *)(param_1 + 0x68) = param_2;
        *(undefined1 *)(param_1 + 0x191) = 0;
      }
      goto LAB_00005c88;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x192);
    if ((cVar1 == '\0') || (param_2 == 0)) {
      pvVar2 = operator_new__(param_3);
      *(void **)(param_1 + 0x40) = pvVar2;
      *(undefined1 *)(param_1 + 400) = 1;
      goto joined_r0x00005c7c;
    }
    *(long *)(param_1 + 0x40) = param_2;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  *(undefined1 *)(param_1 + 0x191) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
LAB_00005c88:
  if (*(long *)PTR____stack_chk_guard_0000c048 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}



/* ============================================================ */
/* Function: FUN_00005d08 @ 00005d08 */

void FUN_00005d08(long *param_1,long *param_2,long param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  off_t oVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  if ((long *)param_2[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00006634();
  }
  iVar1 = (**(code **)(*(long *)param_2[0x10] + 0x30))();
  if ((((param_2[0xf] != 0) && (0 < iVar1 || param_3 == 0)) &&
      (iVar2 = (**(code **)(*param_2 + 0x30))(param_2), iVar2 == 0)) && (param_4 < 3)) {
    oVar4 = iVar1 * param_3;
    if (iVar1 < 1) {
      oVar4 = 0;
    }
    iVar1 = _fseeko((FILE *)param_2[0xf],oVar4,param_4);
    if (iVar1 == 0) {
      oVar4 = _ftello((FILE *)param_2[0xf]);
      lVar5 = param_2[0x19];
      lVar7 = param_2[0x1c];
      lVar6 = param_2[0x1b];
      param_1[9] = param_2[0x1a];
      param_1[8] = lVar5;
      param_1[0xb] = lVar7;
      param_1[10] = lVar6;
      lVar5 = param_2[0x1d];
      lVar7 = param_2[0x20];
      lVar6 = param_2[0x1f];
      param_1[0xd] = param_2[0x1e];
      param_1[0xc] = lVar5;
      param_1[0xf] = lVar7;
      param_1[0xe] = lVar6;
      lVar5 = param_2[0x11];
      lVar7 = param_2[0x14];
      lVar6 = param_2[0x13];
      param_1[1] = param_2[0x12];
      *param_1 = lVar5;
      param_1[3] = lVar7;
      param_1[2] = lVar6;
      lVar5 = param_2[0x15];
      lVar7 = param_2[0x18];
      lVar6 = param_2[0x17];
      param_1[5] = param_2[0x16];
      param_1[4] = lVar5;
      param_1[7] = lVar7;
      param_1[6] = lVar6;
      goto LAB_00005dc0;
    }
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  oVar4 = -1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_00005dc0:
  param_1[0x10] = oVar4;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005e38 @ 00005e38 */

void FUN_00005e38(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  if ((param_2[0xf] != 0) && (iVar1 = (**(code **)(*param_2 + 0x30))(), iVar1 == 0)) {
    iVar1 = _fseeko((FILE *)param_2[0xf],param_3[0x10],0);
    if (iVar1 == 0) {
      _memmove(param_2 + 0x11,param_3,0x80);
      uVar3 = param_3[0xc];
      uVar5 = param_3[0xf];
      uVar4 = param_3[0xe];
      param_1[0xd] = param_3[0xd];
      param_1[0xc] = uVar3;
      param_1[0xf] = uVar5;
      param_1[0xe] = uVar4;
      param_1[0x10] = param_3[0x10];
      uVar3 = param_3[4];
      uVar5 = param_3[7];
      uVar4 = param_3[6];
      param_1[5] = param_3[5];
      param_1[4] = uVar3;
      param_1[7] = uVar5;
      param_1[6] = uVar4;
      uVar5 = param_3[8];
      uVar4 = param_3[0xb];
      uVar3 = param_3[10];
      param_1[9] = param_3[9];
      param_1[8] = uVar5;
      param_1[0xb] = uVar4;
      param_1[10] = uVar3;
      uVar5 = *param_3;
      uVar4 = param_3[3];
      uVar3 = param_3[2];
      param_1[1] = param_3[1];
      *param_1 = uVar5;
      param_1[3] = uVar4;
      param_1[2] = uVar3;
      goto LAB_00005eb0;
    }
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0x10] = 0xffffffffffffffff;
LAB_00005eb0:
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005f1c @ 00005f1c */

undefined8 FUN_00005f1c(long *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_0000c048;
  if (param_1[0xf] != 0) {
    if ((long *)param_1[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00006634();
    }
    if ((*(uint *)((long)param_1 + 0x18c) >> 4 & 1) == 0) {
      if ((*(uint *)((long)param_1 + 0x18c) >> 3 & 1) != 0) {
        lStack_78 = param_1[0x2a];
        local_80 = param_1[0x29];
        lStack_68 = param_1[0x2c];
        lStack_70 = param_1[0x2b];
        lStack_58 = param_1[0x2e];
        local_60 = param_1[0x2d];
        lStack_48 = param_1[0x30];
        lStack_50 = param_1[0x2f];
        lStack_b8 = param_1[0x22];
        local_c0 = param_1[0x21];
        lStack_a8 = param_1[0x24];
        lStack_b0 = param_1[0x23];
        lStack_98 = param_1[0x26];
        local_a0 = param_1[0x25];
        lStack_88 = param_1[0x28];
        lStack_90 = param_1[0x27];
        if (*(char *)((long)param_1 + 0x192) == '\0') {
          uVar2 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
          lVar5 = param_1[10] - param_1[9];
          if ((int)uVar2 < 1) {
            if (param_1[3] == param_1[4]) {
              bVar1 = false;
            }
            else {
              iVar3 = (**(code **)(*(long *)param_1[0x10] + 0x40))
                                ((long *)param_1[0x10],&local_c0,param_1[8],param_1[9],
                                 param_1[3] - param_1[2]);
              lVar5 = (lVar5 + param_1[9]) - (param_1[8] + (long)iVar3);
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
            lVar5 = lVar5 + (param_1[4] - param_1[3]) * (ulong)uVar2;
          }
        }
        else {
          bVar1 = false;
          lVar5 = param_1[4] - param_1[3];
        }
        iVar3 = _fseeko((FILE *)param_1[0xf],-lVar5,1);
        if (iVar3 != 0) goto LAB_000060c8;
        if (bVar1) {
          param_1[0x1a] = lStack_78;
          param_1[0x19] = local_80;
          param_1[0x1c] = lStack_68;
          param_1[0x1b] = lStack_70;
          param_1[0x1e] = lStack_58;
          param_1[0x1d] = local_60;
          param_1[0x20] = lStack_48;
          param_1[0x1f] = lStack_50;
          param_1[0x12] = lStack_b8;
          param_1[0x11] = local_c0;
          param_1[0x14] = lStack_a8;
          param_1[0x13] = lStack_b0;
          param_1[0x16] = lStack_98;
          param_1[0x15] = local_a0;
          param_1[0x18] = lStack_88;
          param_1[0x17] = lStack_90;
        }
        param_1[9] = param_1[8];
        param_1[10] = param_1[8];
        *(undefined4 *)((long)param_1 + 0x18c) = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[2] = 0;
      }
    }
    else {
      if (param_1[6] != param_1[5]) {
        uVar6 = 0xffffffff;
        iVar3 = (**(code **)(*param_1 + 0x68))(param_1,0xffffffff);
        if (iVar3 == -1) goto LAB_0000611c;
      }
      do {
        iVar3 = (**(code **)(*(long *)param_1[0x10] + 0x28))
                          ((long *)param_1[0x10],param_1 + 0x11,param_1[8],param_1[8] + param_1[0xc]
                           ,&local_c0);
        sVar7 = local_c0 - param_1[8];
        sVar4 = _fwrite((void *)param_1[8],1,sVar7,(FILE *)param_1[0xf]);
        if (sVar4 != sVar7) goto LAB_000060c8;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = _fflush((FILE *)param_1[0xf]), iVar3 != 0)) {
LAB_000060c8:
        uVar6 = 0xffffffff;
        goto LAB_0000611c;
      }
    }
  }
  uVar6 = 0;
LAB_0000611c:
  if (*(long *)PTR____stack_chk_guard_0000c048 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}



/* ============================================================ */
/* Function: FUN_00006154 @ 00006154 */

void FUN_00006154(long param_1)

{
  void *pvVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  size_t sVar12;
  byte *local_48;
  undefined1 local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_0000c048;
  if (*(long *)(param_1 + 0x78) == 0) {
    uVar7 = 0xffffffff;
    goto LAB_000063ac;
  }
  uVar2 = *(uint *)(param_1 + 0x18c);
  if ((uVar2 >> 3 & 1) == 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    bVar3 = *(char *)(param_1 + 0x192) != '\0';
    lVar10 = 0x70;
    if (bVar3) {
      lVar10 = 0x60;
    }
    lVar11 = 0x68;
    if (bVar3) {
      lVar11 = 0x40;
    }
    pbVar9 = (byte *)(*(long *)(param_1 + lVar11) + *(long *)(param_1 + lVar10));
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + lVar11);
    *(byte **)(param_1 + 0x18) = pbVar9;
    *(byte **)(param_1 + 0x20) = pbVar9;
    *(undefined4 *)(param_1 + 0x18c) = 8;
  }
  else {
    pbVar9 = *(byte **)(param_1 + 0x18);
  }
  if (pbVar9 == (byte *)0x0) {
    pbVar9 = (byte *)&local_38;
    *(undefined1 **)(param_1 + 0x10) = &local_39;
    *(byte **)(param_1 + 0x18) = pbVar9;
    *(byte **)(param_1 + 0x20) = pbVar9;
  }
  if ((uVar2 >> 3 & 1) == 0) {
    sVar12 = 0;
  }
  else {
    lVar10 = (long)*(byte **)(param_1 + 0x20) - *(long *)(param_1 + 0x10);
    if (lVar10 < 0) {
      lVar10 = lVar10 + 1;
    }
    sVar12 = lVar10 >> 1;
    if (3 < sVar12) {
      sVar12 = 4;
    }
  }
  if (pbVar9 == *(byte **)(param_1 + 0x20)) {
    _memmove(*(void **)(param_1 + 0x10),pbVar9 + -sVar12,sVar12);
    if (*(char *)(param_1 + 0x192) == '\0') {
      pvVar1 = *(void **)(param_1 + 0x48);
      lVar10 = *(long *)(param_1 + 0x50);
      sVar5 = lVar10 - (long)pvVar1;
      lVar11 = lVar10;
      if (sVar5 != 0) {
        _memmove(*(void **)(param_1 + 0x40),pvVar1,sVar5);
        lVar10 = *(long *)(param_1 + 0x48);
        lVar11 = *(long *)(param_1 + 0x50);
      }
      lVar8 = *(long *)(param_1 + 0x40);
      pvVar1 = (void *)(lVar8 + (lVar11 - lVar10));
      *(void **)(param_1 + 0x48) = pvVar1;
      if (lVar8 == param_1 + 0x58) {
        lVar10 = 8;
      }
      else {
        lVar10 = *(long *)(param_1 + 0x60);
      }
      sVar5 = (lVar8 + lVar10) - (long)pvVar1;
      *(long *)(param_1 + 0x50) = lVar8 + lVar10;
      uVar7 = *(long *)(param_1 + 0x70) - sVar12;
      if (uVar7 <= sVar5) {
        sVar5 = uVar7;
      }
      *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0xd0);
      *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 200);
      *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0xd8);
      *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0xf0);
      *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0xe8);
      *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x100);
      *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0xf8);
      *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0xb0);
      *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_1 + 0xc0);
      *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0xb8);
      sVar5 = _fread(pvVar1,1,sVar5,*(FILE **)(param_1 + 0x78));
      if (sVar5 != 0) {
        plVar6 = *(long **)(param_1 + 0x80);
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00006634();
        }
        lVar10 = *(long *)(param_1 + 0x48) + sVar5;
        *(long *)(param_1 + 0x50) = lVar10;
        iVar4 = (**(code **)(*plVar6 + 0x20))
                          (plVar6,param_1 + 0x88,*(undefined8 *)(param_1 + 0x40),lVar10,
                           (undefined8 *)(param_1 + 0x48),*(long *)(param_1 + 0x10) + sVar12,
                           *(long *)(param_1 + 0x10) + *(long *)(param_1 + 0x70),&local_48);
        if (iVar4 == 3) {
          pbVar9 = *(byte **)(param_1 + 0x40);
          local_48 = *(byte **)(param_1 + 0x50);
          *(byte **)(param_1 + 0x10) = pbVar9;
        }
        else {
          pbVar9 = (byte *)(*(long *)(param_1 + 0x10) + sVar12);
          if (local_48 == pbVar9) goto LAB_000063d8;
        }
LAB_0000638c:
        *(byte **)(param_1 + 0x18) = pbVar9;
        *(byte **)(param_1 + 0x20) = local_48;
        goto LAB_00006390;
      }
    }
    else {
      pvVar1 = (void *)(sVar12 + *(long *)(param_1 + 0x10));
      sVar5 = _fread(pvVar1,1,*(long *)(param_1 + 0x20) - (long)pvVar1,*(FILE **)(param_1 + 0x78));
      if (sVar5 != 0) {
        pbVar9 = (byte *)(*(long *)(param_1 + 0x10) + sVar12);
        local_48 = pbVar9 + sVar5;
        goto LAB_0000638c;
      }
    }
LAB_000063d8:
    uVar7 = 0xffffffff;
  }
  else {
LAB_00006390:
    uVar7 = (ulong)*pbVar9;
  }
  if (*(undefined1 **)(param_1 + 0x10) == &local_39) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
LAB_000063ac:
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar7);
}



/* ============================================================ */
/* Function: FUN_000063e8 @ 000063e8 */

undefined8 FUN_000063e8(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (uVar1 = *(ulong *)(param_1 + 0x18), *(ulong *)(param_1 + 0x10) < uVar1)) {
    if ((uint)param_2 == 0xffffffff) {
      param_2 = 0;
      *(ulong *)(param_1 + 0x18) = uVar1 - 1;
      goto LAB_00006448;
    }
    if (((*(byte *)(param_1 + 0x188) >> 4 & 1) != 0) ||
       ((uint)*(byte *)(uVar1 - 1) == ((uint)param_2 & 0xff))) {
      *(ulong *)(param_1 + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_2;
      goto LAB_00006448;
    }
  }
  param_2 = 0xffffffff;
LAB_00006448:
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006484 @ 00006484 */

void FUN_00006484(long param_1,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  void *pvVar6;
  size_t sVar7;
  FILE *pFVar8;
  undefined1 *puVar9;
  long lVar10;
  void *pvVar11;
  void *local_70;
  long local_68;
  undefined1 local_59;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_0000c048;
  if (*(long *)(param_1 + 0x78) != 0) {
    FUN_0000665c();
    puVar9 = *(undefined1 **)(param_1 + 0x30);
    uVar1 = *(undefined8 *)(param_1 + 0x38);
    pvVar11 = *(void **)(param_1 + 0x28);
    pvVar6 = pvVar11;
    if (param_2 != -1) {
      if (puVar9 == (undefined1 *)0x0) {
        puVar9 = &local_59;
        *(undefined1 **)(param_1 + 0x28) = puVar9;
        *(undefined1 **)(param_1 + 0x30) = puVar9;
        *(long **)(param_1 + 0x38) = &local_58;
      }
      *puVar9 = (char)param_2;
      puVar9 = (undefined1 *)(*(long *)(param_1 + 0x30) + 1);
      *(undefined1 **)(param_1 + 0x30) = puVar9;
      pvVar6 = *(void **)(param_1 + 0x28);
    }
    sVar7 = (long)puVar9 - (long)pvVar6;
    if (sVar7 == 0) {
LAB_00006534:
      iVar3 = 0;
      if (param_2 != -1) {
        iVar3 = param_2;
      }
      goto LAB_000065e8;
    }
    if (*(char *)(param_1 + 0x192) == '\0') {
      lVar10 = *(long *)(param_1 + 0x40);
      plVar5 = *(long **)(param_1 + 0x80);
      local_68 = lVar10;
      if (plVar5 == (long *)0x0) {
LAB_00006630:
                    /* WARNING: Subroutine does not return */
        FUN_00006634();
      }
      while( true ) {
        uVar2 = (**(code **)(*plVar5 + 0x18))
                          (plVar5,param_1 + 0x88,pvVar6,puVar9,&local_70,lVar10,
                           lVar10 + *(long *)(param_1 + 0x60),&local_68);
        pvVar6 = *(void **)(param_1 + 0x28);
        if (local_70 == pvVar6) break;
        if (uVar2 == 3) {
          sVar7 = *(long *)(param_1 + 0x30) - (long)pvVar6;
          pFVar8 = *(FILE **)(param_1 + 0x78);
          goto LAB_00006518;
        }
        if ((1 < uVar2) ||
           (sVar4 = local_68 - (long)*(void **)(param_1 + 0x40),
           sVar7 = _fwrite(*(void **)(param_1 + 0x40),1,sVar4,*(FILE **)(param_1 + 0x78)),
           sVar7 != sVar4)) break;
        if (uVar2 != 1) goto LAB_0000652c;
        puVar9 = *(undefined1 **)(param_1 + 0x30);
        *(void **)(param_1 + 0x28) = local_70;
        *(undefined1 **)(param_1 + 0x38) = puVar9;
        plVar5 = *(long **)(param_1 + 0x80);
        if (plVar5 == (long *)0x0) goto LAB_00006630;
        lVar10 = *(long *)(param_1 + 0x40);
        pvVar6 = local_70;
      }
    }
    else {
      pFVar8 = *(FILE **)(param_1 + 0x78);
LAB_00006518:
      sVar4 = _fwrite(pvVar6,1,sVar7,pFVar8);
      if (sVar4 == sVar7) {
LAB_0000652c:
        *(void **)(param_1 + 0x28) = pvVar11;
        *(void **)(param_1 + 0x30) = pvVar11;
        *(undefined8 *)(param_1 + 0x38) = uVar1;
        goto LAB_00006534;
      }
    }
  }
  iVar3 = -1;
LAB_000065e8:
  if (*(long *)PTR____stack_chk_guard_0000c048 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar3);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00006634 @ 00006634 */

void FUN_00006634(void)

{
  bad_cast *this;
  undefined8 uVar1;
  
  this = (bad_cast *)___cxa_allocate_exception(8);
  uVar1 = std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar1,PTR_typeinfo_0000c030,PTR__bad_cast_0000c020);
}



/* ============================================================ */
/* Function: FUN_0000665c @ 0000665c */

void FUN_0000665c(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  if ((*(byte *)(param_1 + 0x18c) >> 4 & 1) == 0) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (*(ulong *)(param_1 + 0x60) < 9) {
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    else if (*(char *)(param_1 + 0x192) == '\0') {
      lVar2 = *(long *)(param_1 + 0x68);
      *(long *)(param_1 + 0x28) = lVar2;
      *(long *)(param_1 + 0x30) = lVar2;
      *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x70) + lVar2 + -1;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x40);
      *(long *)(param_1 + 0x28) = lVar2;
      *(long *)(param_1 + 0x30) = lVar2;
      *(ulong *)(param_1 + 0x38) = *(ulong *)(param_1 + 0x60) + lVar2 + -1;
    }
    *(undefined4 *)(param_1 + 0x18c) = 0x10;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006704 @ 00006704 */

void FUN_00006704(void)

{
  std::__vector_base_common<true>::__throw_out_of_range();
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: FUN_00006710 @ 00006710 */

void FUN_00006710(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: FUN_0000671c @ 0000671c */

undefined8 * FUN_0000671c(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xdd67c8a60dd67c < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000067cc();
    }
    pvVar1 = operator_new(param_2 * 0x128);
  }
  pvVar3 = (void *)((long)pvVar1 + param_3 * 0x128);
  *param_1 = pvVar1;
  param_1[1] = pvVar3;
  param_1[2] = pvVar3;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x128);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000067cc @ 000067cc */

void FUN_000067cc(void)

{
  undefined8 uVar1;
  
  uVar1 = ___cxa_allocate_exception(0x10);
  FUN_00006814();
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar1,PTR_typeinfo_0000c028,PTR__length_error_0000c008);
}



/* ============================================================ */
/* Function: FUN_00006814 @ 00006814 */

void FUN_00006814(logic_error *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  plVar1 = (long *)std::logic_error::logic_error
                             (param_1,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_0000c038 + 0x10);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006874 @ 00006874 */

streambuf * FUN_00006874(streambuf *param_1)

{
  streambuf sVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  locale alStack_40 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_0000c048;
  puVar3 = (undefined8 *)std::streambuf::streambuf(param_1);
  *puVar3 = &DAT_0000c268;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[8] = 0;
  puVar3[0xd] = 0;
  puVar3[0xc] = 0;
  puVar3[0xf] = 0;
  puVar3[0xe] = 0;
  puVar3[0x11] = 0;
  puVar3[0x10] = 0;
  puVar3[0x13] = 0;
  puVar3[0x12] = 0;
  puVar3[0x15] = 0;
  puVar3[0x14] = 0;
  puVar3[0x17] = 0;
  puVar3[0x16] = 0;
  puVar3[0x19] = 0;
  puVar3[0x18] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x1c] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x1e] = 0;
  puVar3[0x21] = 0;
  puVar3[0x20] = 0;
  puVar3[0x23] = 0;
  puVar3[0x22] = 0;
  puVar3[0x25] = 0;
  puVar3[0x24] = 0;
  puVar3[0x27] = 0;
  puVar3[0x26] = 0;
  puVar3[0x29] = 0;
  puVar3[0x28] = 0;
  puVar3[0x2b] = 0;
  puVar3[0x2a] = 0;
  puVar3[0x2f] = 0;
  puVar3[0x2e] = 0;
  puVar3[0x31] = 0;
  puVar3[0x30] = 0;
  *(undefined4 *)((long)puVar3 + 399) = 0;
  puVar3[0x2d] = 0;
  puVar3[0x2c] = 0;
  std::locale::locale(alStack_40,(locale *)(puVar3 + 1));
  iVar2 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if (iVar2 != 0) {
    std::locale::locale(alStack_40,(locale *)(puVar3 + 1));
    uVar4 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(param_1 + 0x80) = uVar4;
    std::locale::~locale(alStack_40);
    sVar1 = (streambuf)(**(code **)(**(long **)(param_1 + 0x80) + 0x38))();
    param_1[0x192] = sVar1;
  }
  (**(code **)(*(long *)param_1 + 0x18))(param_1,0,0x1000);
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000069cc @ 000069cc */

void FUN_000069cc(long param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  FILE *pFVar4;
  long lVar5;
  char *pcVar6;
  
  lVar5 = *(long *)PTR____stack_chk_guard_0000c048;
  if (*(long *)(param_1 + 0x78) != 0) {
    lVar3 = 0;
    goto switchD_00006a60_caseD_2;
  }
  lVar3 = 0;
  uVar1 = param_3 & 0xfffffffd;
  pcVar6 = "w";
  if ((int)uVar1 < 0x30) {
    switch(uVar1) {
    case 1:
    case 0x11:
      pcVar6 = "a";
      break;
    default:
      goto switchD_00006a60_caseD_2;
    case 5:
    case 0x15:
      pcVar6 = "ab";
      break;
    case 8:
      pcVar6 = "r";
      break;
    case 9:
    case 0x19:
      pcVar6 = "a+";
      break;
    case 0xc:
      pcVar6 = "rb";
      break;
    case 0xd:
    case 0x1d:
      pcVar6 = "a+b";
      break;
    case 0x10:
      break;
    case 0x14:
switchD_00006a60_caseD_14:
      pcVar6 = "wb";
      break;
    case 0x18:
      pcVar6 = "r+";
      break;
    case 0x1c:
      pcVar6 = "r+b";
    }
  }
  else if ((int)uVar1 < 0x38) {
    if (uVar1 != 0x30) {
      if (uVar1 != 0x34) goto switchD_00006a60_caseD_2;
      goto switchD_00006a60_caseD_14;
    }
  }
  else if (uVar1 == 0x38) {
    pcVar6 = "w+";
  }
  else {
    if (uVar1 != 0x3c) goto switchD_00006a60_caseD_2;
    pcVar6 = "w+b";
  }
  pFVar4 = _fopen(param_2,pcVar6);
  *(FILE **)(param_1 + 0x78) = pFVar4;
  lVar3 = 0;
  if (((pFVar4 != (FILE *)0x0) &&
      (*(uint *)(param_1 + 0x188) = param_3, lVar3 = param_1, (param_3 >> 1 & 1) != 0)) &&
     (iVar2 = _fseek(pFVar4,0,2), iVar2 != 0)) {
    _fclose(*(FILE **)(param_1 + 0x78));
    *(undefined8 *)(param_1 + 0x78) = 0;
    lVar3 = 0;
  }
switchD_00006a60_caseD_2:
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar3);
}



/* ============================================================ */
/* Function: FUN_00006b58 @ 00006b58 */

ostream * FUN_00006b58(ostream *param_1,long param_2,long param_3)

{
  ostream *poVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_0000c048;
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar6 = *(undefined8 *)(poVar1 + 0x28);
    uVar2 = *(uint *)(poVar1 + 8);
    iVar3 = *(int *)(poVar1 + 0x90);
    if (iVar3 == -1) {
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet(aiStack_60);
      iVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,0x20);
      std::locale::~locale((locale *)aiStack_60);
      *(int *)(poVar1 + 0x90) = iVar3;
    }
    lVar5 = param_2 + param_3;
    if ((uVar2 & 0xb0) != 0x20) {
      lVar5 = param_2;
    }
    lVar5 = FUN_00006ce8(uVar6,param_2,lVar5,param_2 + param_3,poVar1,(int)(char)iVar3);
    if (lVar5 == 0) {
      std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
    }
  }
  std::ostream::sentry::~sentry(local_70);
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006ce8 @ 00006ce8 */

long * FUN_00006ce8(long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong uVar1;
  long lVar2;
  undefined1 **ppuVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *local_70;
  ulong local_68;
  undefined8 uStack_60;
  long local_58;
  
  ppuVar3 = &local_70;
  local_58 = *(long *)PTR____stack_chk_guard_0000c048;
  if (param_1 == (long *)0x0) goto LAB_00006e30;
  uVar1 = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (uVar1 == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    uVar1 = 0;
  }
  lVar5 = param_3 - param_2;
  if ((lVar5 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar5), lVar2 == lVar5)
     ) {
    if (0 < (long)uVar1) {
      if (uVar1 < 0x17) {
        uStack_60 = CONCAT17((char)uVar1,(undefined7)uStack_60);
      }
      else {
        uVar4 = uVar1 + 0x10 & 0xfffffffffffffff0;
        ppuVar3 = operator_new(uVar4);
        uStack_60 = uVar4 | 0x8000000000000000;
        local_70 = (undefined1 *)ppuVar3;
        local_68 = uVar1;
      }
      _memset(ppuVar3,param_6,uVar1);
      *(undefined1 *)((long)ppuVar3 + uVar1) = 0;
      ppuVar3 = (undefined1 **)local_70;
      if (-1 < (long)uStack_60) {
        ppuVar3 = &local_70;
      }
      uVar4 = (**(code **)(*param_1 + 0x60))(param_1,ppuVar3,uVar1);
      if ((long)uStack_60 < 0) {
        operator_delete(local_70);
      }
      if (uVar4 != uVar1) goto LAB_00006e2c;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar5 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar5 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00006e30;
    }
  }
LAB_00006e2c:
  param_1 = (long *)0x0;
LAB_00006e30:
  if (*(long *)PTR____stack_chk_guard_0000c048 == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _ICA_ICAScannersListCollected @ 00006e88 */

void _ICA_ICAScannersListCollected(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  lVar1 = FUN_00008820(DAT_00012058);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar1 != 0);
}



/* ============================================================ */
/* Function: _ICA_StopDeviceBrowser @ 00006ee4 */

void _ICA_StopDeviceBrowser(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008a80();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012058);
}



/* ============================================================ */
/* Function: _ICA_OpenICADialog @ 00006f34 */

undefined8
_ICA_OpenICADialog(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                  undefined8 param_9,undefined4 param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _objc_alloc(&objc::class_t::ICALauncher);
  auVar2 = FUN_00008ec0();
  if (auVar2._0_8_ != 0) {
    FUN_000088e0(auVar2._0_8_,auVar2._8_8_,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                 param_8,param_9,param_10);
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _ICA_SetInternalCanceled @ 00007004 */

void _ICA_SetInternalCanceled(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008940();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetPagesScanned @ 00007054 */

void _ICA_GetPagesScanned(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008760();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetPagesProcessed @ 000070a4 */

void _ICA_GetPagesProcessed(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008740();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_IsScanFinished @ 000070f4 */

void _ICA_IsScanFinished(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008880();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetImgAttrAtIndex @ 00007144 */

undefined8 _ICA_GetImgAttrAtIndex(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    uVar1 = param_1;
    if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
      return 0;
    }
  }
  else {
    uVar1 = DAT_00012040;
    param_3 = param_1;
    if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
      uVar1 = FUN_000086c0();
      return uVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1,param_2,param_3);
}



/* ============================================================ */
/* Function: _ICA_IsPageAvailable @ 000071c8 */

void _ICA_IsPageAvailable(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008860();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetImageDataFileAtIndex @ 00007218 */

void _ICA_GetImageDataFileAtIndex(undefined8 param_1,undefined8 param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_000086e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040,param_2,param_1);
}



/* ============================================================ */
/* Function: _ICA_PageProcessed @ 00007270 */

void _ICA_PageProcessed(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008900();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_HasScanningStarted @ 000072c0 */

void _ICA_HasScanningStarted(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008800();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_WasSettingsDialogRequested @ 00007310 */

void _ICA_WasSettingsDialogRequested(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008ae0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_SettingsDialogOpened @ 00007360 */

void _ICA_SettingsDialogOpened(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008a00();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetScanningCancelCode @ 000073b0 */

void _ICA_GetScanningCancelCode(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_000087c0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetScannerModel @ 00007400 */

void _ICA_GetScannerModel(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_000087a0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_IsDuplexEnabled @ 00007450 */

void _ICA_IsDuplexEnabled(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008840();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_GetURLName @ 000074a0 */

void _ICA_GetURLName(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_000087e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_OpenHeadlessDialog @ 000074f0 */

undefined8 _ICA_OpenHeadlessDialog(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  _objc_alloc(&objc::class_t::HeadlessLauncher);
  lVar1 = FUN_00008ec0();
  if (lVar1 != 0) {
    FUN_000088c0();
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _ICA_GetListSize @ 00007550 */

void _ICA_GetListSize(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008720();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012058);
}



/* ============================================================ */
/* Function: _ICA_GetScannerAtIndex @ 000075a0 */

void _ICA_GetScannerAtIndex(undefined8 param_1,undefined8 param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008780();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012058,param_2,param_1);
}



/* ============================================================ */
/* Function: _ICA_SetUseImageWidthPref @ 000075f4 */

void _ICA_SetUseImageWidthPref(undefined8 param_1,undefined8 param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_000089e0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040,param_2,param_1);
}



/* ============================================================ */
/* Function: _ICA_SetFileModeEnabled @ 00007648 */

void _ICA_SetFileModeEnabled(undefined8 param_1,undefined8 param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008920();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040,param_2,param_1);
}



/* ============================================================ */
/* Function: _ICA_ShowICAWindow @ 0000769c */

void _ICA_ShowICAWindow(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008a40();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_CloseICAWindow @ 000076ec */

void _ICA_CloseICAWindow(void)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008640();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040);
}



/* ============================================================ */
/* Function: _ICA_EnableDataLogging @ 0000773c */

void _ICA_EnableDataLogging(undefined8 param_1,undefined8 param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008660();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040,param_2,param_1);
}



/* ============================================================ */
/* Function: _ICA_EnableFixForColorModeIssue @ 00007790 */

void _ICA_EnableFixForColorModeIssue(undefined8 param_1,undefined8 param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00008680();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00012040,param_2,param_1);
}



/* ============================================================ */
/* Function: LaunchHeadlessDialog @ 000077e4 */

/* Function Stack Size: 0x10 bytes */

void HeadlessLauncher::LaunchHeadlessDialog(ID param_1,SEL param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  auVar2 = _objc_alloc(&objc::class_t::HeadlessScanController);
  DAT_00012058 = FUN_00008f20(auVar2._0_8_,auVar2._8_8_,&cf_HeadlessScanDialog);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: initWithWindowNibName: @ 00007848 */

/* Function Stack Size: 0x18 bytes */

ID HeadlessScanController::initWithWindowNibName_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  *(undefined1 *)(param_1 + (long)mScannersCollected) = 0;
  *(undefined4 *)(param_1 + (long)mCounter) = 0;
  auVar4 = _objc_alloc(&_OBJC_CLASS___NSMutableArray);
  uVar1 = FUN_00008ee0(auVar4._0_8_,auVar4._8_8_,0);
  *(undefined8 *)(param_1 + (long)mScanners) = uVar1;
  _objc_alloc(&_OBJC_CLASS___ICDeviceBrowser);
  auVar4 = FUN_00008ec0();
  lVar3 = (long)mDeviceBrowser;
  *(long *)(param_1 + lVar3) = auVar4._0_8_;
  FUN_00009120(auVar4._0_8_,auVar4._8_8_,param_1);
  auVar4 = FUN_00008b60(*(undefined8 *)(param_1 + lVar3));
  FUN_00009100(*(undefined8 *)(param_1 + lVar3),auVar4._8_8_,auVar4._0_8_ | 0xff02);
  FUN_00009220(*(undefined8 *)(param_1 + lVar3));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetListSize @ 00007918 */

/* Function Stack Size: 0x10 bytes */

int HeadlessScanController::GetListSize(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return (int)((ulong)(((long *)(param_1 + (long)mICAScanners))[1] -
                        *(long *)(param_1 + (long)mICAScanners)) >> 3);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetScannerAtIndex: @ 00007974 */

/* Function Stack Size: 0x14 bytes */

char * HeadlessScanController::GetScannerAtIndex_(ID param_1,SEL param_2,int param_3)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return *(char **)(*(long *)(param_1 + (long)mICAScanners) + (long)(int)param_3 * 8);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ICAScannersListCollected @ 000079c8 */

/* Function Stack Size: 0x10 bytes */

bool HeadlessScanController::ICAScannersListCollected(ID param_1,SEL param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_0000c048;
  iVar1 = *(int *)(param_1 + (long)mCounter);
  *(int *)(param_1 + (long)mCounter) = iVar1 + 1;
  if (iVar1 < 100) {
    uVar2 = (uint)(*(char *)(param_1 + (long)mScannersCollected) != '\0');
  }
  else {
    uVar2 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar3) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: StopDeviceBrowser @ 00007a44 */

/* Function Stack Size: 0x10 bytes */

void HeadlessScanController::StopDeviceBrowser(ID param_1,SEL param_2)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    FUN_00009240();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + (long)mDeviceBrowser));
}



/* ============================================================ */
/* Function: device:didOpenSessionWithError: @ 00007a94 */

/* Function Stack Size: 0x20 bytes */

void HeadlessScanController::device_didOpenSessionWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_device_didOpenSessionWithError_error__);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: deviceDidBecomeReady: @ 00007ae8 */

/* Function Stack Size: 0x18 bytes */

void HeadlessScanController::deviceDidBecomeReady_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_deviceDidBecomeReady__);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: device:didCloseSessionWithError: @ 00007b3c */

/* Function Stack Size: 0x20 bytes */

void HeadlessScanController::device_didCloseSessionWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_device_didCloseSessionWithError_error__);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: deviceDidChangeName: @ 00007b90 */

/* Function Stack Size: 0x18 bytes */

void HeadlessScanController::deviceDidChangeName_(ID param_1,SEL param_2,ID param_3)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: deviceDidChangeSharingState: @ 00007bd4 */

/* Function Stack Size: 0x18 bytes */

void HeadlessScanController::deviceDidChangeSharingState_(ID param_1,SEL param_2,ID param_3)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: device:didReceiveStatusInformation: @ 00007c18 */

/* Function Stack Size: 0x20 bytes */

void HeadlessScanController::device_didReceiveStatusInformation_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: device:didReceiveButtonPress: @ 00007c5c */

/* Function Stack Size: 0x20 bytes */

void HeadlessScanController::device_didReceiveButtonPress_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: device:didReceiveCustomNotification:data: @ 00007ca0 */

/* Function Stack Size: 0x28 bytes */

void HeadlessScanController::device_didReceiveCustomNotification_data_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  if (*(long *)PTR____stack_chk_guard_0000c048 == *(long *)PTR____stack_chk_guard_0000c048) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: deviceBrowser:didAddDevice:moreComing: @ 00007ce4 */

/* Function Stack Size: 0x24 bytes */

void HeadlessScanController::deviceBrowser_didAddDevice_moreComing_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  void *pvVar9;
  undefined8 extraout_x1;
  long lVar10;
  void *pvVar11;
  size_t sVar12;
  ulong uVar13;
  
  lVar10 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_deviceBrowser_didAddDevice_moreComing___);
  uVar4 = FUN_000092c0(param_4);
  if ((uVar4 >> 1 & 1) != 0) {
    FUN_00009120(param_4,extraout_x1,param_1);
    uVar5 = FUN_00008fa0(param_4);
    lVar6 = FUN_00008f60();
    pcVar7 = _malloc(lVar6 + 1);
    pcVar8 = (char *)FUN_00008aa0(uVar5);
    lVar6 = FUN_00008f60(uVar5);
    _strlcpy(pcVar7,pcVar8,lVar6 + 1);
    puVar2 = (undefined8 *)(param_1 + (long)mICAScanners);
    puVar3 = (undefined8 *)puVar2[1];
    if (puVar3 == (undefined8 *)puVar2[2]) {
      pvVar11 = (void *)*puVar2;
      sVar12 = (long)puVar3 - (long)pvVar11;
      uVar13 = (long)sVar12 >> 3;
      uVar1 = uVar13 + 1;
      if (uVar1 >> 0x3d != 0) {
        FUN_00008034(puVar2);
LAB_00007e88:
                    /* WARNING: Subroutine does not return */
        FUN_00008040();
      }
      if (uVar1 <= (ulong)((long)sVar12 >> 2)) {
        uVar1 = (long)sVar12 >> 2;
      }
      if (0xffffffffffffffe < uVar13) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) goto LAB_00007e88;
        pvVar9 = operator_new(uVar1 << 3);
      }
      puVar3 = (undefined8 *)((long)pvVar9 + uVar13 * 8);
      *puVar3 = pcVar7;
      if (0 < (long)sVar12) {
        _memcpy(pvVar9,pvVar11,sVar12);
      }
      *puVar2 = pvVar9;
      puVar2[1] = puVar3 + 1;
      puVar2[2] = (void *)((long)pvVar9 + uVar1 * 8);
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
      }
    }
    else {
      *puVar3 = pcVar7;
      puVar2[1] = puVar3 + 1;
    }
  }
  *(undefined1 *)(param_1 + (long)mScannersCollected) = 1;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: deviceBrowser:didRemoveDevice:moreGoing: @ 00007e8c */

/* Function Stack Size: 0x24 bytes */

void HeadlessScanController::deviceBrowser_didRemoveDevice_moreGoing_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  undefined8 extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_deviceBrowser_didRemoveDevice_moreGoing___);
  FUN_00009240(*(undefined8 *)(param_1 + (long)mDeviceBrowser));
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    FUN_00009120(param_4,extraout_x1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: device:didEncounterError: @ 00007f08 */

/* Function Stack Size: 0x20 bytes */

void HeadlessScanController::device_didEncounterError_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_0000c048;
  _NSLog(&cf_device_didEncounterError_error___);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: .cxx_destruct @ 00007f5c */

/* Function Stack Size: 0x10 bytes */

void HeadlessScanController::_cxx_destruct(ID param_1,SEL param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  pvVar1 = *(void **)(param_1 + (long)mICAScanners);
  if (pvVar1 == (void *)0x0) {
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
      return;
    }
  }
  else {
    ((undefined8 *)(param_1 + (long)mICAScanners))[1] = pvVar1;
    if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
      operator_delete(pvVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: .cxx_construct @ 00007fdc */

/* Function Stack Size: 0x10 bytes */

ID HeadlessScanController::_cxx_construct(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  puVar1 = (undefined8 *)(param_1 + (long)mICAScanners);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00008034 @ 00008034 */

void FUN_00008034(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: FUN_00008040 @ 00008040 */

void FUN_00008040(void)

{
  undefined8 uVar1;
  
  uVar1 = ___cxa_allocate_exception(0x10);
  FUN_00008088();
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar1,PTR_typeinfo_0000c028,PTR__length_error_0000c008);
}



/* ============================================================ */
/* Function: FUN_00008088 @ 00008088 */

void FUN_00008088(logic_error *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_0000c048;
  plVar1 = (long *)std::logic_error::logic_error
                             (param_1,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_0000c038 + 0x10);
  if (*(long *)PTR____stack_chk_guard_0000c048 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _NSLog @ 000080e8 */

void _NSLog(void)

{
                    /* WARNING: Could not recover jumptable at 0x000080f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__NSLog_00010000)();
  return;
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 000080f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x000080fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00010008)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00008100 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00010010)();
  return;
}



/* ============================================================ */
/* Function: __throw_out_of_range @ 0000810c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_out_of_range() const */

void std::__vector_base_common<true>::__throw_out_of_range(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_out_of_range_00010018)();
  return;
}



/* ============================================================ */
/* Function: has_facet @ 00008118 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::has_facet(std::locale::id&) const */

void std::locale::has_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_has_facet_00010020)();
  return;
}



/* ============================================================ */
/* Function: use_facet @ 00008124 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::use_facet(std::locale::id&) const */

void std::locale::use_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000812c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_use_facet_00010028)();
  return;
}



/* ============================================================ */
/* Function: getloc @ 00008130 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::getloc() const */

void std::ios_base::getloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_getloc_00010030)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 0000813c */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_00010038)();
  return;
}



/* ============================================================ */
/* Function: sentry @ 00008148 */

/* std::ostream::sentry::sentry(std::ostream&) */

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_sentry_00010040)();
  return;
}



/* ============================================================ */
/* Function: ~sentry @ 00008154 */

/* std::ostream::sentry::~sentry() */

void __thiscall std::ostream::sentry::~sentry(sentry *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000815c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sentry_00010048)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00008160 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(void const*) */

void __thiscall std::ostream::operator<<(ostream *this,void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00010050)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000816c */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall std::ostream::operator<<(ostream *this,bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00010058)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00008178 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned long) */

void __thiscall std::ostream::operator<<(ostream *this,ulong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00010060)();
  return;
}



/* ============================================================ */
/* Function: ~iostream @ 00008184 */

/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000818c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__iostream_00010068)();
  return;
}



/* ============================================================ */
/* Function: streambuf @ 00008190 */

/* std::streambuf::streambuf() */

void __thiscall std::streambuf::streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x00008198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_streambuf_00010070)();
  return;
}



/* ============================================================ */
/* Function: ~streambuf @ 0000819c */

/* std::streambuf::~streambuf() */

void __thiscall std::streambuf::~streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x000081a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__streambuf_00010078)();
  return;
}



/* ============================================================ */
/* Function: locale @ 000081a8 */

/* std::locale::locale(std::locale const&) */

void __thiscall std::locale::locale(locale *this,locale *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000081b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_locale_00010080)();
  return;
}



/* ============================================================ */
/* Function: ~locale @ 000081b4 */

/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x000081bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__locale_00010088)();
  return;
}



/* ============================================================ */
/* Function: __set_badbit_and_consider_rethrow @ 000081c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::__set_badbit_and_consider_rethrow() */

void std::ios_base::__set_badbit_and_consider_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x000081c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___set_badbit_and_consider_rethrow_00010090)();
  return;
}



/* ============================================================ */
/* Function: init @ 000081cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::init(void*) */

void std::ios_base::init(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000081d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_init_00010098)();
  return;
}



/* ============================================================ */
/* Function: clear @ 000081d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::clear(unsigned int) */

void std::ios_base::clear(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000081e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_clear_000100a0)(param_1);
  return;
}



/* ============================================================ */
/* Function: ~ios @ 000081e4 */

/* std::ios::~ios() */

void __thiscall std::ios::~ios(ios *this)

{
                    /* WARNING: Could not recover jumptable at 0x000081ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ios_000100a8)();
  return;
}



/* ============================================================ */
/* Function: bad_cast @ 000081f0 */

/* std::bad_cast::bad_cast() */

void __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
                    /* WARNING: Could not recover jumptable at 0x000081f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_bad_cast_000100b0)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 000081fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_000100b8)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 00008208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___000100c0)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 00008214 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000100c8)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 00008220 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___000100d0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 0000822c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_000100d8)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 00008238 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_000100e0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 00008244 */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000824c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_000100e8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 00008250 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_000100f0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 0000825c */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_000100f8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 00008268 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00010100)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00008274 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000827c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00010108)();
  return;
}



/* ============================================================ */
/* Function: _bzero @ 00008280 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00008288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_00010110)();
  return;
}



/* ============================================================ */
/* Function: _fclose @ 0000828c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fclose_00010118)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fflush @ 00008298 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fflush(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fflush_00010120)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fopen @ 000082a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*(code *)PTR__fopen_00010128)();
  return pFVar1;
}



/* ============================================================ */
/* Function: _fread @ 000082b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fread_00010130)();
  return sVar1;
}



/* ============================================================ */
/* Function: _free @ 000082bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000082c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_00010138)();
  return;
}



/* ============================================================ */
/* Function: _fseek @ 000082c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseek_00010140)((int)param_1,param_2,param_3);
  return iVar1;
}



/* ============================================================ */
/* Function: _fseeko @ 000082d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseeko(FILE *param_1,off_t param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseeko_00010148)((int)param_1,param_2,param_3);
  return iVar1;
}



/* ============================================================ */
/* Function: _ftello @ 000082e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _ftello(FILE *param_1)

{
  off_t oVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  oVar1 = (*(code *)PTR__ftello_00010150)();
  return oVar1;
}



/* ============================================================ */
/* Function: _fwrite @ 000082ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fwrite_00010158)();
  return sVar1;
}



/* ============================================================ */
/* Function: _getenv @ 000082f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _getenv(char *param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__getenv_00010160)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _malloc @ 00008304 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000830c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_00010168)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 00008310 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00010170)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memmove @ 0000831c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_00010178)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 00008328 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00010180)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _objc_alloc @ 00008334 */

void _objc_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000833c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_alloc_00010188)();
  return;
}



/* ============================================================ */
/* Function: _objc_msgSendSuper2 @ 00008340 */

void _objc_msgSendSuper2(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSendSuper2_00010190)();
  return;
}



/* ============================================================ */
/* Function: _objc_retain @ 0000834c */

void _objc_retain(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_retain_00010198)();
  return;
}



/* ============================================================ */
/* Function: _rand @ 00008358 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rand(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__rand_000101a0)();
  return iVar1;
}



/* ============================================================ */
/* Function: _srand @ 00008364 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _srand(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000836c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__srand_000101a8)(param_1);
  return;
}



/* ============================================================ */
/* Function: _strcat @ 00008370 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcat(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcat_000101b0)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _strlcpy @ 0000837c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlcpy_000101b8)();
  return sVar1;
}



/* ============================================================ */
/* Function: _strlen @ 00008388 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_000101c0)();
  return sVar1;
}



/* ============================================================ */
/* Function: _time @ 00008394 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t _time(time_t *param_1)

{
  time_t tVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000839c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  tVar1 = (*(code *)PTR__time_000101c8)();
  return tVar1;
}



/* ============================================================ */
/* Function: FUN_00008640 @ 00008640 */

void FUN_00008640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"CloseICAWindow");
  return;
}



/* ============================================================ */
/* Function: FUN_00008660 @ 00008660 */

void FUN_00008660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"EnableDataLogging:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008680 @ 00008680 */

void FUN_00008680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"EnableFixForColorModeIssue:");
  return;
}



/* ============================================================ */
/* Function: FUN_000086a0 @ 000086a0 */

void FUN_000086a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GenTempFile");
  return;
}



/* ============================================================ */
/* Function: FUN_000086c0 @ 000086c0 */

void FUN_000086c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetAttributesAtIndex::");
  return;
}



/* ============================================================ */
/* Function: FUN_000086e0 @ 000086e0 */

void FUN_000086e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetDataFileAtIndex::");
  return;
}



/* ============================================================ */
/* Function: FUN_00008700 @ 00008700 */

void FUN_00008700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetInternalCanceled");
  return;
}



/* ============================================================ */
/* Function: FUN_00008720 @ 00008720 */

void FUN_00008720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetListSize");
  return;
}



/* ============================================================ */
/* Function: FUN_00008740 @ 00008740 */

void FUN_00008740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetPagesProcessed");
  return;
}



/* ============================================================ */
/* Function: FUN_00008760 @ 00008760 */

void FUN_00008760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetPagesScanned");
  return;
}



/* ============================================================ */
/* Function: FUN_00008780 @ 00008780 */

void FUN_00008780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetScannerAtIndex:");
  return;
}



/* ============================================================ */
/* Function: FUN_000087a0 @ 000087a0 */

void FUN_000087a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetScannerModel");
  return;
}



/* ============================================================ */
/* Function: FUN_000087c0 @ 000087c0 */

void FUN_000087c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetScanningCancelCode");
  return;
}



/* ============================================================ */
/* Function: FUN_000087e0 @ 000087e0 */

void FUN_000087e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"GetURLName");
  return;
}



/* ============================================================ */
/* Function: FUN_00008800 @ 00008800 */

void FUN_00008800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"HasScanningStarted");
  return;
}



/* ============================================================ */
/* Function: FUN_00008820 @ 00008820 */

void FUN_00008820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"ICAScannersListCollected");
  return;
}



/* ============================================================ */
/* Function: FUN_00008840 @ 00008840 */

void FUN_00008840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"IsDuplexEnabled");
  return;
}



/* ============================================================ */
/* Function: FUN_00008860 @ 00008860 */

void FUN_00008860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"IsPageAvailable");
  return;
}



/* ============================================================ */
/* Function: FUN_00008880 @ 00008880 */

void FUN_00008880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"IsScanFinished");
  return;
}



/* ============================================================ */
/* Function: FUN_000088a0 @ 000088a0 */

void FUN_000088a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"IsScannerFinished");
  return;
}



/* ============================================================ */
/* Function: FUN_000088c0 @ 000088c0 */

void FUN_000088c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"LaunchHeadlessDialog");
  return;
}



/* ============================================================ */
/* Function: FUN_000088e0 @ 000088e0 */

void FUN_000088e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"LaunchICADialog::::::::::");
  return;
}



/* ============================================================ */
/* Function: FUN_00008900 @ 00008900 */

void FUN_00008900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"PageProcessed");
  return;
}



/* ============================================================ */
/* Function: FUN_00008920 @ 00008920 */

void FUN_00008920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetFileModeEnabled:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008940 @ 00008940 */

void FUN_00008940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetInternalCanceled");
  return;
}



/* ============================================================ */
/* Function: FUN_00008960 @ 00008960 */

void FUN_00008960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetScanFinished");
  return;
}



/* ============================================================ */
/* Function: FUN_00008980 @ 00008980 */

void FUN_00008980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetScanningCancelCode:");
  return;
}



/* ============================================================ */
/* Function: FUN_000089a0 @ 000089a0 */

void FUN_000089a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetScanningStarted:");
  return;
}



/* ============================================================ */
/* Function: FUN_000089c0 @ 000089c0 */

void FUN_000089c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetTempDirPath::");
  return;
}



/* ============================================================ */
/* Function: FUN_000089e0 @ 000089e0 */

void FUN_000089e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SetUseImageWidthPref:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008a00 @ 00008a00 */

void FUN_00008a00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SettingsDialogOpened");
  return;
}



/* ============================================================ */
/* Function: FUN_00008a20 @ 00008a20 */

void FUN_00008a20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"SettingsDialogRequested");
  return;
}



/* ============================================================ */
/* Function: FUN_00008a40 @ 00008a40 */

void FUN_00008a40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"ShowICAWindow");
  return;
}



/* ============================================================ */
/* Function: FUN_00008a60 @ 00008a60 */

void FUN_00008a60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"ShowWindow");
  return;
}



/* ============================================================ */
/* Function: FUN_00008a80 @ 00008a80 */

void FUN_00008a80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"StopDeviceBrowser");
  return;
}



/* ============================================================ */
/* Function: FUN_00008aa0 @ 00008aa0 */

void FUN_00008aa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"UTF8String");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ac0 @ 00008ac0 */

void FUN_00008ac0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"UpdateControls::::");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ae0 @ 00008ae0 */

void FUN_00008ae0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"WasSettingsDialogRequested");
  return;
}



/* ============================================================ */
/* Function: FUN_00008b00 @ 00008b00 */

void FUN_00008b00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"addObserver:selector:name:object:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008b20 @ 00008b20 */

void FUN_00008b20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"bitsPerComponent");
  return;
}



/* ============================================================ */
/* Function: FUN_00008b40 @ 00008b40 */

void FUN_00008b40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"bitsPerPixel");
  return;
}



/* ============================================================ */
/* Function: FUN_00008b60 @ 00008b60 */

void FUN_00008b60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"browsedDeviceTypeMask");
  return;
}



/* ============================================================ */
/* Function: FUN_00008b80 @ 00008b80 */

void FUN_00008b80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"bytes");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ba0 @ 00008ba0 */

void FUN_00008ba0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"bytesPerRow");
  return;
}



/* ============================================================ */
/* Function: FUN_00008bc0 @ 00008bc0 */

void FUN_00008bc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"close");
  return;
}



/* ============================================================ */
/* Function: FUN_00008be0 @ 00008be0 */

void FUN_00008be0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"colorSyncProfilePath");
  return;
}



/* ============================================================ */
/* Function: FUN_00008c00 @ 00008c00 */

void FUN_00008c00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"dataBuffer");
  return;
}



/* ============================================================ */
/* Function: FUN_00008c20 @ 00008c20 */

void FUN_00008c20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"dataNumRows");
  return;
}



/* ============================================================ */
/* Function: FUN_00008c40 @ 00008c40 */

void FUN_00008c40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"dataSize");
  return;
}



/* ============================================================ */
/* Function: FUN_00008c60 @ 00008c60 */

void FUN_00008c60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"dataStartRow");
  return;
}



/* ============================================================ */
/* Function: FUN_00008c80 @ 00008c80 */

void FUN_00008c80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"defaultCenter");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ca0 @ 00008ca0 */

void FUN_00008ca0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"defaultManager");
  return;
}



/* ============================================================ */
/* Function: FUN_00008cc0 @ 00008cc0 */

void FUN_00008cc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"description");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ce0 @ 00008ce0 */

void FUN_00008ce0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"device:didCloseSessionWithError:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008d00 @ 00008d00 */

void FUN_00008d00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"device:didEncounterError:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008d20 @ 00008d20 */

void FUN_00008d20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"device:didOpenSessionWithError:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008d40 @ 00008d40 */

void FUN_00008d40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"device:didReceiveButtonPress:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008d60 @ 00008d60 */

void FUN_00008d60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"device:didReceiveCustomNotification:data:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008d80 @ 00008d80 */

void FUN_00008d80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"device:didReceiveStatusInformation:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008da0 @ 00008da0 */

void FUN_00008da0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"deviceDidBecomeReady:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008dc0 @ 00008dc0 */

void FUN_00008dc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"deviceDidChangeName:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008de0 @ 00008de0 */

void FUN_00008de0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"deviceDidChangeSharingState:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008e00 @ 00008e00 */

void FUN_00008e00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"didRemoveDevice:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008e20 @ 00008e20 */

void FUN_00008e20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"doCloseDevice");
  return;
}



/* ============================================================ */
/* Function: FUN_00008e40 @ 00008e40 */

void FUN_00008e40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"duplexScanningEnabled");
  return;
}



/* ============================================================ */
/* Function: FUN_00008e60 @ 00008e60 */

void FUN_00008e60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"fileExistsAtPath:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008e80 @ 00008e80 */

void FUN_00008e80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"fullImageHeight");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ea0 @ 00008ea0 */

void FUN_00008ea0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"fullImageWidth");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ec0 @ 00008ec0 */

void FUN_00008ec0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"init");
  return;
}



/* ============================================================ */
/* Function: FUN_00008ee0 @ 00008ee0 */

void FUN_00008ee0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"initWithCapacity:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008f00 @ 00008f00 */

void FUN_00008f00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"initWithUTF8String:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008f20 @ 00008f20 */

void FUN_00008f20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"initWithWindowNibName:");
  return;
}



/* ============================================================ */
/* Function: FUN_00008f40 @ 00008f40 */

void FUN_00008f40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"isBigEndian");
  return;
}



/* ============================================================ */
/* Function: FUN_00008f60 @ 00008f60 */

void FUN_00008f60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"length");
  return;
}



/* ============================================================ */
/* Function: FUN_00008f80 @ 00008f80 */

void FUN_00008f80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"lock");
  return;
}



/* ============================================================ */
/* Function: FUN_00008fa0 @ 00008fa0 */

void FUN_00008fa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"name");
  return;
}



/* ============================================================ */
/* Function: FUN_00008fc0 @ 00008fc0 */

void FUN_00008fc0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"new");
  return;
}



/* ============================================================ */
/* Function: FUN_00008fe0 @ 00008fe0 */

void FUN_00008fe0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"numComponents");
  return;
}



/* ============================================================ */
/* Function: FUN_00009000 @ 00009000 */

void FUN_00009000(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"path");
  return;
}



/* ============================================================ */
/* Function: FUN_00009020 @ 00009020 */

void FUN_00009020(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"pixelDataType");
  return;
}



/* ============================================================ */
/* Function: FUN_00009040 @ 00009040 */

void FUN_00009040(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"removeObserver:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009060 @ 00009060 */

void FUN_00009060(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"resolution");
  return;
}



/* ============================================================ */
/* Function: FUN_00009080 @ 00009080 */

void FUN_00009080(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"scannerDevice");
  return;
}



/* ============================================================ */
/* Function: FUN_000090a0 @ 000090a0 */

void FUN_000090a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"scannerDevice:didSelectFunctionalUnit:error:");
  return;
}



/* ============================================================ */
/* Function: FUN_000090c0 @ 000090c0 */

void FUN_000090c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"scannerDeviceDidBecomeAvailable:");
  return;
}



/* ============================================================ */
/* Function: FUN_000090e0 @ 000090e0 */

void FUN_000090e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"selectedFunctionalUnit");
  return;
}



/* ============================================================ */
/* Function: FUN_00009100 @ 00009100 */

void FUN_00009100(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setBrowsedDeviceTypeMask:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009120 @ 00009120 */

void FUN_00009120(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setDelegate:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009140 @ 00009140 */

void FUN_00009140(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setDisplaysDownloadsDirectoryControl:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009160 @ 00009160 */

void FUN_00009160(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setHidden:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009180 @ 00009180 */

void FUN_00009180(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setOverviewControlLabel:");
  return;
}



/* ============================================================ */
/* Function: FUN_000091a0 @ 000091a0 */

void FUN_000091a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setScanControlLabel:");
  return;
}



/* ============================================================ */
/* Function: FUN_000091c0 @ 000091c0 */

void FUN_000091c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setScannerDevice:");
  return;
}



/* ============================================================ */
/* Function: FUN_000091e0 @ 000091e0 */

void FUN_000091e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"setTransferMode:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009200 @ 00009200 */

void FUN_00009200(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"showWindow:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009220 @ 00009220 */

void FUN_00009220(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"start");
  return;
}



/* ============================================================ */
/* Function: FUN_00009240 @ 00009240 */

void FUN_00009240(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"stop");
  return;
}



/* ============================================================ */
/* Function: FUN_00009260 @ 00009260 */

void FUN_00009260(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"stringByAppendingPathComponent:");
  return;
}



/* ============================================================ */
/* Function: FUN_00009280 @ 00009280 */

void FUN_00009280(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"stringWithCharacters:length:");
  return;
}



/* ============================================================ */
/* Function: FUN_000092a0 @ 000092a0 */

void FUN_000092a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"stringWithFormat:");
  return;
}



/* ============================================================ */
/* Function: FUN_000092c0 @ 000092c0 */

void FUN_000092c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"type");
  return;
}



/* ============================================================ */
/* Function: FUN_000092e0 @ 000092e0 */

void FUN_000092e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"unlock");
  return;
}



/* ============================================================ */
/* Function: FUN_00009300 @ 00009300 */

void FUN_00009300(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_0000c050)(param_1,"window");
  return;
}



/* ============================================================ */
/* Function: ~length_error @ 0001c058 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0001c060 */

/* WARNING: Control flow encountered bad instruction data */
/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0001c068 */

/* WARNING: Control flow encountered bad instruction data */
/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0001c070 */

/* WARNING: Control flow encountered bad instruction data */
/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0001c078 */

/* WARNING: Control flow encountered bad instruction data */
/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0001c080 */

/* WARNING: Control flow encountered bad instruction data */
/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0001c088 */

/* WARNING: Control flow encountered bad instruction data */
/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: uflow @ 0001c090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::uflow() */

void std::streambuf::uflow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsgetn @ 0001c098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::xsgetn(char*, long) */

void std::streambuf::xsgetn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsputn @ 0001c0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::xsputn(char const*, long) */

void std::streambuf::xsputn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: showmanyc @ 0001c0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::showmanyc() */

void std::streambuf::showmanyc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~bad_cast @ 0001c0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0001c108 */

/* WARNING: Control flow encountered bad instruction data */
/* non-virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0001c110 */

/* WARNING: Control flow encountered bad instruction data */
/* non-virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0001c118 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::istream::~istream() */

void std::istream::~istream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0001c120 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::istream::~istream() */

void std::istream::~istream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0001c128 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::ostream::~ostream() */

void std::ostream::~ostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0001c130 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::ostream::~ostream() */

void std::ostream::~ostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0001c138 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0001c140 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: _objc_msgSend @ 0001c168 */

/* WARNING: Control flow encountered bad instruction data */

void _objc_msgSend(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 326 of 326 functions */
