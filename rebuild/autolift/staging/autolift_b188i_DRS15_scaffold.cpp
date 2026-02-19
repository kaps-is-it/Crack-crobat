/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188I
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:41:32.754068+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t LanguageCloseSet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520022-520067 @ 00260b14
  // original_name: LanguageCloseSet
  #if 0
  std::uint64_t CLD2::LanguageCloseSet(std::uint32_t param_1)

  {
    std::uint64_t uVar1;
    
    uVar1 = 1;
    switch(param_1) {
    case 1:
    case 10:
    case 0x50:
      return 7;
    default:
      uVar1 = 0;
  switchD_00260b38_caseD_26:
      return uVar1;
    case 0xc:
    case 0xe:
    case 0x1f:
      return 8;
    case 0x11:
    case 0x44:
      return 3;
    case 0x1c:
    case 0x1d:
    case 0x4e:
    case 0xa0:
      return 5;
    case 0x23:
    case 0x2b:
    case 0x33:
    case 0x40:
      return 6;
    case 0x26:
    case 0x28:
      goto switchD_00260b38_caseD_26;
    case 0x53:
    case 0x54:
      return 4;
    case 0x69:
    case 0x87:
      return 2;
    case 0x8f:
    case 0x93:
      return 9;
    }
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t DefaultLanguage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520076-520083 @ 00260b84
  // original_name: DefaultLanguage
  #if 0
  std::uint32_t CLD2::DefaultLanguage(std::uint32_t param_1)

  {
    if (0x65 < param_1) {
      return 0x1a;
    }
    return *(std::uint32_t *)(&kULScriptToDefaultLang + (std::uint64_t)param_1 * 4);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t PerScriptNumber() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520092-520104 @ 00260ba4
  // original_name: PerScriptNumber
  #if 0
  std::uint8_t CLD2::PerScriptNumber(std::uint32_t param_1,std::uint32_t param_2)

  {
    if (param_1 < 0x66) {
      if (*(int *)(&kULScriptToRtype + (std::uint64_t)param_1 * 4) == 0) {
        return 1;
      }
      if ((int)param_2 < 0x200) {
        return (&kLanguageToPLang)[param_2];
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t FromPerScriptNumber() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520113-520126 @ 00260bf0
  // original_name: FromPerScriptNumber
  #if 0
  std::uint32_t CLD2::FromPerScriptNumber(std::uint32_t param_1,long param_2)

  {
    if (0x65 < param_1) {
      return 0x1a;
    }
    if (*(std::uint32_t *)(&kULScriptToRtype + (std::uint64_t)param_1 * 4) < 2) {
      return *(std::uint32_t *)(&kULScriptToDefaultLang + (std::uint64_t)param_1 * 4);
    }
    if (param_1 == 1) {
      return (std::uint32_t)*(std::uint16_t *)(&kPLangToLanguageLatn + param_2 * 2);
    }
    return (std::uint32_t)*(std::uint16_t *)(&kPLangToLanguageOthr + param_2 * 2);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool IsLatnLanguage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520135-520143 @ 00260c50
  // original_name: IsLatnLanguage
  #if 0
  bool CLD2::IsLatnLanguage(std::uint32_t param_1)

  {
    if ((int)param_1 < 0x200) {
      return *(std::uint16_t *)(&kPLangToLanguageLatn + (std::uint64_t)(byte)(&kLanguageToPLang)[param_1] * 2) ==
             param_1;
    }
    return false;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool IsOthrLanguage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520152-520160 @ 00260c90
  // original_name: IsOthrLanguage
  #if 0
  bool CLD2::IsOthrLanguage(std::uint32_t param_1)

  {
    if ((int)param_1 < 0x200) {
      return *(std::uint16_t *)(&kPLangToLanguageOthr + (std::uint64_t)(byte)(&kLanguageToPLang)[param_1] * 2) ==
             param_1;
    }
    return false;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::int64_t BinarySearch() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520169-520192 @ 00260cd0
  // original_name: BinarySearch
  #if 0
  std::uint64_t CLD2::BinarySearch(char *param_1,int param_2,int param_3,CharIntPair *param_4)

  {
    std::uint32_t uVar1;
    std::uint64_t uVar2;
    int iVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    
    uVar2 = (std::uint64_t)(std::uint32_t)param_3;
    do {
      uVar4 = uVar2;
      iVar3 = (int)uVar4;
      if (iVar3 <= param_2) {
        return 0xffffffff;
      }
      uVar1 = param_2 + iVar3 >> 1;
      uVar5 = (std::uint64_t)uVar1;
      iVar3 = _strcmp(param_1,*(char **)(param_4 +
                                        (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4)));
      uVar2 = uVar5;
    } while ((iVar3 < 0) || (param_2 = uVar1 + 1, uVar2 = uVar4, iVar3 != 0));
    return uVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t MakeLang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520201-520205 @ 00260d48
  // original_name: MakeLang
  #if 0
  int CLD2::MakeLang(int param_1)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void GetLanguageFromName() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520214-520403 @ 00260d4c
  // original_name: GetLanguageFromName
  #if 0
  void CLD2::GetLanguageFromName(char *param_1)

  {
    std::uint32_t uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    std::uint32_t uVar5;
    char *pcVar6;
    char *pcVar7;
    size_t sVar8;
    std::uint8_t **ppuVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    char acStack_78 [16];
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    pcVar6 = _strchr(param_1,0x2d);
    if (pcVar6 == (char *)0x0) {
      ppuVar9 = &kNameToLanguage;
      iVar15 = 0;
      uVar12 = 0x130;
      do {
        uVar11 = uVar12;
        iVar2 = (int)uVar11;
        if (iVar2 <= iVar15) goto LAB_00260ed4;
        iVar2 = iVar15 + iVar2;
        uVar1 = iVar2 >> 1;
        uVar10 = (std::uint64_t)uVar1;
        iVar4 = _strcmp(param_1,*(char **)((long)&kNameToLanguage +
                                          (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)
                                          ));
        uVar12 = uVar10;
      } while ((iVar4 < 0) || (iVar15 = uVar1 + 1, uVar12 = uVar11, iVar4 != 0));
      if (iVar2 < 0) {
  LAB_00260ed4:
        iVar15 = 0;
        ppuVar9 = &kCodeToLanguage;
        uVar12 = 0x130;
        do {
          uVar11 = uVar12;
          iVar2 = (int)uVar11;
          if (iVar2 <= iVar15) goto LAB_00261084;
          iVar2 = iVar15 + iVar2;
          uVar1 = iVar2 >> 1;
          uVar10 = (std::uint64_t)uVar1;
          iVar4 = _strcmp(param_1,*(char **)((long)&kCodeToLanguage +
                                            (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 |
                                            uVar10 << 4)));
          uVar12 = uVar10;
        } while ((iVar4 < 0) || (iVar15 = uVar1 + 1, uVar12 = uVar11, iVar4 != 0));
        if (iVar2 < 0) goto LAB_00261084;
      }
      ppuVar9 = ppuVar9 + uVar10 * 2;
    }
    else {
      pcVar7 = _strchr(pcVar6 + 1,0x2d);
      iVar15 = 0;
      uVar12 = 0x130;
      uVar11 = uVar12;
      do {
        uVar10 = uVar11;
        iVar2 = (int)uVar10;
        if (iVar2 <= iVar15) {
          uVar13 = 0xffffffff;
          break;
        }
        uVar1 = iVar15 + iVar2 >> 1;
        uVar13 = (std::uint64_t)uVar1;
        iVar2 = _strcmp(param_1,*(char **)((long)&kCodeToLanguage +
                                          (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4)
                                          ));
        uVar11 = uVar13;
      } while ((iVar2 < 0) || (iVar15 = uVar1 + 1, uVar11 = uVar10, iVar2 != 0));
      iVar15 = (int)param_1;
      if (pcVar7 == (char *)0x0) {
        if ((int)uVar13 < 0) {
          sVar8 = _strlen(param_1);
          if ((int)sVar8 < 0x10) {
            _memcpy(acStack_78,param_1,(long)(int)sVar8);
            iVar2 = 0;
            acStack_78[(int)pcVar6 - iVar15] = '\0';
            do {
              uVar11 = uVar12;
              iVar15 = (int)uVar11;
              if (iVar15 <= iVar2) goto LAB_00261084;
              iVar15 = iVar2 + iVar15;
              uVar1 = iVar15 >> 1;
              uVar10 = (std::uint64_t)uVar1;
              iVar4 = _strcmp(acStack_78,
                              *(char **)((long)&kCodeToLanguage +
                                        (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)))
              ;
              uVar12 = uVar10;
            } while ((iVar4 < 0) || (iVar2 = uVar1 + 1, uVar12 = uVar11, iVar4 != 0));
  LAB_00261078:
            if (-1 < iVar15) {
              ppuVar9 = &kCodeToLanguage + uVar10 * 2;
              goto LAB_00260f2c;
            }
          }
  LAB_00261084:
          uVar5 = 0x1a;
          goto LAB_00261088;
        }
      }
      else if ((int)uVar13 < 0) {
        sVar8 = _strlen(param_1);
        iVar2 = (int)sVar8;
        if (0xf < iVar2) goto LAB_00261084;
        iVar14 = (int)pcVar6 - iVar15;
        iVar15 = (int)pcVar7 - iVar15;
        sVar8 = (size_t)iVar2;
        _memcpy(acStack_78,param_1,sVar8);
        iVar4 = 0;
        acStack_78[iVar15] = '\0';
        uVar11 = uVar12;
        do {
          uVar10 = uVar11;
          iVar16 = (int)uVar10;
          if (iVar16 <= iVar4) goto LAB_00260fa0;
          iVar16 = iVar4 + iVar16;
          uVar1 = iVar16 >> 1;
          uVar13 = (std::uint64_t)uVar1;
          iVar3 = _strcmp(acStack_78,
                          *(char **)((long)&kCodeToLanguage +
                                    (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4)));
          uVar11 = uVar13;
        } while ((iVar3 < 0) || (iVar4 = uVar1 + 1, uVar11 = uVar10, iVar3 != 0));
        if (iVar16 < 0) {
  LAB_00260fa0:
          iVar2 = iVar2 - iVar15;
          _memcpy(acStack_78,param_1,sVar8);
          _memcpy(acStack_78 + iVar14,pcVar7,(long)iVar2);
          iVar15 = 0;
          acStack_78[iVar2 + iVar14] = '\0';
          uVar11 = uVar12;
          do {
            uVar10 = uVar11;
            iVar2 = (int)uVar10;
            if (iVar2 <= iVar15) goto LAB_00261028;
            iVar2 = iVar15 + iVar2;
            uVar1 = iVar2 >> 1;
            uVar13 = (std::uint64_t)uVar1;
            iVar4 = _strcmp(acStack_78,
                            *(char **)((long)&kCodeToLanguage +
                                      (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4)));
            uVar11 = uVar13;
          } while ((iVar4 < 0) || (iVar15 = uVar1 + 1, uVar11 = uVar10, iVar4 != 0));
          if (iVar2 < 0) {
  LAB_00261028:
            _memcpy(acStack_78,param_1,sVar8);
            iVar2 = 0;
            acStack_78[iVar14] = '\0';
            do {
              uVar11 = uVar12;
              iVar15 = (int)uVar11;
              if (iVar15 <= iVar2) goto LAB_00261084;
              iVar15 = iVar2 + iVar15;
              uVar1 = iVar15 >> 1;
              uVar10 = (std::uint64_t)uVar1;
              iVar4 = _strcmp(acStack_78,
                              *(char **)((long)&kCodeToLanguage +
                                        (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)))
              ;
              uVar12 = uVar10;
            } while ((iVar4 < 0) || (iVar2 = uVar1 + 1, uVar12 = uVar11, iVar4 != 0));
            goto LAB_00261078;
          }
        }
        ppuVar9 = &kCodeToLanguage + uVar13 * 2;
        goto LAB_00260f2c;
      }
      ppuVar9 = &kCodeToLanguage + uVar13 * 2;
    }
  LAB_00260f2c:
    uVar5 = *(std::uint32_t *)(ppuVar9 + 1);
  LAB_00261088:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_68) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail(uVar5);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t MakeULScr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520412-520416 @ 002610c4
  // original_name: MakeULScr
  #if 0
  int CLD2::MakeULScr(int param_1)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void GetULScriptFromName() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520425-520687 @ 002610c8
  // original_name: GetULScriptFromName
  #if 0
  void CLD2::GetULScriptFromName(char *param_1)

  {
    char *pcVar1;
    std::uint32_t uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    char *pcVar6;
    char *pcVar7;
    size_t sVar8;
    std::uint32_t uVar9;
    std::uint8_t **ppuVar10;
    int iVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint32_t uVar16;
    char acStack_78 [16];
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    pcVar6 = _strchr(param_1,0x2d);
    if (pcVar6 == (char *)0x0) {
      ppuVar10 = &kNameToULScript;
      iVar11 = 0;
      uVar14 = 0x69;
      do {
        uVar12 = uVar14;
        iVar3 = (int)uVar12;
        if (iVar3 <= iVar11) goto LAB_002612c4;
        iVar3 = iVar11 + iVar3;
        uVar9 = iVar3 >> 1;
        uVar13 = (std::uint64_t)uVar9;
        iVar5 = _strcmp(param_1,*(char **)((long)&kNameToULScript +
                                          (-(std::uint64_t)(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4)
                                          ));
        uVar14 = uVar13;
      } while ((iVar5 < 0) || (iVar11 = uVar9 + 1, uVar14 = uVar12, iVar5 != 0));
      if (iVar3 < 0) {
  LAB_002612c4:
        iVar11 = 0;
        ppuVar10 = &kCodeToULScript;
        uVar14 = 0x69;
        do {
          uVar12 = uVar14;
          iVar3 = (int)uVar12;
          if (iVar3 <= iVar11) goto LAB_0026132c;
          iVar3 = iVar11 + iVar3;
          uVar9 = iVar3 >> 1;
          uVar13 = (std::uint64_t)uVar9;
          iVar5 = _strcmp(param_1,*(char **)((long)&kCodeToULScript +
                                            (-(std::uint64_t)(uVar9 >> 0x1f) & 0xfffffff000000000 |
                                            uVar13 << 4)));
          uVar14 = uVar13;
        } while ((iVar5 < 0) || (iVar11 = uVar9 + 1, uVar14 = uVar12, iVar5 != 0));
        if (iVar3 < 0) {
  LAB_0026132c:
          uVar9 = GetLanguageFromName(param_1);
          if (uVar9 != 0x1a) {
            uVar9 = (std::uint32_t)*(std::uint16_t *)(&kLanguageToScripts + (std::uint64_t)uVar9 * 8);
            goto LAB_00261380;
          }
          goto LAB_0026137c;
        }
      }
      ppuVar10 = ppuVar10 + uVar13 * 2;
      goto LAB_00261324;
    }
    pcVar1 = pcVar6 + 1;
    pcVar7 = _strchr(pcVar1,0x2d);
    iVar11 = (int)param_1;
    if (pcVar7 == (char *)0x0) {
      iVar3 = _strcmp(param_1,"zh-TW");
      if ((iVar3 == 0) || (iVar3 = _strcmp(param_1,"zh-CN"), iVar3 == 0)) {
        uVar9 = 0x18;
        goto LAB_00261380;
      }
      iVar3 = _strcmp(param_1,"sit-NP");
      if ((iVar3 == 0) || (iVar3 = _strcmp(param_1,"sit-Limb"), iVar3 == 0)) goto LAB_002612b8;
      iVar3 = _strcmp(param_1,"sr-ME");
      if (iVar3 != 0) {
        iVar3 = 0;
        uVar14 = 0x69;
        uVar12 = uVar14;
        do {
          uVar13 = uVar12;
          iVar5 = (int)uVar13;
          if (iVar5 <= iVar3) goto LAB_00261500;
          iVar5 = iVar3 + iVar5;
          uVar9 = iVar5 >> 1;
          uVar15 = (std::uint64_t)uVar9;
          iVar4 = _strcmp(param_1,*(char **)((long)&kCodeToULScript +
                                            (-(std::uint64_t)(uVar9 >> 0x1f) & 0xfffffff000000000 |
                                            uVar15 << 4)));
          uVar12 = uVar15;
        } while ((iVar4 < 0) || (iVar3 = uVar9 + 1, uVar12 = uVar13, iVar4 != 0));
        if (-1 < iVar5) {
  LAB_0026158c:
          ppuVar10 = &kCodeToULScript + uVar15 * 2;
          goto LAB_00261324;
        }
  LAB_00261500:
        sVar8 = _strlen(param_1);
        iVar3 = (int)sVar8;
        if (iVar3 < 0x10) {
          uVar9 = (int)pcVar6 - iVar11;
          sVar8 = (size_t)(int)(iVar3 + ~uVar9);
          _memcpy(acStack_78,pcVar1,sVar8);
          iVar11 = 0;
          acStack_78[sVar8] = '\0';
          uVar12 = uVar14;
          do {
            uVar13 = uVar12;
            iVar5 = (int)uVar13;
            if (iVar5 <= iVar11) goto LAB_00261594;
            iVar5 = iVar11 + iVar5;
            uVar16 = iVar5 >> 1;
            uVar15 = (std::uint64_t)uVar16;
            iVar4 = _strcmp(acStack_78,
                            *(char **)((long)&kCodeToULScript +
                                      (-(std::uint64_t)(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4)));
            uVar12 = uVar15;
          } while ((iVar4 < 0) || (iVar11 = uVar16 + 1, uVar12 = uVar13, iVar4 != 0));
          if (-1 < iVar5) goto LAB_0026158c;
  LAB_00261594:
          _memcpy(acStack_78,param_1,(long)iVar3);
          iVar11 = 0;
          acStack_78[(int)uVar9] = '\0';
          do {
            uVar12 = uVar14;
            iVar3 = (int)uVar12;
            if (iVar3 <= iVar11) goto LAB_0026137c;
            iVar3 = iVar11 + iVar3;
            uVar9 = iVar3 >> 1;
            iVar5 = _strcmp(acStack_78,
                            *(char **)((long)&kCodeToULScript +
                                      (-(std::uint64_t)(uVar9 >> 0x1f) & 0xfffffff000000000 |
                                      (std::uint64_t)uVar9 << 4)));
            uVar14 = (std::uint64_t)uVar9;
          } while ((iVar5 < 0) || (iVar11 = uVar9 + 1, uVar14 = uVar12, iVar5 != 0));
          if (-1 < iVar3) {
            ppuVar10 = &kCodeToULScript + (std::uint64_t)uVar9 * 2;
            goto LAB_00261324;
          }
        }
      }
  LAB_0026137c:
      uVar9 = 1;
    }
    else {
      iVar3 = _strcmp(param_1,"sit-NP-Limb");
      if (iVar3 == 0) {
  LAB_002612b8:
        uVar9 = 0x2d;
        goto LAB_00261380;
      }
      iVar3 = _strcmp(param_1,"sr-ME-Latn");
      if (iVar3 == 0) goto LAB_0026137c;
      iVar3 = _strcmp(param_1,"sr-ME-Cyrl");
      if (iVar3 == 0) {
        uVar9 = 3;
        goto LAB_00261380;
      }
      iVar3 = 0;
      uVar14 = 0x69;
      uVar12 = uVar14;
      do {
        uVar13 = uVar12;
        iVar5 = (int)uVar13;
        if (iVar5 <= iVar3) goto LAB_00261368;
        iVar5 = iVar3 + iVar5;
        uVar9 = iVar5 >> 1;
        iVar4 = _strcmp(param_1,*(char **)((long)&kCodeToULScript +
                                          (-(std::uint64_t)(uVar9 >> 0x1f) & 0xfffffff000000000 |
                                          (std::uint64_t)uVar9 << 4)));
        uVar12 = (std::uint64_t)uVar9;
      } while ((iVar4 < 0) || (iVar3 = uVar9 + 1, uVar12 = uVar13, iVar4 != 0));
      if (iVar5 < 0) {
  LAB_00261368:
        sVar8 = _strlen(param_1);
        iVar3 = (int)sVar8;
        if (0xf < iVar3) goto LAB_0026137c;
        uVar9 = (int)pcVar6 - iVar11;
        uVar16 = (int)pcVar7 - iVar11;
        sVar8 = (size_t)(int)(uVar16 + ~uVar9);
        _memcpy(acStack_78,pcVar1,sVar8);
        iVar11 = 0;
        acStack_78[sVar8] = '\0';
        uVar12 = uVar14;
        do {
          uVar13 = uVar12;
          iVar5 = (int)uVar13;
          if (iVar5 <= iVar11) goto LAB_00261434;
          iVar5 = iVar11 + iVar5;
          uVar2 = iVar5 >> 1;
          iVar4 = _strcmp(acStack_78,
                          *(char **)((long)&kCodeToULScript +
                                    (-(std::uint64_t)(uVar2 >> 0x1f) & 0xfffffff000000000 | (std::uint64_t)uVar2 << 4)
                                    ));
          uVar12 = (std::uint64_t)uVar2;
        } while ((iVar4 < 0) || (iVar11 = uVar2 + 1, uVar12 = uVar13, iVar4 != 0));
        if (iVar5 < 0) {
  LAB_00261434:
          sVar8 = (size_t)(int)(iVar3 + ~uVar16);
          _memcpy(acStack_78,pcVar7 + 1,sVar8);
          iVar11 = 0;
          acStack_78[sVar8] = '\0';
          uVar12 = uVar14;
          do {
            uVar13 = uVar12;
            iVar5 = (int)uVar13;
            if (iVar5 <= iVar11) goto LAB_002614a4;
            iVar5 = iVar11 + iVar5;
            uVar16 = iVar5 >> 1;
            iVar4 = _strcmp(acStack_78,
                            *(char **)((long)&kCodeToULScript +
                                      (-(std::uint64_t)(uVar16 >> 0x1f) & 0xfffffff000000000 |
                                      (std::uint64_t)uVar16 << 4)));
            uVar12 = (std::uint64_t)uVar16;
          } while ((iVar4 < 0) || (iVar11 = uVar16 + 1, uVar12 = uVar13, iVar4 != 0));
          if (iVar5 < 0) {
  LAB_002614a4:
            _memcpy(acStack_78,param_1,(long)iVar3);
            iVar11 = 0;
            acStack_78[(int)uVar9] = '\0';
            do {
              uVar12 = uVar14;
              iVar3 = (int)uVar12;
              if (iVar3 <= iVar11) goto LAB_0026137c;
              iVar3 = iVar11 + iVar3;
              uVar9 = iVar3 >> 1;
              iVar5 = _strcmp(acStack_78,
                              *(char **)((long)&kCodeToULScript +
                                        (-(std::uint64_t)(uVar9 >> 0x1f) & 0xfffffff000000000 |
                                        (std::uint64_t)uVar9 << 4)));
              uVar14 = (std::uint64_t)uVar9;
            } while ((iVar5 < 0) || (iVar11 = uVar9 + 1, uVar14 = uVar12, iVar5 != 0));
            if (iVar3 < 0) goto LAB_0026137c;
            ppuVar10 = &kCodeToULScript + (std::uint64_t)uVar9 * 2;
          }
          else {
            ppuVar10 = &kCodeToULScript + (std::uint64_t)uVar16 * 2;
          }
        }
        else {
          ppuVar10 = &kCodeToULScript + (std::uint64_t)uVar2 * 2;
        }
      }
      else {
        ppuVar10 = &kCodeToULScript + (std::uint64_t)uVar9 * 2;
      }
  LAB_00261324:
      uVar9 = *(std::uint32_t *)(ppuVar10 + 1);
    }
  LAB_00261380:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_68) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail(uVar9);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t LScript4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520696-520703 @ 002615f8
  // original_name: LScript4
  #if 0
  std::uint32_t CLD2::LScript4(int param_1)

  {
    if (param_1 - 1U < 6) {
      return *(std::uint32_t *)(&DAT_00a30b2c + (long)(int)(param_1 - 1U) * 4);
    }
    return 3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void OffsetMap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520712-520725 @ 0026161c
  // original_name: OffsetMap
  #if 0
  void  CLD2::OffsetMap::OffsetMap(OffsetMap *this)

  {
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x18) = 1;
    *(std::uint64_t *)(this + 0x24) = 0;
    *(std::uint64_t *)(this + 0x1c) = 0;
    *(std::uint64_t *)(this + 0x34) = 0;
    *(std::uint64_t *)(this + 0x2c) = 0;
    *(std::uint32_t *)(this + 0x3c) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Clear() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520734-520752 @ 00261640
  // original_name: Clear
  #if 0
  void  CLD2::OffsetMap::Clear(OffsetMap *this)

  {
    if ((char)this[0x17] < '\0') {
      **(std::uint8_t **)this = 0;
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      *this = (OffsetMap)0x0;
      this[0x17] = (OffsetMap)0x0;
    }
    *(std::uint32_t *)(this + 0x18) = 1;
    *(std::uint64_t *)(this + 0x24) = 0;
    *(std::uint64_t *)(this + 0x1c) = 0;
    *(std::uint64_t *)(this + 0x34) = 0;
    *(std::uint64_t *)(this + 0x2c) = 0;
    *(std::uint32_t *)(this + 0x3c) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OffsetMap_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520761-520774 @ 0026167c
  // original_name: OffsetMap
  #if 0
  void  CLD2::OffsetMap::OffsetMap(OffsetMap *this)

  {
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x18) = 1;
    *(std::uint64_t *)(this + 0x24) = 0;
    *(std::uint64_t *)(this + 0x1c) = 0;
    *(std::uint64_t *)(this + 0x34) = 0;
    *(std::uint64_t *)(this + 0x2c) = 0;
    *(std::uint32_t *)(this + 0x3c) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t OffsetMap_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520783-520791 @ 002616a0
  // original_name: ~OffsetMap
  #if 0
  OffsetMap *  CLD2::OffsetMap::~OffsetMap(OffsetMap *this)

  {
    if (-1 < (char)this[0x17]) {
      return this;
    }
    operator_delete(*(void **)this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t OffsetMap_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520800-520808 @ 002616e0
  // original_name: ~OffsetMap
  #if 0
  OffsetMap *  CLD2::OffsetMap::~OffsetMap(OffsetMap *this)

  {
    if (-1 < (char)this[0x17]) {
      return this;
    }
    operator_delete(*(void **)this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t Printmap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520817-520871 @ 00261720
  // original_name: Printmap
  #if 0
  int  CLD2::OffsetMap::Printmap(OffsetMap *this,char *param_1)

  {
    int iVar1;
    FILE *pFVar2;
    std::uint32_t uVar3;
    bool bVar4;
    std::uint64_t uVar5;
    
    iVar1 = _strcmp(param_1,"stdout");
    if (iVar1 == 0) {
      pFVar2 = *(FILE **)PTR____stdoutp_00bf86d8;
    }
    else {
      iVar1 = _strcmp(param_1,"stderr");
      if (iVar1 != 0) {
        pFVar2 = _fopen(param_1,"w");
        bVar4 = true;
        goto joined_r0x002617a0;
      }
      pFVar2 = *(FILE **)PTR____stderrp_00bf86c8;
    }
    bVar4 = false;
  joined_r0x002617a0:
    if (pFVar2 == (FILE *)0x0) {
      iVar1 = _fprintf(*(FILE **)PTR____stderrp_00bf86c8,"%s did not open\n");
    }
    else {
      Flush(this);
      _fprintf(pFVar2,"Offsetmap: %d bytes\n");
      uVar5 = 0;
      iVar1 = 0x13;
      while( true ) {
        if ((char)this[0x17] < '\0') {
          uVar3 = (std::uint32_t)*(std::uint64_t *)(this + 8);
        }
        else {
          uVar3 = (std::uint32_t)(byte)this[0x17];
        }
        if ((long)(int)uVar3 <= (long)uVar5) break;
        _fprintf(pFVar2,"%c%02d ");
        if (iVar1 + (int)((uVar5 & 0xffffffff) / 0x14) * 0x14 == 0) {
          _fputc(10,pFVar2);
        }
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + -1;
      }
      iVar1 = _fputc(10,pFVar2);
      if (bVar4) {
        iVar1 = _fclose(pFVar2);
        return iVar1;
      }
    }
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void Flush() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520880-520944 @ 0026191c
  // original_name: Flush
  #if 0
  void  CLD2::OffsetMap::Flush(OffsetMap *this)

  {
    std::uint32_t uVar1;
    OffsetMap OVar2;
    char cVar3;
    OffsetMap *pOVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    
    uVar1 = *(std::uint32_t *)(this + 0x1c);
    if (uVar1 == 0) {
      return;
    }
    if (*(int *)(this + 0x18) == 1) {
      OVar2 = this[0x17];
      uVar5 = (std::uint64_t)(byte)OVar2;
      uVar6 = uVar5;
      if ((char)OVar2 < '\0') {
        uVar6 = *(std::uint64_t *)(this + 8);
      }
      if (uVar6 != 0) {
        uVar6 = uVar5;
        pOVar4 = this;
        if ((char)OVar2 < '\0') {
          uVar6 = *(std::uint64_t *)(this + 8);
          pOVar4 = *(OffsetMap **)this;
        }
        if ((((byte)pOVar4[uVar6 - 1] & 0xc0) == 0x40) &&
           (uVar1 + ((byte)pOVar4[uVar6 - 1] & 0x3f) < 0x40)) {
          pOVar4 = this;
          if ((char)OVar2 < '\0') {
            uVar5 = *(std::uint64_t *)(this + 8);
            pOVar4 = *(OffsetMap **)this;
          }
          pOVar4[uVar5 - 1] = (OffsetMap)((char)pOVar4[uVar5 - 1] + (char)uVar1);
          goto LAB_00261a28;
        }
      }
    }
    cVar3 = (char)this;
    if (0x3f < uVar1) {
      if (uVar1 >> 0x1e == 0) {
        if ((uVar1 >> 0x18 & 0x3f) != 0) goto LAB_002619d8;
        if ((uVar1 >> 0x12 & 0x3f) != 0) goto LAB_002619e8;
        if ((uVar1 >> 0xc & 0x3f) != 0) goto LAB_002619f8;
        if ((uVar1 >> 6 & 0x3f) == 0) goto LAB_00261a18;
      }
      else {
        std::string::push_back(cVar3);
  LAB_002619d8:
        std::string::push_back(cVar3);
  LAB_002619e8:
        std::string::push_back(cVar3);
  LAB_002619f8:
        std::string::push_back(cVar3);
      }
      std::string::push_back(cVar3);
    }
  LAB_00261a18:
    std::string::push_back(cVar3);
  LAB_00261a28:
    *(std::uint32_t *)(this + 0x1c) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Reset() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520953-520982 @ 00261a6c
  // original_name: Reset
  #if 0
  void  CLD2::OffsetMap::Reset(OffsetMap *this)

  {
    int iVar1;
    
    if (*(int *)(this + 0x1c) == 0) {
      if ((char)this[0x17] < '\0') {
        if (*(long *)(this + 8) != 0) goto LAB_00261ad8;
      }
      else if (this[0x17] != (OffsetMap)0x0) goto LAB_00261ad8;
    }
    *(std::uint64_t *)(this + 0x38) =
         CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20) + 1,
                  (int)*(std::uint64_t *)(this + 0x38) + 1);
    if (*(int *)(this + 0x18) == 1) {
      iVar1 = *(int *)(this + 0x1c) + 1;
    }
    else {
      Flush(this);
      iVar1 = 1;
      *(std::uint32_t *)(this + 0x18) = 1;
    }
    *(int *)(this + 0x1c) = iVar1;
    Flush(this);
  LAB_00261ad8:
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void MaybeFlushAll() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:520991-521020 @ 00261af8
  // original_name: MaybeFlushAll
  #if 0
  void  CLD2::OffsetMap::MaybeFlushAll(OffsetMap *this)

  {
    int iVar1;
    
    if (*(int *)(this + 0x1c) == 0) {
      if ((char)this[0x17] < '\0') {
        if (*(long *)(this + 8) != 0) {
          return;
        }
      }
      else if (this[0x17] != (OffsetMap)0x0) {
        return;
      }
    }
    *(std::uint64_t *)(this + 0x38) =
         CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20) + 1,
                  (int)*(std::uint64_t *)(this + 0x38) + 1);
    if (*(int *)(this + 0x18) == 1) {
      iVar1 = *(int *)(this + 0x1c) + 1;
    }
    else {
      Flush(this);
      iVar1 = 1;
      *(std::uint32_t *)(this + 0x18) = 1;
    }
    *(int *)(this + 0x1c) = iVar1;
    Flush(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Copy() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521029-521045 @ 00261b80
  // original_name: Copy
  #if 0
  void  CLD2::OffsetMap::Copy(OffsetMap *this,int param_1)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(this + 0x38) =
           CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20) + param_1,
                    (int)*(std::uint64_t *)(this + 0x38) + param_1);
      if (*(int *)(this + 0x18) != 1) {
        Flush(this);
        *(std::uint32_t *)(this + 0x18) = 1;
        *(int *)(this + 0x1c) = param_1;
        return;
      }
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + param_1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Insert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521054-521072 @ 00261be8
  // original_name: Insert
  #if 0
  void  CLD2::OffsetMap::Insert(OffsetMap *this,int param_1)

  {
    if (param_1 != 0) {
      *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + param_1;
      if (*(int *)(this + 0x18) != 2) {
        if (((param_1 == 1) && (*(int *)(this + 0x18) == 3)) && (*(int *)(this + 0x1c) == 1)) {
          *(std::uint32_t *)(this + 0x18) = 1;
          return;
        }
        Flush(this);
        *(std::uint32_t *)(this + 0x18) = 2;
        *(int *)(this + 0x1c) = param_1;
        return;
      }
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + param_1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Delete() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521081-521099 @ 00261c78
  // original_name: Delete
  #if 0
  void  CLD2::OffsetMap::Delete(OffsetMap *this,int param_1)

  {
    if (param_1 != 0) {
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + param_1;
      if (*(int *)(this + 0x18) != 3) {
        if (((param_1 == 1) && (*(int *)(this + 0x18) == 2)) && (*(int *)(this + 0x1c) == 1)) {
          *(std::uint32_t *)(this + 0x18) = 1;
          return;
        }
        Flush(this);
        *(std::uint32_t *)(this + 0x18) = 3;
        *(int *)(this + 0x1c) = param_1;
        return;
      }
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + param_1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Emit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521108-521113 @ 00261d08
  // original_name: Emit
  #if 0
  void CLD2::OffsetMap::Emit(char param_1)

  {
    std::string::push_back(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void FlushAll() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521122-521137 @ 00261d14
  // original_name: FlushAll
  #if 0
  void  CLD2::OffsetMap::FlushAll(OffsetMap *this)

  {
    *(std::uint64_t *)(this + 0x38) =
         CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20) + 1,
                  (int)*(std::uint64_t *)(this + 0x38) + 1);
    if (*(int *)(this + 0x18) == 1) {
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
    }
    else {
      Flush(this);
      *(std::uint64_t *)(this + 0x18) = 0x100000001;
    }
    Flush(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t DumpString() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521146-521186 @ 00261d74
  // original_name: DumpString
  #if 0
  int  CLD2::OffsetMap::DumpString(OffsetMap *this)

  {
    std::uint8_t *puVar1;
    int iVar2;
    FILE *pFVar3;
    std::uint32_t uVar4;
    long lVar5;
    
    puVar1 = PTR____stderrp_00bf86c8;
    lVar5 = 0;
    while( true ) {
      if ((char)this[0x17] < '\0') {
        pFVar3 = *(FILE **)puVar1;
        uVar4 = (std::uint32_t)*(std::uint64_t *)(this + 8);
      }
      else {
        pFVar3 = *(FILE **)puVar1;
        uVar4 = (std::uint32_t)(byte)this[0x17];
      }
      if ((int)uVar4 <= lVar5) break;
      _fprintf(pFVar3,"%c%02d ");
      lVar5 = lVar5 + 1;
    }
    _fputc(10,pFVar3);
    _fwrite("       op      A =>  A\'     (A forward-maps to A\')\n",0x33,1,*(FILE **)puVar1);
    lVar5 = 0;
    while( true ) {
      if ((char)this[0x17] < '\0') {
        uVar4 = (std::uint32_t)*(std::uint64_t *)(this + 8);
      }
      else {
        uVar4 = (std::uint32_t)(byte)this[0x17];
      }
      if ((int)uVar4 <= lVar5) break;
      _fprintf(*(FILE **)puVar1,"[%3d] %c%02d %6d %6d%s\n");
      lVar5 = lVar5 + 1;
    }
    iVar2 = _fputc(10,*(FILE **)puVar1);
    return iVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void DumpWindow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521195-521209 @ 00261f58
  // original_name: DumpWindow
  #if 0
  void  CLD2::OffsetMap::DumpWindow(OffsetMap *this)

  {
    std::uint8_t *puVar1;
    
    puVar1 = PTR____stderrp_00bf86c8;
    _fprintf(*(FILE **)PTR____stderrp_00bf86c8,
             "DumpWindow(A => A\'): max_aoffset_ = %d, max_aprimeoffset_ = %d, next_diff_sub_ = %d<br>\n"
            );
    _fprintf(*(FILE **)puVar1,"A  [%u..%u)\n");
    _fprintf(*(FILE **)puVar1,"A\' [%u..%u)\n");
    _fprintf(*(FILE **)puVar1,"  diff = %d\n");
    DumpString(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void SetLeft() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521218-521225 @ 00261ff0
  // original_name: SetLeft
  #if 0
  void  CLD2::OffsetMap::SetLeft(OffsetMap *this)

  {
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void SetRight() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521234-521249 @ 00261ffc
  // original_name: SetRight
  #if 0
  void  CLD2::OffsetMap::SetRight(OffsetMap *this)

  {
    int iVar1;
    int iVar2;
    
    iVar1 = (int)*(std::uint64_t *)(this + 0x38);
    *(int *)(this + 0x24) = iVar1;
    *(int *)(this + 0x28) = iVar1;
    iVar2 = (int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20);
    *(int *)(this + 0x2c) = iVar2;
    *(int *)(this + 0x30) = iVar2;
    *(int *)(this + 0x34) = iVar2 - iVar1;
    *(std::uint32_t *)(this + 0x20) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t Backup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521258-521279 @ 00262024
  // original_name: Backup
  #if 0
  int  CLD2::OffsetMap::Backup(OffsetMap *this,int param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    OffsetMap *pOVar3;
    
    if (param_1 < 1) {
      return 0;
    }
    uVar1 = (std::uint64_t)(std::uint32_t)param_1;
    do {
      uVar2 = uVar1;
      if ((long)uVar2 < 2) break;
      pOVar3 = this;
      if ((char)this[0x17] < '\0') {
        pOVar3 = *(OffsetMap **)this;
      }
      uVar1 = uVar2 - 1;
    } while ((byte)pOVar3[uVar2 - 2] < 0x40);
    return (int)uVar2 + -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t ParseNext() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521288-521322 @ 00262078
  // original_name: ParseNext
  #if 0
  long  CLD2::OffsetMap::ParseNext(OffsetMap *this,int param_1,MapOp *param_2,int *param_3)

  {
    OffsetMap OVar1;
    long lVar2;
    std::uint32_t uVar3;
    byte bVar4;
    OffsetMap *pOVar5;
    
    bVar4 = 0;
    uVar3 = 0;
    *(std::uint32_t *)param_2 = 0;
    lVar2 = (long)param_1;
    do {
      *param_3 = uVar3;
      OVar1 = this[0x17];
      if ((char)OVar1 < '\0') {
        if ((int)*(std::uint64_t *)(this + 8) <= lVar2 || bVar4 != 0) {
          return lVar2;
        }
      }
      else if ((int)(std::uint32_t)(byte)OVar1 <= lVar2 || bVar4 != 0) {
        return lVar2;
      }
      pOVar5 = this;
      if ((char)OVar1 < '\0') {
        pOVar5 = *(OffsetMap **)this;
      }
      OVar1 = pOVar5[lVar2];
      bVar4 = (byte)OVar1 >> 6;
      *(std::uint32_t *)param_2 = (std::uint32_t)bVar4;
      uVar3 = (byte)OVar1 & 0x3f | uVar3 << 6;
      lVar2 = lVar2 + 1;
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t ParsePrevious() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521331-521386 @ 002620f8
  // original_name: ParsePrevious
  #if 0
  long 
  CLD2::OffsetMap::ParsePrevious(OffsetMap *this,int param_1,MapOp *param_2,int *param_3)

  {
    OffsetMap OVar1;
    long lVar2;
    std::uint32_t uVar3;
    std::uint64_t uVar4;
    byte bVar5;
    std::uint32_t uVar6;
    long lVar7;
    OffsetMap *pOVar8;
    
    if (param_1 < 1) {
      lVar7 = 0;
    }
    else {
      lVar7 = (std::uint64_t)(std::uint32_t)param_1 << 0x20;
      uVar4 = (std::uint64_t)(std::uint32_t)param_1;
      do {
        lVar7 = lVar7 + -0x100000000;
        if ((long)uVar4 < 2) break;
        pOVar8 = this;
        if ((char)this[0x17] < '\0') {
          pOVar8 = *(OffsetMap **)this;
        }
        lVar2 = uVar4 - 2;
        uVar4 = uVar4 - 1;
      } while ((byte)pOVar8[lVar2] < 0x40);
      lVar7 = lVar7 >> 0x20;
    }
    bVar5 = 0;
    uVar3 = 0;
    *(std::uint32_t *)param_2 = 0;
    while( true ) {
      *param_3 = uVar3;
      OVar1 = this[0x17];
      if ((char)OVar1 < '\0') {
        uVar6 = (std::uint32_t)*(std::uint64_t *)(this + 8);
      }
      else {
        uVar6 = (std::uint32_t)(byte)OVar1;
      }
      if ((bVar5 != 0) || ((int)uVar6 <= lVar7)) break;
      pOVar8 = this;
      if ((char)OVar1 < '\0') {
        pOVar8 = *(OffsetMap **)this;
      }
      OVar1 = pOVar8[lVar7];
      bVar5 = (byte)OVar1 >> 6;
      *(std::uint32_t *)param_2 = (std::uint32_t)bVar5;
      uVar3 = (byte)OVar1 & 0x3f | uVar3 << 6;
      lVar7 = lVar7 + 1;
    }
    return lVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t PrintPosition() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521395-521402 @ 002621d0
  // original_name: PrintPosition
  #if 0
  int CLD2::OffsetMap::PrintPosition(char *param_1)

  {
    int iVar1;
    
    iVar1 = _fprintf(*(FILE **)PTR____stderrp_00bf86c8,"%s[%d] %c%02d = A[%d..%d) ==> A\'[%d..%d)\n");
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t MoveRight() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521411-521495 @ 0026228c
  // original_name: MoveRight
  #if 0
  std::uint64_t  CLD2::OffsetMap::MoveRight(OffsetMap *this)

  {
    OffsetMap *pOVar1;
    byte *pbVar2;
    OffsetMap OVar3;
    long lVar4;
    std::uint32_t uVar5;
    byte bVar6;
    int iVar7;
    int iVar8;
    
    lVar4 = (long)*(int *)(this + 0x20);
    OVar3 = this[0x17];
    if ((char)OVar3 < '\0') {
      uVar5 = (std::uint32_t)*(std::uint64_t *)(this + 8);
    }
    else {
      uVar5 = (std::uint32_t)(byte)OVar3;
    }
    if ((int)uVar5 <= *(int *)(this + 0x20)) {
      iVar7 = (int)*(std::uint64_t *)(this + 0x38);
      *(int *)(this + 0x24) = iVar7;
      *(int *)(this + 0x28) = iVar7;
      iVar8 = (int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20);
      *(int *)(this + 0x2c) = iVar8;
      *(int *)(this + 0x30) = iVar8;
      *(int *)(this + 0x34) = iVar8 - iVar7;
      *(std::uint32_t *)(this + 0x20) = 0;
      return 0;
    }
    if ((char)OVar3 < '\0') {
      if (lVar4 < *(int *)(this + 8)) {
        uVar5 = 0;
        do {
          pbVar2 = (byte *)(*(long *)this + lVar4);
          lVar4 = lVar4 + 1;
          bVar6 = *pbVar2 >> 6;
          uVar5 = *pbVar2 & 0x3f | uVar5 << 6;
        } while (bVar6 == 0 && lVar4 < *(int *)(this + 8));
        goto LAB_00262358;
      }
    }
    else if (lVar4 < (long)(std::uint64_t)(byte)OVar3) {
      uVar5 = 0;
      do {
        pOVar1 = this + lVar4;
        lVar4 = lVar4 + 1;
        bVar6 = (byte)*pOVar1 >> 6;
        uVar5 = (byte)*pOVar1 & 0x3f | uVar5 << 6;
      } while (bVar6 == 0 && lVar4 < (long)(std::uint64_t)(byte)OVar3);
      goto LAB_00262358;
    }
    bVar6 = 0;
    uVar5 = 0;
  LAB_00262358:
    iVar7 = *(int *)(this + 0x28);
    *(int *)(this + 0x24) = iVar7;
    *(int *)(this + 0x20) = (int)lVar4;
    iVar8 = *(int *)(this + 0x30);
    *(int *)(this + 0x2c) = iVar8;
    if (bVar6 == 3) {
      *(std::uint32_t *)(this + 0x28) = iVar7 + uVar5;
    }
    else {
      if (bVar6 != 2) {
        if (bVar6 != 1) {
          iVar7 = (int)*(std::uint64_t *)(this + 0x38);
          *(int *)(this + 0x24) = iVar7;
          *(int *)(this + 0x28) = iVar7;
          iVar8 = (int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20);
          *(int *)(this + 0x2c) = iVar8;
          *(int *)(this + 0x30) = iVar8;
          *(int *)(this + 0x34) = iVar8 - iVar7;
          *(std::uint32_t *)(this + 0x20) = 0;
          *(int *)(this + 0x34) = iVar8 - iVar7;
          return 0;
        }
        *(std::uint32_t *)(this + 0x28) = iVar7 + uVar5;
      }
      *(std::uint32_t *)(this + 0x30) = iVar8 + uVar5;
    }
    *(int *)(this + 0x34) = iVar8 - iVar7;
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t MoveLeft() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521504-521607 @ 002623ec
  // original_name: MoveLeft
  #if 0
  std::uint64_t  CLD2::OffsetMap::MoveLeft(OffsetMap *this)

  {
    byte *pbVar1;
    int iVar2;
    long lVar3;
    OffsetMap *pOVar4;
    std::uint32_t uVar5;
    std::uint64_t uVar6;
    int iVar7;
    std::uint64_t uVar8;
    OffsetMap OVar9;
    byte bVar10;
    OffsetMap *pOVar11;
    long lVar12;
    
    pOVar4 = this + 0x20;
    uVar8 = (std::uint64_t)*(std::uint32_t *)pOVar4;
    if ((int)*(std::uint32_t *)pOVar4 < 1) {
  LAB_00262488:
      *(std::uint64_t *)pOVar4 = 0;
      *(std::uint64_t *)(this + 0x28) = 0;
      *(std::uint64_t *)(this + 0x30) = 0;
      return 0;
    }
    do {
      uVar6 = uVar8 - 1;
      if ((long)uVar8 < 2) break;
      pOVar11 = this;
      if ((char)this[0x17] < '\0') {
        pOVar11 = *(OffsetMap **)this;
      }
      lVar12 = uVar8 - 2;
      uVar8 = uVar6;
    } while ((byte)pOVar11[lVar12] < 0x40);
    *(std::uint32_t *)pOVar4 = (std::uint32_t)uVar6;
    if ((int)(std::uint32_t)uVar6 < 1) goto LAB_00262488;
    lVar12 = uVar6 << 0x20;
    uVar8 = uVar6 & 0xffffffff;
    do {
      lVar12 = lVar12 + -0x100000000;
      if (uVar8 - 1 == 0 || (long)uVar8 < 1) {
        OVar9 = this[0x17];
        break;
      }
      OVar9 = this[0x17];
      pOVar11 = this;
      if ((char)OVar9 < '\0') {
        pOVar11 = *(OffsetMap **)this;
      }
      lVar3 = uVar8 - 2;
      uVar8 = uVar8 - 1;
    } while ((byte)pOVar11[lVar3] < 0x40);
    lVar12 = lVar12 >> 0x20;
    if ((char)OVar9 < '\0') {
      if (lVar12 < *(int *)(this + 8)) {
        uVar5 = 0;
        do {
          pbVar1 = (byte *)(*(long *)this + lVar12);
          lVar12 = lVar12 + 1;
          bVar10 = *pbVar1 >> 6;
          uVar5 = *pbVar1 & 0x3f | uVar5 << 6;
        } while (bVar10 == 0 && lVar12 < *(int *)(this + 8));
        goto LAB_0026251c;
      }
    }
    else if (lVar12 < (long)(std::uint64_t)(byte)OVar9) {
      uVar5 = 0;
      do {
        pOVar11 = this + lVar12;
        lVar12 = lVar12 + 1;
        bVar10 = (byte)*pOVar11 >> 6;
        uVar5 = (byte)*pOVar11 & 0x3f | uVar5 << 6;
      } while (bVar10 == 0 && lVar12 < (long)(std::uint64_t)(byte)OVar9);
      goto LAB_0026251c;
    }
    bVar10 = 0;
    uVar5 = 0;
  LAB_0026251c:
    *(int *)(this + 0x20) = (int)lVar12;
    iVar7 = *(int *)(this + 0x24);
    *(int *)(this + 0x28) = iVar7;
    iVar2 = *(int *)(this + 0x2c);
    *(int *)(this + 0x30) = iVar2;
    if (bVar10 == 3) {
      *(std::uint32_t *)(this + 0x24) = iVar7 - uVar5;
      *(std::uint32_t *)(this + 0x34) = iVar2 - (iVar7 - uVar5);
      return 1;
    }
    if (bVar10 != 2) {
      if (bVar10 != 1) {
        *(std::uint64_t *)pOVar4 = 0;
        *(std::uint64_t *)(this + 0x28) = 0;
        *(std::uint64_t *)(this + 0x30) = 0;
        *(std::uint32_t *)(this + 0x34) = 0;
        return 1;
      }
      iVar7 = iVar7 - uVar5;
      *(int *)(this + 0x24) = iVar7;
    }
    *(std::uint32_t *)(this + 0x2c) = iVar2 - uVar5;
    *(std::uint32_t *)(this + 0x34) = (iVar2 - uVar5) - iVar7;
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t MapBack() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521616-521665 @ 002625a0
  // original_name: MapBack
  #if 0
  int  CLD2::OffsetMap::MapBack(OffsetMap *this,int param_1)

  {
    std::uint64_t uVar1;
    int iVar2;
    
    if (*(int *)(this + 0x1c) == 0) {
      if ((char)this[0x17] < '\0') {
        if (*(long *)(this + 8) == 0) goto LAB_002625bc;
      }
      else if (this[0x17] == (OffsetMap)0x0) goto LAB_002625bc;
    }
    else {
  LAB_002625bc:
      *(std::uint64_t *)(this + 0x38) =
           CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20) + 1,
                    (int)*(std::uint64_t *)(this + 0x38) + 1);
      if (*(int *)(this + 0x18) == 1) {
        iVar2 = *(int *)(this + 0x1c) + 1;
      }
      else {
        Flush(this);
        iVar2 = 1;
        *(std::uint32_t *)(this + 0x18) = 1;
      }
      *(int *)(this + 0x1c) = iVar2;
      Flush(this);
    }
    if (param_1 < 0) {
      return 0;
    }
    if (*(int *)(this + 0x3c) <= param_1) {
      return (param_1 - *(int *)(this + 0x3c)) + *(int *)(this + 0x38);
    }
    do {
      if (*(int *)(this + 0x2c) <= param_1) goto LAB_0026261c;
      uVar1 = MoveLeft(this);
    } while ((uVar1 & 1) != 0);
  LAB_00262634:
    iVar2 = param_1 - *(int *)(this + 0x34);
    if (*(int *)(this + 0x28) <= param_1 - *(int *)(this + 0x34)) {
      iVar2 = *(int *)(this + 0x28);
    }
    return iVar2;
    while (uVar1 = MoveRight(this), (uVar1 & 1) != 0) {
  LAB_0026261c:
      if (param_1 < *(int *)(this + 0x30)) break;
    }
    goto LAB_00262634;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t MapForward() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521674-521723 @ 002626a8
  // original_name: MapForward
  #if 0
  int  CLD2::OffsetMap::MapForward(OffsetMap *this,int param_1)

  {
    std::uint64_t uVar1;
    int iVar2;
    
    if (*(int *)(this + 0x1c) == 0) {
      if ((char)this[0x17] < '\0') {
        if (*(long *)(this + 8) == 0) goto LAB_002626c4;
      }
      else if (this[0x17] == (OffsetMap)0x0) goto LAB_002626c4;
    }
    else {
  LAB_002626c4:
      *(std::uint64_t *)(this + 0x38) =
           CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x38) >> 0x20) + 1,
                    (int)*(std::uint64_t *)(this + 0x38) + 1);
      if (*(int *)(this + 0x18) == 1) {
        iVar2 = *(int *)(this + 0x1c) + 1;
      }
      else {
        Flush(this);
        iVar2 = 1;
        *(std::uint32_t *)(this + 0x18) = 1;
      }
      *(int *)(this + 0x1c) = iVar2;
      Flush(this);
    }
    if (param_1 < 0) {
      return 0;
    }
    if (*(int *)(this + 0x38) <= param_1) {
      return (param_1 - *(int *)(this + 0x38)) + *(int *)(this + 0x3c);
    }
    do {
      if (*(int *)(this + 0x24) <= param_1) goto LAB_00262724;
      uVar1 = MoveLeft(this);
    } while ((uVar1 & 1) != 0);
  LAB_0026273c:
    iVar2 = *(int *)(this + 0x34) + param_1;
    if (*(int *)(this + 0x30) <= *(int *)(this + 0x34) + param_1) {
      iVar2 = *(int *)(this + 0x30);
    }
    return iVar2;
    while (uVar1 = MoveRight(this), (uVar1 & 1) != 0) {
  LAB_00262724:
      if (param_1 < *(int *)(this + 0x28)) break;
    }
    goto LAB_0026273c;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t CopyInserts() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521732-521770 @ 002627ac
  // original_name: CopyInserts
  #if 0
  std::uint64_t CLD2::OffsetMap::CopyInserts(OffsetMap *param_1,OffsetMap *param_2)

  {
    int iVar1;
    std::uint64_t uVar2;
    
    do {
      if ((char)param_1[0x17] < '\0') {
        uVar2 = *(std::uint64_t *)(param_1 + 8);
      }
      else {
        uVar2 = (std::uint64_t)(byte)param_1[0x17];
      }
      if (uVar2 == (long)*(int *)(param_1 + 0x20)) {
        return 1;
      }
      uVar2 = MoveRight(param_1);
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
      if (iVar1 != 0) {
        *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + iVar1;
        if (*(int *)(param_2 + 0x18) == 2) {
          *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + iVar1;
        }
        else if (((iVar1 == 1) && (*(int *)(param_2 + 0x18) == 3)) && (*(int *)(param_2 + 0x1c) == 1))
        {
          *(std::uint32_t *)(param_2 + 0x18) = 1;
        }
        else {
          Flush(param_2);
          *(std::uint32_t *)(param_2 + 0x18) = 2;
          *(int *)(param_2 + 0x1c) = iVar1;
        }
      }
    } while ((uVar2 & 1) != 0);
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t CopyDeletes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521779-521817 @ 0026289c
  // original_name: CopyDeletes
  #if 0
  std::uint64_t CLD2::OffsetMap::CopyDeletes(OffsetMap *param_1,OffsetMap *param_2)

  {
    int iVar1;
    std::uint64_t uVar2;
    
    do {
      if ((char)param_1[0x17] < '\0') {
        uVar2 = *(std::uint64_t *)(param_1 + 8);
      }
      else {
        uVar2 = (std::uint64_t)(byte)param_1[0x17];
      }
      if (uVar2 == (long)*(int *)(param_1 + 0x20)) {
        return 1;
      }
      uVar2 = MoveRight(param_1);
      if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
      if (iVar1 != 0) {
        *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + iVar1;
        if (*(int *)(param_2 + 0x18) == 3) {
          *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + iVar1;
        }
        else if (((iVar1 == 1) && (*(int *)(param_2 + 0x18) == 2)) && (*(int *)(param_2 + 0x1c) == 1))
        {
          *(std::uint32_t *)(param_2 + 0x18) = 1;
        }
        else {
          Flush(param_2);
          *(std::uint32_t *)(param_2 + 0x18) = 3;
          *(int *)(param_2 + 0x1c) = iVar1;
        }
      }
    } while ((uVar2 & 1) != 0);
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void ComposeOffsetMap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:521826-522051 @ 0026298c
  // original_name: ComposeOffsetMap
  #if 0
  void CLD2::OffsetMap::ComposeOffsetMap(OffsetMap *param_1,OffsetMap *param_2,OffsetMap *param_3)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    OffsetMap *pOVar6;
    
    if ((char)param_3[0x17] < '\0') {
      **(std::uint8_t **)param_3 = 0;
      *(std::uint64_t *)(param_3 + 8) = 0;
    }
    else {
      *param_3 = (OffsetMap)0x0;
      param_3[0x17] = (OffsetMap)0x0;
    }
    pOVar6 = param_3 + 0x1c;
    *(std::uint64_t *)(param_3 + 0x24) = 0;
    *(std::uint64_t *)pOVar6 = 0;
    *(std::uint32_t *)(param_3 + 0x18) = 1;
    *(std::uint64_t *)(param_3 + 0x34) = 0;
    *(std::uint64_t *)(param_3 + 0x2c) = 0;
    *(std::uint32_t *)(param_3 + 0x3c) = 0;
    if (*(int *)(param_2 + 0x1c) == 0) {
      if ((char)param_2[0x17] < '\0') {
        if (*(long *)(param_2 + 8) == 0) goto LAB_002629f8;
      }
      else if (param_2[0x17] == (OffsetMap)0x0) goto LAB_002629f8;
    }
    else {
  LAB_002629f8:
      *(std::uint64_t *)(param_2 + 0x38) =
           CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(param_2 + 0x38) >> 0x20) + 1,
                    (int)*(std::uint64_t *)(param_2 + 0x38) + 1);
      if (*(int *)(param_2 + 0x18) == 1) {
        iVar2 = *(int *)(param_2 + 0x1c) + 1;
      }
      else {
        Flush(param_2);
        iVar2 = 1;
        *(std::uint32_t *)(param_2 + 0x18) = 1;
      }
      *(int *)(param_2 + 0x1c) = iVar2;
      Flush(param_2);
    }
    *(std::uint64_t *)(param_2 + 0x20) = 0;
    *(std::uint64_t *)(param_2 + 0x28) = 0;
    *(std::uint64_t *)(param_2 + 0x30) = 0;
    if (*(int *)(param_1 + 0x1c) == 0) {
      if ((char)param_1[0x17] < '\0') {
        if (*(long *)(param_1 + 8) != 0) goto LAB_00262a88;
      }
      else if (param_1[0x17] != (OffsetMap)0x0) goto LAB_00262a88;
    }
    *(std::uint64_t *)(param_1 + 0x38) =
         CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(param_1 + 0x38) >> 0x20) + 1,
                  (int)*(std::uint64_t *)(param_1 + 0x38) + 1);
    if (*(int *)(param_1 + 0x18) == 1) {
      iVar2 = *(int *)(param_1 + 0x1c) + 1;
    }
    else {
      Flush(param_1);
      iVar2 = 1;
      *(std::uint32_t *)(param_1 + 0x18) = 1;
    }
    *(int *)(param_1 + 0x1c) = iVar2;
    Flush(param_1);
  LAB_00262a88:
    iVar3 = 0;
    *(std::uint64_t *)(param_1 + 0x20) = 0;
    *(std::uint64_t *)(param_1 + 0x28) = 0;
    *(std::uint64_t *)(param_1 + 0x30) = 0;
    iVar2 = 0;
    do {
      if (iVar3 <= iVar2) {
  LAB_00262b0c:
        uVar5 = (std::uint64_t)*(int *)(param_1 + 0x20);
        if ((char)param_1[0x17] < '\0') {
          if (*(std::uint64_t *)(param_1 + 8) != uVar5) goto LAB_00262b34;
          goto LAB_00262d54;
        }
        if ((byte)param_1[0x17] == uVar5) goto LAB_00262d54;
  LAB_00262b34:
        uVar5 = MoveRight(param_1);
        iVar3 = *(int *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x24) == iVar3) break;
      }
      iVar4 = *(int *)(param_2 + 0x30);
      if (iVar4 <= iVar2) {
        do {
          if ((char)param_2[0x17] < '\0') {
            uVar5 = *(std::uint64_t *)(param_2 + 8);
          }
          else {
            uVar5 = (std::uint64_t)(byte)param_2[0x17];
          }
          if ((uVar5 == (long)*(int *)(param_2 + 0x20)) ||
             (uVar5 = MoveRight(param_2), *(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x30)))
          break;
          iVar3 = *(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24);
          if (iVar3 != 0) {
            *(int *)(param_3 + 0x38) = *(int *)(param_3 + 0x38) + iVar3;
            if (*(int *)(param_3 + 0x18) == 3) {
              *(int *)pOVar6 = *(int *)pOVar6 + iVar3;
            }
            else if (((iVar3 == 1) && (*(int *)(param_3 + 0x18) == 2)) && (*(int *)pOVar6 == 1)) {
              *(std::uint32_t *)(param_3 + 0x18) = 1;
            }
            else {
              Flush(param_3);
              *(std::uint32_t *)(param_3 + 0x18) = 3;
              *(int *)(param_3 + 0x1c) = iVar3;
            }
          }
        } while ((uVar5 & 1) != 0);
        iVar3 = *(int *)(param_1 + 0x28);
        iVar4 = *(int *)(param_2 + 0x30);
      }
      iVar1 = iVar3;
      if (iVar4 <= iVar3) {
        iVar1 = iVar4;
      }
      if (*(int *)(param_2 + 0x24) == *(int *)(param_2 + 0x28)) {
        if ((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) &&
           (iVar2 = iVar1 - iVar2, iVar2 != 0)) {
          *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) + iVar2;
          if (*(int *)(param_3 + 0x18) == 2) {
            iVar2 = *(int *)pOVar6 + iVar2;
  LAB_00262ad8:
            *(int *)pOVar6 = iVar2;
          }
          else if ((iVar2 == 1 && *(int *)(param_3 + 0x18) == 3) && (*(int *)pOVar6 == 1)) {
  LAB_00262d3c:
            *(std::uint32_t *)(param_3 + 0x18) = 1;
          }
          else {
            Flush(param_3);
            *(std::uint32_t *)(param_3 + 0x18) = 2;
            *(int *)(param_3 + 0x1c) = iVar2;
          }
        }
      }
      else {
        iVar2 = iVar1 - iVar2;
        if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x30)) {
          if (iVar2 != 0) {
            *(int *)(param_3 + 0x38) = *(int *)(param_3 + 0x38) + iVar2;
            if (*(int *)(param_3 + 0x18) == 3) {
  LAB_00262ad0:
              iVar2 = *(int *)pOVar6 + iVar2;
              goto LAB_00262ad8;
            }
            if ((iVar2 == 1 && *(int *)(param_3 + 0x18) == 2) && (*(int *)pOVar6 == 1))
            goto LAB_00262d3c;
            Flush(param_3);
            *(std::uint32_t *)(param_3 + 0x18) = 3;
            *(int *)(param_3 + 0x1c) = iVar2;
          }
        }
        else if (iVar2 != 0) {
          *(std::uint64_t *)(param_3 + 0x38) =
               CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(param_3 + 0x38) >> 0x20) + iVar2,
                        (int)*(std::uint64_t *)(param_3 + 0x38) + iVar2);
          if (*(int *)(param_3 + 0x18) == 1) goto LAB_00262ad0;
          Flush(param_3);
          *(std::uint32_t *)(param_3 + 0x18) = 1;
          *(int *)(param_3 + 0x1c) = iVar2;
        }
      }
      iVar3 = *(int *)(param_1 + 0x28);
      iVar2 = iVar1;
    } while( true );
    iVar3 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
    if (iVar3 != 0) {
      *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) + iVar3;
      if (*(int *)(param_3 + 0x18) == 2) {
        *(int *)pOVar6 = *(int *)pOVar6 + iVar3;
      }
      else if (((iVar3 == 1) && (*(int *)(param_3 + 0x18) == 3)) && (*(int *)pOVar6 == 1)) {
        *(std::uint32_t *)(param_3 + 0x18) = 1;
      }
      else {
        Flush(param_3);
        *(std::uint32_t *)(param_3 + 0x18) = 2;
        *(int *)(param_3 + 0x1c) = iVar3;
      }
    }
    if ((uVar5 & 1) == 0) {
  LAB_00262d54:
      if (iVar2 < *(int *)(param_2 + 0x30)) goto LAB_00262d60;
      goto LAB_00262d9c;
    }
    goto LAB_00262b0c;
    while( true ) {
      iVar2 = *(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24);
      if (iVar2 != 0) {
        *(int *)(param_3 + 0x38) = *(int *)(param_3 + 0x38) + iVar2;
        if (*(int *)(param_3 + 0x18) == 3) {
          *(int *)pOVar6 = *(int *)pOVar6 + iVar2;
        }
        else if (((iVar2 == 1) && (*(int *)(param_3 + 0x18) == 2)) && (*(int *)pOVar6 == 1)) {
          *(std::uint32_t *)(param_3 + 0x18) = 1;
        }
        else {
          Flush(param_3);
          *(std::uint32_t *)(param_3 + 0x18) = 3;
          *(int *)(param_3 + 0x1c) = iVar2;
        }
      }
      if ((uVar5 & 1) == 0) break;
  LAB_00262d9c:
      if ((char)param_2[0x17] < '\0') {
        uVar5 = *(std::uint64_t *)(param_2 + 8);
      }
      else {
        uVar5 = (std::uint64_t)(byte)param_2[0x17];
      }
      if ((uVar5 == (long)*(int *)(param_2 + 0x20)) ||
         (uVar5 = MoveRight(param_2), *(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x30))) break;
    }
  LAB_00262d60:
    Flush(param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void StuffIt() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522060-522081 @ 00262e4c
  // original_name: StuffIt
  #if 0
  void  CLD2::OffsetMap::StuffIt(OffsetMap *this,string *param_1,int param_2,int param_3)

  {
    if ((char)this[0x17] < '\0') {
      **(std::uint8_t **)this = 0;
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      *this = (OffsetMap)0x0;
      this[0x17] = (OffsetMap)0x0;
    }
    *(std::uint32_t *)(this + 0x18) = 1;
    *(std::uint64_t *)(this + 0x24) = 0;
    *(std::uint64_t *)(this + 0x1c) = 0;
    *(std::uint64_t *)(this + 0x34) = 0;
    *(std::uint64_t *)(this + 0x2c) = 0;
    *(std::uint32_t *)(this + 0x3c) = 0;
    std::string::operator=((string *)this,param_1);
    *(int *)(this + 0x38) = param_2;
    *(int *)(this + 0x3c) = param_3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void AddLangProb() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522090-522095 @ 00262ebc
  // original_name: AddLangProb
  #if 0
  void CLD2::AddLangProb(std::uint32_t param_1,Tote *param_2)

  {
    ProcessProbV2Tote(param_1,param_2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ZeroPSLang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522104-522109 @ 00262ec0
  // original_name: ZeroPSLang
  #if 0
  void CLD2::ZeroPSLang(std::uint32_t param_1,Tote *param_2)

  {
    *(std::uint16_t *)(param_2 + (std::uint64_t)(param_1 >> 8 & 0xff) * 2 + 0x10) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t SameCloseSet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522118-522130 @ 00262ed0
  // original_name: SameCloseSet
  #if 0
  std::uint64_t CLD2::SameCloseSet(std::uint16_t param_1,std::uint16_t param_2)

  {
    int iVar1;
    std::uint64_t uVar2;
    
    uVar2 = LanguageCloseSet(param_1);
    if ((int)uVar2 != 0) {
      iVar1 = LanguageCloseSet(param_2);
      uVar2 = (std::uint64_t)((int)uVar2 == iVar1);
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t SameCloseSet_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522139-522151 @ 00262f08
  // original_name: SameCloseSet
  #if 0
  std::uint64_t CLD2::SameCloseSet(std::uint64_t param_1,std::uint64_t param_2)

  {
    int iVar1;
    std::uint64_t uVar2;
    
    uVar2 = LanguageCloseSet();
    if ((int)uVar2 != 0) {
      iVar1 = LanguageCloseSet(param_2);
      uVar2 = (std::uint64_t)((int)uVar2 == iVar1);
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void SetChunkSummary() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522161-522221 @ 00262f40
  // original_name: SetChunkSummary
  #if 0
  void CLD2::SetChunkSummary
                 (std::uint64_t param_1,std::uint16_t param_2,std::uint16_t param_3,int param_4,long param_5,
                 Tote *param_6,std::uint16_t *param_7)

  {
    std::uint32_t uVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    short sVar4;
    std::uint8_t uVar5;
    int iVar6;
    int iVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    int iVar10;
    int local_74;
    int local_70;
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    Tote::CurrentTopThreeKeys(param_6,&local_74);
    uVar8 = FromPerScriptNumber(param_1,(std::uint8_t)local_74);
    uVar9 = FromPerScriptNumber(param_1,(std::uint8_t)local_70);
    if (param_4 < 1) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      if (param_4 != 0) {
        iVar10 = (int)((std::uint32_t)*(std::uint16_t *)(param_6 + (long)local_74 * 2 + 0x10) << 10) / param_4;
      }
    }
    iVar6 = LScript4(param_1);
    sVar4 = *(short *)(*(long *)(*(long *)(param_5 + 0x90) + 0x40) +
                      (long)(iVar6 + (int)uVar8 * 4) * 2);
    *param_7 = param_3;
    param_7[1] = param_2;
    param_7[2] = (short)uVar8;
    param_7[3] = (short)uVar9;
    uVar2 = *(std::uint16_t *)(param_6 + (long)local_74 * 2 + 0x10);
    param_7[4] = uVar2;
    uVar3 = *(std::uint16_t *)(param_6 + (long)local_70 * 2 + 0x10);
    param_7[5] = uVar3;
    param_7[6] = (short)param_4;
    uVar1 = *(std::uint32_t *)(param_6 + 0xc);
    param_7[7] = (short)uVar1;
    param_7[8] = (short)param_1;
    uVar5 = ReliabilityDelta((std::uint32_t)uVar2,(std::uint32_t)uVar3,uVar1 & 0xffff);
    *(std::uint8_t *)(param_7 + 9) = uVar5;
    iVar6 = LanguageCloseSet(uVar8);
    if ((iVar6 != 0) && (iVar7 = LanguageCloseSet(uVar9), iVar6 == iVar7)) {
      *(std::uint8_t *)(param_7 + 9) = 100;
    }
    uVar5 = ReliabilityExpected(iVar10,(int)sVar4);
    *(std::uint8_t *)((long)param_7 + 0x13) = uVar5;
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_68) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool IsSingleLang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522230-522234 @ 002630b0
  // original_name: IsSingleLang
  #if 0
  bool CLD2::IsSingleLang(std::uint32_t param_1)

  {
    return (param_1 & 0xffff00) == 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::int64_t AddDistinctBoost1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522243-522247 @ 002630bc
  // original_name: AddDistinctBoost1
  #if 0
  std::uint32_t CLD2::AddDistinctBoost1(std::uint32_t param_1,ScoringContext *param_2)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void AddDistinctBoost2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522256-522270 @ 002630c0
  // original_name: AddDistinctBoost2
  #if 0
  void CLD2::AddDistinctBoost2(std::uint32_t param_1,ScoringContext *param_2)

  {
    ScoringContext *pSVar1;
    std::uint32_t uVar2;
    
    pSVar1 = param_2 + 100;
    if (*(int *)(param_2 + 0xc) != 1) {
      pSVar1 = param_2 + 0x78;
    }
    uVar2 = *(std::uint32_t *)pSVar1;
    *(std::uint32_t *)(pSVar1 + (long)(int)uVar2 * 4 + 4) = param_1;
    *(std::uint32_t *)pSVar1 = uVar2 + 1 & 3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ScoreBoosts() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522279-522334 @ 002630f0
  // original_name: ScoreBoosts
  #if 0
  void CLD2::ScoreBoosts(ScoringContext *param_1,Tote *param_2)

  {
    ScoringContext *pSVar1;
    int iVar2;
    ScoringContext *pSVar3;
    
    iVar2 = *(int *)(param_1 + 0xc);
    pSVar1 = param_1 + 0x14;
    pSVar3 = param_1 + 100;
    if (iVar2 != 1) {
      pSVar1 = param_1 + 0x28;
      pSVar3 = param_1 + 0x78;
    }
    if (*(std::uint32_t *)(pSVar1 + 4) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar1 + 4),param_2);
    }
    if (*(std::uint32_t *)(pSVar1 + 8) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar1 + 8),param_2);
    }
    if (*(std::uint32_t *)(pSVar1 + 0xc) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar1 + 0xc),param_2);
    }
    if (*(std::uint32_t *)(pSVar1 + 0x10) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar1 + 0x10),param_2);
    }
    pSVar1 = param_1 + 0x3c;
    if (iVar2 != 1) {
      pSVar1 = param_1 + 0x50;
    }
    if (*(std::uint32_t *)(pSVar3 + 4) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar3 + 4),param_2);
    }
    if (*(std::uint32_t *)(pSVar3 + 8) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar3 + 8),param_2);
    }
    if (*(std::uint32_t *)(pSVar3 + 0xc) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar3 + 0xc),param_2);
    }
    if (*(std::uint32_t *)(pSVar3 + 0x10) != 0) {
      ProcessProbV2Tote(*(std::uint32_t *)(pSVar3 + 0x10),param_2);
    }
    if (*(std::uint32_t *)(pSVar1 + 4) != 0) {
      *(std::uint16_t *)(param_2 + ((std::uint64_t)(*(std::uint32_t *)(pSVar1 + 4) >> 8) & 0xff) * 2 + 0x10) = 0;
    }
    if (*(std::uint32_t *)(pSVar1 + 8) != 0) {
      *(std::uint16_t *)(param_2 + ((std::uint64_t)(*(std::uint32_t *)(pSVar1 + 8) >> 8) & 0xff) * 2 + 0x10) = 0;
    }
    if (*(std::uint32_t *)(pSVar1 + 0xc) != 0) {
      *(std::uint16_t *)(param_2 + ((std::uint64_t)(*(std::uint32_t *)(pSVar1 + 0xc) >> 8) & 0xff) * 2 + 0x10) = 0;
    }
    if (*(std::uint32_t *)(pSVar1 + 0x10) != 0) {
      *(std::uint16_t *)(param_2 + ((std::uint64_t)(*(std::uint32_t *)(pSVar1 + 0x10) >> 8) & 0xff) * 2 + 0x10) = 0;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void GetTextSpanOffsets() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522343-522381 @ 00263214
  // original_name: GetTextSpanOffsets
  #if 0
  void CLD2::GetTextSpanOffsets
                 (ScoringHitBuffer *param_1,ChunkSpan *param_2,int *param_3,int *param_4)

  {
    std::uint32_t uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    
    uVar1 = *(int *)(param_2 + 0xc) + *(int *)param_2;
    iVar3 = *(int *)(param_1 +
                    (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar1 << 3) + 0x20);
    uVar1 = *(int *)(param_2 + 0x10) + *(int *)(param_2 + 8);
    iVar4 = *(int *)(param_1 +
                    (long)(&DAT_00001f68 +
                          (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar1 << 3)));
    uVar1 = *(int *)(param_2 + 0x14) + *(int *)(param_2 + 8);
    iVar5 = *(int *)(param_1 +
                    (long)(&DAT_00003eb0 +
                          (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar1 << 3)));
    iVar2 = *(int *)(param_1 + (long)*(int *)param_2 * 8 + 0x20);
    if (*(int *)(param_1 + (long)(&DAT_00001f68 + (long)*(int *)(param_2 + 8) * 8)) <=
        *(int *)(param_1 + (long)*(int *)param_2 * 8 + 0x20)) {
      iVar2 = *(int *)(param_1 + (long)(&DAT_00001f68 + (long)*(int *)(param_2 + 8) * 8));
    }
    if (*(int *)(param_1 + (long)(&DAT_00003eb0 + (long)*(int *)(param_2 + 8) * 8)) <= iVar2) {
      iVar2 = *(int *)(param_1 + (long)(&DAT_00003eb0 + (long)*(int *)(param_2 + 8) * 8));
    }
    *param_3 = iVar2;
    if (iVar4 <= iVar3) {
      iVar3 = iVar4;
    }
    if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    *param_4 = iVar3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t DiffScore() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522390-522418 @ 002632a0
  // original_name: DiffScore
  #if 0
  int CLD2::DiffScore(CLD2TableSummary *param_1,int param_2,std::uint8_t param_3,std::uint8_t param_4)

  {
    std::uint32_t *puVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    
    if (param_2 < *(int *)(param_1 + 0x10)) {
      uVar3 = *(std::uint32_t *)(*(long *)(param_1 + 8) + (long)param_2 * 4);
      iVar4 = GetLangScore(uVar3,param_3);
      iVar5 = GetLangScore(uVar3,param_4);
      iVar4 = iVar4 - iVar5;
    }
    else {
      puVar1 = (std::uint32_t *)(*(long *)(param_1 + 8) + (long)(param_2 * 2 - *(int *)(param_1 + 0x10)) * 4);
      uVar3 = *puVar1;
      uVar2 = puVar1[1];
      iVar5 = GetLangScore(uVar3,param_3);
      iVar6 = GetLangScore(uVar2,param_3);
      iVar7 = GetLangScore(uVar3,param_4);
      iVar4 = GetLangScore(uVar2,param_4);
      iVar4 = ((iVar6 + iVar5) - iVar7) - iVar4;
    }
    return iVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void ScoreOneChunk() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522428-522491 @ 00263364
  // original_name: ScoreOneChunk
  #if 0
  void CLD2::ScoreOneChunk(CLD2 *param_1,std::uint32_t param_2,long param_3,int param_4,
                          ScoringContext *param_5,ScoringContext *param_6,Tote *param_7,
                          ChunkSpan *param_8)

  {
    long lVar1;
    ScoringContext *pSVar2;
    int iVar3;
    int iVar4;
    std::uint32_t uVar5;
    std::uint16_t uVar6;
    std::uint16_t uVar7;
    std::uint32_t uVar8;
    int iVar9;
    std::uint16_t *puVar10;
    ChunkSummary *in_stack_ffffffffffffff68;
    
    lVar1 = param_3 + (long)param_4 * 4;
    iVar3 = *(int *)(&DAT_0000db00 + lVar1);
    iVar4 = *(int *)(&LAB_0000db04 + lVar1);
    Tote::Reinit(param_7);
    *(std::uint64_t *)(param_6 + 0x10) = 0;
    if (param_5[0xb] != (ScoringContext)0x0) {
      in_stack_ffffffffffffff68 = (ChunkSummary *)(long)iVar4;
      _fprintf(*(FILE **)param_5,"<br>ScoreOneChunk[%d..%d) ");
    }
    *(int *)param_6 = iVar3;
    *(int *)(param_6 + 0xc) = iVar4 - iVar3;
    if (iVar4 - iVar3 != 0 && iVar3 <= iVar4) {
      puVar10 = (std::uint16_t *)(param_3 + (long)iVar3 * 8 + 0x5dfa);
      iVar9 = iVar4 - iVar3;
      do {
        uVar5 = *(std::uint32_t *)(puVar10 + 1);
        ProcessProbV2Tote(uVar5,param_7);
        uVar6 = *puVar10;
        if (uVar6 < 2) {
          Tote::AddScoreCount(param_7);
          uVar6 = *puVar10;
        }
        if (uVar6 == 3) {
          pSVar2 = param_5 + 100;
          if (*(int *)(param_5 + 0xc) != 1) {
            pSVar2 = param_5 + 0x78;
          }
          uVar8 = *(std::uint32_t *)pSVar2;
          *(std::uint32_t *)(pSVar2 + (long)(int)uVar8 * 4 + 4) = uVar5;
          *(std::uint32_t *)pSVar2 = uVar8 + 1 & 3;
        }
        puVar10 = puVar10 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    ScoreBoosts(param_5,param_7);
    uVar6 = *(std::uint16_t *)(param_3 + 0x5df8 + (long)iVar3 * 8);
    uVar7 = *(std::uint16_t *)(param_3 + 0x5df8 + (long)iVar4 * 8);
    SetChunkSummary(param_2,iVar3,(char *)(std::uint64_t)uVar6,(std::uint32_t)uVar7 - (std::uint32_t)uVar6,param_5,param_7,
                    param_8);
    if (param_5[9] != (ScoringContext)0x0) {
      CLD2_Debug(param_1,(char *)(std::uint64_t)uVar6,(std::uint32_t)uVar7,0,false,SUB81(param_3,0),
                 (ScoringHitBuffer *)param_5,param_6,param_8,in_stack_ffffffffffffff68);
    }
    *(std::uint32_t *)(param_5 + 0x10) = (std::uint32_t)*(std::uint16_t *)(param_8 + 4);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ScoreAllHits() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522501-522562 @ 00263528
  // original_name: ScoreAllHits
  #if 0
  void CLD2::ScoreAllHits(std::uint64_t param_1,std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,
                         long param_5,std::uint64_t param_6,int *param_7,std::uint64_t *param_8)

  {
    std::uint16_t uVar1;
    int iVar2;
    int iVar3;
    std::uint64_t local_2c0;
    std::uint64_t uStack_2b8;
    int local_2b0;
    Tote aTStack_2a8 [528];
    std::uint64_t local_98;
    int iStack_90;
    int iStack_8c;
    int iStack_88;
    int iStack_84;
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    std::uint64_t local_70;
    
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_98 = 0;
    iStack_90 = 0;
    iStack_8c = 0;
    iStack_88 = 0;
    iStack_84 = 0;
    if (0 < *(int *)(param_5 + 0x18)) {
      iVar3 = 0;
      do {
        Tote::Tote(aTStack_2a8);
        ScoreOneChunk(param_1,param_2,param_5,iVar3,param_6,&local_98,aTStack_2a8,&local_2c0);
        iVar2 = *param_7;
        if (iVar2 < 0x32) {
          param_7[(long)iVar2 * 5 + 5] = local_2b0;
          *(std::uint64_t *)(param_7 + (long)iVar2 * 5 + 3) = uStack_2b8;
          *(std::uint64_t *)(param_7 + (long)iVar2 * 5 + 1) = local_2c0;
          *param_7 = *param_7 + 1;
        }
        uStack_78 = CONCAT44(iStack_8c,iStack_90);
        local_80 = local_98;
        local_70 = CONCAT44(iStack_84,iStack_88);
        local_98 = CONCAT44((int)((std::uint64_t)local_98 >> 0x20) + iStack_88,(int)local_98 + iStack_8c);
        iStack_90 = iStack_90 + iStack_84;
        Tote::~Tote(aTStack_2a8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_5 + 0x18));
    }
    iVar3 = *(int *)(param_5 + 0x14);
    uVar1 = *(std::uint16_t *)(param_5 + (long)iVar3 * 8 + 0x5df8);
    iVar2 = *param_7;
    *(std::uint64_t *)((long)param_7 + (long)iVar2 * 0x14 + 6) = 0;
    *(std::uint64_t *)((long)param_7 + (long)iVar2 * 0x14 + 0xe) = 0;
    *(std::uint16_t *)((long)param_7 + (long)iVar2 * 0x14 + 0x16) = 0;
    *(std::uint16_t *)(param_7 + (long)iVar2 * 5 + 1) = uVar1;
    *(short *)((long)param_7 + (long)iVar2 * 0x14 + 6) = (short)iVar3;
    param_8[2] = local_70;
    param_8[1] = uStack_78;
    *param_8 = local_80;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void SummaryBufferToDocTote() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522571-522593 @ 002636a8
  // original_name: SummaryBufferToDocTote
  #if 0
  void CLD2::SummaryBufferToDocTote(SummaryBuffer *param_1,bool param_2,DocTote *param_3)

  {
    std::uint32_t uVar1;
    long lVar2;
    SummaryBuffer *pSVar3;
    
    if (0 < *(int *)param_1) {
      lVar2 = 0;
      pSVar3 = param_1 + 0x17;
      do {
        uVar1 = (std::uint32_t)(byte)pSVar3[-1];
        if ((std::uint32_t)(byte)*pSVar3 <= (std::uint32_t)(byte)pSVar3[-1]) {
          uVar1 = (std::uint32_t)(byte)*pSVar3;
        }
        DocTote::Add(param_3,*(std::uint16_t *)(pSVar3 + -0xf),(std::uint32_t)*(std::uint16_t *)(pSVar3 + -7),
                     (std::uint32_t)*(std::uint16_t *)(pSVar3 + -0xb),uVar1);
        lVar2 = lVar2 + 1;
        pSVar3 = pSVar3 + 0x14;
      } while (lVar2 < *(int *)param_1);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t ItemToVector() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522603-522675 @ 0026371c
  // original_name: ItemToVector
  #if 0
  char * CLD2::ItemToVector(char *param_1,std::uint64_t *param_2,std::uint32_t param_3,int param_4,int param_5)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    std::uint32_t uVar3;
    char *extraout_x0;
    long *plVar4;
    int *piVar5;
    long lVar6;
    size_t sVar7;
    char *pcVar8;
    
    pvVar2 = (void *)*param_2;
    piVar5 = (int *)param_2[1];
    uVar3 = (int)((std::uint64_t)((long)piVar5 - (long)pvVar2) >> 2) * -0x55555555 - 1;
    if (((int)uVar3 < 0) || (*(std::uint16_t *)((long)pvVar2 + (std::uint64_t)uVar3 * 0xc + 8) != param_3)) {
      if ((int *)param_2[2] == piVar5) {
        sVar7 = (long)param_2[2] - (long)pvVar2;
        lVar6 = (long)sVar7 >> 2;
        uVar1 = lVar6 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar1 <= (std::uint64_t)(lVar6 * 0x5555555555555556)) {
          uVar1 = lVar6 * 0x5555555555555556;
        }
        if (0xaaaaaaaaaaaaaa9 < (std::uint64_t)(lVar6 * -0x5555555555555555)) {
          uVar1 = 0x1555555555555555;
        }
        if (uVar1 == 0) {
          param_1 = (char *)0x0;
        }
        else {
          if (0x1555555555555555 < uVar1) {
            plVar4 = (long *)std::__throw_length_error(param_1);
            if (*plVar4 != plVar4[1]) {
              return (char *)(std::uint64_t)*(std::uint16_t *)(plVar4[1] + -4);
            }
            return (char *)((long)&MACH_HEADER.flags + 2);
          }
          param_1 = operator_new(uVar1 * 0xc);
        }
        piVar5 = (int *)(param_1 + lVar6 * 4);
        pcVar8 = param_1 + uVar1 * 0xc;
        *piVar5 = param_4;
        piVar5[1] = param_5;
        *(short *)(piVar5 + 2) = (short)param_3;
        if (0 < (long)sVar7) {
          param_1 = _memcpy((void *)((long)piVar5 - sVar7),pvVar2,sVar7);
        }
        *param_2 = (void *)((long)piVar5 - sVar7);
        param_2[1] = piVar5 + 3;
        param_2[2] = pcVar8;
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
          return extraout_x0;
        }
      }
      else {
        *piVar5 = param_4;
        piVar5[1] = param_5;
        *(short *)(piVar5 + 2) = (short)param_3;
        param_2[1] = piVar5 + 3;
      }
    }
    else {
      piVar5 = (int *)((long)pvVar2 + (std::uint64_t)uVar3 * 0xc);
      piVar5[1] = (param_5 + param_4) - *piVar5;
    }
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t PriorVecLang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522684-522691 @ 00263898
  // original_name: PriorVecLang
  #if 0
  std::uint16_t CLD2::PriorVecLang(vector *param_1)

  {
    if (*(long *)param_1 != *(long *)(param_1 + 8)) {
      return *(std::uint16_t *)(*(long *)(param_1 + 8) + -4);
    }
    return 0x1a;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t NextChunkLang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522700-522707 @ 002638b4
  // original_name: NextChunkLang
  #if 0
  std::uint16_t CLD2::NextChunkLang(SummaryBuffer *param_1,int param_2)

  {
    if ((int)((long)param_2 + 1) < *(int *)param_1) {
      return *(std::uint16_t *)(param_1 + ((long)param_2 + 1) * 0x14 + 8);
    }
    return 0x1a;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void SummaryBufferToVector() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522717-522862 @ 002638e0
  // original_name: SummaryBufferToVector
  #if 0
  void CLD2::SummaryBufferToVector
                 (ScriptScanner *param_1,char *param_2,SummaryBuffer *param_3,bool param_4,
                 vector *param_5)

  {
    long lVar1;
    long lVar2;
    SummaryBuffer SVar3;
    SummaryBuffer SVar4;
    short sVar5;
    std::uint16_t uVar6;
    std::uint16_t uVar7;
    std::uint32_t uVar8;
    bool bVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    short sVar15;
    long lVar16;
    std::uint32_t uVar17;
    SummaryBuffer *pSVar19;
    short sVar20;
    short sVar21;
    short sVar22;
    long lVar23;
    long lVar18;
    
    if ((param_5 != (vector *)0x0) && (0 < *(int *)param_3)) {
      lVar23 = 0;
      do {
        uVar6 = *(std::uint16_t *)(param_3 + lVar23 * 0x14 + 4);
        uVar7 = *(std::uint16_t *)(param_3 + lVar23 * 0x14 + 0x10);
        uVar13 = ScriptScanner::MapBack(param_1,(std::uint32_t)uVar6);
        iVar10 = (int)uVar13;
        if (0 < iVar10) {
          lVar2 = *(long *)(param_5 + 8);
          if (*(long *)param_5 == lVar2) {
            iVar11 = 0;
          }
          else {
            iVar11 = *(int *)(lVar2 + -8);
          }
          iVar12 = iVar11 + -3;
          if (iVar10 <= iVar11 + -3) {
            iVar12 = iVar10;
          }
          iVar11 = iVar12;
          if (0xb < iVar12) {
            iVar11 = 0xc;
          }
          lVar1 = *(long *)param_1 + (uVar13 & 0xffffffff);
          if (iVar12 < 1) {
            lVar16 = 0;
          }
          else {
            lVar16 = 0;
            iVar12 = -1;
            do {
              if (*(byte *)(lVar1 + iVar12) < 0x41) {
                uVar17 = (std::uint32_t)lVar16;
                lVar18 = lVar16;
                if ((int)uVar17 < iVar11) goto LAB_00263a34;
                goto LAB_00263a68;
              }
              lVar16 = lVar16 + 1;
              iVar12 = iVar12 + -1;
            } while (lVar16 < iVar11);
          }
          uVar17 = 0;
          lVar18 = 0;
          if (iVar11 < 1) {
  LAB_00263a68:
            iVar11 = (int)lVar16;
            if (uVar17 == 0) goto LAB_00263a7c;
          }
          else {
  LAB_00263a34:
            uVar17 = (std::uint32_t)lVar18;
            uVar8 = *(byte *)(lVar1 + (int)~uVar17) - 0x22;
            if (0x1e < uVar8 || (1 << (std::uint64_t)(uVar8 & 0x1f) & 0x40000023U) == 0) goto LAB_00263a68;
            iVar11 = uVar17 + 1;
          }
          *(int *)(lVar2 + -8) = *(int *)(lVar2 + -8) - iVar11;
          uVar13 = (std::uint64_t)(std::uint32_t)(iVar10 - iVar11);
        }
  LAB_00263a7c:
        iVar10 = ScriptScanner::MapBack(param_1,(std::uint32_t)uVar7 + (std::uint32_t)uVar6);
        sVar15 = *(short *)(param_3 + lVar23 * 0x14 + 8);
        SVar3 = param_3[lVar23 * 0x14 + 0x16];
        SVar4 = param_3[lVar23 * 0x14 + 0x17];
        if (*(long *)param_5 == *(long *)(param_5 + 8)) {
          sVar22 = 0x1a;
        }
        else {
          sVar22 = *(short *)(*(long *)(param_5 + 8) + -4);
        }
        iVar11 = LanguageCloseSet(sVar15);
        if ((iVar11 == 0) || (iVar12 = LanguageCloseSet(sVar22), iVar11 != iVar12)) {
          bVar9 = (byte)SVar3 < 0x4b && sVar22 != sVar15;
        }
        else {
          bVar9 = false;
          sVar15 = sVar22;
        }
        pSVar19 = param_3 + lVar23 * 0x14 + 10;
        sVar20 = *(short *)pSVar19;
        uVar14 = LanguageCloseSet(*(short *)(param_3 + lVar23 * 0x14 + 8));
        iVar11 = (int)uVar14;
        sVar21 = sVar15;
        if ((iVar11 != 0) && (uVar14 = LanguageCloseSet(sVar20), iVar11 == (int)uVar14)) {
          sVar21 = sVar22;
          if (sVar22 != *(short *)pSVar19) {
            sVar21 = sVar15;
          }
          bVar9 = (bool)(bVar9 & sVar22 != *(short *)pSVar19);
        }
        lVar23 = lVar23 + 1;
        if (lVar23 < *(int *)param_3) {
          sVar15 = *(short *)(param_3 + lVar23 * 0x14 + 8);
          if (!bVar9) goto LAB_00263b74;
  LAB_0026392c:
          sVar5 = *(short *)pSVar19;
          sVar20 = sVar22;
          if (sVar22 != sVar5 || sVar15 != sVar5) {
            sVar20 = sVar21;
          }
          bVar9 = sVar22 != sVar5 || sVar15 != sVar5;
        }
        else {
          sVar15 = 0x1a;
          if (bVar9) goto LAB_0026392c;
  LAB_00263b74:
          bVar9 = false;
          sVar20 = sVar21;
        }
        sVar15 = 0x1a;
        if (!(bool)((byte)SVar4 < 0x4b | bVar9)) {
          sVar15 = sVar20;
        }
        ItemToVector(uVar14,param_5,sVar15,uVar13,iVar10 - (int)uVar13);
      } while (lVar23 < *(int *)param_3);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void JustOneItemToVector() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522872-522887 @ 00263b9c
  // original_name: JustOneItemToVector
  #if 0
  void CLD2::JustOneItemToVector
                 (ScriptScanner *param_1,std::uint64_t param_2,std::uint64_t param_3,int param_4,int param_5
                 ,long param_6)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    if (param_6 != 0) {
      uVar1 = ScriptScanner::MapBack(param_1,param_4);
      uVar2 = ScriptScanner::MapBack(param_1,param_5 + param_4);
      ItemToVector(uVar2,param_6,param_3,uVar1,(int)uVar2 - (int)uVar1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void DumpHitBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522896-522960 @ 00263c08
  // original_name: DumpHitBuffer
  #if 0
  void CLD2::DumpHitBuffer(__sFILE *param_1,char *param_2,ScoringHitBuffer *param_3)

  {
    std::uint32_t uVar1;
    int iVar2;
    long lVar3;
    ScoringHitBuffer *pSVar4;
    
    ULScriptCode(*(std::uint32_t *)param_3);
    _fprintf(param_1,"<br>DumpHitBuffer[%s, next_base/delta/distinct %d, %d, %d)<br>\n");
    if (0 < *(int *)(param_3 + 4)) {
      lVar3 = 0;
      pSVar4 = param_3;
      do {
        if (lVar3 < *(int *)(param_3 + 8)) {
          DisplayPiece(param_2 + *(int *)(pSVar4 + 0x20),6);
          _fprintf(param_1,"Q[%d]%d,%d,%s ");
          if (*(int *)(param_3 + 0xc) <= lVar3) goto LAB_00263ca0;
  LAB_00263d14:
          DisplayPiece(param_2 + *(int *)(pSVar4 + 0x1f68),0xc);
          _fprintf(param_1,"DL[%d]%d,%d,%s ");
          if (*(int *)(param_3 + 0x10) <= lVar3) goto LAB_00263cac;
  LAB_00263d48:
          DisplayPiece(param_2 + *(int *)(pSVar4 + 0x3eb0),0xc);
          _fprintf(param_1,"D[%d]%d,%d,%s ");
          iVar2 = *(int *)(param_3 + 8);
        }
        else {
          if (lVar3 < *(int *)(param_3 + 0xc)) goto LAB_00263d14;
  LAB_00263ca0:
          if (lVar3 < *(int *)(param_3 + 0x10)) goto LAB_00263d48;
  LAB_00263cac:
          iVar2 = *(int *)(param_3 + 8);
        }
        if (lVar3 < iVar2) {
          _fwrite("<br>\n",5,1,param_1);
        }
        if (lVar3 == 0x33) break;
        lVar3 = lVar3 + 1;
        pSVar4 = pSVar4 + 8;
      } while (lVar3 < *(int *)(param_3 + 4));
    }
    if ((int)*(std::uint32_t *)(param_3 + 8) < 0x33) {
      uVar1 = *(std::uint32_t *)(param_3 + 0xc);
    }
    else {
      DisplayPiece(param_2 + *(int *)(param_3 + (std::uint64_t)*(std::uint32_t *)(param_3 + 8) * 8 + 0x20),6);
      _fprintf(param_1,"Q[%d]%d,%d,%s ");
      uVar1 = *(std::uint32_t *)(param_3 + 0xc);
    }
    if ((int)uVar1 < 0x33) {
      uVar1 = *(std::uint32_t *)(param_3 + 0x10);
    }
    else {
      DisplayPiece(param_2 + *(int *)(param_3 + (std::uint64_t)uVar1 * 8 + 0x1f68),0xc);
      _fprintf(param_1,"DL[%d]%d,%d,%s ");
      uVar1 = *(std::uint32_t *)(param_3 + 0x10);
    }
    if (0x32 < (int)uVar1) {
      DisplayPiece(param_2 + *(int *)(param_3 + (std::uint64_t)uVar1 * 8 + 0x3eb0),0xc);
      _fprintf(param_1,"D[%d]%d,%d,%s ");
    }
    _fwrite("<br>\n",5,1,param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void DumpLinearBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:522969-523006 @ 00263ec8
  // original_name: DumpLinearBuffer
  #if 0
  void CLD2::DumpLinearBuffer(__sFILE *param_1,char *param_2,ScoringHitBuffer *param_3)

  {
    bool bVar1;
    int iVar2;
    long lVar3;
    std::uint64_t uVar4;
    ScoringHitBuffer *pSVar5;
    
    _fprintf(param_1,"<br>DumpLinearBuffer[%d)<br>\n");
    iVar2 = *(int *)(param_3 + 0x14);
    if (-1 < iVar2) {
      pSVar5 = param_3 + 0x5dfa;
      uVar4 = 0;
      do {
        if ((uVar4 < 0x33) || ((long)(iVar2 + -1) <= (long)uVar4)) {
          DisplayPiece(param_2 + *(std::uint16_t *)(pSVar5 + -2),6);
          _fprintf(param_1,"[%d]%d,%c=%08x,%s<br>\n");
          iVar2 = *(int *)(param_3 + 0x14);
        }
        pSVar5 = pSVar5 + 8;
        bVar1 = (long)uVar4 < (long)iVar2;
        uVar4 = uVar4 + 1;
      } while (bVar1);
    }
    _fwrite("<br>\n",5,1,param_1);
    _fprintf(param_1,"DumpChunkStart[%d]<br>\n");
    if (-1 < *(int *)(param_3 + 0x18)) {
      lVar3 = 0;
      do {
        _fprintf(param_1,"[%d]%d\n");
        bVar1 = lVar3 < *(int *)(param_3 + 0x18);
        lVar3 = lVar3 + 1;
      } while (bVar1);
    }
    _fwrite("<br>\n",5,1,param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t DumpChunkSummary() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523015-523025 @ 0026403c
  // original_name: DumpChunkSummary
  #if 0
  int CLD2::DumpChunkSummary(__sFILE *param_1,ChunkSummary *param_2)

  {
    int iVar1;
    
    LanguageCode(*(std::uint16_t *)(param_2 + 4));
    LanguageCode(*(std::uint16_t *)(param_2 + 6));
    ULScriptCode(*(std::uint16_t *)(param_2 + 0x10));
    iVar1 = _fprintf(param_1,"%d lin[%d] %s.%d %s.%d %dB %d# %s %dRd %dRs<br>\n");
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void DumpSummaryBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523034-523058 @ 002640ec
  // original_name: DumpSummaryBuffer
  #if 0
  void CLD2::DumpSummaryBuffer(__sFILE *param_1,SummaryBuffer *param_2)

  {
    SummaryBuffer *pSVar1;
    long lVar2;
    
    _fprintf(param_1,"<br>DumpSummaryBuffer[%d]<br>\n");
    _fwrite("[i] offset linear[chunk_start] lang.score1 lang.score2 bytesB ngrams# script rel_delta rel_score<br>\n"
            ,0x65,1,param_1);
    if (-1 < *(int *)param_2) {
      pSVar1 = param_2 + 0xc;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
        _fprintf(param_1,"[%d] ");
        LanguageCode(*(std::uint16_t *)(pSVar1 + -4));
        LanguageCode(*(std::uint16_t *)(pSVar1 + -2));
        ULScriptCode(*(std::uint16_t *)(pSVar1 + 8));
        _fprintf(param_1,"%d lin[%d] %s.%d %s.%d %dB %d# %s %dRd %dRs<br>\n");
        pSVar1 = pSVar1 + 0x14;
      } while (lVar2 < *(int *)param_2);
    }
    _fwrite("<br>\n",5,1,param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t BetterBoundary() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523073-523556 @ 00264228
  // original_name: BetterBoundary
  #if 0
  std::uint64_t CLD2::BetterBoundary
                  (char *param_1,ScoringHitBuffer *param_2,ScoringContext *param_3,std::uint8_t param_4,
                  std::uint8_t param_5,int param_6,int param_7,int param_8)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint32_t uVar3;
    std::uint16_t uVar4;
    std::uint32_t uVar5;
    std::uint32_t uVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint32_t uVar9;
    std::uint32_t uVar10;
    bool bVar11;
    bool bVar12;
    bool bVar13;
    bool bVar14;
    bool bVar15;
    bool bVar16;
    bool bVar17;
    bool bVar18;
    bool bVar19;
    bool bVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    std::uint64_t *****pppppuVar28;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *extraout_x1_02;
    string *extraout_x1_03;
    string *extraout_x1_04;
    string *extraout_x1_05;
    string *psVar29;
    string *extraout_x1_06;
    string *extraout_x1_07;
    string *extraout_x1_08;
    string *extraout_x1_09;
    string *extraout_x1_10;
    long lVar30;
    std::uint64_t uVar31;
    std::uint64_t uVar32;
    std::uint32_t uVar33;
    std::uint64_t uVar34;
    FILE *pFVar35;
    std::uint64_t uVar36;
    ScoringHitBuffer *pSVar37;
    std::uint64_t uVar38;
    std::uint64_t uVar39;
    std::uint64_t uVar40;
    std::uint64_t uVar41;
    size_t sVar42;
    void *local_1b0;
    char local_199;
    void *local_198;
    char local_181;
    void *local_180;
    char local_169;
    void *local_168;
    char local_151;
    void *local_150;
    char local_139;
    void *local_138;
    char local_121;
    std::uint64_t ****local_120;
    size_t local_118;
    std::uint64_t uStack_110;
    std::uint64_t ****local_108;
    size_t local_100;
    std::uint64_t uStack_f8;
    std::uint64_t ****local_f0;
    size_t local_e8;
    std::uint64_t uStack_e0;
    std::uint64_t ****local_d8;
    size_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t ****local_c0;
    size_t local_b8;
    std::uint64_t uStack_b0;
    std::uint64_t ****local_a8;
    size_t local_a0;
    std::uint64_t uStack_98;
    std::uint32_t local_90 [4];
    std::uint32_t local_80;
    std::uint32_t uStack_7c;
    std::uint32_t local_78;
    std::uint32_t uStack_74;
    long local_70;
    
    uVar38 = (std::uint64_t)(std::uint32_t)param_7;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar41 = uVar38;
    if (param_8 - param_6 < 9) goto LAB_00264b84;
    uVar36 = (std::uint64_t)param_6;
    uVar33 = *(std::uint32_t *)(param_2 + (long)param_6 * 8 + 0x5dfc);
    iVar21 = GetLangScore(uVar33,param_4);
    iVar22 = GetLangScore(uVar33,param_5);
    local_90[param_6 & 7] = iVar21 - iVar22;
    uVar39 = uVar36 + 1;
    uVar33 = *(std::uint32_t *)(param_2 + uVar39 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar5 = iVar23 - iVar24;
    local_90[uVar39 & 7] = uVar5;
    uVar31 = uVar36 + 2;
    uVar33 = *(std::uint32_t *)(param_2 + uVar31 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar6 = iVar23 - iVar24;
    local_90[uVar31 & 7] = uVar6;
    uVar32 = uVar36 + 3;
    uVar33 = *(std::uint32_t *)(param_2 + uVar32 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar7 = iVar23 - iVar24;
    local_90[uVar32 & 7] = uVar7;
    uVar40 = uVar36 + 4;
    uVar33 = *(std::uint32_t *)(param_2 + uVar40 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar8 = iVar23 - iVar24;
    local_90[uVar40 & 7] = uVar8;
    uVar34 = uVar36 + 5;
    uVar33 = *(std::uint32_t *)(param_2 + uVar34 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar9 = iVar23 - iVar24;
    local_90[uVar34 & 7] = uVar9;
    uVar1 = uVar36 + 6;
    uVar33 = *(std::uint32_t *)(param_2 + uVar1 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar10 = iVar23 - iVar24;
    local_90[uVar1 & 7] = uVar10;
    uVar2 = uVar36 + 7;
    uVar33 = *(std::uint32_t *)(param_2 + uVar2 * 8 + 0x5dfc);
    iVar23 = GetLangScore(uVar33,param_4);
    iVar24 = GetLangScore(uVar33,param_5);
    uVar33 = iVar23 - iVar24;
    local_90[uVar2 & 7] = uVar33;
    if (param_8 + -8 <= param_6) goto LAB_00264b84;
    iVar23 = 0;
    lVar30 = (long)(param_6 + 4);
    uVar3 = -uVar33;
    if ((long)uVar2 < lVar30) {
      uVar3 = uVar33;
    }
    uVar33 = -uVar10;
    if ((long)uVar1 < lVar30) {
      uVar33 = uVar10;
    }
    uVar10 = -uVar9;
    if ((long)uVar34 < lVar30) {
      uVar10 = uVar9;
    }
    uVar9 = -uVar8;
    if ((long)uVar40 < lVar30) {
      uVar9 = uVar8;
    }
    uVar8 = -uVar7;
    if ((long)uVar32 < lVar30) {
      uVar8 = uVar7;
    }
    uVar7 = -uVar6;
    if ((long)uVar31 < lVar30) {
      uVar7 = uVar6;
    }
    uVar6 = -uVar5;
    if ((long)uVar39 < lVar30) {
      uVar6 = uVar5;
    }
    iVar22 = uVar3 + uVar33 + uVar10 + uVar9 + uVar8 + uVar7 + uVar6 + (iVar21 - iVar22);
    iVar21 = param_6 + 8;
    uVar39 = uVar36;
    pSVar37 = param_2 + uVar36 * 8 + 0x5e3c;
    do {
      if (iVar23 < iVar22) {
        iVar24 = iVar22;
        uVar33 = iVar21 - 4;
        if (-1 < (int)(local_90[0] | local_90[1] | local_90[2] | local_90[3] | local_80 | uStack_7c |
                       local_78 | uStack_74)) {
          iVar24 = iVar23;
          uVar33 = (std::uint32_t)uVar41;
        }
        bVar18 = local_90[3] == 0;
        bVar13 = (int)local_90[0] < 1;
        bVar15 = (int)local_90[3] < 0;
        bVar19 = local_80 == 0;
        bVar11 = (int)local_90[0] < 1;
        bVar16 = (int)local_80 < 0;
        bVar20 = uStack_7c == 0;
        bVar12 = (int)local_90[0] < 1;
        bVar17 = (int)uStack_7c < 0;
        bVar14 = (((((((int)local_90[0] < 1 && (int)local_90[1] < 1) && (int)local_90[2] < 1) &&
                     bVar18 || ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15)
                    && bVar19 ||
                   (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                   ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16) &&
                   bVar20 ||
                  ((((bVar12 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                   ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar19 ||
                  (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                  ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16) &&
                  bVar17) && local_78 == 0 ||
                 ((((((int)local_90[0] < 1 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18
                   || ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar19
                  || (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                     ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16)
                  && bVar20 ||
                 ((((bVar12 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                  ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar19 ||
                 (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                 ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16) &&
                 bVar17) && (int)local_78 < 0) && SBORROW4(uStack_74,1);
        bVar13 = (((((((int)local_90[0] < 1 && (int)local_90[1] < 1) && (int)local_90[2] < 1) &&
                     bVar18 || ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15)
                    && bVar19 ||
                   (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                   ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16) &&
                   bVar20 ||
                  ((((bVar12 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                   ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar19 ||
                  (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                  ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16) &&
                  bVar17) && local_78 == 0 ||
                 ((((((int)local_90[0] < 1 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18
                   || ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar19
                  || (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                     ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16)
                  && bVar20 ||
                 ((((bVar12 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                  ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar19 ||
                 (((bVar11 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar18 ||
                 ((bVar13 && (int)local_90[1] < 1) && (int)local_90[2] < 1) && bVar15) && bVar16) &&
                 bVar17) && (int)local_78 < 0) && (int)(uStack_74 - 1) < 0;
        uVar5 = (std::uint32_t)uVar41;
        if (bVar13 == bVar14) {
          uVar5 = uVar33;
        }
        uVar41 = (std::uint64_t)uVar5;
        if (bVar13 == bVar14) {
          iVar23 = iVar24;
        }
      }
      uVar33 = *(std::uint32_t *)pSVar37;
      iVar24 = GetLangScore(uVar33,param_4);
      iVar25 = GetLangScore(uVar33,param_5);
      uVar33 = local_90[(std::uint64_t)((int)uVar39 + 4) & 7];
      uVar5 = local_90[uVar39 & 7];
      local_90[uVar39 & 7] = iVar24 - iVar25;
      iVar22 = ((iVar22 - (iVar24 - iVar25)) - uVar5) + uVar33 * 2;
      uVar39 = uVar39 + 1;
      iVar21 = iVar21 + 1;
      pSVar37 = pSVar37 + 8;
    } while (param_8 != iVar21);
    iVar21 = (int)uVar41;
    if ((iVar21 == param_7) || (param_3[0xb] == (ScoringContext)0x0)) goto LAB_00264b84;
    uVar26 = FromPerScriptNumber(*(std::uint32_t *)(param_3 + 0xc),param_4);
    uVar27 = FromPerScriptNumber(*(std::uint32_t *)(param_3 + 0xc),param_5);
    pFVar35 = *(FILE **)param_3;
    LanguageCode(uVar26);
    LanguageCode(uVar27);
    _fprintf(pFVar35," Better lin[%d=>%d] %s^^%s <br>\n");
    uVar39 = (std::uint64_t)*(std::uint16_t *)(param_2 + uVar36 * 8 + 0x5df8);
    uVar38 = (std::uint64_t)*(std::uint16_t *)
                     (param_2 +
                     (-(std::uint64_t)((std::uint32_t)param_7 >> 0x1f) & 0xfffffff800000000 | uVar38 << 3) + 0x5df8);
    sVar42 = uVar38 - uVar39;
    uVar33 = (std::uint32_t)sVar42;
    if (0xffffffef < uVar33) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    uVar4 = *(std::uint16_t *)
             (param_2 +
             (-(std::uint64_t)((std::uint32_t)param_8 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)(std::uint32_t)param_8 << 3) +
             0x5df8);
    pSVar37 = param_2 + (long)iVar21 * 8 + 0x5df8;
    uVar31 = (std::uint64_t)*(std::uint16_t *)(pSVar37 + -8);
    uVar32 = (std::uint64_t)*(std::uint16_t *)pSVar37;
    uVar40 = (std::uint64_t)*(std::uint16_t *)(pSVar37 + 8);
    if (uVar33 < 0x17) {
      pppppuVar28 = &local_a8;
      uStack_98 = CONCAT17((char)sVar42,(std::uint64_t)uStack_98);
      psVar29 = extraout_x1;
      if (uVar33 != 0) goto LAB_002646f4;
    }
    else {
      uVar34 = sVar42 + 0x10 & 0xfffffffffffffff0;
      pppppuVar28 = operator_new(uVar34);
      uStack_98 = uVar34 | 0x8000000000000000;
      local_a8 = pppppuVar28;
      local_a0 = sVar42;
  LAB_002646f4:
      _memcpy(pppppuVar28,param_1 + uVar39,sVar42);
      psVar29 = extraout_x1_00;
    }
    *(std::uint8_t *)((long)pppppuVar28 + sVar42) = 0;
    sVar42 = uVar4 - uVar38;
    uVar33 = (std::uint32_t)sVar42;
    if (0xffffffef < uVar33) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar33 < 0x17) {
      pppppuVar28 = &local_c0;
      uStack_b0 = CONCAT17((char)sVar42,(std::uint64_t)uStack_b0);
      if (uVar33 != 0) goto LAB_0026474c;
    }
    else {
      uVar34 = sVar42 + 0x10 & 0xfffffffffffffff0;
      pppppuVar28 = operator_new(uVar34);
      uStack_b0 = uVar34 | 0x8000000000000000;
      local_c0 = pppppuVar28;
      local_b8 = sVar42;
  LAB_0026474c:
      _memcpy(pppppuVar28,param_1 + uVar38,sVar42);
      psVar29 = extraout_x1_01;
    }
    *(std::uint8_t *)((long)pppppuVar28 + sVar42) = 0;
    sVar42 = uVar31 - uVar39;
    uVar33 = (std::uint32_t)sVar42;
    if (0xffffffef < uVar33) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar33 < 0x17) {
      pppppuVar28 = &local_d8;
      uStack_c8 = CONCAT17((char)sVar42,(std::uint64_t)uStack_c8);
      if (uVar33 != 0) goto LAB_002647ac;
    }
    else {
      uVar38 = sVar42 + 0x10 & 0xfffffffffffffff0;
      pppppuVar28 = operator_new(uVar38);
      uStack_c8 = uVar38 | 0x8000000000000000;
      local_d8 = pppppuVar28;
      local_d0 = sVar42;
  LAB_002647ac:
      _memcpy(pppppuVar28,param_1 + uVar39,sVar42);
      psVar29 = extraout_x1_02;
    }
    *(std::uint8_t *)((long)pppppuVar28 + sVar42) = 0;
    sVar42 = uVar32 - uVar31;
    uVar33 = (std::uint32_t)sVar42;
    if (0xffffffef < uVar33) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar33 < 0x17) {
      pppppuVar28 = &local_f0;
      uStack_e0 = CONCAT17((char)sVar42,(std::uint64_t)uStack_e0);
      if (uVar33 != 0) goto LAB_00264808;
    }
    else {
      uVar38 = sVar42 + 0x10 & 0xfffffffffffffff0;
      pppppuVar28 = operator_new(uVar38);
      uStack_e0 = uVar38 | 0x8000000000000000;
      local_f0 = pppppuVar28;
      local_e8 = sVar42;
  LAB_00264808:
      _memcpy(pppppuVar28,param_1 + uVar31,sVar42);
      psVar29 = extraout_x1_03;
    }
    *(std::uint8_t *)((long)pppppuVar28 + sVar42) = 0;
    sVar42 = uVar40 - uVar32;
    uVar33 = (std::uint32_t)sVar42;
    if (0xffffffef < uVar33) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar33 < 0x17) {
      pppppuVar28 = &local_108;
      uStack_f8 = CONCAT17((char)sVar42,(std::uint64_t)uStack_f8);
      if (uVar33 != 0) goto LAB_00264864;
    }
    else {
      uVar38 = sVar42 + 0x10 & 0xfffffffffffffff0;
      pppppuVar28 = operator_new(uVar38);
      uStack_f8 = uVar38 | 0x8000000000000000;
      local_108 = pppppuVar28;
      local_100 = sVar42;
  LAB_00264864:
      _memcpy(pppppuVar28,param_1 + uVar32,sVar42);
      psVar29 = extraout_x1_04;
    }
    *(std::uint8_t *)((long)pppppuVar28 + sVar42) = 0;
    sVar42 = uVar4 - uVar40;
    uVar33 = (std::uint32_t)sVar42;
    if (0xffffffef < uVar33) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar33 < 0x17) {
      pppppuVar28 = &local_120;
      uStack_110 = CONCAT17((char)sVar42,(std::uint64_t)uStack_110);
      if (uVar33 != 0) goto LAB_002648bc;
    }
    else {
      uVar38 = sVar42 + 0x10 & 0xfffffffffffffff0;
      pppppuVar28 = operator_new(uVar38);
      uStack_110 = uVar38 | 0x8000000000000000;
      local_120 = pppppuVar28;
      local_118 = sVar42;
  LAB_002648bc:
      _memcpy(pppppuVar28,param_1 + uVar40,sVar42);
      psVar29 = extraout_x1_05;
    }
    *(std::uint8_t *)((long)pppppuVar28 + sVar42) = 0;
    pFVar35 = *(FILE **)param_3;
    GetHtmlEscapedText((CLD2 *)&local_a8,psVar29);
    GetHtmlEscapedText((CLD2 *)&local_c0,extraout_x1_06);
    GetHtmlEscapedText((CLD2 *)&local_d8,extraout_x1_07);
    GetHtmlEscapedText((CLD2 *)&local_f0,extraout_x1_08);
    GetHtmlEscapedText((CLD2 *)&local_108,extraout_x1_09);
    GetHtmlEscapedText((CLD2 *)&local_120,extraout_x1_10);
    _fprintf(pFVar35,"%s^^%s => <br>\n%s^%s^^%s^%s<br>\n");
    if (local_199 < '\0') {
      operator_delete(local_1b0);
      if (-1 < local_181) goto LAB_002649c8;
  LAB_00264a14:
      operator_delete(local_198);
      if (-1 < local_169) goto LAB_002649d0;
  LAB_00264a24:
      operator_delete(local_180);
      if (-1 < local_151) goto LAB_002649d8;
  LAB_00264a34:
      operator_delete(local_168);
      if (-1 < local_139) goto LAB_002649e0;
  LAB_00264a44:
      operator_delete(local_150);
      if (-1 < local_121) goto LAB_002649e8;
  LAB_00264a54:
      operator_delete(local_138);
      iVar22 = param_8 - param_6;
      if (iVar22 != 0 && param_6 <= param_8) {
  LAB_00264a6c:
        lVar30 = (long)iVar21 - uVar36;
        pSVar37 = param_2 + uVar36 * 8 + 0x5dfc;
        do {
          if (lVar30 == 0) {
            _fwrite("^^ ",3,1,*(FILE **)param_3);
          }
          uVar33 = *(std::uint32_t *)pSVar37;
          GetLangScore(uVar33,param_4);
          GetLangScore(uVar33,param_5);
          _fprintf(*(FILE **)param_3,"%s ");
          lVar30 = lVar30 + -1;
          pSVar37 = pSVar37 + 8;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
    }
    else {
      if (local_181 < '\0') goto LAB_00264a14;
  LAB_002649c8:
      if (local_169 < '\0') goto LAB_00264a24;
  LAB_002649d0:
      if (local_151 < '\0') goto LAB_00264a34;
  LAB_002649d8:
      if (local_139 < '\0') goto LAB_00264a44;
  LAB_002649e0:
      if (local_121 < '\0') goto LAB_00264a54;
  LAB_002649e8:
      iVar22 = param_8 - param_6;
      if (iVar22 != 0 && param_6 <= param_8) goto LAB_00264a6c;
    }
    _fwrite(" &nbsp;&nbsp;(scale: #+=-_)<br>\n",0x20,1,*(FILE **)param_3);
    if ((long)uStack_110 < 0) {
      operator_delete(local_120);
    }
  LAB_00264b84:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_70) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return uVar41;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void SharpenBoundaries() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523566-523626 @ 00264e24
  // original_name: SharpenBoundaries
  #if 0
  void CLD2::SharpenBoundaries
                 (char *param_1,bool param_2,ScoringHitBuffer *param_3,ScoringContext *param_4,
                 SummaryBuffer *param_5)

  {
    short sVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    short sVar4;
    std::uint8_t uVar5;
    std::uint8_t uVar6;
    int iVar7;
    int iVar8;
    long lVar9;
    SummaryBuffer *pSVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    short sVar13;
    
    uVar11 = (std::uint64_t)*(std::uint16_t *)(param_5 + 6);
    sVar13 = *(short *)(param_5 + 8);
    if (param_4[0xb] != (ScoringContext)0x0) {
      _fwrite("<br>SharpenBoundaries<br>\n",0x1a,1,*(FILE **)param_4);
    }
    if (1 < *(int *)param_5) {
      pSVar10 = param_5 + 0x18;
      lVar9 = 1;
      do {
        sVar1 = *(short *)(pSVar10 + 4);
        uVar2 = *(std::uint16_t *)(pSVar10 + 2);
        uVar12 = (std::uint64_t)uVar2;
        lVar9 = lVar9 + 1;
        sVar4 = sVar13;
        if (sVar1 != sVar13) {
          uVar3 = *(std::uint16_t *)(pSVar10 + 0x16);
          iVar7 = LanguageCloseSet(sVar13);
          sVar4 = sVar1;
          if ((iVar7 == 0) || (iVar8 = LanguageCloseSet(sVar1), iVar7 != iVar8)) {
            uVar5 = PerScriptNumber(*(std::uint32_t *)(param_4 + 0xc),sVar13);
            uVar6 = PerScriptNumber(*(std::uint32_t *)(param_4 + 0xc),sVar1);
            uVar11 = BetterBoundary(param_1,param_3,param_4,uVar5,uVar6,(int)uVar11,(std::uint32_t)uVar2,
                                    (std::uint32_t)uVar3);
            sVar13 = *(short *)(param_3 + uVar12 * 8 + 0x5df8);
            sVar1 = *(short *)(param_3 +
                              (-(uVar11 >> 0x1f & 1) & 0xfffffff800000000 | (uVar11 & 0xffffffff) << 3
                              ) + 0x5df8);
            *(short *)(pSVar10 + 2) = (short)uVar11;
            *(short *)pSVar10 = sVar1;
            sVar1 = sVar1 - sVar13;
            *(short *)(pSVar10 + 0xc) = *(short *)(pSVar10 + 0xc) - sVar1;
            *(short *)(pSVar10 + -8) = *(short *)(pSVar10 + -8) + sVar1;
            uVar12 = uVar11;
          }
        }
        sVar13 = sVar4;
        uVar11 = uVar12;
        pSVar10 = pSVar10 + 0x14;
      } while (lVar9 < *(int *)param_5);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void DefaultLangProb() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523635-523643 @ 00264f94
  // original_name: DefaultLangProb
  #if 0
  void CLD2::DefaultLangProb(void)

  {
    std::uint64_t uVar1;
    
    uVar1 = DefaultLanguage();
    MakeLangProb(uVar1,1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void LinearizeAll() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523652-523772 @ 00264fac
  // original_name: LinearizeAll
  #if 0
  void CLD2::LinearizeAll(ScoringContext *param_1,bool param_2,ScoringHitBuffer *param_3)

  {
    int *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    std::uint32_t uVar7;
    std::uint64_t uVar8;
    int iVar9;
    long *plVar10;
    int iVar11;
    long lVar12;
    long *plVar13;
    int iVar14;
    long lVar15;
    int iVar16;
    std::uint64_t uVar17;
    long lVar18;
    std::uint16_t uVar19;
    long lVar20;
    long lVar21;
    int iVar22;
    
    lVar12 = *(long *)(param_1 + 0x90);
    if (!param_2) {
      lVar18 = *(long *)(lVar12 + 0x20);
      lVar21 = *(long *)(lVar12 + 0x28);
      plVar10 = (long *)(lVar12 + 0x30);
      plVar13 = (long *)(lVar12 + 0x38);
    }
    else {
      lVar18 = *(long *)(lVar12 + 8);
      plVar10 = (long *)(lVar12 + 0x10);
      plVar13 = (long *)(lVar12 + 0x18);
      lVar21 = lVar18;
    }
    uVar19 = (std::uint16_t)!param_2;
    lVar20 = *plVar10;
    lVar12 = *plVar13;
    iVar2 = *(int *)(param_3 + 8);
    iVar3 = *(int *)(param_3 + 0xc);
    iVar4 = *(int *)(param_3 + 0x10);
    *(short *)(param_3 + 0x5df8) = (short)*(std::uint32_t *)(param_3 + 0x1c);
    *(std::uint16_t *)(param_3 + 0x5dfa) = uVar19;
    uVar8 = DefaultLanguage(*(std::uint32_t *)(param_1 + 0xc));
    iVar22 = 1;
    uVar7 = MakeLangProb(uVar8,1);
    *(std::uint32_t *)(param_3 + 0x5dfc) = uVar7;
    if (((0 < iVar4) || (0 < iVar3)) || (0 < iVar2)) {
      iVar9 = 0;
      iVar11 = 0;
      iVar14 = 0;
      iVar22 = 1;
      do {
        iVar5 = *(int *)(param_3 + (long)iVar9 * 8 + 0x20);
        iVar16 = *(int *)(param_3 + (long)iVar11 * 8 + 0x1f68);
        iVar6 = *(int *)(param_3 + (long)iVar14 * 8 + 0x3eb0);
        if ((iVar11 < iVar3) && (iVar16 <= iVar5 && iVar16 <= iVar6)) {
          lVar15 = (long)iVar11;
          iVar11 = iVar11 + 1;
          iVar5 = *(int *)(*(long *)(lVar20 + 8) + (long)*(int *)(param_3 + lVar15 * 8 + 0x1f6c) * 4);
          if (iVar5 != 0) {
            *(short *)(param_3 + (long)iVar22 * 8 + 0x5df8) = (short)iVar16;
            *(std::uint16_t *)(param_3 + (long)iVar22 * 8 + 0x5dfa) = 2;
            *(int *)(param_3 + (long)iVar22 * 8 + 0x5dfc) = iVar5;
            goto LAB_00265198;
          }
        }
        else if ((iVar16 < iVar6 || iVar4 <= iVar14) || iVar5 < iVar6) {
          uVar17 = (std::uint64_t)*(std::uint32_t *)(param_3 + (long)iVar9 * 8 + 0x24) & 0x7fffffff;
          lVar15 = lVar21;
          if (-1 < (int)*(std::uint32_t *)(param_3 + (long)iVar9 * 8 + 0x24)) {
            lVar15 = lVar18;
          }
          iVar9 = iVar9 + 1;
          iVar16 = (int)uVar17;
          if (iVar16 < *(int *)(lVar15 + 0x10)) {
            iVar6 = *(int *)(*(long *)(lVar15 + 8) + uVar17 * 4);
          }
          else {
            piVar1 = (int *)(*(long *)(lVar15 + 8) + (long)(iVar16 * 2 - *(int *)(lVar15 + 0x10)) * 4)
            ;
            iVar16 = *piVar1;
            iVar6 = piVar1[1];
            if (iVar16 != 0) {
              *(short *)(param_3 + (long)iVar22 * 8 + 0x5df8) = (short)iVar5;
              *(std::uint16_t *)(param_3 + (long)iVar22 * 8 + 0x5dfa) = uVar19;
              *(int *)(param_3 + (long)iVar22 * 8 + 0x5dfc) = iVar16;
              iVar22 = iVar22 + 1;
            }
          }
          if (iVar6 != 0) {
            *(short *)(param_3 + (long)iVar22 * 8 + 0x5df8) = (short)iVar5;
            *(std::uint16_t *)(param_3 + (long)iVar22 * 8 + 0x5dfa) = uVar19;
            *(int *)(param_3 + (long)iVar22 * 8 + 0x5dfc) = iVar6;
  LAB_00265198:
            iVar22 = iVar22 + 1;
          }
        }
        else {
          lVar15 = (long)iVar14;
          iVar14 = iVar14 + 1;
          iVar5 = *(int *)(*(long *)(lVar12 + 8) + (long)*(int *)(param_3 + lVar15 * 8 + 0x3eb4) * 4);
          if (iVar5 != 0) {
            *(short *)(param_3 + (long)iVar22 * 8 + 0x5df8) = (short)iVar6;
            *(std::uint16_t *)(param_3 + (long)iVar22 * 8 + 0x5dfa) = 3;
            *(int *)(param_3 + (long)iVar22 * 8 + 0x5dfc) = iVar5;
            goto LAB_00265198;
          }
        }
      } while (((iVar14 < iVar4) || (iVar11 < iVar3)) || (iVar9 < iVar2));
    }
    *(int *)(param_3 + 0x14) = iVar22;
    *(short *)(param_3 + (long)iVar22 * 8 + 0x5df8) =
         (short)*(std::uint32_t *)(param_3 + (long)*(int *)(param_3 + 8) * 8 + 0x20);
    *(std::uint32_t *)(param_3 + (long)iVar22 * 8 + 0x5dfc) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ChunkAll() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523781-523842 @ 002651f8
  // original_name: ChunkAll
  #if 0
  void CLD2::ChunkAll(int param_1,bool param_2,ScoringHitBuffer *param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    long lVar4;
    int iVar5;
    long lVar6;
    ScoringHitBuffer *pSVar7;
    std::uint32_t uVar8;
    std::uint64_t uVar9;
    std::uint32_t uVar10;
    
    uVar8 = 0x32;
    if (param_2 == 0) {
      uVar8 = 0x14;
    }
    iVar3 = *(int *)(param_3 + 0x14);
    uVar10 = *(std::uint32_t *)(param_3 + 8);
    if (0 < (int)uVar10) {
      uVar9 = 0;
      lVar6 = 0;
      do {
        uVar1 = uVar8;
        if ((int)uVar10 < (int)(uVar8 * 2)) {
          uVar1 = (int)(uVar10 + 1) >> 1;
        }
        iVar5 = (int)lVar6;
        *(int *)(param_3 + uVar9 * 4 + 0xdb00) = iVar5;
        uVar2 = uVar10;
        if ((int)(uVar8 + (uVar8 >> 1)) <= (int)uVar10) {
          uVar2 = uVar1;
        }
        *(int *)(param_3 + uVar9 * 4 + 0xdbcc) = param_1;
        uVar9 = uVar9 + 1;
        lVar4 = (long)iVar5;
        if ((iVar5 < iVar3) && (0 < (int)uVar2)) {
          iVar5 = 0;
          pSVar7 = param_3 + lVar4 * 8 + 0x5dfa;
          do {
            if (*(std::uint16_t *)pSVar7 == (std::uint16_t)(param_2 ^ 1)) {
              iVar5 = iVar5 + 1;
            }
            lVar4 = lVar4 + 1;
            lVar6 = lVar4;
          } while ((lVar4 < iVar3) && (pSVar7 = pSVar7 + 8, iVar5 < (int)uVar2));
        }
        param_1 = (int)*(std::uint16_t *)(param_3 + lVar4 * 8 + 0x5df8);
        uVar10 = uVar10 - uVar2;
      } while (0 < (int)uVar10);
      if ((int)uVar9 != 0) goto LAB_002652ec;
    }
    *(std::uint32_t *)(param_3 + 0xdb00) = 0;
    *(std::uint32_t *)(param_3 + 0xdbcc) = (std::uint32_t)*(std::uint16_t *)(param_3 + 0x5df8);
    uVar9 = 1;
  LAB_002652ec:
    *(int *)(param_3 + 0x18) = (int)uVar9;
    *(int *)(param_3 + (uVar9 & 0xffffffff) * 4 + 0xdb00) = iVar3;
    *(int *)(param_3 + (uVar9 & 0xffffffff) * 4 + 0xdbcc) = param_1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void LinearizeHitBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523851-523916 @ 00265308
  // original_name: LinearizeHitBuffer
  #if 0
  void CLD2::LinearizeHitBuffer
                 (int param_1,ScoringContext *param_2,bool param_3,bool param_4,
                 ScoringHitBuffer *param_5)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    int iVar4;
    long lVar5;
    long lVar6;
    ScoringHitBuffer *pSVar7;
    std::uint32_t uVar8;
    std::uint64_t uVar9;
    std::uint32_t uVar10;
    
    LinearizeAll(param_2,param_4,param_5);
    uVar8 = 0x32;
    if (param_4 == 0) {
      uVar8 = 0x14;
    }
    iVar3 = *(int *)(param_5 + 0x14);
    uVar10 = *(std::uint32_t *)(param_5 + 8);
    if (0 < (int)uVar10) {
      uVar9 = 0;
      lVar5 = 0;
      do {
        uVar1 = uVar8;
        if ((int)uVar10 < (int)(uVar8 * 2)) {
          uVar1 = (int)(uVar10 + 1) >> 1;
        }
        iVar4 = (int)lVar5;
        *(int *)(param_5 + uVar9 * 4 + 0xdb00) = iVar4;
        uVar2 = uVar10;
        if ((int)(uVar8 + (uVar8 >> 1)) <= (int)uVar10) {
          uVar2 = uVar1;
        }
        *(int *)(param_5 + uVar9 * 4 + 0xdbcc) = param_1;
        uVar9 = uVar9 + 1;
        lVar6 = (long)iVar4;
        if ((iVar4 < iVar3) && (0 < (int)uVar2)) {
          iVar4 = 0;
          lVar5 = lVar6;
          pSVar7 = param_5 + lVar6 * 8 + 0x5dfa;
          do {
            if (*(std::uint16_t *)pSVar7 == (std::uint16_t)(param_4 ^ 1)) {
              iVar4 = iVar4 + 1;
            }
            lVar5 = lVar5 + 1;
            lVar6 = lVar5;
          } while ((lVar5 < iVar3) && (pSVar7 = pSVar7 + 8, iVar4 < (int)uVar2));
        }
        param_1 = (int)*(std::uint16_t *)(param_5 + lVar6 * 8 + 0x5df8);
        uVar10 = uVar10 - uVar2;
      } while (0 < (int)uVar10);
      if ((int)uVar9 != 0) goto LAB_00265428;
    }
    *(std::uint32_t *)(param_5 + 0xdb00) = 0;
    *(std::uint32_t *)(param_5 + 0xdbcc) = (std::uint32_t)*(std::uint16_t *)(param_5 + 0x5df8);
    uVar9 = 1;
  LAB_00265428:
    *(int *)(param_5 + 0x18) = (int)uVar9;
    *(int *)(param_5 + (uVar9 & 0xffffffff) * 4 + 0xdb00) = iVar3;
    *(int *)(param_5 + (uVar9 & 0xffffffff) * 4 + 0xdbcc) = param_1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ProcessHitBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:523927-524041 @ 00265450
  // original_name: ProcessHitBuffer
  #if 0
  void CLD2::ProcessHitBuffer
                 (LangSpan *param_1,int param_2,ScoringContext *param_3,DocTote *param_4,
                 vector *param_5,bool param_6,bool param_7,ScoringHitBuffer *param_8)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    char *extraout_x1;
    char *extraout_x1_00;
    char *extraout_x1_01;
    char *extraout_x1_02;
    char *extraout_x1_03;
    char *pcVar4;
    int iVar5;
    long lVar6;
    long lVar7;
    ScoringHitBuffer *pSVar8;
    std::uint32_t uVar9;
    std::uint64_t uVar10;
    std::uint32_t uVar11;
    byte *pbVar12;
    std::uint8_t auStack_468 [24];
    std::uint32_t local_450 [5];
    byte local_439 [1001];
    
    if (param_3[0xb] != (ScoringContext)0x0) {
      _fwrite("Hitbuffer[) ",0xc,1,*(FILE **)param_3);
      DumpHitBuffer(*(__sFILE **)param_3,*(char **)param_1,param_8);
    }
    LinearizeAll(param_3,param_7,param_8);
    uVar9 = 0x32;
    if (param_7 == 0) {
      uVar9 = 0x14;
    }
    iVar3 = *(int *)(param_8 + 0x14);
    uVar11 = *(std::uint32_t *)(param_8 + 8);
    if (0 < (int)uVar11) {
      uVar10 = 0;
      lVar6 = 0;
      do {
        uVar1 = uVar9;
        if ((int)uVar11 < (int)(uVar9 * 2)) {
          uVar1 = (int)(uVar11 + 1) >> 1;
        }
        iVar5 = (int)lVar6;
        *(int *)(param_8 + uVar10 * 4 + 0xdb00) = iVar5;
        uVar2 = uVar11;
        if ((int)(uVar9 + (uVar9 >> 1)) <= (int)uVar11) {
          uVar2 = uVar1;
        }
        *(int *)(param_8 + uVar10 * 4 + 0xdbcc) = param_2;
        uVar10 = uVar10 + 1;
        lVar7 = (long)iVar5;
        if ((iVar5 < iVar3) && (0 < (int)uVar2)) {
          iVar5 = 0;
          lVar6 = lVar7;
          pSVar8 = param_8 + lVar7 * 8 + 0x5dfa;
          do {
            if (*(std::uint16_t *)pSVar8 == (std::uint16_t)(param_7 ^ 1)) {
              iVar5 = iVar5 + 1;
            }
            lVar6 = lVar6 + 1;
            lVar7 = lVar6;
          } while ((lVar6 < iVar3) && (pSVar8 = pSVar8 + 8, iVar5 < (int)uVar2));
        }
        param_2 = (int)*(std::uint16_t *)(param_8 + lVar7 * 8 + 0x5df8);
        uVar11 = uVar11 - uVar2;
      } while (0 < (int)uVar11);
      if ((int)uVar10 != 0) goto LAB_002655bc;
    }
    *(std::uint32_t *)(param_8 + 0xdb00) = 0;
    *(std::uint32_t *)(param_8 + 0xdbcc) = (std::uint32_t)*(std::uint16_t *)(param_8 + 0x5df8);
    uVar10 = 1;
  LAB_002655bc:
    *(int *)(param_8 + 0x18) = (int)uVar10;
    *(int *)(param_8 + (uVar10 & 0xffffffff) * 4 + 0xdb00) = iVar3;
    *(int *)(param_8 + (uVar10 & 0xffffffff) * 4 + 0xdbcc) = param_2;
    if (param_3[0xb] != (ScoringContext)0x0) {
      _fwrite("Linear[) ",9,1,*(FILE **)param_3);
      DumpLinearBuffer(*(__sFILE **)param_3,*(char **)param_1,param_8);
    }
    local_450[0] = 0;
    ScoreAllHits(*(std::uint64_t *)param_1,*(std::uint32_t *)(param_1 + 0x10),0,0,param_8,param_3,local_450,
                 auStack_468);
    pcVar4 = extraout_x1;
    if (param_3[0xb] != (ScoringContext)0x0) {
      DumpSummaryBuffer(*(__sFILE **)param_3,(SummaryBuffer *)local_450);
      pcVar4 = extraout_x1_00;
    }
    if ((param_5 != (vector *)0x0) &&
       (SharpenBoundaries(*(char **)param_1,false,param_8,param_3,(SummaryBuffer *)local_450),
       pcVar4 = extraout_x1_01, param_3[0xb] != (ScoringContext)0x0)) {
      DumpSummaryBuffer(*(__sFILE **)param_3,(SummaryBuffer *)local_450);
      pcVar4 = extraout_x1_02;
    }
    uVar10 = (std::uint64_t)local_450[0];
    if (0 < (int)local_450[0]) {
      pbVar12 = local_439;
      do {
        uVar9 = (std::uint32_t)pbVar12[-1];
        if ((std::uint32_t)*pbVar12 <= (std::uint32_t)pbVar12[-1]) {
          uVar9 = (std::uint32_t)*pbVar12;
        }
        DocTote::Add(param_4,*(std::uint16_t *)(pbVar12 + -0xf),(std::uint32_t)*(std::uint16_t *)(pbVar12 + -7),
                     (std::uint32_t)*(std::uint16_t *)(pbVar12 + -0xb),uVar9);
        pbVar12 = pbVar12 + 0x14;
        uVar10 = uVar10 - 1;
        pcVar4 = extraout_x1_03;
      } while (uVar10 != 0);
    }
    SummaryBufferToVector
              (*(ScriptScanner **)(param_3 + 0x98),pcVar4,(SummaryBuffer *)local_450,false,param_5);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void SpliceHitBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524050-524058 @ 002656e4
  // original_name: SpliceHitBuffer
  #if 0
  void CLD2::SpliceHitBuffer(ScoringHitBuffer *param_1,int param_2)

  {
    *(std::uint64_t *)(param_1 + 8) = 0;
    *(std::uint64_t *)(param_1 + 0x10) = 0;
    *(std::uint32_t *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ScoreEntireScriptSpan() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524068-524095 @ 002656f0
  // original_name: ScoreEntireScriptSpan
  #if 0
  void CLD2::ScoreEntireScriptSpan
                 (LangSpan *param_1,ScoringContext *param_2,DocTote *param_3,vector *param_4)

  {
    int iVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    ScriptScanner *this;
    
    iVar1 = *(int *)(param_1 + 8);
    uVar2 = DefaultLanguage(*(std::uint32_t *)(param_1 + 0x10));
    DocTote::Add(param_3,(std::uint16_t)uVar2,iVar1,iVar1,100);
    if (param_2[9] != (ScoringContext)0x0) {
      CLD2_Debug(*(CLD2 **)param_1,(char *)((long)&MACH_HEADER.magic + 1),*(int *)(param_1 + 8),0,
                 false,false,(ScoringHitBuffer *)param_2,(ScoringContext *)0x0,
                 (ChunkSpan *)&stack0xffffffffffffffa8,
                 (ChunkSummary *)CONCAT26(0x1a,CONCAT24((std::uint16_t)uVar2,1)));
    }
    if (param_4 != (vector *)0x0) {
      this = *(ScriptScanner **)(param_2 + 0x98);
      uVar3 = ScriptScanner::MapBack(this,1);
      uVar4 = ScriptScanner::MapBack(this,iVar1);
      ItemToVector(uVar4,param_4,uVar2,uVar3,(int)uVar4 - (int)uVar3);
    }
    *(std::uint32_t *)(param_2 + 0x10) = 0x1a;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ScoreCJKScriptSpan() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524105-524150 @ 00265800
  // original_name: ScoreCJKScriptSpan
  #if 0
  void CLD2::ScoreCJKScriptSpan
                 (LangSpan *param_1,ScoringContext *param_2,DocTote *param_3,vector *param_4)

  {
    int iVar1;
    int iVar2;
    ScoringHitBuffer *pSVar3;
    int iVar4;
    
    pSVar3 = operator_new(0xdc98);
    *(std::uint64_t *)(pSVar3 + 0x10) = 0;
    *(std::uint64_t *)(pSVar3 + 8) = 0;
    *(std::uint64_t *)(pSVar3 + 0x1f68) = 0;
    *(std::uint64_t *)(pSVar3 + 0x3eb0) = 0;
    *(std::uint16_t *)(pSVar3 + 0x5df8) = 0;
    *(std::uint32_t *)(pSVar3 + 0x5dfc) = 0;
    *(std::uint32_t *)(pSVar3 + 0xdb00) = 0;
    *(std::uint32_t *)(pSVar3 + 0xdbcc) = 0;
    *(std::uint64_t *)(pSVar3 + 0x20) = 0;
    *(std::uint64_t *)(pSVar3 + 0x18) = 0;
    *(std::uint32_t *)pSVar3 = *(std::uint32_t *)(param_1 + 0x10);
    *(std::uint32_t *)(pSVar3 + 4) = 1000;
    *(std::uint32_t *)(param_2 + 0x10) = 0x1a;
    *(std::uint32_t *)(param_2 + 0x8c) = 0;
    *(std::uint32_t *)(pSVar3 + 0x1c) = 1;
    iVar1 = *(int *)(param_1 + 8);
    if (1 < iVar1) {
      iVar4 = 1;
      do {
        if (param_2[0xb] != (ScoringContext)0x0) {
          _fprintf(*(FILE **)param_2," ScoreCJKScriptSpan[%d,%d)<br>\n");
        }
        iVar2 = GetUniHits(*(char **)param_1,iVar4,iVar1,param_2,pSVar3);
        GetBiHits(*(char **)param_1,iVar4,iVar2,param_2,pSVar3);
        ProcessHitBuffer(param_1,iVar4,param_2,param_3,param_4,iVar2 < iVar1,true,pSVar3);
        *(std::uint64_t *)(pSVar3 + 8) = 0;
        *(std::uint64_t *)(pSVar3 + 0x10) = 0;
        *(std::uint32_t *)(pSVar3 + 0x18) = 0;
        *(int *)(pSVar3 + 0x1c) = iVar2;
        iVar4 = iVar2;
      } while (iVar2 < iVar1);
    }
    operator_delete(pSVar3);
    *(std::uint32_t *)(param_2 + 0x10) = 0x1a;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ScoreQuadScriptSpan() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524160-524201 @ 00265974
  // original_name: ScoreQuadScriptSpan
  #if 0
  void CLD2::ScoreQuadScriptSpan
                 (LangSpan *param_1,ScoringContext *param_2,DocTote *param_3,vector *param_4)

  {
    int iVar1;
    int iVar2;
    ScoringHitBuffer *pSVar3;
    int iVar4;
    
    pSVar3 = operator_new(0xdc98);
    *(std::uint64_t *)(pSVar3 + 0x10) = 0;
    *(std::uint64_t *)(pSVar3 + 8) = 0;
    *(std::uint64_t *)(pSVar3 + 0x1f68) = 0;
    *(std::uint64_t *)(pSVar3 + 0x3eb0) = 0;
    *(std::uint16_t *)(pSVar3 + 0x5df8) = 0;
    *(std::uint32_t *)(pSVar3 + 0x5dfc) = 0;
    *(std::uint32_t *)(pSVar3 + 0xdb00) = 0;
    *(std::uint32_t *)(pSVar3 + 0xdbcc) = 0;
    *(std::uint64_t *)(pSVar3 + 0x20) = 0;
    *(std::uint64_t *)(pSVar3 + 0x18) = 0;
    *(std::uint32_t *)pSVar3 = *(std::uint32_t *)(param_1 + 0x10);
    *(std::uint32_t *)(pSVar3 + 4) = 1000;
    *(std::uint32_t *)(param_2 + 0x10) = 0x1a;
    *(std::uint32_t *)(param_2 + 0x8c) = 0;
    *(std::uint32_t *)(pSVar3 + 0x1c) = 1;
    iVar1 = *(int *)(param_1 + 8);
    if (1 < iVar1) {
      iVar4 = 1;
      do {
        iVar2 = GetQuadHits(*(char **)param_1,iVar4,iVar1,param_2,pSVar3);
        GetOctaHits(*(char **)param_1,iVar4,iVar2,param_2,pSVar3);
        ProcessHitBuffer(param_1,iVar4,param_2,param_3,param_4,iVar2 < iVar1,false,pSVar3);
        *(std::uint64_t *)(pSVar3 + 8) = 0;
        *(std::uint64_t *)(pSVar3 + 0x10) = 0;
        *(std::uint32_t *)(pSVar3 + 0x18) = 0;
        *(int *)(pSVar3 + 0x1c) = iVar2;
        iVar4 = iVar2;
      } while (iVar2 < iVar1);
    }
    operator_delete(pSVar3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ScoreOneScriptSpan() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524211-524287 @ 00265aac
  // original_name: ScoreOneScriptSpan
  #if 0
  void CLD2::ScoreOneScriptSpan
                 (LangSpan *param_1,ScoringContext *param_2,DocTote *param_3,vector *param_4)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    std::uint64_t ****ppppuVar3;
    string *extraout_x1;
    string *extraout_x1_00;
    string *psVar4;
    FILE *pFVar5;
    size_t sVar6;
    void *pvVar7;
    std::uint64_t uVar8;
    void *local_80;
    char local_69;
    std::uint64_t ***local_68;
    size_t local_60;
    std::uint64_t uStack_58;
    
    if (param_2[0xb] == (ScoringContext)0x0) goto LAB_00265bd0;
    pFVar5 = *(FILE **)param_2;
    ULScriptCode(*(std::uint32_t *)(param_1 + 0x10));
    _fprintf(pFVar5,"<br>ScoreOneScriptSpan(%s,%d) ");
    uVar1 = *(std::uint32_t *)(param_1 + 8);
    sVar6 = (size_t)(int)uVar1;
    if (0xffffffef < uVar1) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    pvVar7 = *(void **)param_1;
    if (uVar1 < 0x17) {
      ppppuVar3 = &local_68;
      uStack_58 = CONCAT17((char)uVar1,(std::uint64_t)uStack_58);
      psVar4 = extraout_x1;
      if (uVar1 != 0) goto LAB_00265b4c;
    }
    else {
      uVar8 = sVar6 + 0x10 & 0xfffffffffffffff0;
      ppppuVar3 = operator_new(uVar8);
      uStack_58 = uVar8 | 0x8000000000000000;
      local_68 = ppppuVar3;
      local_60 = sVar6;
  LAB_00265b4c:
      _memcpy(ppppuVar3,pvVar7,sVar6);
      psVar4 = extraout_x1_00;
    }
    *(std::uint8_t *)((long)ppppuVar3 + sVar6) = 0;
    pFVar5 = *(FILE **)param_2;
    GetHtmlEscapedText((CLD2 *)&local_68,psVar4);
    _fprintf(pFVar5,"\'%s\'");
    if (local_69 < '\0') {
      operator_delete(local_80);
    }
    _fwrite("<br>\n",5,1,*(FILE **)param_2);
    if ((long)uStack_58 < 0) {
      operator_delete(local_68);
    }
  LAB_00265bd0:
    *(std::uint32_t *)(param_2 + 0x10) = 0x1a;
    *(std::uint32_t *)(param_2 + 0x8c) = 0;
    uVar2 = ULScriptRecognitionType(*(std::uint32_t *)(param_1 + 0x10));
    uVar1 = 2;
    if (param_2[8] == (ScoringContext)0x0 || uVar2 == 3) {
      uVar1 = uVar2;
    }
    if (uVar1 < 2) {
      ScoreEntireScriptSpan(param_1,param_2,param_3,param_4);
    }
    else if (uVar1 == 2) {
      ScoreQuadScriptSpan(param_1,param_2,param_3,param_4);
    }
    else if (uVar1 == 3) {
      ScoreCJKScriptSpan(param_1,param_2,param_3,param_4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524297-524306 @ 00265c94
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524315-524326 @ 00265ce0
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Tote() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524335-524341 @ 00265d0c
  // original_name: Tote
  #if 0
  void  CLD2::Tote::Tote(Tote *this)

  {
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Tote_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524350-524356 @ 00265d14
  // original_name: Tote
  #if 0
  void  CLD2::Tote::Tote(Tote *this)

  {
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t Tote_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524365-524369 @ 00265d1c
  // original_name: ~Tote
  #if 0
  void  CLD2::Tote::~Tote(Tote *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t Tote_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524378-524382 @ 00265d20
  // original_name: ~Tote
  #if 0
  void  CLD2::Tote::~Tote(Tote *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void Reinit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524391-524397 @ 00265d24
  // original_name: Reinit
  #if 0
  void  CLD2::Tote::Reinit(Tote *this)

  {
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void AddScoreCount() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524406-524411 @ 00265d2c
  // original_name: AddScoreCount
  #if 0
  void  CLD2::Tote::AddScoreCount(Tote *this)

  {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Add() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524420-524435 @ 00265d3c
  // original_name: Add
  #if 0
  void  CLD2::Tote::Add(Tote *this,std::uint8_t param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = 1L << (std::uint64_t)(param_1 >> 2);
    uVar2 = *(std::uint64_t *)this;
    if ((uVar2 & uVar1) == 0) {
      *(std::uint64_t *)(this + (std::uint64_t)(param_1 >> 2) * 8 + 0x10) = 0;
      *(std::uint64_t *)this = uVar2 | uVar1;
    }
    *(short *)(this + (std::uint64_t)param_1 * 2 + 0x10) =
         *(short *)(this + (std::uint64_t)param_1 * 2 + 0x10) + (short)param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CurrentTopThreeKeys() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524444-524573 @ 00265d78
  // original_name: CurrentTopThreeKeys
  #if 0
  void  CLD2::Tote::CurrentTopThreeKeys(Tote *this,int *param_1)

  {
    int iVar1;
    std::uint16_t uVar2;
    std::uint64_t uVar3;
    Tote *pTVar4;
    int iVar5;
    std::uint32_t uVar6;
    long lVar7;
    std::uint32_t local_28 [4];
    long local_18;
    
    local_18 = *(long *)PTR____stack_chk_guard_00bf86c0;
    param_1[0] = -1;
    param_1[1] = -1;
    param_1[2] = -1;
    local_28[2] = -1;
    local_28[0] = 0xffffffff;
    local_28[1] = 0xffffffff;
    uVar3 = *(std::uint64_t *)this;
    if (uVar3 != 0) {
      pTVar4 = this + 0x16;
      iVar5 = 3;
      do {
        if ((uVar3 & 1) != 0) {
          uVar2 = *(std::uint16_t *)(pTVar4 + -6);
          if ((int)local_28[2] < (int)(std::uint32_t)uVar2) {
            if ((int)local_28[1] < (int)(std::uint32_t)uVar2) {
              local_28[2] = local_28[1];
              param_1[2] = param_1[1];
              if ((int)local_28[0] < (int)(std::uint32_t)uVar2) {
                lVar7 = 0;
                local_28[1] = local_28[0];
                param_1[1] = *param_1;
              }
              else {
                lVar7 = 1;
              }
            }
            else {
              lVar7 = 2;
            }
            local_28[lVar7] = (std::uint32_t)uVar2;
            param_1[lVar7] = iVar5 + -3;
            uVar2 = *(std::uint16_t *)(pTVar4 + -4);
            if ((int)(std::uint32_t)uVar2 <= (int)local_28[2]) goto LAB_00265e08;
  LAB_00265e88:
            if ((int)local_28[1] < (int)(std::uint32_t)uVar2) {
              local_28[2] = local_28[1];
              param_1[2] = param_1[1];
              if ((int)local_28[0] < (int)(std::uint32_t)uVar2) {
                lVar7 = 0;
                local_28[1] = local_28[0];
                param_1[1] = *param_1;
              }
              else {
                lVar7 = 1;
              }
            }
            else {
              lVar7 = 2;
            }
            local_28[lVar7] = (std::uint32_t)uVar2;
            param_1[lVar7] = iVar5 + -2;
            uVar2 = *(std::uint16_t *)(pTVar4 + -2);
            if ((int)(std::uint32_t)uVar2 <= (int)local_28[2]) goto LAB_00265e14;
  LAB_00265eec:
            if ((int)local_28[1] < (int)(std::uint32_t)uVar2) {
              local_28[2] = local_28[1];
              param_1[2] = param_1[1];
              if ((int)local_28[0] < (int)(std::uint32_t)uVar2) {
                lVar7 = 0;
                local_28[1] = local_28[0];
                param_1[1] = *param_1;
              }
              else {
                lVar7 = 1;
              }
            }
            else {
              lVar7 = 2;
            }
            local_28[lVar7] = (std::uint32_t)uVar2;
            param_1[lVar7] = iVar5 + -1;
            uVar6 = (std::uint32_t)*(std::uint16_t *)pTVar4;
            if ((int)uVar6 <= (int)local_28[2]) goto LAB_00265dd8;
          }
          else {
            uVar2 = *(std::uint16_t *)(pTVar4 + -4);
            if ((int)local_28[2] < (int)(std::uint32_t)uVar2) goto LAB_00265e88;
  LAB_00265e08:
            uVar2 = *(std::uint16_t *)(pTVar4 + -2);
            if ((int)local_28[2] < (int)(std::uint32_t)uVar2) goto LAB_00265eec;
  LAB_00265e14:
            uVar6 = (std::uint32_t)*(std::uint16_t *)pTVar4;
            if ((int)uVar6 <= (int)local_28[2]) goto LAB_00265dd8;
          }
          iVar1 = local_28[1];
          if ((int)local_28[1] < (int)uVar6) {
            local_28[2] = local_28[1];
            param_1[2] = param_1[1];
            if ((int)local_28[0] < (int)uVar6) {
              lVar7 = 0;
              local_28[1] = local_28[0];
              param_1[1] = *param_1;
              local_28[2] = iVar1;
            }
            else {
              lVar7 = 1;
            }
          }
          else {
            lVar7 = 2;
          }
          local_28[lVar7] = uVar6;
          param_1[lVar7] = iVar5;
        }
  LAB_00265dd8:
        uVar3 = uVar3 >> 1;
        pTVar4 = pTVar4 + 8;
        iVar5 = iVar5 + 4;
      } while (uVar3 != 0);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_18) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void DocTote() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524582-524599 @ 00265fb8
  // original_name: DocTote
  #if 0
  void  CLD2::DocTote::DocTote(DocTote *this)

  {
    *(std::uint64_t *)(this + 0x220) = 0;
    *(std::uint64_t *)(this + 0x218) = 0;
    *(std::uint64_t *)(this + 0x230) = 0;
    *(std::uint64_t *)(this + 0x228) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x240) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x238) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x250) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x248) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x260) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 600) = 0xffffffffffffffff;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void DocTote_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524608-524625 @ 00265fe0
  // original_name: DocTote
  #if 0
  void  CLD2::DocTote::DocTote(DocTote *this)

  {
    *(std::uint64_t *)(this + 0x220) = 0;
    *(std::uint64_t *)(this + 0x218) = 0;
    *(std::uint64_t *)(this + 0x230) = 0;
    *(std::uint64_t *)(this + 0x228) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x240) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x238) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x250) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x248) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x260) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 600) = 0xffffffffffffffff;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t DocTote_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524634-524638 @ 00266008
  // original_name: ~DocTote
  #if 0
  void  CLD2::DocTote::~DocTote(DocTote *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t DocTote_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524647-524651 @ 0026600c
  // original_name: ~DocTote
  #if 0
  void  CLD2::DocTote::~DocTote(DocTote *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void Reinit_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524660-524677 @ 00266010
  // original_name: Reinit
  #if 0
  void  CLD2::DocTote::Reinit(DocTote *this)

  {
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x220) = 0;
    *(std::uint64_t *)(this + 0x218) = 0;
    *(std::uint64_t *)(this + 0x230) = 0;
    *(std::uint64_t *)(this + 0x228) = 0;
    *(std::uint64_t *)(this + 0x240) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x238) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x250) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x248) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x260) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 600) = 0xffffffffffffffff;
    *(std::uint64_t *)(this + 0x10) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Add_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524686-524740 @ 00266038
  // original_name: Add
  #if 0
  void  CLD2::DocTote::Add(DocTote *this,std::uint16_t param_1,int param_2,int param_3,int param_4)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint64_t uVar4;
    DocTote *pDVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    
    *(int *)this = *(int *)this + 1;
    uVar1 = param_1 & 0xf;
    uVar4 = (std::uint64_t)uVar1;
    if ((std::uint32_t)*(std::uint16_t *)(this + uVar4 * 2 + 0x238) == (std::uint32_t)param_1) {
      pDVar5 = this + uVar4 * 4;
    }
    else {
      uVar7 = (std::uint64_t)(uVar1 ^ 8);
      uVar3 = (std::uint32_t)param_1;
      if (*(std::uint16_t *)(this + uVar7 * 2 + 0x238) == uVar3) {
        pDVar5 = this + uVar7 * 4;
      }
      else {
        uVar2 = uVar3 & 7 | 0x10;
        uVar8 = (std::uint64_t)uVar2;
        if (*(std::uint16_t *)(this + uVar8 * 2 + 0x238) != uVar3) {
          uVar6 = uVar4;
          if (((*(std::uint16_t *)(this + uVar4 * 2 + 0x238) != 0xffff) &&
              (uVar6 = uVar7, *(std::uint16_t *)(this + uVar7 * 2 + 0x238) != 0xffff)) &&
             (uVar6 = uVar8, *(std::uint16_t *)(this + uVar8 * 2 + 0x238) != 0xffff)) {
            uVar3 = uVar1 ^ 8;
            if (*(int *)(this + uVar4 * 4 + 0x268) <= *(int *)(this + uVar7 * 4 + 0x268)) {
              uVar3 = uVar1;
            }
            if (*(int *)(this + (std::uint64_t)uVar3 * 4 + 0x268) <= *(int *)(this + uVar8 * 4 + 0x268)) {
              uVar2 = uVar3;
            }
            uVar6 = (std::uint64_t)uVar2;
          }
          *(std::uint16_t *)(this + uVar6 * 2 + 0x238) = param_1;
          *(int *)(this + uVar6 * 4 + 0x268) = param_2;
          *(int *)(this + uVar6 * 4 + 0x2c8) = param_3;
          *(int *)(this + uVar6 * 4 + 0x328) = param_4 * param_2;
          return;
        }
        pDVar5 = this + uVar8 * 4;
      }
    }
    *(int *)(pDVar5 + 0x268) = *(int *)(pDVar5 + 0x268) + param_2;
    *(int *)(pDVar5 + 0x2c8) = *(int *)(pDVar5 + 0x2c8) + param_3;
    *(int *)(pDVar5 + 0x328) = *(int *)(pDVar5 + 0x328) + param_4 * param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t Find() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524749-524844 @ 00266134
  // original_name: Find
  #if 0
  std::uint64_t  CLD2::DocTote::Find(DocTote *this,std::uint16_t param_1)

  {
    std::uint32_t uVar1;
    std::uint64_t uVar2;
    
    if (*(int *)(this + 4) == 0) {
      uVar1 = (std::uint32_t)param_1;
      uVar2 = (std::uint64_t)(uVar1 & 0xf);
      if ((*(std::uint16_t *)(this + uVar2 * 2 + 0x238) != uVar1) &&
         (uVar2 = (std::uint64_t)(uVar1 & 0xf ^ 8), *(std::uint16_t *)(this + uVar2 * 2 + 0x238) != uVar1)) {
        uVar1 = uVar1 & 7 | 0x10;
        if (*(std::uint16_t *)(this + (std::uint64_t)uVar1 * 2 + 0x238) != param_1) {
          uVar1 = 0xffffffff;
        }
        return (std::uint64_t)uVar1;
      }
    }
    else {
      if (*(std::uint16_t *)(this + 0x238) == param_1) {
        return 0;
      }
      if (*(std::uint16_t *)(this + 0x23a) != param_1) {
        if (*(std::uint16_t *)(this + 0x23c) == param_1) {
          return 2;
        }
        if (*(std::uint16_t *)(this + 0x23e) == param_1) {
          return 3;
        }
        if (*(std::uint16_t *)(this + 0x240) == param_1) {
          return 4;
        }
        if (*(std::uint16_t *)(this + 0x242) == param_1) {
          return 5;
        }
        if (*(std::uint16_t *)(this + 0x244) == param_1) {
          return 6;
        }
        if (*(std::uint16_t *)(this + 0x246) == param_1) {
          return 7;
        }
        if (*(std::uint16_t *)(this + 0x248) == param_1) {
          return 8;
        }
        if (*(std::uint16_t *)(this + 0x24a) == param_1) {
          return 9;
        }
        if (*(std::uint16_t *)(this + 0x24c) == param_1) {
          return 10;
        }
        if (*(std::uint16_t *)(this + 0x24e) == param_1) {
          return 0xb;
        }
        if (*(std::uint16_t *)(this + 0x250) == param_1) {
          return 0xc;
        }
        if (*(std::uint16_t *)(this + 0x252) == param_1) {
          return 0xd;
        }
        if (*(std::uint16_t *)(this + 0x254) == param_1) {
          return 0xe;
        }
        if (*(std::uint16_t *)(this + 0x256) == param_1) {
          return 0xf;
        }
        if (*(std::uint16_t *)(this + 600) == param_1) {
          return 0x10;
        }
        if (*(std::uint16_t *)(this + 0x25a) == param_1) {
          return 0x11;
        }
        if (*(std::uint16_t *)(this + 0x25c) == param_1) {
          return 0x12;
        }
        if (*(std::uint16_t *)(this + 0x25e) == param_1) {
          return 0x13;
        }
        if (*(std::uint16_t *)(this + 0x260) == param_1) {
          return 0x14;
        }
        if (*(std::uint16_t *)(this + 0x262) == param_1) {
          return 0x15;
        }
        if (*(std::uint16_t *)(this + 0x264) == param_1) {
          return 0x16;
        }
        uVar1 = 0x17;
        if (*(std::uint16_t *)(this + 0x266) != param_1) {
          uVar1 = 0xffffffff;
        }
        return (std::uint64_t)uVar1;
      }
      uVar2 = 1;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t CurrentTopKey() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:524853-525062 @ 00266364
  // original_name: CurrentTopKey
  #if 0
  std::uint32_t  CLD2::DocTote::CurrentTopKey(DocTote *this)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    int iVar4;
    std::uint32_t uVar5;
    
    if (*(std::uint16_t *)(this + 0x238) == 0xffff) {
      uVar1 = 0;
      iVar3 = -1;
      uVar5 = (std::uint32_t)*(std::uint16_t *)(this + 0x23a);
      iVar4 = iVar3;
      uVar2 = uVar1;
      if (uVar5 == 0xffff) goto LAB_002663a4;
    }
    else {
      iVar3 = *(int *)(this + 0x268);
      uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x238) & (iVar3 >> 0x1f ^ 0xffffffffU);
      if (iVar3 < 0) {
        iVar3 = -1;
      }
      uVar5 = (std::uint32_t)*(std::uint16_t *)(this + 0x23a);
      iVar4 = iVar3;
      uVar2 = uVar1;
      if (*(std::uint16_t *)(this + 0x23a) == 0xffff) goto LAB_002663a4;
    }
    iVar4 = *(int *)(this + 0x26c);
    uVar2 = uVar5;
    if (*(int *)(this + 0x26c) <= iVar3) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
  LAB_002663a4:
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x23c) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x270), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x23c),
       *(int *)(this + 0x270) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x23e) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x274), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x23e),
       *(int *)(this + 0x274) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x240) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x278), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x240),
       *(int *)(this + 0x278) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x242) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x27c), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x242),
       *(int *)(this + 0x27c) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x244) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x280), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x244),
       *(int *)(this + 0x280) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x246) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x284), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x246),
       *(int *)(this + 0x284) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x248) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x288), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x248),
       *(int *)(this + 0x288) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x24a) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x28c), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x24a),
       *(int *)(this + 0x28c) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x24c) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x290), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x24c),
       *(int *)(this + 0x290) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x24e) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x294), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x24e),
       *(int *)(this + 0x294) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x250) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x298), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x250),
       *(int *)(this + 0x298) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x252) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x29c), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x252),
       *(int *)(this + 0x29c) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x254) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x2a0), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x254),
       *(int *)(this + 0x2a0) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x256) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x2a4), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x256),
       *(int *)(this + 0x2a4) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 600) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x2a8), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 600),
       *(int *)(this + 0x2a8) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x25a) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x2ac), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x25a),
       *(int *)(this + 0x2ac) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x25c) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x2b0), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x25c),
       *(int *)(this + 0x2b0) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x25e) != 0xffff) &&
       (iVar4 = *(int *)(this + 0x2b4), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x25e),
       *(int *)(this + 0x2b4) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x260) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x2b8), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x260),
       *(int *)(this + 0x2b8) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    iVar4 = iVar3;
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x262) != 0xffff) &&
       (iVar4 = *(int *)(this + 700), uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x262),
       *(int *)(this + 700) <= iVar3)) {
      iVar4 = iVar3;
      uVar2 = uVar1;
    }
    iVar3 = iVar4;
    uVar1 = uVar2;
    if ((*(std::uint16_t *)(this + 0x264) != 0xffff) &&
       (iVar3 = *(int *)(this + 0x2c0), uVar1 = (std::uint32_t)*(std::uint16_t *)(this + 0x264),
       *(int *)(this + 0x2c0) <= iVar4)) {
      iVar3 = iVar4;
      uVar1 = uVar2;
    }
    uVar2 = uVar1;
    if ((*(std::uint16_t *)(this + 0x266) != 0xffff) &&
       (uVar2 = (std::uint32_t)*(std::uint16_t *)(this + 0x266), *(int *)(this + 0x2c4) <= iVar3)) {
      uVar2 = uVar1;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void Sort() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525071-525131 @ 00266650
  // original_name: Sort
  #if 0
  void  CLD2::DocTote::Sort(DocTote *this,int param_1)

  {
    DocTote *pDVar1;
    short sVar2;
    short sVar3;
    DocTote *pDVar4;
    int iVar5;
    int iVar6;
    DocTote *pDVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    
    if (0 < param_1) {
      uVar8 = 0;
      pDVar7 = this + 0x26c;
      do {
        if (*(short *)(this + uVar8 * 2 + 0x238) == -1) {
          *(std::uint32_t *)(this + uVar8 * 4 + 0x268) = 0xffffffff;
        }
        if (uVar8 < 0x17) {
          pDVar1 = this + uVar8 * 4 + 0x268;
          pDVar4 = pDVar7;
          uVar9 = uVar8;
          do {
            sVar3 = *(short *)(this + uVar9 * 2 + 0x23a);
            if (sVar3 == -1) {
              iVar5 = -1;
              *(int *)pDVar4 = -1;
              iVar6 = *(int *)pDVar1;
              if (iVar6 < -1) goto LAB_0026671c;
            }
            else {
              iVar5 = *(int *)pDVar4;
              iVar6 = *(int *)pDVar1;
              if (iVar6 < iVar5) {
  LAB_0026671c:
                sVar2 = *(short *)(this + uVar8 * 2 + 0x238);
                *(short *)(this + uVar8 * 2 + 0x238) = sVar3;
                *(short *)(this + uVar9 * 2 + 0x23a) = sVar2;
                *(int *)pDVar1 = iVar5;
                *(int *)pDVar4 = iVar6;
                iVar5 = *(int *)(this + uVar8 * 4 + 0x2c8);
                *(int *)(this + uVar8 * 4 + 0x2c8) = *(int *)(pDVar4 + 0x60);
                *(int *)(pDVar4 + 0x60) = iVar5;
                iVar5 = *(int *)(this + uVar8 * 4 + 0x328);
                *(int *)(this + uVar8 * 4 + 0x328) = *(int *)(pDVar4 + 0xc0);
                *(int *)(pDVar4 + 0xc0) = iVar5;
              }
            }
            uVar9 = uVar9 + 1;
            pDVar4 = pDVar4 + 4;
          } while (uVar9 != 0x17);
        }
        uVar8 = uVar8 + 1;
        pDVar7 = pDVar7 + 4;
      } while (uVar8 != (std::uint32_t)param_1);
    }
    *(std::uint32_t *)(this + 4) = 1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t Dump() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525140-525157 @ 00266760
  // original_name: Dump
  #if 0
  int  CLD2::DocTote::Dump(DocTote *this,__sFILE *param_1)

  {
    int iVar1;
    long lVar2;
    
    _fwrite("DocTote::Dump\n",0xe,1,param_1);
    lVar2 = 0;
    do {
      if (*(short *)(this + lVar2 * 2 + 0x238) != -1) {
        LanguageCode();
        _fprintf(param_1,"[%2d] %3s %6dB %5dp %4dR,\n");
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x18);
    iVar1 = _fprintf(param_1,"  %d chunks scored<br>\n");
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t UTF8GenericProperty() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525166-525233 @ 00266838
  // original_name: UTF8GenericProperty
  #if 0
  std::uint8_t CLD2::UTF8GenericProperty(UTF8StateMachineObj *param_1,std::uint8_t **param_2,int *param_3)

  {
    int iVar1;
    std::uint32_t uVar2;
    byte bVar3;
    std::uint8_t uVar4;
    byte *pbVar5;
    long lVar6;
    std::uint64_t uVar7;
    int iVar8;
    long lVar9;
    long lVar10;
    long lVar11;
    long lVar12;
    
    iVar1 = *param_3;
    if (iVar1 < 1) {
      return 0;
    }
    pbVar5 = *param_2;
    lVar6 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1;
    bVar3 = *pbVar5;
    uVar7 = (std::uint64_t)(char)bVar3;
    if ((char)bVar3 < '\0') {
      uVar2 = *(std::uint32_t *)(param_1 + 0x10);
      if ((iVar1 < 2) || ((bVar3 & 0xe0) != 0xc0)) {
        if ((iVar1 < 3) || ((bVar3 & 0xf0) != 0xe0)) {
          uVar4 = 0;
          iVar8 = -1;
          lVar9 = 1;
          if ((iVar1 < 4) || ((bVar3 & 0xf8) != 0xf0)) goto LAB_00266940;
          lVar11 = lVar6 + (int)((std::uint32_t)*(byte *)(lVar6 + (std::uint64_t)bVar3) << (std::uint64_t)(uVar2 & 0x1f));
          uVar7 = (std::uint64_t)pbVar5[1];
          iVar8 = -4;
          lVar9 = 4;
          lVar10 = 3;
          lVar12 = 2;
        }
        else {
          iVar8 = -3;
          lVar9 = 3;
          lVar10 = 2;
          lVar12 = 1;
          lVar11 = lVar6;
        }
        lVar11 = lVar6 + (int)((std::uint32_t)*(byte *)(lVar11 + (uVar7 & 0xff)) << (std::uint64_t)(uVar2 & 0x1f));
        uVar7 = (std::uint64_t)pbVar5[lVar12];
      }
      else {
        iVar8 = -2;
        lVar9 = 2;
        lVar10 = 1;
        lVar11 = lVar6;
      }
      lVar6 = lVar6 + (int)((std::uint32_t)*(byte *)(lVar11 + (uVar7 & 0xff)) << (std::uint64_t)(uVar2 & 0x1f));
      uVar7 = (std::uint64_t)pbVar5[lVar10];
    }
    else {
      iVar8 = -1;
      lVar9 = 1;
    }
    uVar4 = *(std::uint8_t *)(lVar6 + (uVar7 & 0xff));
  LAB_00266940:
    *param_2 = pbVar5 + lVar9;
    *param_3 = iVar1 + iVar8;
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool UTF8HasGenericProperty() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525242-525275 @ 00266954
  // original_name: UTF8HasGenericProperty
  #if 0
  bool CLD2::UTF8HasGenericProperty(UTF8StateMachineObj *param_1,char *param_2)

  {
    std::uint32_t uVar1;
    byte bVar2;
    long lVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    long lVar6;
    
    lVar3 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1;
    bVar2 = *param_2;
    uVar5 = (std::uint64_t)(char)bVar2;
    if ((char)bVar2 < '\0') {
      uVar1 = *(std::uint32_t *)(param_1 + 0x10);
      if ((bVar2 & 0xe0) == 0xc0) {
        uVar4 = (std::uint32_t)*(byte *)(lVar3 + (std::uint64_t)bVar2);
        lVar6 = 1;
      }
      else {
        uVar4 = (std::uint32_t)*(byte *)(lVar3 + (int)((std::uint32_t)*(byte *)(lVar3 + (int)((std::uint32_t)*(byte *)(lVar3 + (
                                                    std::uint64_t)bVar2) << (std::uint64_t)(uVar1 & 0x1f)) +
                                                    (std::uint64_t)(byte)param_2[1]) << (std::uint64_t)(uVar1 & 0x1f))
                               + (std::uint64_t)(byte)param_2[2]);
        if ((bVar2 & 0xf0) == 0xe0) goto LAB_002669d4;
        lVar6 = 3;
      }
      lVar3 = lVar3 + (int)(uVar4 << (std::uint64_t)(uVar1 & 0x1f));
      uVar5 = (std::uint64_t)(byte)param_2[lVar6];
    }
    uVar4 = (std::uint32_t)*(byte *)(lVar3 + (uVar5 & 0xff));
  LAB_002669d4:
    return uVar4 != 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t UTF8GenericPropertyBigOneByte() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525285-525352 @ 002669e0
  // original_name: UTF8GenericPropertyBigOneByte
  #if 0
  std::uint8_t
  CLD2::UTF8GenericPropertyBigOneByte(UTF8StateMachineObj *param_1,std::uint8_t **param_2,int *param_3)

  {
    int iVar1;
    std::uint32_t uVar2;
    byte bVar3;
    std::uint8_t uVar4;
    byte *pbVar5;
    long lVar6;
    int iVar7;
    long lVar8;
    std::uint32_t uVar9;
    std::uint64_t uVar10;
    long lVar11;
    
    iVar1 = *param_3;
    if (iVar1 < 1) {
      return 0;
    }
    pbVar5 = *param_2;
    lVar6 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1;
    bVar3 = *pbVar5;
    uVar10 = (std::uint64_t)(char)bVar3;
    if ((char)bVar3 < '\0') {
      uVar2 = *(std::uint32_t *)(param_1 + 0x10);
      uVar10 = (std::uint64_t)bVar3;
      if ((iVar1 < 2) || ((bVar3 & 0xe0) != 0xc0)) {
        if ((iVar1 < 3) || ((bVar3 & 0xf0) != 0xe0)) {
          uVar4 = 0;
          iVar7 = -1;
          lVar8 = 1;
          if ((iVar1 < 4) || ((bVar3 & 0xf8) != 0xf0)) goto LAB_00266af0;
          lVar6 = lVar6 + (int)((std::uint32_t)*(byte *)(lVar6 + (int)((std::uint32_t)*(byte *)(lVar6 + uVar10) <<
                                                             (std::uint64_t)(uVar2 & 0x1f)) + (std::uint64_t)pbVar5[1]
                                               ) << (std::uint64_t)(uVar2 + 4 & 0x1f));
          uVar9 = (std::uint32_t)*(char *)(lVar6 + (std::uint64_t)pbVar5[2]);
          iVar7 = -4;
          lVar8 = 4;
          lVar11 = 3;
        }
        else {
          lVar6 = lVar6 + (int)((std::uint32_t)*(byte *)(lVar6 + uVar10) << (std::uint64_t)(uVar2 + 4 & 0x1f));
          uVar9 = (std::uint32_t)*(char *)(lVar6 + (std::uint64_t)pbVar5[1]);
          iVar7 = -3;
          lVar8 = 3;
          lVar11 = 2;
        }
      }
      else {
        uVar9 = (std::uint32_t)*(byte *)(lVar6 + uVar10);
        iVar7 = -2;
        lVar8 = 2;
        lVar11 = 1;
      }
      lVar6 = lVar6 + (int)(uVar9 << (std::uint64_t)(uVar2 & 0x1f));
      uVar10 = (std::uint64_t)pbVar5[lVar11];
    }
    else {
      iVar7 = -1;
      lVar8 = 1;
    }
    uVar4 = *(std::uint8_t *)(lVar6 + (uVar10 & 0xff));
  LAB_00266af0:
    *param_2 = pbVar5 + lVar8;
    *param_3 = iVar1 + iVar7;
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool UTF8HasGenericPropertyBigOneByte() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525361-525398 @ 00266b04
  // original_name: UTF8HasGenericPropertyBigOneByte
  #if 0
  bool CLD2::UTF8HasGenericPropertyBigOneByte(UTF8StateMachineObj *param_1,char *param_2)

  {
    std::uint32_t uVar1;
    byte bVar2;
    long lVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    long lVar6;
    
    lVar3 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1;
    bVar2 = *param_2;
    uVar5 = (std::uint64_t)(char)bVar2;
    if ((char)bVar2 < '\0') {
      uVar1 = *(std::uint32_t *)(param_1 + 0x10);
      if ((bVar2 & 0xe0) == 0xc0) {
        uVar4 = (std::uint32_t)*(byte *)(lVar3 + (std::uint64_t)bVar2);
        lVar6 = 1;
      }
      else {
        uVar4 = (std::uint32_t)*(byte *)(lVar3 + (std::uint64_t)bVar2);
        if ((bVar2 & 0xf0) == 0xe0) {
          lVar3 = lVar3 + (int)(uVar4 << (std::uint64_t)(uVar1 + 4 & 0x1f));
          uVar4 = (std::uint32_t)*(char *)(lVar3 + (std::uint64_t)(byte)param_2[1]);
          lVar6 = 2;
        }
        else {
          lVar3 = lVar3 + (int)((std::uint32_t)*(byte *)(lVar3 + (int)(uVar4 << (std::uint64_t)(uVar1 & 0x1f)) +
                                               (std::uint64_t)(byte)param_2[1]) << (std::uint64_t)(uVar1 + 4 & 0x1f));
          uVar4 = (std::uint32_t)*(char *)(lVar3 + (std::uint64_t)(byte)param_2[2]);
          lVar6 = 3;
        }
      }
      lVar3 = lVar3 + (int)(uVar4 << (std::uint64_t)(uVar1 & 0x1f));
      uVar5 = (std::uint64_t)(byte)param_2[lVar6];
    }
    return *(char *)(lVar3 + (uVar5 & 0xff)) != '\0';
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::int64_t UTF8GenericPropertyTwoByte() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525408-525470 @ 00266bb0
  // original_name: UTF8GenericPropertyTwoByte
  #if 0
  std::uint16_t CLD2::UTF8GenericPropertyTwoByte(UTF8StateMachineObj_2 *param_1,std::uint8_t **param_2,int *param_3)

  {
    long lVar1;
    int iVar2;
    std::uint32_t uVar3;
    byte bVar4;
    byte *pbVar5;
    std::uint16_t uVar6;
    std::uint64_t uVar7;
    
    iVar2 = *param_3;
    if (iVar2 < 1) {
      return 0;
    }
    pbVar5 = *param_2;
    lVar1 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1 * 2;
    bVar4 = *pbVar5;
    uVar7 = (std::uint64_t)bVar4;
    if ((char)bVar4 < '\0') {
      uVar3 = *(std::uint32_t *)(param_1 + 0x10);
      if ((1 < iVar2) && ((bVar4 & 0xe0) == 0xc0)) {
        uVar6 = *(std::uint16_t *)
                 (lVar1 + (long)(int)((std::uint32_t)*(std::uint16_t *)(lVar1 + uVar7 * 2) << (std::uint64_t)(uVar3 & 0x1f)) *
                          2 + (std::uint64_t)pbVar5[1] * 2);
        *param_2 = pbVar5 + 2;
        *param_3 = iVar2 + -2;
        return uVar6 & 0xff;
      }
      if ((2 < iVar2) && ((bVar4 & 0xf0) == 0xe0)) {
        uVar6 = *(std::uint16_t *)
                 (lVar1 + (long)(int)((std::uint32_t)*(std::uint16_t *)
                                             (lVar1 + (long)(int)((std::uint32_t)*(std::uint16_t *)(lVar1 + uVar7 * 2)
                                                                 << (std::uint64_t)(uVar3 & 0x1f)) * 2 +
                                             (std::uint64_t)pbVar5[1] * 2) << (std::uint64_t)(uVar3 & 0x1f)) * 2 +
                 (std::uint64_t)pbVar5[2] * 2);
        *param_2 = pbVar5 + 3;
        *param_3 = iVar2 + -3;
        return uVar6 & 0xff;
      }
      if ((3 < iVar2) && ((bVar4 & 0xf8) == 0xf0)) {
        uVar6 = *(std::uint16_t *)
                 (lVar1 + (long)(int)((std::uint32_t)*(std::uint16_t *)
                                             (lVar1 + (long)(int)((std::uint32_t)*(std::uint16_t *)
                                                                         (lVar1 + (long)(int)((std::uint32_t)*(
                                                    std::uint16_t *)(lVar1 + uVar7 * 2) <<
                                                    (std::uint64_t)(uVar3 & 0x1f)) * 2 + (std::uint64_t)pbVar5[1] * 2)
                                                    << (std::uint64_t)(uVar3 & 0x1f)) * 2 +
                                             (std::uint64_t)pbVar5[2] * 2) << (std::uint64_t)(uVar3 & 0x1f)) * 2 +
                 (std::uint64_t)pbVar5[3] * 2);
        *param_2 = pbVar5 + 4;
        *param_3 = iVar2 + -4;
        return uVar6 & 0xff;
      }
      uVar6 = 0;
    }
    else {
      uVar6 = *(std::uint16_t *)(lVar1 + uVar7 * 2);
    }
    *param_2 = pbVar5 + 1;
    *param_3 = iVar2 + -1;
    return uVar6 & 0xff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool UTF8HasGenericPropertyTwoByte() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525479-525516 @ 00266cec
  // original_name: UTF8HasGenericPropertyTwoByte
  #if 0
  bool CLD2::UTF8HasGenericPropertyTwoByte(UTF8StateMachineObj_2 *param_1,char *param_2)

  {
    std::uint32_t uVar1;
    byte bVar2;
    long lVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    long lVar6;
    
    lVar3 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1 * 2;
    bVar2 = *param_2;
    uVar5 = (std::uint64_t)(char)bVar2;
    if ((char)bVar2 < '\0') {
      uVar1 = *(std::uint32_t *)(param_1 + 0x10);
      if ((bVar2 & 0xe0) == 0xc0) {
        uVar4 = (std::uint32_t)*(std::uint16_t *)(lVar3 + (std::uint64_t)bVar2 * 2);
        lVar6 = 1;
      }
      else {
        uVar4 = (std::uint32_t)*(std::uint16_t *)
                       (lVar3 + (long)(int)((std::uint32_t)*(std::uint16_t *)
                                                   (lVar3 + (long)(int)((std::uint32_t)*(std::uint16_t *)
                                                                               (lVar3 + (std::uint64_t)bVar2 *
                                                                                        2) <<
                                                                       (std::uint64_t)(uVar1 & 0x1f)) * 2 +
                                                   (std::uint64_t)(byte)param_2[1] * 2) <<
                                           (std::uint64_t)(uVar1 & 0x1f)) * 2 + (std::uint64_t)(byte)param_2[2] * 2);
        if ((bVar2 & 0xf0) == 0xe0) goto LAB_00266d6c;
        lVar6 = 3;
      }
      lVar3 = lVar3 + (long)(int)(uVar4 << (std::uint64_t)(uVar1 & 0x1f)) * 2;
      uVar5 = (std::uint64_t)(byte)param_2[lVar6];
    }
    uVar4 = (std::uint32_t)*(std::uint16_t *)(lVar3 + (uVar5 & 0xff) * 2);
  LAB_00266d6c:
    return uVar4 != 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t UTF8GenericScan() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525525-525617 @ 00266d78
  // original_name: UTF8GenericScan
  #if 0
  byte CLD2::UTF8GenericScan(UTF8StateMachineObj *param_1,StringPiece *param_2,int *param_3)

  {
    std::uint32_t *puVar1;
    long lVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    std::uint32_t uVar5;
    int iVar6;
    std::uint32_t *puVar7;
    long lVar8;
    std::uint32_t *puVar9;
    byte bVar10;
    std::uint32_t *puVar11;
    std::uint32_t *puVar12;
    long lVar13;
    
    uVar5 = *(std::uint32_t *)(param_1 + 0x10);
    puVar12 = *(std::uint32_t **)param_2;
    iVar6 = *(int *)(param_2 + 8);
    *param_3 = 0;
    if (iVar6 == 0) {
      return 0xf1;
    }
    puVar1 = (std::uint32_t *)((long)puVar12 + (long)iVar6);
    lVar2 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1;
    lVar13 = *(long *)(param_1 + 0x38);
    puVar11 = puVar12;
  LAB_00266db4:
    do {
      if (puVar11 < (std::uint32_t *)((long)puVar1 - 7U)) {
        uVar3 = *puVar11;
        uVar4 = puVar11[1];
        if (((uVar3 - *(int *)(param_1 + 0x18) | uVar3 + *(int *)(param_1 + 0x1c) |
              uVar4 - *(int *)(param_1 + 0x18) | uVar4 + *(int *)(param_1 + 0x1c)) & 0x80808080) == 0)
        {
  LAB_00266db0:
          puVar11 = puVar11 + 2;
          goto LAB_00266db4;
        }
        if (((*(char *)(lVar13 + (std::uint64_t)*(byte *)((long)puVar11 + 1)) == '\0' &&
             *(char *)(lVar13 + ((std::uint64_t)uVar3 & 0xff)) == '\0') &&
            *(char *)(lVar13 + (std::uint64_t)*(byte *)((long)puVar11 + 2)) == '\0') &&
            *(char *)(lVar13 + (std::uint64_t)*(byte *)((long)puVar11 + 3)) == '\0') {
          if (((*(char *)(lVar13 + (std::uint64_t)*(byte *)((long)puVar11 + 5)) == '\0' &&
               *(char *)(lVar13 + ((std::uint64_t)uVar4 & 0xff)) == '\0') &&
              *(char *)(lVar13 + (std::uint64_t)*(byte *)((long)puVar11 + 6)) == '\0') &&
              *(char *)(lVar13 + (std::uint64_t)*(byte *)((long)puVar11 + 7)) == '\0') goto LAB_00266db0;
          puVar11 = puVar11 + 1;
        }
      }
      if (puVar1 <= puVar11) {
        if (*(int *)(param_1 + 4) == 0) break;
  LAB_00266ed8:
        bVar10 = 0xf1;
        goto LAB_00266edc;
      }
      puVar7 = (std::uint32_t *)((long)puVar11 + -1);
      lVar8 = lVar2;
      while( true ) {
        puVar9 = (std::uint32_t *)((long)puVar11 + 1);
        bVar10 = *(byte *)(lVar8 + (std::uint64_t)(byte)*puVar11);
        if (0xef < bVar10) break;
        lVar8 = lVar2 + (int)((std::uint32_t)bVar10 << (std::uint64_t)(uVar5 & 0x1f));
        puVar7 = (std::uint32_t *)((long)puVar7 + 1);
        puVar11 = puVar9;
        if (puVar1 == puVar9) {
          puVar11 = puVar1;
          if (*(std::uint32_t *)(param_1 + 4) <= (std::uint32_t)((int)lVar8 - (int)lVar2)) goto LAB_00266f0c;
          goto LAB_00266ed8;
        }
      }
      if (*(std::uint32_t *)(param_1 + 4) <= (std::uint32_t)((int)lVar8 - (int)lVar2)) {
        do {
          puVar11 = puVar7;
          if (puVar11 <= puVar12) break;
          puVar7 = (std::uint32_t *)((long)puVar11 + -1);
        } while ((*puVar11 & 0xc0) == 0x80);
      }
      if (bVar10 != 0xfd) {
  LAB_00266edc:
        *param_3 = (int)puVar11 - (int)puVar12;
        return bVar10;
      }
    } while( true );
    while ((*puVar11 & 0xc0) == 0x80) {
  LAB_00266f0c:
      puVar11 = (std::uint32_t *)((long)puVar11 - 1);
      if (puVar11 <= puVar12) break;
    }
    *param_3 = (int)puVar11 - (int)puVar12;
    return 0xf0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t UTF8GenericScanFastAscii() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525626-525659 @ 00266f40
  // original_name: UTF8GenericScanFastAscii
  #if 0
  std::uint64_t
  CLD2::UTF8GenericScanFastAscii(UTF8StateMachineObj *param_1,StringPiece *param_2,int *param_3)

  {
    std::uint32_t *puVar1;
    int iVar2;
    std::uint64_t uVar3;
    std::uint32_t *puVar4;
    long local_58;
    int local_50;
    int local_44;
    
    puVar4 = *(std::uint32_t **)param_2;
    iVar2 = *(int *)(param_2 + 8);
    *param_3 = 0;
    if (iVar2 == 0) {
      uVar3 = 0xf1;
    }
    else {
      puVar1 = puVar4;
      do {
        for (; (puVar1 < (std::uint32_t *)((long)puVar4 + (long)iVar2 + -7) &&
               (((puVar1[1] | *puVar1) & 0x80808080) == 0)); puVar1 = puVar1 + 2) {
        }
        local_50 = (int)puVar1 - (int)puVar4;
        local_58 = *(long *)param_2 + (long)local_50;
        local_50 = *(int *)(param_2 + 8) - local_50;
        uVar3 = UTF8GenericScan(param_1,(StringPiece *)&local_58,&local_44);
        puVar1 = (std::uint32_t *)((long)puVar1 + (long)local_44);
      } while ((int)uVar3 == 0xfd);
      *param_3 = (int)puVar1 - (int)puVar4;
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t UTF8GenericReplace() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525671-525790 @ 00267014
  // original_name: UTF8GenericReplace
  #if 0
  std::uint64_t CLD2::UTF8GenericReplace
                  (UTF8StateMachineObj *param_1,StringPiece *param_2,StringPiece *param_3,bool param_4
                  ,int *param_5,int *param_6,int *param_7,OffsetMap *param_8)

  {
    byte *pbVar1;
    long lVar2;
    std::uint32_t uVar3;
    byte bVar4;
    int iVar5;
    byte *pbVar6;
    int iVar7;
    int iVar8;
    byte *pbVar9;
    byte *pbVar10;
    int iVar11;
    int iVar12;
    long lVar13;
    byte *pbVar14;
    byte *pbVar15;
    byte *pbVar16;
    byte *pbVar17;
    std::uint64_t uVar18;
    int iVar19;
    
    iVar11 = 0;
    iVar12 = 0;
    pbVar17 = *(byte **)param_2;
    iVar19 = *(int *)(param_2 + 8);
    pbVar14 = *(byte **)param_3;
    iVar8 = *(int *)(param_3 + 8);
  LAB_002670a4:
    if (iVar19 <= iVar8) {
      uVar3 = *(std::uint32_t *)(param_1 + 0x10);
      pbVar1 = pbVar17 + iVar19;
      lVar2 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1;
      pbVar10 = pbVar17;
      pbVar9 = pbVar17;
      lVar13 = lVar2;
      pbVar16 = pbVar14;
      pbVar15 = pbVar14;
      if (pbVar17 < pbVar1) {
        do {
          pbVar6 = pbVar10 + 1;
          bVar4 = *(byte *)(lVar13 + (std::uint64_t)*pbVar10);
          uVar18 = (std::uint64_t)bVar4;
          pbVar15 = pbVar16 + 1;
          *pbVar16 = *pbVar10;
          if (0xef < bVar4) {
            uVar3 = bVar4 - 0xf3;
            if (uVar3 < 10) {
                      /* WARNING: Could not emulate address calculation at 0x002671b4 */
                      /* WARNING: Treating indirect jump as call */
              uVar18 = (*(code *)(&UNK_002671c0 + (std::uint64_t)(byte)(&DAT_00a30b44)[uVar3] * 4))(0,0);
              return uVar18;
            }
            iVar7 = (int)pbVar16;
            if (*(std::uint32_t *)(param_1 + 4) <=
                (std::uint32_t)((int)lVar13 - (*(int *)(param_1 + 0x20) + *(int *)param_1))) goto LAB_002675e8;
            goto LAB_00267574;
          }
          lVar13 = lVar2 + (int)((std::uint32_t)bVar4 << (std::uint64_t)(uVar3 & 0x1f));
          pbVar10 = pbVar6;
          pbVar9 = pbVar1;
          pbVar16 = pbVar15;
        } while (pbVar1 != pbVar6);
      }
      iVar7 = (int)pbVar15;
      if ((std::uint32_t)((int)lVar13 - (*(int *)(param_1 + 0x20) + *(int *)param_1)) < *(std::uint32_t *)(param_1 + 4))
      {
        uVar18 = 0xf1;
        pbVar10 = pbVar9;
      }
      else {
        do {
          pbVar10 = pbVar9 + -1;
          pbVar15 = pbVar15 + -1;
          iVar7 = (int)pbVar15;
          if (pbVar10 <= pbVar17) break;
          pbVar9 = pbVar10;
        } while ((*pbVar10 & 0xc0) == 0x80);
        uVar18 = 0xf0;
      }
      goto LAB_00267574;
    }
    if (param_8 != (OffsetMap *)0x0) {
      OffsetMap::Copy(param_8,0);
    }
    iVar5 = 0;
    iVar7 = 0;
    uVar18 = 0xef;
    goto LAB_00267080;
    while ((*pbVar10 & 0xc0) == 0x80) {
  LAB_002675e8:
      pbVar10 = pbVar10 + -1;
      pbVar16 = pbVar16 + -1;
      iVar7 = (int)pbVar16;
      if (pbVar10 <= pbVar17) break;
    }
  LAB_00267574:
    if ((param_8 != (OffsetMap *)0x0) && (pbVar17 < pbVar10)) {
      OffsetMap::Copy(param_8,(int)pbVar10 - (int)pbVar17);
    }
    iVar5 = (int)pbVar10 - (int)pbVar17;
    iVar7 = iVar7 - (int)pbVar14;
  LAB_00267080:
    pbVar17 = pbVar17 + iVar5;
    iVar19 = iVar19 - iVar5;
    iVar8 = iVar8 - iVar7;
    iVar12 = iVar5 + iVar12;
    pbVar14 = pbVar14 + iVar7;
    iVar11 = iVar7 + iVar11;
    if ((int)uVar18 != 0xfd) {
      *param_5 = iVar12;
      *param_6 = iVar11;
      *param_7 = 0;
      return uVar18;
    }
    goto LAB_002670a4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void UTF8GenericReplace_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525800-525807 @ 00267648
  // original_name: UTF8GenericReplace
  #if 0
  void CLD2::UTF8GenericReplace
                 (UTF8StateMachineObj *param_1,StringPiece *param_2,StringPiece *param_3,bool param_4,
                 int *param_5,int *param_6,int *param_7)

  {
    UTF8GenericReplace(param_1,param_2,param_3,param_4,param_5,param_6,param_7,(OffsetMap *)0x0);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void UTF8GenericReplace_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525817-525824 @ 00267650
  // original_name: UTF8GenericReplace
  #if 0
  void CLD2::UTF8GenericReplace
                 (UTF8StateMachineObj *param_1,StringPiece *param_2,StringPiece *param_3,int *param_4,
                 int *param_5,int *param_6)

  {
    UTF8GenericReplace(param_1,param_2,param_3,false,param_4,param_5,param_6,(OffsetMap *)0x0);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t UTF8GenericReplaceTwoByte() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525836-525974 @ 00267668
  // original_name: UTF8GenericReplaceTwoByte
  #if 0
  std::uint64_t CLD2::UTF8GenericReplaceTwoByte
                  (UTF8StateMachineObj_2 *param_1,StringPiece *param_2,StringPiece *param_3,
                  bool param_4,int *param_5,int *param_6,int *param_7,OffsetMap *param_8)

  {
    byte *pbVar1;
    long lVar2;
    std::uint32_t uVar3;
    std::uint16_t uVar4;
    int iVar5;
    std::uint64_t uVar6;
    int iVar7;
    int iVar8;
    byte *pbVar9;
    byte *pbVar11;
    byte *pbVar12;
    byte *pbVar13;
    int iVar14;
    byte *pbVar15;
    int iVar16;
    byte *pbVar17;
    std::uint32_t uVar18;
    int iVar19;
    int iVar20;
    long lVar21;
    byte *pbVar10;
    
    iVar14 = 0;
    iVar16 = 0;
    pbVar17 = *(byte **)param_2;
    iVar19 = *(int *)(param_2 + 8);
    pbVar12 = *(byte **)param_3;
    iVar20 = *(int *)(param_3 + 8);
  LAB_002676f0:
    if (iVar19 <= iVar20) {
      uVar3 = *(std::uint32_t *)(param_1 + 0x10);
      pbVar1 = pbVar17 + iVar19;
      lVar2 = *(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1 * 2;
      pbVar13 = pbVar12;
      pbVar10 = pbVar17;
      pbVar11 = pbVar17;
      pbVar15 = pbVar12;
      lVar21 = lVar2;
      if (pbVar17 < pbVar1) {
        do {
          pbVar9 = pbVar10 + 1;
          uVar4 = *(std::uint16_t *)(lVar21 + (std::uint64_t)*pbVar10 * 2);
          uVar18 = (std::uint32_t)uVar4;
          pbVar15 = pbVar13 + 1;
          *pbVar13 = *pbVar10;
          if ((short)uVar4 < 0) {
            iVar5 = (int)pbVar10;
            iVar8 = (int)pbVar13;
            iVar7 = iVar8 + 1;
            if (uVar4 - 0x8003 < 9) {
                      /* WARNING: Could not emulate address calculation at 0x00267800 */
                      /* WARNING: Treating indirect jump as call */
              uVar6 = (*(code *)(&UNK_0026780c + (std::uint64_t)(byte)(&DAT_00a30b4e)[uVar4 - 0x8003] * 4))(0)
              ;
              return uVar6;
            }
            if ((std::uint32_t)(lVar21 - (*(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1 * 2) >> 1) <
                *(std::uint32_t *)(param_1 + 4)) goto LAB_00267bf4;
            pbVar11 = pbVar10 + -1;
            pbVar1 = pbVar17;
            if (pbVar11 <= pbVar17) {
              pbVar1 = pbVar11;
            }
            goto LAB_00267c6c;
          }
          lVar21 = lVar2 + (long)(int)((std::uint32_t)uVar4 << (std::uint64_t)(uVar3 & 0x1f)) * 2;
          pbVar13 = pbVar15;
          pbVar10 = pbVar9;
          pbVar11 = pbVar1;
        } while (pbVar1 != pbVar9);
      }
      iVar8 = (int)pbVar15;
      if ((std::uint32_t)(lVar21 - (*(long *)(param_1 + 0x20) + (std::uint64_t)*(std::uint32_t *)param_1 * 2) >> 1) <
          *(std::uint32_t *)(param_1 + 4)) {
        uVar18 = 0x8001;
        pbVar10 = pbVar11;
      }
      else {
        pbVar13 = pbVar11 + -1;
        pbVar1 = pbVar17;
        if (pbVar13 <= pbVar17) {
          pbVar1 = pbVar13;
        }
        do {
          pbVar10 = pbVar13;
          iVar7 = iVar8 + ((int)pbVar1 - (int)pbVar11);
          if (pbVar10 <= pbVar17) break;
          pbVar15 = pbVar15 + -1;
          iVar7 = (int)pbVar15;
          pbVar13 = pbVar10 + -1;
        } while ((*pbVar10 & 0xc0) == 0x80);
        uVar18 = 0x8000;
        iVar8 = iVar7;
      }
      goto LAB_00267bf4;
    }
    if (param_8 != (OffsetMap *)0x0) {
      OffsetMap::Copy(param_8,0);
    }
    iVar7 = 0;
    iVar8 = 0;
    uVar18 = 0x7fff;
    goto LAB_002676cc;
    while( true ) {
      pbVar13 = pbVar13 + -1;
      iVar8 = (int)pbVar13;
      pbVar11 = pbVar10 + -1;
      if ((*pbVar10 & 0xc0) != 0x80) break;
  LAB_00267c6c:
      pbVar10 = pbVar11;
      iVar8 = iVar7 + ((int)pbVar1 - (iVar5 + 1));
      if (pbVar10 <= pbVar17) break;
    }
  LAB_00267bf4:
    if ((param_8 != (OffsetMap *)0x0) && (pbVar17 < pbVar10)) {
      OffsetMap::Copy(param_8,(int)pbVar10 - (int)pbVar17);
    }
    iVar7 = (int)pbVar10 - (int)pbVar17;
    iVar8 = iVar8 - (int)pbVar12;
  LAB_002676cc:
    pbVar17 = pbVar17 + iVar7;
    iVar19 = iVar19 - iVar7;
    iVar20 = iVar20 - iVar8;
    iVar16 = iVar7 + iVar16;
    pbVar12 = pbVar12 + iVar8;
    iVar14 = iVar8 + iVar14;
    if (uVar18 != 0x800d) {
      *param_5 = iVar16;
      *param_6 = iVar14;
      *param_7 = 0;
      return (std::uint64_t)(uVar18 - 0x7f10);
    }
    goto LAB_002676f0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void UTF8GenericReplaceTwoByte_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:525984-525992 @ 00267cdc
  // original_name: UTF8GenericReplaceTwoByte
  #if 0
  void CLD2::UTF8GenericReplaceTwoByte
                 (UTF8StateMachineObj_2 *param_1,StringPiece *param_2,StringPiece *param_3,
                 bool param_4,int *param_5,int *param_6,int *param_7)

  {
    UTF8GenericReplaceTwoByte
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,(OffsetMap *)0x0);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void UTF8GenericReplaceTwoByte_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526002-526009 @ 00267ce4
  // original_name: UTF8GenericReplaceTwoByte
  #if 0
  void CLD2::UTF8GenericReplaceTwoByte
                 (UTF8StateMachineObj_2 *param_1,StringPiece *param_2,StringPiece *param_3,
                 int *param_4,int *param_5,int *param_6)

  {
    UTF8GenericReplaceTwoByte(param_1,param_2,param_3,false,param_4,param_5,param_6,(OffsetMap *)0x0);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void UTF8TrimToChars() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526018-526067 @ 00267cfc
  // original_name: UTF8TrimToChars
  #if 0
  void CLD2::UTF8TrimToChars(StringPiece *param_1)

  {
    int iVar1;
    byte *pbVar2;
    int iVar3;
    long lVar4;
    byte *pbVar5;
    byte *pbVar6;
    
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      pbVar2 = *(byte **)param_1;
      lVar4 = (long)iVar1;
      if ((*pbVar2 & 0xc0) == 0x80) {
        pbVar5 = pbVar2 + lVar4;
        pbVar6 = pbVar5;
        do {
          pbVar6 = pbVar6 + -1;
          if (pbVar6 < pbVar2) goto LAB_00267d68;
        } while ((*pbVar6 & 0xc0) == 0x80);
        if (pbVar6 + (byte)(&kUTF8LenTbl)[*pbVar6] <= pbVar5) {
          pbVar6 = pbVar6 + (byte)(&kUTF8LenTbl)[*pbVar6];
        }
  LAB_00267d68:
        if (pbVar6 != pbVar5) {
          iVar1 = iVar1 + ((int)pbVar6 - (int)pbVar5);
          *(int *)(param_1 + 8) = iVar1;
          if (iVar1 == 0) {
            return;
          }
          lVar4 = (long)iVar1;
        }
        if (0 < iVar1) {
          pbVar5 = pbVar2;
          do {
            if ((*pbVar5 & 0xc0) != 0x80) break;
            pbVar5 = pbVar5 + 1;
          } while (pbVar5 < pbVar2 + lVar4);
          if ((long)pbVar5 - (long)pbVar2 != 0) {
            iVar3 = (int)((long)pbVar5 - (long)pbVar2);
            *(byte **)param_1 = pbVar2 + iVar3;
            *(int *)(param_1 + 8) = iVar1 - iVar3;
            return;
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_create_ressources_manager() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526074-526083 @ 00267dcc
  // original_name: _hqocr_create_ressources_manager
  #if 0
  void _hqocr_create_ressources_manager(void)

  {
    std::uint64_t *puVar1;
    
    puVar1 = operator_new(0x10);
    *puVar1 = 0;
    puVar1[1] = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t hqocr_set_drs_ressources() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526090-526122 @ 00267de8
  // original_name: _hqocr_set_drs_ressources
  #if 0
  std::uint64_t
  _hqocr_set_drs_ressources
            (RnnOcrStopError *param_1,DRS_functions *param_2,void *param_3,void *param_4)

  {
    int iVar1;
    DRSRessources *this;
    std::uint64_t uVar2;
    shared_ptr<common::DRSRessources> asStack_50 [8];
    long *local_48;
    
    this = operator_new(0x360);
    common::DRSRessources::DRSRessources(this,param_3,param_4,param_2);
    boost::shared_ptr<common::DRSRessources>::shared_ptr<common::DRSRessources>(asStack_50,this);
    uVar2 = ocr::RnnOcrStopError::set_latin_resources(param_1,asStack_50);
    if (local_48 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_48[1];
      *(int *)(local_48 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_48 + 0x10))(local_48);
        LOAcquire();
        iVar1 = *(int *)((long)local_48 + 0xc);
        *(int *)((long)local_48 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_48 + 0x18))(local_48);
        }
      }
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_set_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526129-526167 @ 00267f2c
  // original_name: _hqocr_set_font_metrics
  #if 0
  std::uint64_t _hqocr_set_font_metrics(std::uint64_t param_1,std::uint64_t *param_2)

  {
    long *plVar1;
    long lVar2;
    int iVar3;
    std::uint64_t uVar4;
    std::uint64_t local_30;
    long *local_28;
    
    local_30 = *param_2;
    local_28 = (long *)param_2[1];
    uVar4 = 0;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      lVar2 = *plVar1;
      *(int *)plVar1 = (int)lVar2 + 1;
      uVar4 = CONCAT44((int)((std::uint64_t)plVar1 >> 0x20),(int)lVar2);
    }
    uVar4 = ocr::RnnOcrStopError::set_font_metrics(uVar4,param_1,&local_30);
    plVar1 = local_28;
    if (local_28 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)local_28[1];
      *(int *)(local_28 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        LOAcquire();
        iVar3 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_set_prepro() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526174-526179 @ 00268034
  // original_name: _hqocr_set_prepro
  #if 0
  std::uint64_t _hqocr_set_prepro(prepro_functions *param_1)

  {
    PreproInstance::set_global(param_1);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void hqocr_delete_ressources_manager() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526186-526214 @ 0026804c
  // original_name: _hqocr_delete_ressources_manager
  #if 0
  void _hqocr_delete_ressources_manager(void *param_1)

  {
    int iVar1;
    long *plVar2;
    
    if (param_1 != (void *)0x0) {
      plVar2 = *(long **)((long)param_1 + 8);
      if (plVar2 != (long *)0x0) {
        LOAcquire();
        iVar1 = (int)plVar2[1];
        *(int *)(plVar2 + 1) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          LOAcquire();
          iVar1 = *(int *)((long)plVar2 + 0xc);
          *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
      }
      operator_delete(param_1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_create_ocr_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526221-526230 @ 002680d0
  // original_name: _hqocr_create_ocr_result
  #if 0
  void _hqocr_create_ocr_result(void)

  {
    std::uint64_t *puVar1;
    
    puVar1 = operator_new(0x10);
    *puVar1 = 0;
    puVar1[1] = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_delete_ocr_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526237-526265 @ 002680ec
  // original_name: _hqocr_delete_ocr_result
  #if 0
  void _hqocr_delete_ocr_result(void *param_1)

  {
    int iVar1;
    long *plVar2;
    
    if (param_1 != (void *)0x0) {
      plVar2 = *(long **)((long)param_1 + 8);
      if (plVar2 != (long *)0x0) {
        LOAcquire();
        iVar1 = (int)plVar2[1];
        *(int *)(plVar2 + 1) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          LOAcquire();
          iVar1 = *(int *)((long)plVar2 + 0xc);
          *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
      }
      operator_delete(param_1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t hqocr_create_engine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526277-526449 @ 00268170
  // original_name: _hqocr_create_engine
  #if 0
  std::uint64_t
  _hqocr_create_engine
            (std::uint64_t *param_1,char *param_2,std::uint64_t *param_3,std::uint64_t *param_4,
            shared_ptr *param_5)

  {
    string *psVar1;
    string *psVar2;
    code *pcVar3;
    RnnOcrStopError *this;
    size_t sVar4;
    std::uint64_t *******pppppppuVar5;
    char *extraout_x0;
    void *pvVar6;
    string *psVar7;
    std::uint64_t uVar8;
    long lVar9;
    long lVar10;
    std::uint64_t uVar11;
    string *psVar12;
    char *pcVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t *******local_d8;
    size_t local_d0;
    std::uint64_t uStack_c8;
    void *local_c0 [2];
    char local_a9;
    string *local_a8;
    string *local_a0;
    string *local_98;
    std::uint64_t *******local_90;
    size_t local_88;
    std::uint64_t uStack_80;
    common local_78 [24];
    
    this = operator_new(0x28);
    ocr::RnnOcrStopError::RnnOcrStopError(this);
    *param_1 = this;
    sVar4 = _strlen(param_2);
    if (0xffffffffffffffef < sVar4) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0x17) {
      uStack_80 = CONCAT17((char)sVar4,(std::uint64_t)uStack_80);
      pppppppuVar5 = &local_90;
      if (sVar4 == 0) goto LAB_00268214;
    }
    else {
      uVar14 = sVar4 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar5 = operator_new(uVar14);
      uStack_80 = uVar14 | 0x8000000000000000;
      local_90 = pppppppuVar5;
      local_88 = sVar4;
    }
    _memcpy(pppppppuVar5,param_2,sVar4);
  LAB_00268214:
    *(std::uint8_t *)((long)pppppppuVar5 + sVar4) = 0;
    common::string_to_path(local_78,&local_90);
    if ((long)uStack_80 < 0) {
      operator_delete(local_90);
    }
    local_98 = (string *)0x0;
    local_a0 = (string *)0x0;
    local_a8 = (string *)0x0;
    if (param_3 != param_4) {
      local_98 = (string *)0x0;
      local_a0 = (string *)0x0;
      local_a8 = (string *)0x0;
      do {
        pcVar13 = (char *)*param_3;
        sVar4 = _strlen(pcVar13);
        if (0xffffffffffffffef < sVar4) {
                      /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar4 < 0x17) {
          pppppppuVar5 = &local_d8;
          uStack_c8 = CONCAT17((char)sVar4,(std::uint64_t)uStack_c8);
          if (sVar4 != 0) goto LAB_002682d8;
        }
        else {
          uVar14 = sVar4 + 0x10 & 0xfffffffffffffff0;
          pppppppuVar5 = operator_new(uVar14);
          uStack_c8 = uVar14 | 0x8000000000000000;
          local_d8 = pppppppuVar5;
          local_d0 = sVar4;
  LAB_002682d8:
          _memcpy(pppppppuVar5,pcVar13,sVar4);
        }
        *(std::uint8_t *)((long)pppppppuVar5 + sVar4) = 0;
        pcVar13 = (char *)common::string_to_path((common *)local_c0,&local_d8);
        if ((long)uStack_c8 < 0) {
          operator_delete(local_d8);
          pcVar13 = extraout_x0;
          if (local_a0 == local_98) goto LAB_00268338;
  LAB_0026830c:
          psVar1 = local_a0;
          std::string::string(local_a0,(string *)local_c0);
          local_a0 = psVar1 + 0x18;
        }
        else {
          if (local_a0 != local_98) goto LAB_0026830c;
  LAB_00268338:
          lVar10 = (long)local_a0 - (long)local_a8 >> 3;
          uVar14 = lVar10 * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar14) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar9 = (long)local_98 - (long)local_a8 >> 3;
          uVar11 = lVar9 * 0x5555555555555556;
          if (uVar14 <= uVar11) {
            uVar14 = uVar11;
          }
          if (0x555555555555554 < (std::uint64_t)(lVar9 * -0x5555555555555555)) {
            uVar14 = 0xaaaaaaaaaaaaaaa;
          }
          if (uVar14 == 0) {
            pvVar6 = (void *)0x0;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar14) {
              std::__throw_length_error(pcVar13);
                      /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x268508);
              (*pcVar3)();
            }
            pvVar6 = operator_new(uVar14 * 0x18);
          }
          psVar7 = (string *)
                   std::string::string((string *)((long)pvVar6 + lVar10 * 8),(string *)local_c0);
          psVar2 = local_a8;
          local_98 = (string *)((long)pvVar6 + uVar14 * 0x18);
          psVar1 = psVar7 + 0x18;
          psVar12 = local_a0;
          if (local_a0 != local_a8) {
            do {
              uVar15 = *(std::uint64_t *)(psVar12 + -0x10);
              uVar8 = *(std::uint64_t *)(psVar12 + -0x18);
              *(std::uint64_t *)(psVar7 + -8) = *(std::uint64_t *)(psVar12 + -8);
              *(std::uint64_t *)(psVar7 + -0x10) = uVar15;
              *(std::uint64_t *)(psVar7 + -0x18) = uVar8;
              psVar12[-1] = (string)0x0;
              psVar12[-0x18] = (string)0x0;
              psVar12 = psVar12 + -0x18;
              psVar7 = psVar7 + -0x18;
            } while (local_a8 != psVar12);
            for (; local_a0 != local_a8; local_a0 = local_a0 + -0x18) {
            }
          }
          local_a8 = psVar7;
          local_a0 = psVar1;
          if (psVar2 != (string *)0x0) {
            operator_delete(psVar2);
          }
        }
        if (local_a9 < '\0') {
          operator_delete(local_c0[0]);
        }
        param_3 = param_3 + 1;
      } while (param_3 != param_4);
    }
    uVar8 = ocr::RnnOcrStopError::init(this,(path *)local_78,(vector *)&local_a8,param_5);
    if (local_a8 != (string *)0x0) {
      for (; local_a0 != local_a8; local_a0 = local_a0 + -0x18) {
      }
      local_a0 = local_a8;
      operator_delete(local_a8);
    }
    return uVar8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_clone_engine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526456-526472 @ 002685ec
  // original_name: _hqocr_clone_engine
  #if 0
  std::uint64_t _hqocr_clone_engine(RnnOcrStopError *param_1,std::uint64_t *param_2)

  {
    RnnOcrStopError *this;
    std::uint64_t uVar1;
    void *pvVar2;
    
    this = operator_new(0x28);
    ocr::RnnOcrStopError::RnnOcrStopError(this);
    *param_2 = this;
    uVar1 = ocr::RnnOcrStopError::init_as_clone(this,param_1);
    if ((int)uVar1 != 0) {
      pvVar2 = (void *)ocr::RnnOcrStopError::~RnnOcrStopError(this);
      operator_delete(pvVar2);
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_read() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526479-526532 @ 00268678
  // original_name: _hqocr_read
  #if 0
  std::uint64_t
  _hqocr_read(shared_ptr *param_1,std::uint8_t *param_2,std::uint8_t *param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9,std::uint64_t *param_10,
             _func_int_void_ptr_int_int_int *param_11,void *param_12,std::uint64_t param_13)

  {
    std::uint64_t uVar1;
    BasicBox *pBVar2;
    std::uint8_t **local_f8;
    void *local_f0;
    void *local_e8;
    Timer aTStack_d8 [72];
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint64_t local_80;
    std::uint64_t local_78;
    
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    local_80 = 0;
    if (param_10 == (std::uint64_t *)0x0) {
      pBVar2 = (BasicBox *)0x0;
    }
    else {
      local_80 = *param_10;
      local_78 = param_10[2];
      local_90 = param_10[1];
      uStack_88 = param_10[3];
      pBVar2 = (BasicBox *)&local_90;
    }
    if (param_11 == (_func_int_void_ptr_int_int_int *)0x0) {
      common::TestProgressMonitor::TestProgressMonitor
                ((TestProgressMonitor *)&local_f8,(ProgressMonitor *)0x0);
      uVar1 = ocr::RnnOcrStopError::read
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         pBVar2,(ProgressMonitor *)&local_f8);
      local_f8 = &PTR__TestProgressMonitor_00c1f320;
      common::Timer::~Timer(aTStack_d8);
      if (local_f0 != (void *)0x0) {
        local_e8 = local_f0;
        operator_delete(local_f0);
      }
    }
    else {
      common::DrsProgressMonitor::DrsProgressMonitor
                ((DrsProgressMonitor *)&local_f8,param_11,param_12,(int)param_13,param_13._4_4_,1);
      uVar1 = ocr::RnnOcrStopError::read
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         pBVar2,(ProgressMonitor *)&local_f8);
    }
    common::ProgressMonitor::~ProgressMonitor((ProgressMonitor *)&local_f8);
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_read_one_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526539-526593 @ 00268824
  // original_name: _hqocr_read_one_line
  #if 0
  std::uint64_t
  _hqocr_read_one_line
            (RnnOcrStopError *param_1,shared_ptr *param_2,std::uint8_t *param_3,std::uint8_t *param_4,int param_5,
            int param_6,int param_7,int param_8,int param_9,std::uint64_t *param_10,
            _func_int_void_ptr_int_int_int *param_11,void *param_12,std::uint64_t param_13)

  {
    std::uint64_t uVar1;
    BasicBox *pBVar2;
    std::uint8_t **local_f8;
    void *local_f0;
    void *local_e8;
    Timer aTStack_d8 [72];
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint64_t local_80;
    std::uint64_t local_78;
    
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    local_80 = 0;
    if (param_10 == (std::uint64_t *)0x0) {
      pBVar2 = (BasicBox *)0x0;
    }
    else {
      local_80 = *param_10;
      local_78 = param_10[2];
      local_90 = param_10[1];
      uStack_88 = param_10[3];
      pBVar2 = (BasicBox *)&local_90;
    }
    if (param_11 == (_func_int_void_ptr_int_int_int *)0x0) {
      common::TestProgressMonitor::TestProgressMonitor
                ((TestProgressMonitor *)&local_f8,(ProgressMonitor *)0x0);
      uVar1 = ocr::RnnOcrStopError::read_one_line
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         pBVar2);
      local_f8 = &PTR__TestProgressMonitor_00c1f320;
      common::Timer::~Timer(aTStack_d8);
      if (local_f0 != (void *)0x0) {
        local_e8 = local_f0;
        operator_delete(local_f0);
      }
    }
    else {
      common::DrsProgressMonitor::DrsProgressMonitor
                ((DrsProgressMonitor *)&local_f8,param_11,param_12,(int)param_13,param_13._4_4_,1);
      uVar1 = ocr::RnnOcrStopError::read_one_line
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         pBVar2);
    }
    common::ProgressMonitor::~ProgressMonitor((ProgressMonitor *)&local_f8);
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_read_from_file() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526602-526672 @ 002689cc
  // original_name: _hqocr_read_from_file
  #if 0
  std::uint64_t
  _hqocr_read_from_file
            (RnnOcrStopError *param_1,shared_ptr *param_2,char *param_3,
            _func_int_void_ptr_int_int_int *param_4,void *param_5,int param_6,int param_7)

  {
    size_t sVar1;
    std::uint64_t ***pppuVar2;
    std::uint64_t uVar3;
    string *extraout_x1;
    string *extraout_x1_00;
    string *psVar4;
    std::uint64_t uVar5;
    std::uint8_t **local_100;
    void *local_f8;
    void *local_f0;
    Timer aTStack_e0 [72];
    std::uint64_t **local_98;
    size_t local_90;
    std::uint64_t uStack_88;
    path local_80 [32];
    
    sVar1 = _strlen(param_3);
    if (0xffffffffffffffef < sVar1) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      pppuVar2 = &local_98;
      uStack_88 = CONCAT17((char)sVar1,(std::uint64_t)uStack_88);
      psVar4 = extraout_x1;
      if (sVar1 == 0) goto LAB_00268a64;
    }
    else {
      uVar5 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppuVar2 = operator_new(uVar5);
      uStack_88 = uVar5 | 0x8000000000000000;
      local_98 = pppuVar2;
      local_90 = sVar1;
    }
    _memcpy(pppuVar2,param_3,sVar1);
    psVar4 = extraout_x1_00;
  LAB_00268a64:
    *(std::uint8_t *)((long)pppuVar2 + sVar1) = 0;
    common::decode_utf8((common *)&local_98,psVar4);
    boost::filesystem::path::path(local_80,(wstring *)&local_100);
    if ((long)local_f0 < 0) {
      operator_delete(local_100);
    }
    if ((long)uStack_88 < 0) {
      operator_delete(local_98);
    }
    if (param_4 == (_func_int_void_ptr_int_int_int *)0x0) {
      common::TestProgressMonitor::TestProgressMonitor
                ((TestProgressMonitor *)&local_100,(ProgressMonitor *)0x0);
      uVar3 = ocr::RnnOcrStopError::read(param_1,param_2,local_80,(ProgressMonitor *)&local_100);
      local_100 = &PTR__TestProgressMonitor_00c1f320;
      common::Timer::~Timer(aTStack_e0);
      if (local_f8 != (void *)0x0) {
        local_f0 = local_f8;
        operator_delete(local_f8);
      }
    }
    else {
      common::DrsProgressMonitor::DrsProgressMonitor
                ((DrsProgressMonitor *)&local_100,param_4,param_5,param_6,param_7,1);
      uVar3 = ocr::RnnOcrStopError::read(param_1,param_2,local_80,(ProgressMonitor *)&local_100);
    }
    common::ProgressMonitor::~ProgressMonitor((ProgressMonitor *)&local_100);
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t hqocr_get_last_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526679-526691 @ 00268c0c
  // original_name: _hqocr_get_last_error
  #if 0
  long _hqocr_get_last_error(RnnOcrStopError *param_1)

  {
    long *plVar1;
    long *plVar2;
    
    plVar2 = (long *)ocr::RnnOcrStopError::get_last_error(param_1);
    plVar1 = (long *)*plVar2;
    if (-1 < *(char *)((long)plVar2 + 0x17)) {
      plVar1 = plVar2;
    }
    return (long)plVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void hqocr_close() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526698-526709 @ 00268c30
  // original_name: _hqocr_close
  #if 0
  void _hqocr_close(RnnOcrStopError *param_1)

  {
    void *pvVar1;
    
    if (param_1 != (RnnOcrStopError *)0x0) {
      pvVar1 = (void *)ocr::RnnOcrStopError::~RnnOcrStopError(param_1);
      operator_delete(pvVar1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t hqocr_set_text_direction() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526718-526723 @ 00268c4c
  // original_name: hqocr_set_text_direction
  #if 0
  std::uint64_t hqocr_set_text_direction(std::uint64_t *param_1)

  {
    (**(code **)(*(long *)*param_1 + 0x98))();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_set_latin_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526730-526735 @ 00268c70
  // original_name: _hqocr_set_latin_reprocessing
  #if 0
  std::uint64_t _hqocr_set_latin_reprocessing(std::uint64_t *param_1,int param_2)

  {
    (**(code **)(*(long *)*param_1 + 0xf0))((long *)*param_1,param_2 != 0);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_set_drs_engine_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526742-526747 @ 00268c9c
  // original_name: _hqocr_set_drs_engine_reprocessing
  #if 0
  std::uint64_t _hqocr_set_drs_engine_reprocessing(std::uint64_t *param_1)

  {
    (**(code **)(*(long *)*param_1 + 0xf8))();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void hqocr_has_latin_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526754-526759 @ 00268cc0
  // original_name: _hqocr_has_latin_reprocessing
  #if 0
  void _hqocr_has_latin_reprocessing(std::uint64_t *param_1)

  {
    (**(code **)(*(long *)*param_1 + 0x100))();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_set_debug_log_directory() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526766-526810 @ 00268ce0
  // original_name: _hqocr_set_debug_log_directory
  #if 0
  void _hqocr_set_debug_log_directory(std::uint64_t *param_1,char *param_2)

  {
    size_t sVar1;
    std::uint8_t **ppuVar2;
    std::uint8_t **ppuVar3;
    std::uint64_t uVar4;
    std::uint8_t *local_70;
    size_t local_68;
    std::uint64_t uStack_60;
    void *local_58 [2];
    char local_41;
    
    ppuVar2 = &local_70;
    ppuVar3 = &local_70;
    sVar1 = _strlen(param_2);
    if (0xffffffffffffffef < sVar1) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      uStack_60 = CONCAT17((char)sVar1,(std::uint64_t)uStack_60);
      if (sVar1 == 0) goto LAB_00268d5c;
    }
    else {
      uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppuVar2 = operator_new(uVar4);
      uStack_60 = uVar4 | 0x8000000000000000;
      local_70 = (std::uint8_t *)ppuVar2;
      local_68 = sVar1;
    }
    _memcpy(ppuVar2,param_2,sVar1);
    ppuVar3 = ppuVar2;
  LAB_00268d5c:
    *(std::uint8_t *)((long)ppuVar3 + sVar1) = 0;
    common::string_to_path((common *)local_58,&local_70);
    if ((long)uStack_60 < 0) {
      operator_delete(local_70);
    }
    (**(code **)(*(long *)*param_1 + 0x40))((long *)*param_1,local_58);
    if (local_41 < '\0') {
      operator_delete(local_58[0]);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_get_nb_languages() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526817-526824 @ 00268df4
  // original_name: _hqocr_get_nb_languages
  #if 0
  void _hqocr_get_nb_languages(std::uint64_t *param_1)

  {
                      /* WARNING: Could not recover jumptable at 0x00268e00. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)*param_1 + 0x88))();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_get_nth_language() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526831-526836 @ 00268e04
  // original_name: _hqocr_get_nth_language
  #if 0
  void _hqocr_get_nth_language(std::uint64_t *param_1)

  {
    (**(code **)(*(long *)*param_1 + 0x90))();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t hqocr_set_languages() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526843-526932 @ 00268e24
  // original_name: _hqocr_set_languages
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::_hqocr_set_languages(RnnOcrStopError *this,int *param_1,int param_2)

  {
    std::uint64_t uVar1;
    int iVar2;
    code *pcVar3;
    RnnOcrStopError *pRVar4;
    RnnOcrStopError *extraout_x0;
    std::uint64_t uVar5;
    RnnOcrStopError *pRVar6;
    size_t sVar7;
    RnnOcrStopError *pRVar8;
    std::uint64_t uVar9;
    RnnOcrStopError *pRVar10;
    RnnOcrStopError *pRVar11;
    RnnOcrStopError *pRStack_78;
    RnnOcrStopError *pRStack_70;
    RnnOcrStopError *pRStack_68;
    
    pRStack_78 = (RnnOcrStopError *)0x0;
    pRStack_70 = (RnnOcrStopError *)0x0;
    pRStack_68 = (RnnOcrStopError *)0x0;
    if (0 < param_2) {
      pRVar10 = (RnnOcrStopError *)0x0;
      uVar9 = (std::uint64_t)(std::uint32_t)param_2;
      pRVar4 = this;
      pRVar6 = (RnnOcrStopError *)0x0;
      pRVar11 = (RnnOcrStopError *)0x0;
      do {
        while (iVar2 = *param_1, pRVar10 <= pRVar11) {
          sVar7 = (long)pRVar11 - (long)pRVar6;
          uVar1 = ((long)sVar7 >> 2) + 1;
          if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar5 = (long)pRVar10 - (long)pRVar6 >> 1;
          if (uVar1 <= uVar5) {
            uVar1 = uVar5;
          }
          if (0x1ffffffffffffffe < (std::uint64_t)((long)pRVar10 - (long)pRVar6 >> 2)) {
            uVar1 = 0x3fffffffffffffff;
          }
          if (uVar1 == 0) {
            pRVar8 = (RnnOcrStopError *)0x0;
          }
          else {
            if (uVar1 >> 0x3e != 0) {
              std::__throw_length_error((char *)pRVar4);
                      /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x26c494);
              (*pcVar3)();
            }
            pRVar4 = operator_new(uVar1 << 2);
            pRVar8 = pRVar4;
          }
          pRVar10 = pRVar8 + uVar1 * 4;
          pRVar11 = pRVar8 + ((long)sVar7 >> 2) * 4 + 4;
          *(int *)(pRVar8 + ((long)sVar7 >> 2) * 4) = iVar2;
          if (0 < (long)sVar7) {
            pRVar4 = _memcpy(pRVar8,pRVar6,sVar7);
          }
          pRStack_78 = pRVar8;
          pRStack_70 = pRVar11;
          pRStack_68 = pRVar10;
          if (pRVar6 != (RnnOcrStopError *)0x0) {
            operator_delete(pRVar6);
            pRVar4 = extraout_x0;
          }
          param_1 = param_1 + 1;
          uVar9 = uVar9 - 1;
          pRVar6 = pRVar8;
          if (uVar9 == 0) goto LAB_0026c434;
        }
        pRStack_70 = pRVar11 + 4;
        *(int *)pRVar11 = iVar2;
        param_1 = param_1 + 1;
        uVar9 = uVar9 - 1;
        pRVar11 = pRStack_70;
      } while (uVar9 != 0);
    }
  LAB_0026c434:
    (**(code **)(**(long **)this + 0x130))(*(long **)this,&pRStack_78);
    if (pRStack_78 != (RnnOcrStopError *)0x0) {
      pRStack_70 = pRStack_78;
      operator_delete(pRStack_78);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_set_despeckle_parameters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526939-526944 @ 00268e28
  // original_name: _hqocr_set_despeckle_parameters
  #if 0
  std::uint64_t ocr::RnnOcrStopError::_hqocr_set_despeckle_parameters(int param_1,int param_2)

  {
    (**(code **)(**(long **)(std::uint64_t)(std::uint32_t)param_1 + 0xb0))(*(long **)(std::uint64_t)(std::uint32_t)param_1,param_2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_set_character_set() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:526951-526998 @ 00268e2c
  // original_name: _hqocr_set_character_set
  #if 0
  std::uint64_t ocr::RnnOcrStopError::_hqocr_set_character_set(wchar_t *param_1)

  {
    code *pcVar1;
    char *pcVar2;
    wchar_t ****ppppwVar3;
    std::uint64_t uVar4;
    std::uint8_t auVar5 [16];
    CharacterSet aCStack_4070 [16392];
    wchar_t ***pppwStack_68;
    char *pcStack_60;
    std::uint64_t uStack_58;
    
    auVar5 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    pcVar2 = (char *)_wcslen(auVar5._8_8_);
    if ((char *)0x3fffffffffffffef < pcVar2) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (&MACH_HEADER.cputype < pcVar2) {
      if ((std::uint64_t)(pcVar2 + 4) >> 0x3e != 0) {
        std::__throw_length_error(pcVar2);
                      /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x26be10);
        (*pcVar1)();
      }
      uVar4 = (std::uint64_t)(pcVar2 + 4) & 0xfffffffffffffffc;
      ppppwVar3 = operator_new(uVar4 << 2);
      uStack_58 = uVar4 | 0x8000000000000000;
      pppwStack_68 = (wchar_t ***)ppppwVar3;
      pcStack_60 = pcVar2;
    }
    else {
      uStack_58 = CONCAT17((char)pcVar2,(std::uint64_t)uStack_58);
      ppppwVar3 = &pppwStack_68;
      if (pcVar2 == (char *)0x0) goto LAB_0026bd94;
    }
    _wmemcpy((wchar_t *)ppppwVar3,auVar5._8_8_,(size_t)pcVar2);
  LAB_0026bd94:
    *(std::uint32_t *)((long)ppppwVar3 + (long)pcVar2 * 4) = 0;
    common::CharacterSet::CharacterSet(aCStack_4070,true);
    common::CharacterSet::set(aCStack_4070,(wstring *)&pppwStack_68,false);
    (**(code **)(*(long *)*auVar5._0_8_ + 0x120))((long *)*auVar5._0_8_,aCStack_4070);
    if ((long)uStack_58 < 0) {
      operator_delete(pppwStack_68);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_default_character_set() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527007-527199 @ 00268e30
  // original_name: _hqocr_get_default_character_set
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::_hqocr_get_default_character_set
            (RnnOcrStopError *this,wchar_t *param_1,int param_2)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint64_t uVar3;
    std::uint8_t uVar4;
    std::uint64_t *puVar5;
    std::uint8_t *puVar6;
    std::uint64_t *puVar7;
    void *pvVar8;
    std::uint64_t *******pppppppuVar9;
    std::uint64_t *******pppppppuVar10;
    std::uint64_t uVar11;
    std::uint8_t *puVar12;
    std::uint8_t *puVar13;
    std::uint8_t *puVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t ******ppppppuVar17;
    std::uint64_t ******ppppppuVar18;
    std::uint64_t ******ppppppuVar19;
    std::uint8_t auVar20 [16];
    std::uint64_t *******pppppppuStack_40f8;
    std::uint64_t uStack_40f0;
    std::uint64_t uStack_40e8;
    void *pvStack_40e0;
    std::uint64_t uStack_40d8;
    long lStack_40d0;
    void *pvStack_40c8;
    long lStack_40c0;
    byte bStack_40b1;
    std::uint8_t auStack_40b0 [16392];
    int aiStack_a8 [2];
    std::uint8_t *puStack_a0;
    std::uint8_t uStack_98;
    std::uint32_t uStack_94;
    std::uint64_t uStack_90;
    std::uint8_t uStack_89;
    std::uint64_t uStack_88;
    std::uint8_t auStack_80 [23];
    std::uint8_t auStack_69 [9];
    std::uint8_t *puStack_60;
    long lStack_58;
    
    auVar20 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    pvVar8 = auVar20._8_8_;
    puVar5 = auVar20._0_8_;
    lStack_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    (**(code **)(*(long *)*puVar5 + 0x128))(auStack_40b0);
    common::CharacterSet::to_wstring(SUB81(auStack_40b0,0),true);
    uVar2 = (std::uint32_t)lStack_40c0;
    if (-1 < (char)bStack_40b1) {
      uVar2 = (std::uint32_t)bStack_40b1;
    }
    iVar1 = uVar2 * 4 + 4;
    if (iVar1 <= param_2) {
      if ((char)bStack_40b1 < '\0') {
        _memcpy(pvVar8,pvStack_40c8,(long)iVar1 - 4);
        uVar15 = 0;
        *(std::uint32_t *)((long)pvVar8 + lStack_40c0 * 4) = 0;
      }
      else {
        _memcpy(pvVar8,&pvStack_40c8,(long)iVar1 - 4);
        uVar15 = 0;
        *(std::uint32_t *)((long)pvVar8 + (std::uint64_t)bStack_40b1 * 4) = 0;
      }
      goto joined_r0x0026c088;
    }
    pppppppuStack_40f8 = (std::uint64_t *******)0x0;
    uStack_40f0 = 0;
    uStack_40e8 = 0;
    auStack_69._1_8_ = (std::uint64_t)auStack_80 | 2;
    aiStack_a8[0] = uVar2 * -4 + -4;
    if (-1 < iVar1) {
      aiStack_a8[0] = iVar1;
    }
    uStack_98 = 0x30;
    uStack_94 = 0x30;
    puStack_a0 = auStack_69;
    puStack_60 = auStack_69;
    puVar6 = (std::uint8_t *)
             boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_int,char>::convert
                       ((lcast_put_unsigned<std::char_traits<char>,unsigned_int,char> *)aiStack_a8);
    if (iVar1 < 0) {
      puVar6 = puVar6 + -1;
      *puVar6 = 0x2d;
    }
    uVar16 = (long)auStack_69 - (long)puVar6;
    uVar11 = (uStack_40e8 & 0x7fffffffffffffff) - 1;
    if (-1 < (long)uStack_40e8) {
      uVar11 = 0x16;
    }
    auStack_69._1_8_ = puVar6;
    puStack_60 = auStack_69;
    if (uVar11 <= uVar16 && uVar16 - uVar11 != 0) {
      uVar3 = uStack_40f0;
      if (-1 < (long)uStack_40e8) {
        uVar3 = (std::uint64_t)uStack_40e8._7_1_;
      }
      std::string::__grow_by((std::uint64_t)&pppppppuStack_40f8,uVar11,uVar16 - uVar11,uVar3,0,uVar3);
    }
    pppppppuVar9 = pppppppuStack_40f8;
    if (-1 < (char)uStack_40e8._7_1_) {
      pppppppuVar9 = &pppppppuStack_40f8;
    }
    pppppppuVar10 = pppppppuVar9;
    if (puVar6 != auStack_69) {
      puVar12 = auStack_69 + -(long)puVar6;
      if (((std::uint8_t *)((long)&MACH_HEADER.reserved + 3) < puVar12) &&
         ((auStack_69 <= pppppppuVar9 ||
          ((std::uint8_t *)((long)pppppppuVar9 + (long)(auStack_69 + -(long)puVar6)) <= puVar6)))) {
        puVar13 = (std::uint8_t *)((std::uint64_t)puVar12 & 0xffffffffffffffe0);
        pppppppuVar10 = (std::uint64_t *******)((long)pppppppuVar9 + (long)puVar13);
        puVar7 = (std::uint64_t *)(puVar6 + 0x10);
        pppppppuVar9 = pppppppuVar9 + 2;
        puVar14 = puVar13;
        do {
          ppppppuVar17 = (std::uint64_t ******)puVar7[-2];
          ppppppuVar19 = (std::uint64_t ******)puVar7[1];
          ppppppuVar18 = (std::uint64_t ******)*puVar7;
          pppppppuVar9[-1] = (std::uint64_t ******)puVar7[-1];
          pppppppuVar9[-2] = ppppppuVar17;
          pppppppuVar9[1] = ppppppuVar19;
          *pppppppuVar9 = ppppppuVar18;
          puVar7 = puVar7 + 4;
          pppppppuVar9 = pppppppuVar9 + 4;
          puVar14 = puVar14 + -0x20;
        } while (puVar14 != (std::uint8_t *)0x0);
        pppppppuVar9 = pppppppuVar10;
        puVar6 = puVar6 + (long)puVar13;
        if (puVar13 == puVar12) goto LAB_0026c0bc;
      }
      do {
        puVar12 = puVar6 + 1;
        pppppppuVar10 = (std::uint64_t *******)((long)pppppppuVar9 + 1);
        *(std::uint8_t *)pppppppuVar9 = *puVar6;
        pppppppuVar9 = pppppppuVar10;
        puVar6 = puVar12;
      } while (auStack_69 != puVar12);
    }
  LAB_0026c0bc:
    *(std::uint8_t *)pppppppuVar10 = 0;
    if (-1 < (long)uStack_40e8) {
      uStack_40e8 = CONCAT17((char)uVar16,(std::uint64_t)uStack_40e8);
      uVar16 = uStack_40f0;
    }
    uStack_40f0 = uVar16;
    puVar7 = (std::uint64_t *)std::string::insert((std::uint64_t)&pppppppuStack_40f8,(char *)0x0);
    uStack_40d8 = puVar7[1];
    pvStack_40e0 = (void *)*puVar7;
    lStack_40d0 = puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    puVar7 = (std::uint64_t *)std::string::append((char *)&pvStack_40e0);
    uVar15 = *puVar7;
    uStack_88 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)((long)puVar7 + 0xf) >> 8);
    uStack_90 = (std::uint64_t)puVar7[1];
    uStack_89 = (std::uint8_t)((std::uint64_t)puVar7[1] >> 0x38);
    uVar4 = *(std::uint8_t *)((long)puVar7 + 0x17);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    if (*(char *)((long)puVar5 + 0x27) < '\0') {
      operator_delete((void *)puVar5[2]);
    }
    *(std::uint64_t *)((long)puVar5 + 0x1f) = CONCAT71(uStack_88,uStack_89);
    puVar5[2] = uVar15;
    puVar5[3] = CONCAT17(uStack_89,uStack_90);
    *(std::uint8_t *)((long)puVar5 + 0x27) = uVar4;
    if (lStack_40d0 < 0) {
      operator_delete(pvStack_40e0);
    }
    if ((long)uStack_40e8 < 0) {
      operator_delete(pppppppuStack_40f8);
      uVar15 = 0xffffd8db;
    }
    else {
      uVar15 = 0xffffd8db;
    }
  joined_r0x0026c088:
    if ((char)bStack_40b1 < '\0') {
      operator_delete(pvStack_40c8);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != lStack_58) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return uVar15;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void hqocr_set_debug_mode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527206-527211 @ 00268e34
  // original_name: _hqocr_set_debug_mode
  #if 0
  void _hqocr_set_debug_mode(bool param_1)

  {
    ocr::RnnOcrStopError::set_debug_mode(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t hqocr_get_first_page() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527218-527225 @ 00268e40
  // original_name: _hqocr_get_first_page
  #if 0
  std::uint32_t _hqocr_get_first_page(std::uint64_t *param_1)

  {
    std::uint32_t local_18 [2];
    
    (**(code **)(*(long *)*param_1 + 0x10))(local_18);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_page() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527232-527241 @ 00268e70
  // original_name: _hqocr_get_next_page
  #if 0
  std::uint32_t _hqocr_get_next_page(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x18))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_first_text_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527248-527257 @ 00268ea8
  // original_name: _hqocr_get_first_text_zone
  #if 0
  std::uint32_t _hqocr_get_first_text_zone(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x20))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_text_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527264-527273 @ 00268ee0
  // original_name: _hqocr_get_next_text_zone
  #if 0
  std::uint32_t _hqocr_get_next_text_zone(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x28))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_first_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527280-527289 @ 00268f18
  // original_name: _hqocr_get_first_line
  #if 0
  std::uint32_t _hqocr_get_first_line(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x98))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527296-527305 @ 00268f50
  // original_name: _hqocr_get_next_line
  #if 0
  std::uint32_t _hqocr_get_next_line(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0xb0))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_alternate_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527312-527321 @ 00268f88
  // original_name: _hqocr_get_next_alternate_line
  #if 0
  std::uint32_t _hqocr_get_next_alternate_line(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0xd0))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_first_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527328-527337 @ 00268fc0
  // original_name: _hqocr_get_first_word
  #if 0
  std::uint32_t _hqocr_get_first_word(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0xd8))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527344-527353 @ 00268ff8
  // original_name: _hqocr_get_next_word
  #if 0
  std::uint32_t _hqocr_get_next_word(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0xe0))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_alternate_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527360-527369 @ 00269030
  // original_name: _hqocr_get_next_alternate_word
  #if 0
  std::uint32_t _hqocr_get_next_alternate_word(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0xe8))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_first_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527376-527385 @ 00269068
  // original_name: _hqocr_get_first_blob
  #if 0
  std::uint32_t _hqocr_get_first_blob(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0xf0))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527392-527401 @ 002690a0
  // original_name: _hqocr_get_next_blob
  #if 0
  std::uint32_t _hqocr_get_next_blob(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x108))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_next_alternate_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527408-527417 @ 002690d8
  // original_name: _hqocr_get_next_alternate_blob
  #if 0
  std::uint32_t _hqocr_get_next_alternate_blob(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_20 [2];
    std::uint32_t local_18 [2];
    
    local_20[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x110))(local_18,(long *)*param_1,local_20);
    return local_18[0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_bbox_page() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527424-527440 @ 00269110
  // original_name: _hqocr_get_bbox_page
  #if 0
  std::uint64_t
  _hqocr_get_bbox_page
            (std::uint8_t param_1 [16],std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,
            std::uint64_t *param_5,std::uint32_t param_6,std::uint64_t *param_7)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    local_28[0] = param_6;
    uVar1 = (**(code **)(*(long *)*param_5 + 0x168))((long *)*param_5,local_28);
    *param_7 = param_3;
    param_7[2] = param_4;
    param_7[1] = uVar1;
    param_7[3] = param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_bbox_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527447-527463 @ 00269160
  // original_name: _hqocr_get_bbox_line
  #if 0
  std::uint64_t
  _hqocr_get_bbox_line
            (std::uint8_t param_1 [16],std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,
            std::uint64_t *param_5,std::uint32_t param_6,std::uint64_t *param_7)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    local_28[0] = param_6;
    uVar1 = (**(code **)(*(long *)*param_5 + 0x178))((long *)*param_5,local_28);
    *param_7 = param_3;
    param_7[2] = param_4;
    param_7[1] = uVar1;
    param_7[3] = param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_bbox_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527470-527486 @ 002691b0
  // original_name: _hqocr_get_bbox_word
  #if 0
  std::uint64_t
  _hqocr_get_bbox_word
            (std::uint8_t param_1 [16],std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,
            std::uint64_t *param_5,std::uint32_t param_6,std::uint64_t *param_7)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    local_28[0] = param_6;
    uVar1 = (**(code **)(*(long *)*param_5 + 0x198))((long *)*param_5,local_28);
    *param_7 = param_3;
    param_7[2] = param_4;
    param_7[1] = uVar1;
    param_7[3] = param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_bbox_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527493-527509 @ 00269200
  // original_name: _hqocr_get_bbox_blob
  #if 0
  std::uint64_t
  _hqocr_get_bbox_blob
            (std::uint8_t param_1 [16],std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,
            std::uint64_t *param_5,std::uint32_t param_6,std::uint64_t *param_7)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    local_28[0] = param_6;
    uVar1 = (**(code **)(*(long *)*param_5 + 0x1a0))((long *)*param_5,local_28);
    *param_7 = param_3;
    param_7[2] = param_4;
    param_7[1] = uVar1;
    param_7[3] = param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_blob_value() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527516-527567 @ 00269250
  // original_name: _hqocr_get_blob_value
  #if 0
  std::uint64_t _hqocr_get_blob_value(std::uint64_t *param_1,std::uint32_t param_2,void *param_3,int param_4)

  {
    size_t sVar1;
    wstring *pwVar2;
    std::uint64_t *****pppppuVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint32_t local_50 [2];
    std::uint64_t ****local_48;
    std::uint64_t local_40;
    byte local_31;
    
    local_50[0] = param_2;
    pwVar2 = (wstring *)(**(code **)(*(long *)*param_1 + 0x1b8))((long *)*param_1,local_50);
    std::wstring::wstring((wstring *)&local_48,pwVar2);
    uVar6 = (std::uint64_t)local_31;
    if ((char)local_31 < '\0') {
      pppppuVar3 = (std::uint64_t *****)local_48;
      uVar4 = local_40;
      if ((std::uint64_t)(long)param_4 <= local_40) goto LAB_002692f8;
    }
    else {
      pppppuVar3 = &local_48;
      uVar4 = uVar6;
      if ((std::uint64_t)(long)param_4 <= uVar6) {
  LAB_002692f8:
        sVar1 = (long)param_4 * 4 - 8;
        if (sVar1 != 0) {
          _memmove(param_3,pppppuVar3,sVar1);
        }
        *(std::uint32_t *)((long)param_3 + (long)(param_4 + -2) * 4) = 0x1f;
        uVar5 = 0xffffd8db;
        *(std::uint32_t *)((long)param_3 + (long)(param_4 + -1) * 4) = 0;
        goto joined_r0x002692e0;
      }
    }
    if (uVar4 * 4 != 0) {
      _memmove(param_3,pppppuVar3,uVar4 * 4);
    }
    uVar5 = 0;
    if (-1 < (char)local_31) {
      local_40 = uVar6;
    }
    *(std::uint32_t *)((long)param_3 + local_40 * 4) = 0;
  joined_r0x002692e0:
    if ((char)local_31 < '\0') {
      operator_delete(local_48);
    }
    return uVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_blob_local_proba() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527574-527584 @ 00269354
  // original_name: _hqocr_get_blob_local_proba
  #if 0
  std::uint64_t _hqocr_get_blob_local_proba(std::uint64_t *param_1,std::uint32_t param_2,std::uint64_t *param_3)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    local_28[0] = param_2;
    uVar1 = (**(code **)(*(long *)*param_1 + 0x1f8))((long *)*param_1,local_28);
    *param_3 = uVar1;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t hqocr_get_blob_global_proba() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527591-527601 @ 00269398
  // original_name: _hqocr_get_blob_global_proba
  #if 0
  std::uint64_t _hqocr_get_blob_global_proba(std::uint64_t *param_1,std::uint32_t param_2,std::uint64_t *param_3)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    local_28[0] = param_2;
    uVar1 = (**(code **)(*(long *)*param_1 + 0x210))((long *)*param_1,local_28);
    *param_3 = uVar1;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void hqocr_is_blob_underlined() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527608-527616 @ 002693dc
  // original_name: _hqocr_is_blob_underlined
  #if 0
  void _hqocr_is_blob_underlined(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x240))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_is_blob_dropcap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527623-527631 @ 0026940c
  // original_name: _hqocr_is_blob_dropcap
  #if 0
  void _hqocr_is_blob_dropcap(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x248))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_is_blob_italic() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527638-527646 @ 0026943c
  // original_name: _hqocr_is_blob_italic
  #if 0
  void _hqocr_is_blob_italic(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x228))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_is_blob_bold() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527653-527661 @ 0026946c
  // original_name: _hqocr_is_blob_bold
  #if 0
  void _hqocr_is_blob_bold(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x220))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_get_blob_point_size() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527668-527676 @ 0026949c
  // original_name: _hqocr_get_blob_point_size
  #if 0
  void _hqocr_get_blob_point_size(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x1c0))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_get_blob_streching_factor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527683-527691 @ 002694cc
  // original_name: _hqocr_get_blob_streching_factor
  #if 0
  void _hqocr_get_blob_streching_factor(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x1c8))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void hqocr_is_word_in_dictionary() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527698-527706 @ 002694fc
  // original_name: _hqocr_is_word_in_dictionary
  #if 0
  void _hqocr_is_word_in_dictionary(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x250))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t hqocr_get_blob_font_name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527713-527717 @ 0026952c
  // original_name: _hqocr_get_blob_font_name
  #if 0
  std::uint64_t _hqocr_get_blob_font_name(void)

  {
    return 5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void hqocr_get_blob_text_direction() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527724-527732 @ 00269534
  // original_name: _hqocr_get_blob_text_direction
  #if 0
  void _hqocr_get_blob_text_direction(std::uint64_t *param_1,std::uint32_t param_2)

  {
    std::uint32_t local_18 [2];
    
    local_18[0] = param_2;
    (**(code **)(*(long *)*param_1 + 0x270))((long *)*param_1,local_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t hqocr_which_text_direction() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527741-527753 @ 00269564
  // original_name: hqocr_which_text_direction
  #if 0
  int hqocr_which_text_direction(hqocr_ocr_result *param_1,int param_2)

  {
    int iVar1;
    int local_18 [2];
    
    local_18[0] = param_2;
    iVar1 = (**(code **)(**(long **)param_1 + 0x278))(*(long **)param_1,local_18);
    if (1 < iVar1 - 1U) {
      iVar1 = 3;
    }
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:527762-528026 @ 002695a4
  // original_name: path
  #if 0
  path *  boost::filesystem::path::path(path *this,wstring *param_1)

  {
    path *ppVar1;
    std::uint32_t uVar2;
    byte bVar3;
    std::uint8_t uVar4;
    std::uint8_t *puVar5;
    byte *pbVar6;
    bool bVar7;
    char cVar8;
    std::uint64_t uVar9;
    wostream *pwVar10;
    long *plVar11;
    ostream *poVar12;
    std::uint8_t *puVar13;
    byte *pbVar14;
    int iVar15;
    wstring *pwVar16;
    std::uint64_t uVar17;
    long lVar18;
    std::uint64_t local_70;
    std::uint64_t local_68;
    std::uint64_t local_60;
    id local_58;
    byte local_57 [7];
    
    pbVar14 = (byte *)&local_70;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar9 = *(std::uint64_t *)(param_1 + 8);
    pwVar16 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      uVar9 = (std::uint64_t)(byte)param_1[0x17];
      pwVar16 = param_1;
    }
    if (uVar9 == 0) {
      uVar9 = _strlen((char *)this);
      ppVar1 = this;
    }
    else {
      lVar18 = uVar9 << 2;
      do {
        uVar2 = *(std::uint32_t *)pwVar16;
        uVar4 = (std::uint8_t)uVar2;
        if ((uVar2 & 0xffff) < 0x80) {
          local_70 = (byte *)CONCAT71(local_70._1_7_,uVar4);
          puVar13 = (std::uint8_t *)((long)&local_70 + 1);
        }
        else if ((uVar2 & 0xffff) < 0x800) {
          local_70 = (byte *)(CONCAT62(local_70._2_6_,CONCAT11(uVar4,(char)(uVar2 >> 6))) &
                              0xffffffffffff3fff | 0x80c0);
          puVar13 = (std::uint8_t *)((long)&local_70 + 2);
        }
        else {
          uVar9 = CONCAT71(local_70._1_7_,(char)(uVar2 >> 0xc)) & 0xffffffffffffff0f;
          local_70._2_6_ = (std::uint64_t)(uVar9 >> 0x10);
          uVar9 = CONCAT62(local_70._2_6_,CONCAT11((char)(uVar2 >> 6),(char)uVar9)) &
                  0xffffffffffff3fff;
          local_70._3_5_ = (std::uint64_t)(uVar9 >> 0x18);
          local_70 = (byte *)(CONCAT53(local_70._3_5_,CONCAT12(uVar4,(short)uVar9)) &
                              0xffffffffff3fffff | 0x8080e0);
          puVar13 = (std::uint8_t *)((long)&local_70 + 3);
        }
        *puVar13 = 0;
        std::string::append((char *)this);
        pwVar16 = pwVar16 + 4;
        lVar18 = lVar18 + -4;
      } while (lVar18 != 0);
      ppVar1 = *(path **)this;
      if (-1 < (char)this[0x17]) {
        ppVar1 = this;
      }
      uVar9 = _strlen((char *)ppVar1);
    }
    if (0xffffffffffffffef < uVar9) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar9 < 0x17) {
      local_60 = CONCAT17((char)uVar9,(std::uint64_t)local_60);
      pbVar6 = (byte *)&local_70;
      if (uVar9 == 0) goto LAB_00269704;
    }
    else {
      uVar17 = uVar9 + 0x10 & 0xfffffffffffffff0;
      local_70 = operator_new(uVar17);
      local_60 = uVar17 | 0x8000000000000000;
      pbVar6 = local_70;
      local_68 = uVar9;
    }
    pbVar14 = pbVar6;
    _memcpy(pbVar14,ppVar1,uVar9);
  LAB_00269704:
    pbVar14[uVar9] = 0;
    uVar9 = local_68;
    pbVar14 = local_70;
    if (-1 < (long)local_60) {
      uVar9 = local_60 >> 0x38;
      pbVar14 = (byte *)&local_70;
    }
    if (uVar9 == 0) {
      iVar15 = 1;
    }
    else {
      iVar15 = 1;
      do {
        bVar3 = *pbVar14;
        if (iVar15 - 2U < 3) {
          bVar7 = false;
          if ((-1 < (char)bVar3) || (0xbf < bVar3)) goto joined_r0x002697f0;
          iVar15 = iVar15 + -1;
        }
        else if (iVar15 == 1) {
          if ((char)bVar3 < '\0') {
            if (bVar3 < 0xc0) {
  LAB_002697ec:
              bVar7 = false;
              goto joined_r0x002697f0;
            }
            if (bVar3 < 0xe0) {
              iVar15 = 2;
            }
            else if (bVar3 < 0xf0) {
              iVar15 = 3;
            }
            else {
              if (0xf7 < bVar3) goto LAB_002697ec;
              iVar15 = 4;
            }
          }
          else {
            iVar15 = 1;
          }
        }
        pbVar14 = pbVar14 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    bVar7 = iVar15 == 1;
  joined_r0x002697f0:
    if ((long)local_60 < 0) {
      operator_delete(local_70);
    }
    if (!bVar7) {
      local_70 = (void *)0x0;
      local_68 = 0;
      local_60 = 0;
      uVar9 = *(std::uint64_t *)(param_1 + 8);
      pwVar16 = *(wstring **)param_1;
      if (-1 < (char)param_1[0x17]) {
        uVar9 = (std::uint64_t)(byte)param_1[0x17];
        pwVar16 = param_1;
      }
      if (uVar9 != 0) {
        lVar18 = uVar9 << 2;
        do {
          uVar2 = *(std::uint32_t *)pwVar16;
          local_58 = SUB41(uVar2,0);
          pbVar14 = local_57;
          if (0x7f < (uVar2 & 0xffff)) {
            if ((uVar2 & 0xffff) < 0x800) {
              local_57[0] = (byte)local_58 & 0x3f | 0x80;
              pbVar14 = local_57 + 1;
              local_58 = (id)((byte)(uVar2 >> 6) | 0xc0);
            }
            else {
              local_57[0] = (byte)(uVar2 >> 6) & 0x3f | 0x80;
              local_57[1] = (byte)local_58 & 0x3f | 0x80;
              pbVar14 = local_57 + 2;
              local_58 = (id)((byte)(uVar2 >> 0xc) & 0xf | 0xe0);
            }
          }
          *pbVar14 = 0;
          std::string::append((char *)&local_70);
          pwVar16 = pwVar16 + 4;
          lVar18 = lVar18 + -4;
        } while (lVar18 != 0);
      }
      pwVar10 = std::operator<<((wostream *)PTR_wcout_00bf8260,"error in encode_utf8 with text: ");
      uVar9 = *(std::uint64_t *)(param_1 + 8);
      pwVar16 = *(wstring **)param_1;
      if (-1 < (char)param_1[0x17]) {
        uVar9 = (std::uint64_t)(byte)param_1[0x17];
        pwVar16 = param_1;
      }
      pwVar10 = std::__put_character_sequence<wchar_t,std::char_traits<wchar_t>>
                          (pwVar10,(wchar_t *)pwVar16,uVar9);
      std::ios_base::getloc();
      plVar11 = (long *)std::locale::use_facet(&local_58);
      (**(code **)(*plVar11 + 0x58))(plVar11,10);
      std::locale::~locale((locale *)&local_58);
      std::wostream::put((wchar_t)pwVar10);
      std::wostream::flush();
      puVar5 = PTR_cout_00bf8248;
      bVar7 = (char)param_1[0x17] < '\0';
      uVar9 = *(std::uint64_t *)(param_1 + 8);
      if (!bVar7) {
        uVar9 = (std::uint64_t)(byte)param_1[0x17];
      }
      if (uVar9 != 0) {
        uVar9 = 0;
        do {
          pwVar16 = *(wstring **)param_1;
          if (!bVar7) {
            pwVar16 = param_1;
          }
          cVar8 = std::ostream::operator<<((ostream *)puVar5,(std::uint32_t)*(std::uint16_t *)(pwVar16 + uVar9 * 4));
          std::ios_base::getloc();
          plVar11 = (long *)std::locale::use_facet(&local_58);
          (**(code **)(*plVar11 + 0x38))(plVar11,10);
          std::locale::~locale((locale *)&local_58);
          std::ostream::put(cVar8);
          std::ostream::flush();
          uVar9 = uVar9 + 1;
          bVar7 = (char)param_1[0x17] < '\0';
          uVar17 = *(std::uint64_t *)(param_1 + 8);
          if (!bVar7) {
            uVar17 = (std::uint64_t)(byte)param_1[0x17];
          }
        } while (uVar9 < uVar17);
      }
      poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)PTR_cout_00bf8248,"----------",10);
      std::ios_base::getloc();
      plVar11 = (long *)std::locale::use_facet(&local_58);
      (**(code **)(*plVar11 + 0x38))(plVar11,10);
      std::locale::~locale((locale *)&local_58);
      std::ostream::put((char)poVar12);
      std::ostream::flush();
      puVar5 = PTR_cout_00bf8248;
      bVar7 = (char)this[0x17] < '\0';
      uVar9 = *(std::uint64_t *)(this + 8);
      if (!bVar7) {
        uVar9 = (std::uint64_t)(byte)this[0x17];
      }
      if (uVar9 != 0) {
        uVar9 = 0;
        do {
          ppVar1 = *(path **)this;
          if (!bVar7) {
            ppVar1 = this;
          }
          cVar8 = std::ostream::operator<<((ostream *)puVar5,(std::uint32_t)(byte)ppVar1[uVar9]);
          std::ios_base::getloc();
          plVar11 = (long *)std::locale::use_facet(&local_58);
          (**(code **)(*plVar11 + 0x38))(plVar11,10);
          std::locale::~locale((locale *)&local_58);
          std::ostream::put(cVar8);
          std::ostream::flush();
          uVar9 = uVar9 + 1;
          bVar7 = (char)this[0x17] < '\0';
          uVar17 = *(std::uint64_t *)(this + 8);
          if (!bVar7) {
            uVar17 = (std::uint64_t)(byte)this[0x17];
          }
        } while (uVar9 < uVar17);
      }
      if ((long)local_60 < 0) {
        operator_delete(local_70);
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528036-528045 @ 00269be8
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528054-528065 @ 00269c34
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t shared_ptr_common_DRSRessources() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528075-528107 @ 00269c60
  // original_name: shared_ptr<common::DRSRessources>
  #if 0
  shared_ptr<common::DRSRessources> * 
  boost::shared_ptr<common::DRSRessources>::shared_ptr<common::DRSRessources>
            (shared_ptr<common::DRSRessources> *this,DRSRessources *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DRSRessources **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<common::DRSRessources>((shared_count *)&local_28,param_1);
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = local_28;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_28 = plVar2;
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_count_common_DRSRessources() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528116-528130 @ 00269d58
  // original_name: shared_count<common::DRSRessources>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<common::DRSRessources>
            (shared_count *this,DRSRessources *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00c09e38;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528139-528145 @ 00269dd8
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::DRSRessources>::~sp_counted_impl_p
            (sp_counted_impl_p<common::DRSRessources> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528154-528161 @ 00269ddc
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::DRSRessources>::~sp_counted_impl_p
            (sp_counted_impl_p<common::DRSRessources> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528170-528183 @ 00269de0
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::DRSRessources>::dispose
            (sp_counted_impl_p<common::DRSRessources> *this)

  {
    void *pvVar1;
    
    if (*(DRSRessources **)(this + 0x10) != (DRSRessources *)0x0) {
      pvVar1 = (void *)common::DRSRessources::~DRSRessources(*(DRSRessources **)(this + 0x10));
      operator_delete(pvVar1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528193-528197 @ 00269e04
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<common::DRSRessources>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528207-528212 @ 00269e0c
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::DRSRessources>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528221-528225 @ 00269e14
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<common::DRSRessources>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void RnnOcrStopError() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528234-528243 @ 00269e1c
  // original_name: RnnOcrStopError
  #if 0
  void  ocr::RnnOcrStopError::RnnOcrStopError(RnnOcrStopError *this)

  {
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void RnnOcrStopError_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528252-528261 @ 00269e2c
  // original_name: RnnOcrStopError
  #if 0
  void  ocr::RnnOcrStopError::RnnOcrStopError(RnnOcrStopError *this)

  {
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t init_as_clone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528270-528326 @ 00269e3c
  // original_name: init_as_clone
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::init_as_clone(RnnOcrStopError *this,RnnOcrStopError *param_1)

  {
    std::uint64_t uVar1;
    int iVar2;
    long *plVar3;
    long *plVar4;
    std::uint64_t local_30;
    long *local_28;
    
    plVar3 = *(long **)param_1;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x10))(&local_30,plVar3,1);
      plVar3 = local_28;
      uVar1 = local_30;
      local_30 = 0;
      local_28 = (long *)0x0;
      plVar4 = *(long **)(this + 8);
      *(std::uint64_t *)this = uVar1;
      *(long **)(this + 8) = plVar3;
      if (plVar4 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar4[1];
        *(int *)(plVar4 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          LOAcquire();
          iVar2 = *(int *)((long)plVar4 + 0xc);
          *(int *)((long)plVar4 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar4 + 0x18))(plVar4);
          }
        }
      }
      plVar3 = local_28;
      if (local_28 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)local_28[1];
        *(int *)(local_28 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*local_28 + 0x10))(local_28);
          LOAcquire();
          iVar2 = *(int *)((long)plVar3 + 0xc);
          *(int *)((long)plVar3 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t init() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528337-528399 @ 0026a018
  // original_name: init
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::init(RnnOcrStopError *this,path *param_1,vector *param_2,shared_ptr *param_3)

  {
    std::uint64_t uVar1;
    long *plVar2;
    int iVar3;
    long *plVar4;
    std::uint64_t local_40;
    long *local_38;
    
    load_rnn(this,param_1,param_2);
    if (param_3 == (shared_ptr *)0x0) {
      (**(code **)(**(long **)this + 0x28))(*(long **)this,param_2);
    }
    else {
      if (*(long *)param_3 == 0) {
        (**(code **)(**(long **)this + 0x18))(&local_40);
        plVar2 = local_38;
        uVar1 = local_40;
        local_40 = 0;
        local_38 = (long *)0x0;
        plVar4 = *(long **)(param_3 + 8);
        *(std::uint64_t *)param_3 = uVar1;
        *(long **)(param_3 + 8) = plVar2;
        if (plVar4 != (long *)0x0) {
          LOAcquire();
          iVar3 = (int)plVar4[1];
          *(int *)(plVar4 + 1) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar4 + 0x10))(plVar4);
            LOAcquire();
            iVar3 = *(int *)((long)plVar4 + 0xc);
            *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
            LORelease();
            if (iVar3 == 1) {
              (**(code **)(*plVar4 + 0x18))(plVar4);
            }
          }
        }
        plVar2 = local_38;
        if (local_38 != (long *)0x0) {
          LOAcquire();
          iVar3 = (int)local_38[1];
          *(int *)(local_38 + 1) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*local_38 + 0x10))(local_38);
            LOAcquire();
            iVar3 = *(int *)((long)plVar2 + 0xc);
            *(int *)((long)plVar2 + 0xc) = iVar3 + -1;
            LORelease();
            if (iVar3 == 1) {
              (**(code **)(*plVar2 + 0x18))(plVar2);
            }
          }
        }
      }
      (**(code **)(**(long **)this + 0x30))(*(long **)this,param_2,param_3);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t read() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528410-528531 @ 0026a244
  // original_name: read
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::read
            (RnnOcrStopError *this,shared_ptr *param_1,path *param_2,ProgressMonitor *param_3)

  {
    std::uint64_t *puVar1;
    std::uint64_t uVar2;
    long *plVar3;
    std::uint64_t *puVar4;
    int iVar5;
    void *pvVar6;
    void *pvVar7;
    void *pvVar8;
    long *plVar9;
    std::uint64_t *puVar10;
    std::uint64_t local_e0;
    long *local_d8;
    std::uint8_t **local_d0;
    std::uint64_t *local_c8;
    std::uint64_t *puStack_c0;
    std::uint64_t local_b8;
    std::uint64_t *puStack_b0;
    std::uint64_t *local_a8;
    std::uint64_t uStack_a0;
    void *local_98 [2];
    char local_81;
    BasicImage aBStack_80 [64];
    
    common::BasicImage::BasicImage(aBStack_80);
    std::string::string((string *)local_98,(string *)param_2);
    common::read_image((common *)aBStack_80,local_98);
    if (local_81 < '\0') {
      operator_delete(local_98[0]);
    }
    local_d0 = &PTR_name_00c1ee78;
    puStack_c0 = (std::uint64_t *)0x0;
    local_c8 = (std::uint64_t *)0x0;
    puStack_b0 = (std::uint64_t *)0x0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = (std::uint64_t *)0x0;
    (**(code **)(**(long **)this + 0x60))(&local_e0,*(long **)this,aBStack_80,param_3,&local_d0);
    plVar3 = local_d8;
    uVar2 = local_e0;
    local_e0 = 0;
    local_d8 = (long *)0x0;
    plVar9 = *(long **)(param_1 + 8);
    *(std::uint64_t *)param_1 = uVar2;
    *(long **)(param_1 + 8) = plVar3;
    if (plVar9 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar9[1];
      *(int *)(plVar9 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        LOAcquire();
        iVar5 = *(int *)((long)plVar9 + 0xc);
        *(int *)((long)plVar9 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    plVar3 = local_d8;
    if (local_d8 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)local_d8[1];
      *(int *)(local_d8 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*local_d8 + 0x10))(local_d8);
        LOAcquire();
        iVar5 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    puVar4 = puStack_b0;
    local_d0 = &PTR_name_00c1ee78;
    puVar10 = local_a8;
    if (puStack_b0 != (std::uint64_t *)0x0) {
      while (puVar1 = puVar10, puVar1 != puVar4) {
        puVar10 = puVar1 + -3;
        pvVar6 = (void *)*puVar10;
        if (pvVar6 != (void *)0x0) {
          puVar1[-2] = pvVar6;
          operator_delete(pvVar6);
        }
      }
      local_a8 = puVar4;
      operator_delete(puStack_b0);
    }
    puVar4 = local_c8;
    puVar10 = puStack_c0;
    if (local_c8 != (std::uint64_t *)0x0) {
      while (puVar1 = puVar10, puVar1 != puVar4) {
        puVar10 = puVar1 + -3;
        pvVar6 = (void *)*puVar10;
        if (pvVar6 != (void *)0x0) {
          pvVar8 = (void *)puVar1[-2];
          pvVar7 = pvVar6;
          if (pvVar8 != pvVar6) {
            do {
              pvVar8 = (void *)((long)pvVar8 + -0x20);
            } while (pvVar6 != pvVar8);
            pvVar7 = (void *)*puVar10;
          }
          puVar1[-2] = pvVar6;
          operator_delete(pvVar7);
        }
      }
      puStack_c0 = puVar4;
      operator_delete(local_c8);
    }
    common::BasicImage::~BasicImage(aBStack_80);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t read_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528543-528949 @ 0026a618
  // original_name: read
  #if 0
  std::uint64_t
  ocr::RnnOcrStopError::read
            (shared_ptr *param_1,std::uint8_t *param_2,std::uint8_t *param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,BasicBox *param_10,ProgressMonitor *param_11)

  {
    std::uint64_t *puVar1;
    double dVar2;
    std::uint8_t **ppuVar3;
    std::uint64_t *puVar4;
    int iVar5;
    long *plVar6;
    void *pvVar7;
    void *pvVar8;
    void *pvVar9;
    long *plVar10;
    std::uint64_t *puVar11;
    long *plVar12;
    std::uint32_t in_stack_00000004;
    double local_1a8;
    long *local_1a0;
    double local_198;
    double dStack_190;
    BoxedImage aBStack_188 [48];
    double local_158;
    long *local_150;
    double local_148;
    double dStack_140;
    std::uint8_t **local_128;
    long *local_120;
    long *plStack_118;
    std::uint64_t local_110;
    std::uint64_t *puStack_108;
    std::uint64_t *local_100;
    std::uint64_t uStack_f8;
    std::uint8_t **local_e8;
    std::uint64_t *local_e0;
    std::uint64_t *puStack_d8;
    std::uint64_t local_d0;
    std::uint64_t *puStack_c8;
    std::uint64_t *local_c0;
    std::uint64_t uStack_b8;
    BasicImage aBStack_a8 [72];
    
    if ((param_3 == (std::uint8_t *)0x0) || (param_4 == 0)) {
      if (param_3 == (std::uint8_t *)0x0 && param_4 == 0) {
        return 0xffffd8ec;
      }
      common::BasicImage::BasicImage(aBStack_a8);
      if (param_3 == (std::uint8_t *)0x0) {
        if (param_8 == 3) {
          common::BasicImage::BasicImage
                    ((BasicImage *)&local_e8,param_4,param_6,param_5,3,param_9,in_stack_00000004);
          common::BasicImage::operator=(aBStack_a8,(BasicImage *)&local_e8);
        }
        else {
          if (param_8 != 2) goto LAB_0026a960;
          common::BasicImage::BasicImage
                    ((BasicImage *)&local_e8,param_4,param_6,param_5,2,param_9,in_stack_00000004);
          common::BasicImage::operator=(aBStack_a8,(BasicImage *)&local_e8);
        }
      }
      else {
        common::BasicImage::BasicImage
                  ((BasicImage *)&local_e8,param_3,param_5,param_6,param_7,1,param_9,in_stack_00000004
                  );
        common::BasicImage::operator=(aBStack_a8,(BasicImage *)&local_e8);
      }
      common::BasicImage::~BasicImage((BasicImage *)&local_e8);
      local_e8 = &PTR_name_00c1ee78;
      puStack_d8 = (std::uint64_t *)0x0;
      local_e0 = (std::uint64_t *)0x0;
      puStack_c8 = (std::uint64_t *)0x0;
      local_d0 = 0;
      uStack_b8 = 0;
      local_c0 = (std::uint64_t *)0x0;
      if (param_10 == (BasicBox *)0x0) {
        (**(code **)(**(long **)param_1 + 0x60))
                  (&local_128,*(long **)param_1,aBStack_a8,param_11,&local_e8);
        plVar12 = local_120;
        ppuVar3 = local_128;
        local_128 = (std::uint8_t **)0x0;
        local_120 = (long *)0x0;
        plVar6 = *(long **)(param_2 + 8);
        *(std::uint8_t ***)param_2 = ppuVar3;
        *(long **)(param_2 + 8) = plVar12;
        if (plVar6 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)plVar6[1];
          *(int *)(plVar6 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            LOAcquire();
            iVar5 = *(int *)((long)plVar6 + 0xc);
            *(int *)((long)plVar6 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar6 + 0x18))(plVar6);
            }
          }
        }
        plVar12 = local_120;
        if (local_120 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)local_120[1];
          *(int *)(local_120 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*local_120 + 0x10))(local_120);
            LOAcquire();
            iVar5 = *(int *)((long)plVar12 + 0xc);
            *(int *)((long)plVar12 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar12 + 0x18))(plVar12);
            }
          }
        }
      }
      else {
        common::BoxedImage::BoxedImage((BoxedImage *)&local_128,(Image *)aBStack_a8,param_10);
        (**(code **)(**(long **)param_1 + 0x60))
                  (&local_158,*(long **)param_1,&local_128,param_11,&local_e8);
        plVar12 = local_150;
        dVar2 = local_158;
        local_158 = 0.0;
        local_150 = (long *)0x0;
        plVar6 = *(long **)(param_2 + 8);
        *(double *)param_2 = dVar2;
        *(long **)(param_2 + 8) = plVar12;
        if (plVar6 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)plVar6[1];
          *(int *)(plVar6 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            LOAcquire();
            iVar5 = *(int *)((long)plVar6 + 0xc);
            *(int *)((long)plVar6 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar6 + 0x18))(plVar6);
            }
          }
        }
        plVar12 = local_150;
        if (local_150 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)local_150[1];
          *(int *)(local_150 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*local_150 + 0x10))(local_150);
            LOAcquire();
            iVar5 = *(int *)((long)plVar12 + 0xc);
            *(int *)((long)plVar12 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar12 + 0x18))(plVar12);
            }
          }
        }
        local_148 = -*(double *)(param_10 + 0x10);
        dStack_140 = -*(double *)(param_10 + 0x18);
        local_158 = (double)param_5 - *(double *)(param_10 + 0x10);
        local_150 = (long *)((double)param_6 - *(double *)(param_10 + 0x18));
        (**(code **)(**(long **)param_2 + 0x1a8))(*(long **)param_2,&local_158);
        common::BoxedImage::~BoxedImage((BoxedImage *)&local_128);
      }
      puVar4 = puStack_c8;
      local_e8 = &PTR_name_00c1ee78;
      puVar11 = local_c0;
      if (puStack_c8 != (std::uint64_t *)0x0) {
        while (puVar1 = puVar11, puVar1 != puVar4) {
          puVar11 = puVar1 + -3;
          pvVar7 = (void *)*puVar11;
          if (pvVar7 != (void *)0x0) {
            puVar1[-2] = pvVar7;
            operator_delete(pvVar7);
          }
        }
        local_c0 = puVar4;
        operator_delete(puStack_c8);
      }
      puVar4 = local_e0;
      puVar11 = puStack_d8;
      if (local_e0 != (std::uint64_t *)0x0) {
        while (puVar1 = puVar11, puVar1 != puVar4) {
          puVar11 = puVar1 + -3;
          pvVar7 = (void *)*puVar11;
          if (pvVar7 != (void *)0x0) {
            pvVar9 = (void *)puVar1[-2];
            pvVar8 = pvVar7;
            if (pvVar9 != pvVar7) {
              do {
                pvVar9 = (void *)((long)pvVar9 + -0x20);
              } while (pvVar7 != pvVar9);
              pvVar8 = (void *)*puVar11;
            }
            puVar1[-2] = pvVar7;
            operator_delete(pvVar8);
          }
        }
        puStack_d8 = puVar4;
        operator_delete(local_e0);
      }
      goto LAB_0026ae7c;
    }
    common::BasicImage::BasicImage
              (aBStack_a8,param_3,param_5,param_6,param_7,1,param_9,in_stack_00000004);
    common::BasicImage::BasicImage((BasicImage *)&local_e8);
    if (param_8 == 2) {
      common::BasicImage::BasicImage
                ((BasicImage *)&local_128,param_4,param_6,param_5,2,param_9,in_stack_00000004);
      common::BasicImage::operator=((BasicImage *)&local_e8,(BasicImage *)&local_128);
    }
    else {
      if (param_8 != 3) {
        common::BasicImage::~BasicImage((BasicImage *)&local_e8);
  LAB_0026a960:
        common::BasicImage::~BasicImage(aBStack_a8);
        return 0xffffd8ec;
      }
      common::BasicImage::BasicImage
                ((BasicImage *)&local_128,param_4,param_6,param_5,3,param_9,in_stack_00000004);
      common::BasicImage::create_grey_level_from_rgb((BasicImage *)&local_e8,(Image *)&local_128);
    }
    common::BasicImage::~BasicImage((BasicImage *)&local_128);
    local_128 = &PTR_name_00c1ee78;
    plStack_118 = (long *)0x0;
    local_120 = (long *)0x0;
    puStack_108 = (std::uint64_t *)0x0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = (std::uint64_t *)0x0;
    if (*(long *)param_1 == 0) {
      plVar12 = (long *)0x0;
      plVar6 = (long *)0x0;
  LAB_0026a978:
      if (param_10 != (BasicBox *)0x0) goto LAB_0026a97c;
  LAB_0026ac74:
      (**(code **)(*plVar6 + 0x70))(&local_158,plVar6,&local_e8,aBStack_a8,param_11,&local_128);
      plVar6 = local_150;
      dVar2 = local_158;
      local_158 = 0.0;
      local_150 = (long *)0x0;
      plVar10 = *(long **)(param_2 + 8);
      *(double *)param_2 = dVar2;
      *(long **)(param_2 + 8) = plVar6;
      if (plVar10 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)plVar10[1];
        *(int *)(plVar10 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          LOAcquire();
          iVar5 = *(int *)((long)plVar10 + 0xc);
          *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      plVar6 = local_150;
      if (local_150 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)local_150[1];
        *(int *)(local_150 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*local_150 + 0x10))(local_150);
          LOAcquire();
          iVar5 = *(int *)((long)plVar6 + 0xc);
          *(int *)((long)plVar6 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
    }
    else {
      plVar6 = (long *)___dynamic_cast(*(long *)param_1,&OCREngine::typeinfo,&RNNOCREngine::typeinfo,0
                                      );
      if (plVar6 == (long *)0x0) {
        plVar12 = (long *)0x0;
      }
      else {
        plVar12 = *(long **)(param_1 + 8);
        if (plVar12 == (long *)0x0) goto LAB_0026a978;
        *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
      }
      if (param_10 == (BasicBox *)0x0) goto LAB_0026ac74;
  LAB_0026a97c:
      common::BoxedImage::BoxedImage((BoxedImage *)&local_158,(Image *)&local_e8,param_10);
      common::BoxedImage::BoxedImage(aBStack_188,(Image *)aBStack_a8,param_10);
      (**(code **)(*plVar6 + 0x70))(&local_1a8,plVar6,&local_158,aBStack_188,param_11,&local_128);
      plVar6 = local_1a0;
      dVar2 = local_1a8;
      local_1a8 = 0.0;
      local_1a0 = (long *)0x0;
      plVar10 = *(long **)(param_2 + 8);
      *(double *)param_2 = dVar2;
      *(long **)(param_2 + 8) = plVar6;
      if (plVar10 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)plVar10[1];
        *(int *)(plVar10 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          LOAcquire();
          iVar5 = *(int *)((long)plVar10 + 0xc);
          *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      plVar6 = local_1a0;
      if (local_1a0 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)local_1a0[1];
        *(int *)(local_1a0 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*local_1a0 + 0x10))(local_1a0);
          LOAcquire();
          iVar5 = *(int *)((long)plVar6 + 0xc);
          *(int *)((long)plVar6 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
      local_198 = -*(double *)(param_10 + 0x10);
      dStack_190 = -*(double *)(param_10 + 0x18);
      local_1a8 = (double)param_5 - *(double *)(param_10 + 0x10);
      local_1a0 = (long *)((double)param_6 - *(double *)(param_10 + 0x18));
      (**(code **)(**(long **)param_2 + 0x1a8))(*(long **)param_2,&local_1a8);
      common::BoxedImage::~BoxedImage(aBStack_188);
      common::BoxedImage::~BoxedImage((BoxedImage *)&local_158);
    }
    if (plVar12 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar12[1];
      *(int *)(plVar12 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        LOAcquire();
        iVar5 = *(int *)((long)plVar12 + 0xc);
        *(int *)((long)plVar12 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
    }
    puVar4 = puStack_108;
    local_128 = &PTR_name_00c1ee78;
    puVar11 = local_100;
    if (puStack_108 != (std::uint64_t *)0x0) {
      while (puVar1 = puVar11, puVar1 != puVar4) {
        puVar11 = puVar1 + -3;
        pvVar7 = (void *)*puVar11;
        if (pvVar7 != (void *)0x0) {
          puVar1[-2] = pvVar7;
          operator_delete(pvVar7);
        }
      }
      local_100 = puVar4;
      operator_delete(puStack_108);
    }
    plVar12 = local_120;
    plVar6 = plStack_118;
    if (local_120 != (long *)0x0) {
      while (plVar10 = plVar6, plVar10 != plVar12) {
        plVar6 = plVar10 + -3;
        pvVar7 = (void *)*plVar6;
        if (pvVar7 != (void *)0x0) {
          pvVar9 = (void *)plVar10[-2];
          pvVar8 = pvVar7;
          if (pvVar9 != pvVar7) {
            do {
              pvVar9 = (void *)((long)pvVar9 + -0x20);
            } while (pvVar7 != pvVar9);
            pvVar8 = (void *)*plVar6;
          }
          plVar10[-2] = (long)pvVar7;
          operator_delete(pvVar8);
        }
      }
      plStack_118 = plVar12;
      operator_delete(local_120);
    }
    common::BasicImage::~BasicImage((BasicImage *)&local_e8);
  LAB_0026ae7c:
    common::BasicImage::~BasicImage(aBStack_a8);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t read_one_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:528959-529163 @ 0026b320
  // original_name: read_one_line
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::read_one_line
            (RnnOcrStopError *this,shared_ptr *param_1,std::uint8_t *param_2,std::uint8_t *param_3,int param_4,
            int param_5,int param_6,int param_7,int param_8,BasicBox *param_9)

  {
    Image *pIVar1;
    std::uint64_t uVar2;
    long *plVar3;
    double dVar4;
    int iVar5;
    BasicImage *pBVar6;
    long *plVar7;
    std::uint64_t local_1a0;
    long *local_198;
    std::uint64_t local_190;
    long *local_188;
    BoxedImage aBStack_150 [48];
    double local_120;
    long *local_118;
    double local_110;
    double dStack_108;
    BoxedImage aBStack_e0 [48];
    Image *local_b0;
    long *local_a8;
    BasicImage aBStack_a0 [64];
    
    common::BasicImage::BasicImage(aBStack_a0,param_2,param_4,param_5,param_6,1,param_7,param_8);
    local_b0 = (Image *)0x0;
    local_a8 = (long *)0x0;
    pIVar1 = local_b0;
    if (param_3 != (std::uint8_t *)0x0) {
      pBVar6 = operator_new(0x40);
      common::BasicImage::BasicImage(pBVar6,param_3,param_4,param_5,param_4,2,param_7,param_8);
      boost::shared_ptr<common::BasicImage>::reset<common::BasicImage>
                ((shared_ptr<common::BasicImage> *)&local_b0,pBVar6);
      pIVar1 = local_b0;
    }
    local_b0 = pIVar1;
    if (param_9 == (BasicBox *)0x0) {
      (**(code **)(**(long **)this + 0x68))(&local_120,*(long **)this,aBStack_a0,pIVar1);
      plVar3 = local_118;
      dVar4 = local_120;
      local_120 = 0.0;
      local_118 = (long *)0x0;
      plVar7 = *(long **)(param_1 + 8);
      *(double *)param_1 = dVar4;
      *(long **)(param_1 + 8) = plVar3;
      if (plVar7 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)plVar7[1];
        *(int *)(plVar7 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          LOAcquire();
          iVar5 = *(int *)((long)plVar7 + 0xc);
          *(int *)((long)plVar7 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
      }
      plVar3 = local_118;
      if (local_118 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)local_118[1];
        *(int *)(local_118 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*local_118 + 0x10))(local_118);
          LOAcquire();
          iVar5 = *(int *)((long)plVar3 + 0xc);
          *(int *)((long)plVar3 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
    }
    else {
      common::BoxedImage::BoxedImage(aBStack_e0,(Image *)aBStack_a0,param_9);
      if (pIVar1 == (Image *)0x0) {
        common::BasicImage::BasicImage((BasicImage *)&local_120,(Image *)aBStack_e0);
        (**(code **)(**(long **)this + 0x68))(&local_190,*(long **)this,&local_120,0);
        plVar3 = local_188;
        uVar2 = local_190;
        local_190 = 0;
        local_188 = (long *)0x0;
        plVar7 = *(long **)(param_1 + 8);
        *(std::uint64_t *)param_1 = uVar2;
        *(long **)(param_1 + 8) = plVar3;
        if (plVar7 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)plVar7[1];
          *(int *)(plVar7 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar7 + 0x10))(plVar7);
            LOAcquire();
            iVar5 = *(int *)((long)plVar7 + 0xc);
            *(int *)((long)plVar7 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        plVar3 = local_188;
        if (local_188 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)local_188[1];
          *(int *)(local_188 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*local_188 + 0x10))(local_188);
            LOAcquire();
            iVar5 = *(int *)((long)plVar3 + 0xc);
            *(int *)((long)plVar3 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar3 + 0x18))(plVar3);
            }
          }
        }
        common::BasicImage::~BasicImage((BasicImage *)&local_120);
      }
      else {
        common::BoxedImage::BoxedImage(aBStack_150,local_b0,param_9);
        common::BasicImage::BasicImage((BasicImage *)&local_120,(Image *)aBStack_150);
        common::BasicImage::BasicImage((BasicImage *)&local_190,(Image *)aBStack_e0);
        (**(code **)(**(long **)this + 0x68))(&local_1a0,*(long **)this,&local_190,&local_120);
        plVar3 = local_198;
        uVar2 = local_1a0;
        local_1a0 = 0;
        local_198 = (long *)0x0;
        plVar7 = *(long **)(param_1 + 8);
        *(std::uint64_t *)param_1 = uVar2;
        *(long **)(param_1 + 8) = plVar3;
        if (plVar7 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)plVar7[1];
          *(int *)(plVar7 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar7 + 0x10))(plVar7);
            LOAcquire();
            iVar5 = *(int *)((long)plVar7 + 0xc);
            *(int *)((long)plVar7 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        plVar3 = local_198;
        if (local_198 != (long *)0x0) {
          LOAcquire();
          iVar5 = (int)local_198[1];
          *(int *)(local_198 + 1) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*local_198 + 0x10))(local_198);
            LOAcquire();
            iVar5 = *(int *)((long)plVar3 + 0xc);
            *(int *)((long)plVar3 + 0xc) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar3 + 0x18))(plVar3);
            }
          }
        }
        common::BasicImage::~BasicImage((BasicImage *)&local_190);
        common::BasicImage::~BasicImage((BasicImage *)&local_120);
        common::BoxedImage::~BoxedImage(aBStack_150);
      }
      local_110 = -*(double *)(param_9 + 0x10);
      dStack_108 = -*(double *)(param_9 + 0x18);
      local_120 = (double)param_4 - *(double *)(param_9 + 0x10);
      local_118 = (long *)((double)param_5 - *(double *)(param_9 + 0x18));
      (**(code **)(**(long **)param_1 + 0x1a8))(*(long **)param_1,&local_120);
      common::BoxedImage::~BoxedImage(aBStack_e0);
    }
    plVar3 = local_a8;
    if (local_a8 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)local_a8[1];
      *(int *)(local_a8 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*local_a8 + 0x10))(local_a8);
        LOAcquire();
        iVar5 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    common::BasicImage::~BasicImage(aBStack_a0);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_despeckle_parameters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529172-529177 @ 0026b980
  // original_name: set_despeckle_parameters
  #if 0
  std::uint64_t ocr::RnnOcrStopError::set_despeckle_parameters(int param_1,int param_2)

  {
    (**(code **)(**(long **)(std::uint64_t)(std::uint32_t)param_1 + 0xb0))(*(long **)(std::uint64_t)(std::uint32_t)param_1,param_2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_latin_resources() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529186-529196 @ 0026ba34
  // original_name: set_latin_resources
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::set_latin_resources(RnnOcrStopError *this,shared_ptr *param_1)

  {
    if (*(long *)(*(long *)param_1 + 0x1e0) != 0) {
      (**(code **)(**(long **)this + 0x110))();
      return 0;
    }
    std::string::assign((char *)(this + 0x10));
    return 0xffffd8f0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_last_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529205-529209 @ 0026bb14
  // original_name: get_last_error
  #if 0
  RnnOcrStopError *  ocr::RnnOcrStopError::get_last_error(RnnOcrStopError *this)

  {
    return this + 0x10;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t RnnOcrStopError_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529218-529248 @ 0026bb1c
  // original_name: ~RnnOcrStopError
  #if 0
  RnnOcrStopError *  ocr::RnnOcrStopError::~RnnOcrStopError(RnnOcrStopError *this)

  {
    int iVar1;
    long *plVar2;
    
    if ((char)this[0x27] < '\0') {
      operator_delete(*(void **)(this + 0x10));
      plVar2 = *(long **)(this + 8);
    }
    else {
      plVar2 = *(long **)(this + 8);
    }
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t RnnOcrStopError_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529257-529287 @ 0026bbac
  // original_name: ~RnnOcrStopError
  #if 0
  RnnOcrStopError *  ocr::RnnOcrStopError::~RnnOcrStopError(RnnOcrStopError *this)

  {
    int iVar1;
    long *plVar2;
    
    if ((char)this[0x27] < '\0') {
      operator_delete(*(void **)(this + 0x10));
      plVar2 = *(long **)(this + 8);
    }
    else {
      plVar2 = *(long **)(this + 8);
    }
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529296-529301 @ 0026bc3c
  // original_name: set_font_metrics
  #if 0
  std::uint64_t ocr::RnnOcrStopError::set_font_metrics(std::uint64_t *param_1)

  {
    (**(code **)(*(long *)*param_1 + 0x140))();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_character_set() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529310-529357 @ 0026bcf0
  // original_name: set_character_set
  #if 0
  std::uint64_t ocr::RnnOcrStopError::set_character_set(wchar_t *param_1)

  {
    code *pcVar1;
    char *pcVar2;
    wchar_t ****ppppwVar3;
    std::uint64_t uVar4;
    std::uint8_t auVar5 [16];
    CharacterSet aCStack_4070 [16392];
    wchar_t ***local_68;
    char *local_60;
    std::uint64_t uStack_58;
    
    auVar5 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    pcVar2 = (char *)_wcslen(auVar5._8_8_);
    if ((char *)0x3fffffffffffffef < pcVar2) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (&MACH_HEADER.cputype < pcVar2) {
      if ((std::uint64_t)(pcVar2 + 4) >> 0x3e != 0) {
        std::__throw_length_error(pcVar2);
                      /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x26be10);
        (*pcVar1)();
      }
      uVar4 = (std::uint64_t)(pcVar2 + 4) & 0xfffffffffffffffc;
      ppppwVar3 = operator_new(uVar4 << 2);
      uStack_58 = uVar4 | 0x8000000000000000;
      local_68 = (wchar_t ***)ppppwVar3;
      local_60 = pcVar2;
    }
    else {
      uStack_58 = CONCAT17((char)pcVar2,(std::uint64_t)uStack_58);
      ppppwVar3 = &local_68;
      if (pcVar2 == (char *)0x0) goto LAB_0026bd94;
    }
    _wmemcpy((wchar_t *)ppppwVar3,auVar5._8_8_,(size_t)pcVar2);
  LAB_0026bd94:
    *(std::uint32_t *)((long)ppppwVar3 + (long)pcVar2 * 4) = 0;
    common::CharacterSet::CharacterSet(aCStack_4070,true);
    common::CharacterSet::set(aCStack_4070,(wstring *)&local_68,false);
    (**(code **)(*(long *)*auVar5._0_8_ + 0x120))((long *)*auVar5._0_8_,aCStack_4070);
    if ((long)uStack_58 < 0) {
      operator_delete(local_68);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_default_character_set() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529367-529558 @ 0026beb0
  // original_name: get_default_character_set
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::get_default_character_set(RnnOcrStopError *this,wchar_t *param_1,int param_2)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint64_t uVar3;
    std::uint8_t uVar4;
    std::uint64_t *puVar5;
    std::uint8_t *puVar6;
    std::uint64_t *puVar7;
    void *pvVar8;
    std::uint64_t *******pppppppuVar9;
    std::uint64_t *******pppppppuVar10;
    std::uint64_t uVar11;
    std::uint8_t *puVar12;
    std::uint8_t *puVar13;
    std::uint8_t *puVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t ******ppppppuVar17;
    std::uint64_t ******ppppppuVar18;
    std::uint64_t ******ppppppuVar19;
    std::uint8_t auVar20 [16];
    std::uint64_t *******local_40f8;
    std::uint64_t uStack_40f0;
    std::uint64_t local_40e8;
    void *local_40e0;
    std::uint64_t uStack_40d8;
    long local_40d0;
    void *local_40c8;
    long local_40c0;
    byte local_40b1;
    std::uint8_t auStack_40b0 [16392];
    int local_a8 [2];
    std::uint8_t *local_a0;
    std::uint8_t local_98;
    std::uint32_t local_94;
    std::uint64_t uStack_90;
    std::uint8_t local_89;
    std::uint64_t uStack_88;
    std::uint8_t auStack_80 [23];
    std::uint8_t auStack_69 [9];
    std::uint8_t *puStack_60;
    long local_58;
    
    auVar20 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    pvVar8 = auVar20._8_8_;
    puVar5 = auVar20._0_8_;
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    (**(code **)(*(long *)*puVar5 + 0x128))(auStack_40b0);
    common::CharacterSet::to_wstring(SUB81(auStack_40b0,0),true);
    uVar2 = (std::uint32_t)local_40c0;
    if (-1 < (char)local_40b1) {
      uVar2 = (std::uint32_t)local_40b1;
    }
    iVar1 = uVar2 * 4 + 4;
    if (iVar1 <= param_2) {
      if ((char)local_40b1 < '\0') {
        _memcpy(pvVar8,local_40c8,(long)iVar1 - 4);
        uVar15 = 0;
        *(std::uint32_t *)((long)pvVar8 + local_40c0 * 4) = 0;
      }
      else {
        _memcpy(pvVar8,&local_40c8,(long)iVar1 - 4);
        uVar15 = 0;
        *(std::uint32_t *)((long)pvVar8 + (std::uint64_t)local_40b1 * 4) = 0;
      }
      goto joined_r0x0026c088;
    }
    local_40f8 = (std::uint64_t *******)0x0;
    uStack_40f0 = 0;
    local_40e8 = 0;
    auStack_69._1_8_ = (std::uint64_t)auStack_80 | 2;
    local_a8[0] = uVar2 * -4 + -4;
    if (-1 < iVar1) {
      local_a8[0] = iVar1;
    }
    local_98 = 0x30;
    local_94 = 0x30;
    local_a0 = auStack_69;
    puStack_60 = auStack_69;
    puVar6 = (std::uint8_t *)
             boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_int,char>::convert
                       ((lcast_put_unsigned<std::char_traits<char>,unsigned_int,char> *)local_a8);
    if (iVar1 < 0) {
      puVar6 = puVar6 + -1;
      *puVar6 = 0x2d;
    }
    uVar16 = (long)auStack_69 - (long)puVar6;
    uVar11 = (local_40e8 & 0x7fffffffffffffff) - 1;
    if (-1 < (long)local_40e8) {
      uVar11 = 0x16;
    }
    auStack_69._1_8_ = puVar6;
    puStack_60 = auStack_69;
    if (uVar11 <= uVar16 && uVar16 - uVar11 != 0) {
      uVar3 = uStack_40f0;
      if (-1 < (long)local_40e8) {
        uVar3 = (std::uint64_t)local_40e8._7_1_;
      }
      std::string::__grow_by((std::uint64_t)&local_40f8,uVar11,uVar16 - uVar11,uVar3,0,uVar3);
    }
    pppppppuVar9 = local_40f8;
    if (-1 < (char)local_40e8._7_1_) {
      pppppppuVar9 = &local_40f8;
    }
    pppppppuVar10 = pppppppuVar9;
    if (puVar6 != auStack_69) {
      puVar12 = auStack_69 + -(long)puVar6;
      if (((std::uint8_t *)((long)&MACH_HEADER.reserved + 3) < puVar12) &&
         ((auStack_69 <= pppppppuVar9 ||
          ((std::uint8_t *)((long)pppppppuVar9 + (long)(auStack_69 + -(long)puVar6)) <= puVar6)))) {
        puVar13 = (std::uint8_t *)((std::uint64_t)puVar12 & 0xffffffffffffffe0);
        pppppppuVar10 = (std::uint64_t *******)((long)pppppppuVar9 + (long)puVar13);
        puVar7 = (std::uint64_t *)(puVar6 + 0x10);
        pppppppuVar9 = pppppppuVar9 + 2;
        puVar14 = puVar13;
        do {
          ppppppuVar17 = (std::uint64_t ******)puVar7[-2];
          ppppppuVar19 = (std::uint64_t ******)puVar7[1];
          ppppppuVar18 = (std::uint64_t ******)*puVar7;
          pppppppuVar9[-1] = (std::uint64_t ******)puVar7[-1];
          pppppppuVar9[-2] = ppppppuVar17;
          pppppppuVar9[1] = ppppppuVar19;
          *pppppppuVar9 = ppppppuVar18;
          puVar7 = puVar7 + 4;
          pppppppuVar9 = pppppppuVar9 + 4;
          puVar14 = puVar14 + -0x20;
        } while (puVar14 != (std::uint8_t *)0x0);
        pppppppuVar9 = pppppppuVar10;
        puVar6 = puVar6 + (long)puVar13;
        if (puVar13 == puVar12) goto LAB_0026c0bc;
      }
      do {
        puVar12 = puVar6 + 1;
        pppppppuVar10 = (std::uint64_t *******)((long)pppppppuVar9 + 1);
        *(std::uint8_t *)pppppppuVar9 = *puVar6;
        pppppppuVar9 = pppppppuVar10;
        puVar6 = puVar12;
      } while (auStack_69 != puVar12);
    }
  LAB_0026c0bc:
    *(std::uint8_t *)pppppppuVar10 = 0;
    if (-1 < (long)local_40e8) {
      local_40e8 = CONCAT17((char)uVar16,(std::uint64_t)local_40e8);
      uVar16 = uStack_40f0;
    }
    uStack_40f0 = uVar16;
    puVar7 = (std::uint64_t *)std::string::insert((std::uint64_t)&local_40f8,(char *)0x0);
    uStack_40d8 = puVar7[1];
    local_40e0 = (void *)*puVar7;
    local_40d0 = puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    puVar7 = (std::uint64_t *)std::string::append((char *)&local_40e0);
    uVar15 = *puVar7;
    uStack_88 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)((long)puVar7 + 0xf) >> 8);
    uStack_90 = (std::uint64_t)puVar7[1];
    local_89 = (std::uint8_t)((std::uint64_t)puVar7[1] >> 0x38);
    uVar4 = *(std::uint8_t *)((long)puVar7 + 0x17);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    if (*(char *)((long)puVar5 + 0x27) < '\0') {
      operator_delete((void *)puVar5[2]);
    }
    *(std::uint64_t *)((long)puVar5 + 0x1f) = CONCAT71(uStack_88,local_89);
    puVar5[2] = uVar15;
    puVar5[3] = CONCAT17(local_89,uStack_90);
    *(std::uint8_t *)((long)puVar5 + 0x27) = uVar4;
    if (local_40d0 < 0) {
      operator_delete(local_40e0);
    }
    if ((long)local_40e8 < 0) {
      operator_delete(local_40f8);
      uVar15 = 0xffffd8db;
    }
    else {
      uVar15 = 0xffffd8db;
    }
  joined_r0x0026c088:
    if ((char)local_40b1 < '\0') {
      operator_delete(local_40c8);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_58) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return uVar15;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_languages() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529567-529656 @ 0026c330
  // original_name: set_languages
  #if 0
  std::uint64_t 
  ocr::RnnOcrStopError::set_languages(RnnOcrStopError *this,int *param_1,int param_2)

  {
    std::uint64_t uVar1;
    int iVar2;
    code *pcVar3;
    RnnOcrStopError *pRVar4;
    RnnOcrStopError *extraout_x0;
    std::uint64_t uVar5;
    RnnOcrStopError *pRVar6;
    size_t sVar7;
    RnnOcrStopError *pRVar8;
    std::uint64_t uVar9;
    RnnOcrStopError *pRVar10;
    RnnOcrStopError *pRVar11;
    RnnOcrStopError *local_78;
    RnnOcrStopError *local_70;
    RnnOcrStopError *local_68;
    
    local_78 = (RnnOcrStopError *)0x0;
    local_70 = (RnnOcrStopError *)0x0;
    local_68 = (RnnOcrStopError *)0x0;
    if (0 < param_2) {
      pRVar10 = (RnnOcrStopError *)0x0;
      uVar9 = (std::uint64_t)(std::uint32_t)param_2;
      pRVar4 = this;
      pRVar6 = (RnnOcrStopError *)0x0;
      pRVar11 = (RnnOcrStopError *)0x0;
      do {
        while (iVar2 = *param_1, pRVar10 <= pRVar11) {
          sVar7 = (long)pRVar11 - (long)pRVar6;
          uVar1 = ((long)sVar7 >> 2) + 1;
          if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar5 = (long)pRVar10 - (long)pRVar6 >> 1;
          if (uVar1 <= uVar5) {
            uVar1 = uVar5;
          }
          if (0x1ffffffffffffffe < (std::uint64_t)((long)pRVar10 - (long)pRVar6 >> 2)) {
            uVar1 = 0x3fffffffffffffff;
          }
          if (uVar1 == 0) {
            pRVar8 = (RnnOcrStopError *)0x0;
          }
          else {
            if (uVar1 >> 0x3e != 0) {
              std::__throw_length_error((char *)pRVar4);
                      /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x26c494);
              (*pcVar3)();
            }
            pRVar4 = operator_new(uVar1 << 2);
            pRVar8 = pRVar4;
          }
          pRVar10 = pRVar8 + uVar1 * 4;
          pRVar11 = pRVar8 + ((long)sVar7 >> 2) * 4 + 4;
          *(int *)(pRVar8 + ((long)sVar7 >> 2) * 4) = iVar2;
          if (0 < (long)sVar7) {
            pRVar4 = _memcpy(pRVar8,pRVar6,sVar7);
          }
          local_78 = pRVar8;
          local_70 = pRVar11;
          local_68 = pRVar10;
          if (pRVar6 != (RnnOcrStopError *)0x0) {
            operator_delete(pRVar6);
            pRVar4 = extraout_x0;
          }
          param_1 = param_1 + 1;
          uVar9 = uVar9 - 1;
          pRVar6 = pRVar8;
          if (uVar9 == 0) goto LAB_0026c434;
        }
        local_70 = pRVar11 + 4;
        *(int *)pRVar11 = iVar2;
        param_1 = param_1 + 1;
        uVar9 = uVar9 - 1;
        pRVar11 = local_70;
      } while (uVar9 != 0);
    }
  LAB_0026c434:
    (**(code **)(**(long **)this + 0x130))(*(long **)this,&local_78);
    if (local_78 != (RnnOcrStopError *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_debug_mode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529665-529670 @ 0026c534
  // original_name: set_debug_mode
  #if 0
  std::uint64_t ocr::RnnOcrStopError::set_debug_mode(bool param_1)

  {
    (**(code **)(**(long **)(std::uint64_t)param_1 + 0x50))();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_latin_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529679-529684 @ 0026c5e8
  // original_name: set_latin_reprocessing
  #if 0
  std::uint64_t ocr::RnnOcrStopError::set_latin_reprocessing(bool param_1)

  {
    (**(code **)(**(long **)(std::uint64_t)param_1 + 0xf0))();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_drs_engine_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529693-529698 @ 0026c69c
  // original_name: set_drs_engine_reprocessing
  #if 0
  std::uint64_t ocr::RnnOcrStopError::set_drs_engine_reprocessing(void *param_1,DRS_functions *param_2)

  {
    (**(code **)(**(long **)param_1 + 0xf8))();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void has_latin_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529707-529712 @ 0026c750
  // original_name: has_latin_reprocessing
  #if 0
  void  ocr::RnnOcrStopError::has_latin_reprocessing(RnnOcrStopError *this)

  {
    (**(code **)(**(long **)this + 0x100))();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529722-529731 @ 0026c800
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529740-529751 @ 0026c84c
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529758-529791 @ 0026c878
  // original_name: ___cxx_global_var_init.7
  #if 0
  void ___cxx_global_var_init_7(void)

  {
    std::uint8_t *puVar1;
    code *pcVar2;
    std::uint32_t uVar3;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    puVar1 = PTR_top__00bf8010;
    if ((*PTR_top__00bf8010 & 1) == 0) {
      uVar3 = _pthread_key_create((pthread_key_t *)PTR_top__00bf8108,(void *)0x0);
      uStack_50 = boost::system::detail::system_category_ncx();
      if (uVar3 != 0) {
        std::runtime_error::runtime_error((runtime_error *)local_68,"tss");
        local_68[0] = PTR_vtable_00bf8598 + 0x10;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        local_58 = (std::uint64_t)uVar3;
        boost::throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x26c930);
        (*pcVar2)();
      }
      ___cxa_atexit(PTR__tss_ptr_00bf8148,PTR_top__00bf8108,0);
      *(std::uint64_t *)puVar1 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529798-529805 @ 0026c95c
  // original_name: ___cxx_global_var_init.8
  #if 0
  void ___cxx_global_var_init_8(void)

  {
    if ((*PTR_id_00bf8050 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8050 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529812-529819 @ 0026c978
  // original_name: ___cxx_global_var_init.9
  #if 0
  void ___cxx_global_var_init_9(void)

  {
    if ((*PTR_id_00bf8048 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8048 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t GLOBAL_sub_I_RnnOcrStopError_cpp() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529826-529862 @ 0026c994
  // original_name: __GLOBAL__sub_I_RnnOcrStopError.cpp
  #if 0
  void __GLOBAL__sub_I_RnnOcrStopError_cpp(void)

  {
    std::uint8_t *puVar1;
    int iVar2;
    
    boost::asio::error::system_category = boost::system::detail::system_category_ncx();
    if (((*PTR_instance_00bf8060 & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(PTR_instance_00bf8060), puVar1 = PTR_instance_00bf86a0,
       iVar2 != 0)) {
      *(std::uint8_t **)PTR_instance_00bf86a0 = PTR_vtable_00bf8578 + 0x10;
      *(std::uint8_t ***)(puVar1 + 8) = &PTR__std_category_00bf8d70;
      *(std::uint8_t **)(puVar1 + 0x10) = puVar1;
      ___cxa_atexit(PTR__addrinfo_category_00bf80f0,puVar1,0);
      ___cxa_guard_release(PTR_instance_00bf8060);
    }
    if (((*PTR_instance_00bf8068 & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(PTR_instance_00bf8068), puVar1 = PTR_instance_00bf86a8,
       iVar2 != 0)) {
      *(std::uint8_t **)PTR_instance_00bf86a8 = PTR_vtable_00bf8580 + 0x10;
      *(std::uint8_t ***)(puVar1 + 8) = &PTR__std_category_00bf8d70;
      *(std::uint8_t **)(puVar1 + 0x10) = puVar1;
      ___cxa_atexit(PTR__addrinfo_category_00bf80f8,puVar1,0);
      ___cxa_guard_release(PTR_instance_00bf8068);
    }
    if (((*PTR_instance_00bf8058 & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(PTR_instance_00bf8058), puVar1 = PTR_instance_00bf8698,
       iVar2 != 0)) {
      *(std::uint8_t **)PTR_instance_00bf8698 = PTR_vtable_00bf8570 + 0x10;
      *(std::uint8_t ***)(puVar1 + 8) = &PTR__std_category_00bf8d70;
      *(std::uint8_t **)(puVar1 + 0x10) = puVar1;
      ___cxa_atexit(PTR__addrinfo_category_00bf80e8,puVar1,0);
      ___cxa_guard_release(PTR_instance_00bf8058);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void save_rnn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529871-529889 @ 0026cae8
  // original_name: save_rnn
  #if 0
  void ocr::save_rnn(OCREngine *param_1,path *param_2)

  {
    void *local_38;
    std::uint16_t local_30;
    std::uint8_t local_2e;
    char local_21;
    
    local_21 = '\n';
    local_30 = 0x656e;
    local_38 = (void *)0x69676e655f72636f;
    local_2e = 0;
    save_registered_rnn<ocr::OCREngine>(param_1,(string *)&local_38,param_2);
    if (-1 < local_21) {
      return;
    }
    operator_delete(local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_registered_rnn_ocr_OCREngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:529901-530118 @ 0026cb78
  // original_name: save_registered_rnn<ocr::OCREngine>
  #if 0
  void ocr::save_registered_rnn<ocr::OCREngine>(OCREngine *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    bool bVar2;
    void **ppvVar3;
    bool bVar4;
    int iVar5;
    std::uint64_t *puVar6;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar7;
    void *pvVar8;
    void *pvVar9;
    void *local_150;
    void *pvStack_148;
    std::uint64_t uStack_140;
    std::uint64_t *local_138;
    std::uint64_t local_130;
    std::uint32_t local_128;
    void *local_120;
    std::uint64_t uStack_118;
    std::uint64_t *local_110;
    std::uint64_t uStack_108;
    std::uint32_t local_100;
    char **local_f8;
    void *local_f0;
    std::uint64_t uStack_e8;
    __hash_node_base *local_e0;
    std::uint64_t uStack_d8;
    std::uint32_t local_d0;
    char *local_b8;
    std::uint64_t uStack_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint8_t local_88;
    OCREngine **local_80 [3];
    OCREngine *local_68 [2];
    char local_51;
    
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    uVar1 = uStack_b0;
    if (-1 < (long)uStack_a8) {
      uVar1 = uStack_a8 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar4 = iVar5 == 0;
      if (-1 < (long)uStack_a8) goto LAB_0026cc38;
  LAB_0026cc14:
      operator_delete(local_b8);
      bVar2 = true;
      if (bVar4) goto LAB_0026ccd8;
    }
    else {
      bVar4 = false;
      if ((long)uStack_a8 < 0) goto LAB_0026cc14;
  LAB_0026cc38:
      bVar2 = true;
      if (bVar4) goto LAB_0026ccd8;
    }
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    if (-1 < (long)uStack_a8) {
      uStack_b0 = (std::uint64_t)uStack_a8._7_1_;
    }
    if (uStack_b0 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar4 = iVar5 != 0;
      if ((char)uStack_a8._7_1_ < '\0') {
  LAB_0026ccc8:
        operator_delete(local_b8);
      }
    }
    else {
      bVar4 = true;
      if ((long)uStack_a8 < 0) goto LAB_0026ccc8;
    }
    if (bVar4) {
      local_b8 = operator_new(0x30);
      uStack_a8 = 0x8000000000000030;
      uStack_b0 = 0x25;
      builtin_strncpy(local_b8,"error while saving heuritic to file: ",0x26);
      common::encode_utf8((common *)param_3,extraout_x1);
      ppvVar3 = local_150;
      if (-1 < uStack_140) {
        ppvVar3 = &local_150;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)ppvVar3);
      if (uStack_140 < 0) {
        operator_delete(local_150);
      }
      std::string::append((char *)&local_b8);
      boost::filesystem::path::extension(param_3);
      std::string::string((string *)local_80,(string *)&local_150);
      psVar7 = extraout_x1_00;
      if (uStack_140._7_1_ < '\0') {
        operator_delete(local_150);
        psVar7 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_80,psVar7);
      if (-1 < local_51) {
        local_68[0] = (OCREngine *)local_68;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)local_68[0]);
      std::string::append((char *)&local_b8);
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(0x18);
      puVar6[1] = uStack_b0;
      *puVar6 = local_b8;
      puVar6[2] = uStack_a8;
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,&std::string::typeinfo,PTR__string_00bf8230);
    }
    bVar2 = false;
  LAB_0026ccd8:
    std::string::string((string *)&local_b8,(string *)param_3);
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    local_88 = 1;
    local_68[0] = param_1;
    if (bVar2) {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,
                 (FileWriteBuffer *)&local_b8);
      register_all_rnn<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                ((IrisSerializeWriterXml *)&local_150);
      psVar7 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar7 = param_2;
      }
      local_80[0] = local_68;
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::
      serialize<iris_serialization::virtual_pointer<ocr::OCREngine>>
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,(char *)psVar7,
                 (virtual_pointer *)local_80);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::~IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150);
    }
    else {
      local_130 = 0;
      pvStack_148 = (void *)0x0;
      local_150 = (void *)0x0;
      local_138 = (std::uint64_t *)0x0;
      uStack_140 = 0;
      local_128 = 0x3f800000;
      uStack_118 = 0;
      local_120 = (void *)0x0;
      uStack_108 = 0;
      local_110 = (std::uint64_t *)0x0;
      local_100 = 0x3f800000;
      uStack_e8 = 0;
      local_f0 = (void *)0x0;
      uStack_d8 = 0;
      local_e0 = (__hash_node_base *)0x0;
      local_d0 = 0x3f800000;
      local_f8 = &local_b8;
      register_all_rnn<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>
                ((IrisSerializeWriterBinary *)&local_150);
      iris_serialization::
      serialize_registered<common::IrisSerializeWriterBinary<common::FileWriteBuffer>,ocr::OCREngine>
                ((IrisSerializeWriterBinary *)&local_150,local_68,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
                           *)&local_f0,local_e0);
      pvVar8 = local_f0;
      local_f0 = (void *)0x0;
      pvVar9 = local_120;
      puVar6 = local_110;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
        pvVar9 = local_120;
        puVar6 = local_110;
      }
      while (puVar6 != (void *)0x0) {
        pvVar8 = (void *)*puVar6;
        local_120 = pvVar9;
        operator_delete(puVar6);
        pvVar9 = local_120;
        puVar6 = pvVar8;
      }
      local_120 = (void *)0x0;
      pvVar8 = pvStack_148;
      puVar6 = local_138;
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
        pvVar8 = pvStack_148;
        puVar6 = local_138;
      }
      while (puVar6 != (void *)0x0) {
        pvVar9 = (void *)*puVar6;
        pvStack_148 = pvVar8;
        operator_delete(puVar6);
        pvVar8 = pvStack_148;
        puVar6 = pvVar9;
      }
      pvStack_148 = (void *)0x0;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    common::FileWriteBuffer::~FileWriteBuffer((FileWriteBuffer *)&local_b8);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530127-530150 @ 0026d090
  // original_name: load_rnn
  #if 0
  void ocr::load_rnn(shared_ptr *param_1,path *param_2)

  {
    void *local_90;
    std::uint16_t local_88;
    std::uint8_t local_86;
    char local_79;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_79 = '\n';
    local_88 = 0x656e;
    local_90 = (void *)0x69676e655f72636f;
    local_86 = 0;
    load_registered_rnn<ocr::OCREngine>(param_1,(string *)&local_90,param_2);
    if (local_79 < '\0') {
      operator_delete(local_90);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_48) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_registered_rnn_ocr_OCREngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530163-530393 @ 0026d4d8
  // original_name: load_registered_rnn<ocr::OCREngine>
  #if 0
  void ocr::load_registered_rnn<ocr::OCREngine>(shared_ptr *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    char cVar2;
    void **ppvVar3;
    char *pcVar4;
    void *pvVar5;
    bool bVar6;
    bool bVar7;
    int iVar8;
    BasicException *this;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar9;
    void *local_160;
    std::uint64_t uStack_158;
    std::uint64_t uStack_150;
    std::uint64_t uStack_148;
    std::uint32_t local_140;
    std::uint64_t local_138;
    std::uint64_t uStack_130;
    std::uint64_t local_128;
    std::uint64_t uStack_120;
    std::uint32_t local_118;
    std::uint64_t ****local_110;
    void *local_108;
    std::uint64_t uStack_100;
    __hash_node_base *local_f8;
    std::uint64_t uStack_f0;
    std::uint64_t local_e8;
    std::uint64_t uStack_e0;
    std::uint32_t local_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint32_t local_b0;
    OCREngine **local_a0 [3];
    std::uint64_t ****local_88;
    char *local_80;
    char local_71;
    OCREngine *local_70;
    std::uint64_t local_68;
    std::uint64_t uStack_60;
    path local_58 [24];
    
    change_extension_if_file_does_not_exists_rnn(param_3);
    boost::filesystem::path::extension(local_58);
    std::string::string((string *)&local_70,(string *)&local_160);
    if (uStack_150 < 0) {
      operator_delete(local_160);
    }
    uVar1 = local_68;
    if (-1 < (long)uStack_60) {
      uVar1 = uStack_60 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar8 = std::string::compare((std::uint64_t)&local_70,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar6 = iVar8 == 0;
      if (-1 < (long)uStack_60) goto LAB_0026d608;
  LAB_0026d578:
      operator_delete(local_70);
      if (bVar6) goto LAB_0026d60c;
    }
    else {
      bVar6 = false;
      if ((long)uStack_60 < 0) goto LAB_0026d578;
  LAB_0026d608:
      if (bVar6) {
  LAB_0026d60c:
        bVar6 = true;
        goto LAB_0026d62c;
      }
    }
    boost::filesystem::path::extension(local_58);
    std::string::string((string *)&local_70,(string *)&local_160);
    if (uStack_150 < 0) {
      operator_delete(local_160);
    }
    if (-1 < (long)uStack_60) {
      local_68 = (std::uint64_t)uStack_60._7_1_;
    }
    if (local_68 == 4) {
      iVar8 = std::string::compare((std::uint64_t)&local_70,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar7 = iVar8 != 0;
      if ((char)uStack_60._7_1_ < '\0') {
  LAB_0026d620:
        operator_delete(local_70);
      }
    }
    else {
      bVar7 = true;
      if ((long)uStack_60 < 0) goto LAB_0026d620;
    }
    bVar6 = false;
    if (bVar7) {
      local_70 = operator_new(0x20);
      uStack_60 = 0x8000000000000020;
      local_68 = 0x1a;
      *(std::uint64_t *)(local_70 + 0x12) = 0x203a656c69662067;
      *(std::uint64_t *)(local_70 + 10) = 0x6e6964616f6c2065;
      *(std::uint64_t *)(local_70 + 8) = 0x64616f6c20656c69;
      *(std::uint64_t *)local_70 = 0x687720726f727265;
      local_70[0x1a] = (OCREngine)0x0;
      common::encode_utf8((common *)local_58,extraout_x1);
      ppvVar3 = local_160;
      if (-1 < uStack_150) {
        ppvVar3 = &local_160;
      }
      std::string::append((char *)&local_70,(std::uint64_t)ppvVar3);
      if (uStack_150 < 0) {
        operator_delete(local_160);
      }
      std::string::append((char *)&local_70);
      boost::filesystem::path::extension(local_58);
      std::string::string((string *)local_a0,(string *)&local_160);
      psVar9 = extraout_x1_00;
      if (uStack_150._7_1_ < '\0') {
        operator_delete(local_160);
        psVar9 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_a0,psVar9);
      if (-1 < local_71) {
        local_88 = &local_88;
      }
      std::string::append((char *)&local_70,(std::uint64_t)local_88);
      std::string::append((char *)&local_70);
      this = (BasicException *)___cxa_allocate_exception(0x28);
      common::BasicException::BasicException(this,(string *)&local_70,-0x2717);
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&common::BasicException::typeinfo,common::BasicException::~BasicException);
    }
  LAB_0026d62c:
    common::FileReadBuffer::FileReadBuffer((FileReadBuffer *)&local_88,local_58,true);
    local_70 = (OCREngine *)0x0;
    if (bVar6) {
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_148 = 0;
      uStack_150 = 0;
      local_140 = 0x3f800000;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x3f800000;
      local_110 = &local_88;
      uStack_f0 = 0;
      local_f8 = (__hash_node_base *)0x0;
      uStack_e0 = 0;
      local_e8 = 0;
      uStack_100 = uStack_100 & 0xffffffffffffff00;
      local_d8 = 0x3f800000;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      local_b0 = 0x3f800000;
      cVar2 = *local_80;
      while (local_80 = local_80 + 1, cVar2 != '\n') {
        cVar2 = *local_80;
      }
      cVar2 = *local_80;
      pcVar4 = local_80;
      while (pcVar4 = pcVar4 + 1, cVar2 != '\n') {
        cVar2 = *pcVar4;
      }
      local_80 = pcVar4 + 1;
      if (*pcVar4 != '\n') {
        pcVar4 = pcVar4 + 2;
        do {
          local_80 = pcVar4;
          pcVar4 = local_80 + 1;
        } while (local_80[-1] != '\n');
      }
      local_108 = (void *)0x300000000;
      register_all_rnn<common::IrisSerializeReaderXml<common::FileReadBuffer>>
                ((IrisSerializeReaderXml *)&local_160);
      psVar9 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar9 = param_2;
      }
      local_a0[0] = &local_70;
      common::IrisSerializeReaderXml<common::FileReadBuffer>::
      serialize<iris_serialization::virtual_pointer<ocr::OCREngine>>
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_160,(char *)psVar9,
                 (virtual_pointer *)local_a0);
      common::IrisSerializeReaderXml<common::FileReadBuffer>::~IrisSerializeReaderXml
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_160);
    }
    else {
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_148 = 0;
      uStack_150 = 0;
      local_140 = 0x3f800000;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x3f800000;
      local_110 = &local_88;
      uStack_100 = 0;
      local_108 = (void *)0x0;
      uStack_f0 = 0;
      local_f8 = (__hash_node_base *)0x0;
      local_e8 = CONCAT44(local_e8._4_4_,0x3f800000);
      register_all_rnn<common::IrisSerializeReaderBinary<common::FileReadBuffer>>
                ((IrisSerializeReaderBinary *)&local_160);
      iris_serialization::
      serialize_registered<common::IrisSerializeReaderBinary<common::FileReadBuffer>,ocr::OCREngine>
                ((IrisSerializeReaderBinary *)&local_160,&local_70,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
                           *)&local_108,local_f8);
      pvVar5 = local_108;
      local_108 = (void *)0x0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      common::IrisSerializeReaderBase::~IrisSerializeReaderBase((IrisSerializeReaderBase *)&local_160)
      ;
    }
    boost::shared_ptr<ocr::OCREngine>::reset<ocr::OCREngine>
              ((shared_ptr<ocr::OCREngine> *)param_1,local_70);
    _free_with_hook(local_88);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530403-530475 @ 0026dea8
  // original_name: load_rnn
  #if 0
  void ocr::load_rnn(shared_ptr *param_1,path *param_2,vector *param_3)

  {
    std::uint64_t uVar1;
    path *ppVar2;
    bool bVar3;
    int iVar4;
    dword *in_x4;
    void *local_b0;
    std::uint16_t local_a8;
    std::uint8_t uStack_a6;
    std::uint64_t uStack_a5;
    byte local_99;
    std::uint32_t local_90;
    std::uint32_t uStack_8c;
    char local_79;
    void *local_70 [2];
    char local_59;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_79 = '\x04';
    local_90 = 0x6c6d782e;
    uStack_8c = uStack_8c & 0xffffff00;
    boost::filesystem::path::extension(param_2);
    std::string::string((string *)&local_b0,(string *)local_70);
    if (local_59 < '\0') {
      operator_delete(local_70[0]);
    }
    uVar1 = CONCAT53(uStack_a5,CONCAT12(uStack_a6,local_a8));
    if (-1 < (char)local_99) {
      uVar1 = (std::uint64_t)local_99;
    }
    if (uVar1 == 4) {
      in_x4 = &MACH_HEADER.cputype;
      iVar4 = std::string::compare((std::uint64_t)&local_b0,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar3 = iVar4 == 0;
    }
    else {
      bVar3 = false;
    }
    if ((char)local_99 < '\0') {
      operator_delete(local_b0);
    }
    if (bVar3) {
      std::string::assign((char *)&local_90);
    }
    ppVar2 = (path *)CONCAT44(uStack_8c,local_90);
    if (-1 < local_79) {
      ppVar2 = (path *)&local_90;
    }
    common::search_file((common *)param_2,*(path **)param_3,*(path **)(param_3 + 8),ppVar2,
                        (char *)in_x4);
    local_99 = '\n';
    local_a8 = 0x656e;
    local_b0 = (void *)0x69676e655f72636f;
    uStack_a6 = 0;
    load_registered_rnn<ocr::OCREngine>(param_1,(string *)&local_b0,(path *)local_70);
    if ((char)local_99 < '\0') {
      operator_delete(local_b0);
    }
    if (local_59 < '\0') {
      operator_delete(local_70[0]);
    }
    if (local_79 < '\0') {
      operator_delete((void *)CONCAT44(uStack_8c,local_90));
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_48) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_rnn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530484-530502 @ 0026e490
  // original_name: save_rnn
  #if 0
  void ocr::save_rnn(OCRResult *param_1,path *param_2)

  {
    void *local_38;
    std::uint16_t local_30;
    std::uint8_t local_2e;
    char local_21;
    
    local_21 = '\n';
    local_30 = 0x746c;
    local_38 = (void *)0x757365725f72636f;
    local_2e = 0;
    save_registered_rnn<ocr::OCRResult>(param_1,(string *)&local_38,param_2);
    if (-1 < local_21) {
      return;
    }
    operator_delete(local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_registered_rnn_ocr_OCRResult() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530514-530731 @ 0026e520
  // original_name: save_registered_rnn<ocr::OCRResult>
  #if 0
  void ocr::save_registered_rnn<ocr::OCRResult>(OCRResult *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    bool bVar2;
    void **ppvVar3;
    bool bVar4;
    int iVar5;
    std::uint64_t *puVar6;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar7;
    void *pvVar8;
    void *pvVar9;
    void *local_150;
    void *pvStack_148;
    std::uint64_t uStack_140;
    std::uint64_t *local_138;
    std::uint64_t local_130;
    std::uint32_t local_128;
    void *local_120;
    std::uint64_t uStack_118;
    std::uint64_t *local_110;
    std::uint64_t uStack_108;
    std::uint32_t local_100;
    char **local_f8;
    void *local_f0;
    std::uint64_t uStack_e8;
    __hash_node_base *local_e0;
    std::uint64_t uStack_d8;
    std::uint32_t local_d0;
    char *local_b8;
    std::uint64_t uStack_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint8_t local_88;
    OCRResult **local_80 [3];
    OCRResult *local_68 [2];
    char local_51;
    
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    uVar1 = uStack_b0;
    if (-1 < (long)uStack_a8) {
      uVar1 = uStack_a8 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar4 = iVar5 == 0;
      if (-1 < (long)uStack_a8) goto LAB_0026e5e0;
  LAB_0026e5bc:
      operator_delete(local_b8);
      bVar2 = true;
      if (bVar4) goto LAB_0026e680;
    }
    else {
      bVar4 = false;
      if ((long)uStack_a8 < 0) goto LAB_0026e5bc;
  LAB_0026e5e0:
      bVar2 = true;
      if (bVar4) goto LAB_0026e680;
    }
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    if (-1 < (long)uStack_a8) {
      uStack_b0 = (std::uint64_t)uStack_a8._7_1_;
    }
    if (uStack_b0 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar4 = iVar5 != 0;
      if ((char)uStack_a8._7_1_ < '\0') {
  LAB_0026e670:
        operator_delete(local_b8);
      }
    }
    else {
      bVar4 = true;
      if ((long)uStack_a8 < 0) goto LAB_0026e670;
    }
    if (bVar4) {
      local_b8 = operator_new(0x30);
      uStack_a8 = 0x8000000000000030;
      uStack_b0 = 0x25;
      builtin_strncpy(local_b8,"error while saving heuritic to file: ",0x26);
      common::encode_utf8((common *)param_3,extraout_x1);
      ppvVar3 = local_150;
      if (-1 < uStack_140) {
        ppvVar3 = &local_150;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)ppvVar3);
      if (uStack_140 < 0) {
        operator_delete(local_150);
      }
      std::string::append((char *)&local_b8);
      boost::filesystem::path::extension(param_3);
      std::string::string((string *)local_80,(string *)&local_150);
      psVar7 = extraout_x1_00;
      if (uStack_140._7_1_ < '\0') {
        operator_delete(local_150);
        psVar7 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_80,psVar7);
      if (-1 < local_51) {
        local_68[0] = (OCRResult *)local_68;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)local_68[0]);
      std::string::append((char *)&local_b8);
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(0x18);
      puVar6[1] = uStack_b0;
      *puVar6 = local_b8;
      puVar6[2] = uStack_a8;
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,&std::string::typeinfo,PTR__string_00bf8230);
    }
    bVar2 = false;
  LAB_0026e680:
    std::string::string((string *)&local_b8,(string *)param_3);
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    local_88 = 1;
    local_68[0] = param_1;
    if (bVar2) {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,
                 (FileWriteBuffer *)&local_b8);
      register_all_rnn<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                ((IrisSerializeWriterXml *)&local_150);
      psVar7 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar7 = param_2;
      }
      local_80[0] = local_68;
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::
      serialize<iris_serialization::virtual_pointer<ocr::OCRResult>>
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,(char *)psVar7,
                 (virtual_pointer *)local_80);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::~IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150);
    }
    else {
      local_130 = 0;
      pvStack_148 = (void *)0x0;
      local_150 = (void *)0x0;
      local_138 = (std::uint64_t *)0x0;
      uStack_140 = 0;
      local_128 = 0x3f800000;
      uStack_118 = 0;
      local_120 = (void *)0x0;
      uStack_108 = 0;
      local_110 = (std::uint64_t *)0x0;
      local_100 = 0x3f800000;
      uStack_e8 = 0;
      local_f0 = (void *)0x0;
      uStack_d8 = 0;
      local_e0 = (__hash_node_base *)0x0;
      local_d0 = 0x3f800000;
      local_f8 = &local_b8;
      register_all_rnn<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>
                ((IrisSerializeWriterBinary *)&local_150);
      iris_serialization::
      serialize_registered<common::IrisSerializeWriterBinary<common::FileWriteBuffer>,ocr::OCRResult>
                ((IrisSerializeWriterBinary *)&local_150,local_68,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
                           *)&local_f0,local_e0);
      pvVar8 = local_f0;
      local_f0 = (void *)0x0;
      pvVar9 = local_120;
      puVar6 = local_110;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
        pvVar9 = local_120;
        puVar6 = local_110;
      }
      while (puVar6 != (void *)0x0) {
        pvVar8 = (void *)*puVar6;
        local_120 = pvVar9;
        operator_delete(puVar6);
        pvVar9 = local_120;
        puVar6 = pvVar8;
      }
      local_120 = (void *)0x0;
      pvVar8 = pvStack_148;
      puVar6 = local_138;
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
        pvVar8 = pvStack_148;
        puVar6 = local_138;
      }
      while (puVar6 != (void *)0x0) {
        pvVar9 = (void *)*puVar6;
        pvStack_148 = pvVar8;
        operator_delete(puVar6);
        pvVar8 = pvStack_148;
        puVar6 = pvVar9;
      }
      pvStack_148 = (void *)0x0;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    common::FileWriteBuffer::~FileWriteBuffer((FileWriteBuffer *)&local_b8);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530740-530758 @ 0026ea38
  // original_name: load_rnn
  #if 0
  void ocr::load_rnn(shared_ptr *param_1,path *param_2)

  {
    void *local_38;
    std::uint16_t local_30;
    std::uint8_t local_2e;
    char local_21;
    
    local_21 = '\n';
    local_30 = 0x746c;
    local_38 = (void *)0x757365725f72636f;
    local_2e = 0;
    load_registered_rnn<ocr::OCRResult>(param_1,(string *)&local_38,param_2);
    if (-1 < local_21) {
      return;
    }
    operator_delete(local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_registered_rnn_ocr_OCRResult() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:530771-531001 @ 0026eac8
  // original_name: load_registered_rnn<ocr::OCRResult>
  #if 0
  void ocr::load_registered_rnn<ocr::OCRResult>(shared_ptr *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    char cVar2;
    void **ppvVar3;
    char *pcVar4;
    void *pvVar5;
    bool bVar6;
    bool bVar7;
    int iVar8;
    BasicException *this;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar9;
    void *local_160;
    std::uint64_t uStack_158;
    std::uint64_t uStack_150;
    std::uint64_t uStack_148;
    std::uint32_t local_140;
    std::uint64_t local_138;
    std::uint64_t uStack_130;
    std::uint64_t local_128;
    std::uint64_t uStack_120;
    std::uint32_t local_118;
    std::uint64_t ****local_110;
    void *local_108;
    std::uint64_t uStack_100;
    __hash_node_base *local_f8;
    std::uint64_t uStack_f0;
    std::uint64_t local_e8;
    std::uint64_t uStack_e0;
    std::uint32_t local_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint32_t local_b0;
    OCRResult **local_a0 [3];
    std::uint64_t ****local_88;
    char *local_80;
    char local_71;
    OCRResult *local_70;
    std::uint64_t local_68;
    std::uint64_t uStack_60;
    path local_58 [24];
    
    change_extension_if_file_does_not_exists_rnn(param_3);
    boost::filesystem::path::extension(local_58);
    std::string::string((string *)&local_70,(string *)&local_160);
    if (uStack_150 < 0) {
      operator_delete(local_160);
    }
    uVar1 = local_68;
    if (-1 < (long)uStack_60) {
      uVar1 = uStack_60 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar8 = std::string::compare((std::uint64_t)&local_70,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar6 = iVar8 == 0;
      if (-1 < (long)uStack_60) goto LAB_0026ebf8;
  LAB_0026eb68:
      operator_delete(local_70);
      if (bVar6) goto LAB_0026ebfc;
    }
    else {
      bVar6 = false;
      if ((long)uStack_60 < 0) goto LAB_0026eb68;
  LAB_0026ebf8:
      if (bVar6) {
  LAB_0026ebfc:
        bVar6 = true;
        goto LAB_0026ec1c;
      }
    }
    boost::filesystem::path::extension(local_58);
    std::string::string((string *)&local_70,(string *)&local_160);
    if (uStack_150 < 0) {
      operator_delete(local_160);
    }
    if (-1 < (long)uStack_60) {
      local_68 = (std::uint64_t)uStack_60._7_1_;
    }
    if (local_68 == 4) {
      iVar8 = std::string::compare((std::uint64_t)&local_70,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar7 = iVar8 != 0;
      if ((char)uStack_60._7_1_ < '\0') {
  LAB_0026ec10:
        operator_delete(local_70);
      }
    }
    else {
      bVar7 = true;
      if ((long)uStack_60 < 0) goto LAB_0026ec10;
    }
    bVar6 = false;
    if (bVar7) {
      local_70 = operator_new(0x20);
      uStack_60 = 0x8000000000000020;
      local_68 = 0x1a;
      *(std::uint64_t *)(local_70 + 0x12) = 0x203a656c69662067;
      *(std::uint64_t *)(local_70 + 10) = 0x6e6964616f6c2065;
      *(std::uint64_t *)(local_70 + 8) = 0x64616f6c20656c69;
      *(std::uint64_t *)local_70 = 0x687720726f727265;
      local_70[0x1a] = (OCRResult)0x0;
      common::encode_utf8((common *)local_58,extraout_x1);
      ppvVar3 = local_160;
      if (-1 < uStack_150) {
        ppvVar3 = &local_160;
      }
      std::string::append((char *)&local_70,(std::uint64_t)ppvVar3);
      if (uStack_150 < 0) {
        operator_delete(local_160);
      }
      std::string::append((char *)&local_70);
      boost::filesystem::path::extension(local_58);
      std::string::string((string *)local_a0,(string *)&local_160);
      psVar9 = extraout_x1_00;
      if (uStack_150._7_1_ < '\0') {
        operator_delete(local_160);
        psVar9 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_a0,psVar9);
      if (-1 < local_71) {
        local_88 = &local_88;
      }
      std::string::append((char *)&local_70,(std::uint64_t)local_88);
      std::string::append((char *)&local_70);
      this = (BasicException *)___cxa_allocate_exception(0x28);
      common::BasicException::BasicException(this,(string *)&local_70,-0x2717);
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&common::BasicException::typeinfo,common::BasicException::~BasicException);
    }
  LAB_0026ec1c:
    common::FileReadBuffer::FileReadBuffer((FileReadBuffer *)&local_88,local_58,true);
    local_70 = (OCRResult *)0x0;
    if (bVar6) {
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_148 = 0;
      uStack_150 = 0;
      local_140 = 0x3f800000;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x3f800000;
      local_110 = &local_88;
      uStack_f0 = 0;
      local_f8 = (__hash_node_base *)0x0;
      uStack_e0 = 0;
      local_e8 = 0;
      uStack_100 = uStack_100 & 0xffffffffffffff00;
      local_d8 = 0x3f800000;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      local_b0 = 0x3f800000;
      cVar2 = *local_80;
      while (local_80 = local_80 + 1, cVar2 != '\n') {
        cVar2 = *local_80;
      }
      cVar2 = *local_80;
      pcVar4 = local_80;
      while (pcVar4 = pcVar4 + 1, cVar2 != '\n') {
        cVar2 = *pcVar4;
      }
      local_80 = pcVar4 + 1;
      if (*pcVar4 != '\n') {
        pcVar4 = pcVar4 + 2;
        do {
          local_80 = pcVar4;
          pcVar4 = local_80 + 1;
        } while (local_80[-1] != '\n');
      }
      local_108 = (void *)0x300000000;
      register_all_rnn<common::IrisSerializeReaderXml<common::FileReadBuffer>>
                ((IrisSerializeReaderXml *)&local_160);
      psVar9 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar9 = param_2;
      }
      local_a0[0] = &local_70;
      common::IrisSerializeReaderXml<common::FileReadBuffer>::
      serialize<iris_serialization::virtual_pointer<ocr::OCRResult>>
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_160,(char *)psVar9,
                 (virtual_pointer *)local_a0);
      common::IrisSerializeReaderXml<common::FileReadBuffer>::~IrisSerializeReaderXml
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_160);
    }
    else {
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_148 = 0;
      uStack_150 = 0;
      local_140 = 0x3f800000;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x3f800000;
      local_110 = &local_88;
      uStack_100 = 0;
      local_108 = (void *)0x0;
      uStack_f0 = 0;
      local_f8 = (__hash_node_base *)0x0;
      local_e8 = CONCAT44(local_e8._4_4_,0x3f800000);
      register_all_rnn<common::IrisSerializeReaderBinary<common::FileReadBuffer>>
                ((IrisSerializeReaderBinary *)&local_160);
      iris_serialization::
      serialize_registered<common::IrisSerializeReaderBinary<common::FileReadBuffer>,ocr::OCRResult>
                ((IrisSerializeReaderBinary *)&local_160,&local_70,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
                           *)&local_108,local_f8);
      pvVar5 = local_108;
      local_108 = (void *)0x0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      common::IrisSerializeReaderBase::~IrisSerializeReaderBase((IrisSerializeReaderBase *)&local_160)
      ;
    }
    boost::shared_ptr<ocr::OCRResult>::reset<ocr::OCRResult>
              ((shared_ptr<ocr::OCRResult> *)param_1,local_70);
    _free_with_hook(local_88);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_rnn_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531010-531026 @ 0026f498
  // original_name: save_rnn
  #if 0
  void ocr::save_rnn(MetaData *param_1,path *param_2)

  {
    void *local_38;
    std::uint16_t local_30;
    char local_21;
    
    local_21 = '\t';
    local_30 = 0x61;
    local_38 = (void *)0x7461645f6174656d;
    save_rnn<ocr::MetaData>(param_1,(string *)&local_38,param_2);
    if (-1 < local_21) {
      return;
    }
    operator_delete(local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_rnn_ocr_MetaData() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531038-531253 @ 0026f524
  // original_name: save_rnn<ocr::MetaData>
  #if 0
  void ocr::save_rnn<ocr::MetaData>(MetaData *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    bool bVar2;
    void **ppvVar3;
    bool bVar4;
    int iVar5;
    std::uint64_t *puVar6;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar7;
    void *pvVar8;
    void *pvVar9;
    void *local_150;
    void *pvStack_148;
    std::uint64_t uStack_140;
    std::uint64_t *local_138;
    std::uint64_t local_130;
    std::uint32_t local_128;
    void *local_120;
    std::uint64_t uStack_118;
    std::uint64_t *local_110;
    std::uint64_t uStack_108;
    std::uint32_t local_100;
    char **local_f8;
    void *local_f0;
    std::uint64_t uStack_e8;
    __hash_node_base *local_e0;
    std::uint64_t uStack_d8;
    std::uint32_t local_d0;
    char *local_b8;
    std::uint64_t uStack_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint8_t local_88;
    string local_80 [24];
    MetaData *local_68 [2];
    char local_51;
    
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    uVar1 = uStack_b0;
    if (-1 < (long)uStack_a8) {
      uVar1 = uStack_a8 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar4 = iVar5 == 0;
      if (-1 < (long)uStack_a8) goto LAB_0026f5e4;
  LAB_0026f5c0:
      operator_delete(local_b8);
      bVar2 = true;
      if (bVar4) goto LAB_0026f684;
    }
    else {
      bVar4 = false;
      if ((long)uStack_a8 < 0) goto LAB_0026f5c0;
  LAB_0026f5e4:
      bVar2 = true;
      if (bVar4) goto LAB_0026f684;
    }
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    if (-1 < (long)uStack_a8) {
      uStack_b0 = (std::uint64_t)uStack_a8._7_1_;
    }
    if (uStack_b0 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar4 = iVar5 != 0;
      if ((char)uStack_a8._7_1_ < '\0') {
  LAB_0026f674:
        operator_delete(local_b8);
      }
    }
    else {
      bVar4 = true;
      if ((long)uStack_a8 < 0) goto LAB_0026f674;
    }
    if (bVar4) {
      local_b8 = operator_new(0x30);
      uStack_a8 = 0x8000000000000030;
      uStack_b0 = 0x25;
      builtin_strncpy(local_b8,"error while saving heuritic to file: ",0x26);
      common::encode_utf8((common *)param_3,extraout_x1);
      ppvVar3 = local_150;
      if (-1 < uStack_140) {
        ppvVar3 = &local_150;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)ppvVar3);
      if (uStack_140 < 0) {
        operator_delete(local_150);
      }
      std::string::append((char *)&local_b8);
      boost::filesystem::path::extension(param_3);
      std::string::string(local_80,(string *)&local_150);
      psVar7 = extraout_x1_00;
      if (uStack_140._7_1_ < '\0') {
        operator_delete(local_150);
        psVar7 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_80,psVar7);
      if (-1 < local_51) {
        local_68[0] = (MetaData *)local_68;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)local_68[0]);
      std::string::append((char *)&local_b8);
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(0x18);
      puVar6[1] = uStack_b0;
      *puVar6 = local_b8;
      puVar6[2] = uStack_a8;
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,&std::string::typeinfo,PTR__string_00bf8230);
    }
    bVar2 = false;
  LAB_0026f684:
    std::string::string((string *)&local_b8,(string *)param_3);
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    local_88 = 1;
    local_68[0] = param_1;
    if (bVar2) {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,
                 (FileWriteBuffer *)&local_b8);
      register_all_rnn<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                ((IrisSerializeWriterXml *)&local_150);
      psVar7 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar7 = param_2;
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr::MetaData*>
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,(char *)psVar7,local_68
                );
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::~IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150);
    }
    else {
      local_130 = 0;
      pvStack_148 = (void *)0x0;
      local_150 = (void *)0x0;
      local_138 = (std::uint64_t *)0x0;
      uStack_140 = 0;
      local_128 = 0x3f800000;
      uStack_118 = 0;
      local_120 = (void *)0x0;
      uStack_108 = 0;
      local_110 = (std::uint64_t *)0x0;
      local_100 = 0x3f800000;
      uStack_e8 = 0;
      local_f0 = (void *)0x0;
      uStack_d8 = 0;
      local_e0 = (__hash_node_base *)0x0;
      local_d0 = 0x3f800000;
      local_f8 = &local_b8;
      register_all_rnn<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>
                ((IrisSerializeWriterBinary *)&local_150);
      iris_serialization::
      serialize<common::IrisSerializeWriterBinary<common::FileWriteBuffer>,ocr::MetaData>
                ((IrisSerializeWriterBinary *)&local_150,local_68,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
                           *)&local_f0,local_e0);
      pvVar8 = local_f0;
      local_f0 = (void *)0x0;
      pvVar9 = local_120;
      puVar6 = local_110;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
        pvVar9 = local_120;
        puVar6 = local_110;
      }
      while (puVar6 != (void *)0x0) {
        pvVar8 = (void *)*puVar6;
        local_120 = pvVar9;
        operator_delete(puVar6);
        pvVar9 = local_120;
        puVar6 = pvVar8;
      }
      local_120 = (void *)0x0;
      pvVar8 = pvStack_148;
      puVar6 = local_138;
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
        pvVar8 = pvStack_148;
        puVar6 = local_138;
      }
      while (puVar6 != (void *)0x0) {
        pvVar9 = (void *)*puVar6;
        pvStack_148 = pvVar8;
        operator_delete(puVar6);
        pvVar8 = pvStack_148;
        puVar6 = pvVar9;
      }
      pvStack_148 = (void *)0x0;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    common::FileWriteBuffer::~FileWriteBuffer((FileWriteBuffer *)&local_b8);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531262-531284 @ 0026f9ec
  // original_name: load_rnn
  #if 0
  void ocr::load_rnn(shared_ptr *param_1,path *param_2)

  {
    void *local_50 [2];
    char local_39;
    void *local_38;
    std::uint16_t local_30;
    char local_21;
    
    local_21 = '\t';
    local_30 = 0x61;
    local_38 = (void *)0x7461645f6174656d;
    std::string::string((string *)local_50,(string *)param_2);
    load_rnn<ocr::MetaData>(param_1,&local_38,local_50);
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
    if (local_21 < '\0') {
      operator_delete(local_38);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn_ocr_MetaData() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531296-531537 @ 0026fad4
  // original_name: load_rnn<ocr::MetaData>
  #if 0
  void ocr::load_rnn<ocr::MetaData>(std::uint64_t *param_1,char *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t ****ppppuVar2;
    long *plVar3;
    char cVar4;
    char *pcVar5;
    void *pvVar6;
    bool bVar7;
    bool bVar8;
    int iVar9;
    BasicException *this;
    void *local_150;
    std::uint64_t uStack_148;
    std::uint64_t uStack_140;
    std::uint64_t uStack_138;
    std::uint32_t local_130;
    std::uint64_t local_128;
    std::uint64_t uStack_120;
    std::uint64_t local_118;
    std::uint64_t uStack_110;
    std::uint32_t local_108;
    std::uint64_t *local_100;
    void *local_f8;
    std::uint64_t uStack_f0;
    __hash_node_base *local_e8;
    std::uint64_t uStack_e0;
    std::uint64_t local_d8;
    std::uint64_t uStack_d0;
    std::uint32_t local_c8;
    std::uint64_t local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t uStack_b0;
    std::uint64_t uStack_a8;
    std::uint32_t local_a0;
    std::uint64_t local_90;
    char *local_88;
    std::uint64_t ****local_80;
    long *plStack_78;
    char local_69;
    MetaData *local_60;
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t ****local_48 [2];
    char local_31;
    
    change_extension_if_file_does_not_exists_rnn(param_3);
    boost::filesystem::path::extension((path *)local_48);
    std::string::string((string *)&local_60,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    uVar1 = local_58;
    if (-1 < (long)uStack_50) {
      uVar1 = uStack_50 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar9 = std::string::compare((std::uint64_t)&local_60,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar7 = iVar9 == 0;
      if (-1 < (long)uStack_50) goto LAB_0026fc00;
  LAB_0026fb70:
      operator_delete(local_60);
      if (bVar7) goto LAB_0026fc04;
    }
    else {
      bVar7 = false;
      if ((long)uStack_50 < 0) goto LAB_0026fb70;
  LAB_0026fc00:
      if (bVar7) {
  LAB_0026fc04:
        bVar7 = true;
        goto LAB_0026fc24;
      }
    }
    boost::filesystem::path::extension((path *)local_48);
    std::string::string((string *)&local_60,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    if (-1 < (long)uStack_50) {
      local_58 = (std::uint64_t)uStack_50._7_1_;
    }
    if (local_58 == 4) {
      iVar9 = std::string::compare((std::uint64_t)&local_60,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar8 = iVar9 != 0;
      if ((char)uStack_50._7_1_ < '\0') {
  LAB_0026fc18:
        operator_delete(local_60);
      }
    }
    else {
      bVar8 = true;
      if ((long)uStack_50 < 0) goto LAB_0026fc18;
    }
    bVar7 = false;
    if (bVar8) {
      local_60 = operator_new(0x30);
      uStack_50 = 0x8000000000000030;
      local_58 = 0x26;
      *(std::uint64_t *)(local_60 + 0x1e) = 0x203a656c6966206f;
      *(std::uint64_t *)(local_60 + 8) = 0x64616f6c20656c69;
      *(std::uint64_t *)local_60 = 0x687720726f727265;
      *(std::uint64_t *)(local_60 + 0x18) = 0x206f742063697469;
      *(std::uint64_t *)(local_60 + 0x10) = 0x7275656820676e69;
      local_60[0x26] = (MetaData)0x0;
      if (-1 < local_31) {
        local_48[0] = local_48;
      }
      std::string::append((char *)&local_60,(std::uint64_t)local_48[0]);
      std::string::append((char *)&local_60);
      boost::filesystem::path::extension((path *)local_48);
      std::string::string((string *)&local_80,(string *)&local_150);
      if (uStack_140._7_1_ < '\0') {
        operator_delete(local_150);
      }
      if (-1 < local_69) {
        local_80 = &local_80;
      }
      std::string::append((char *)&local_60,(std::uint64_t)local_80);
      std::string::append((char *)&local_60);
      this = (BasicException *)___cxa_allocate_exception(0x28);
      common::BasicException::BasicException(this,(string *)&local_60,-0x2717);
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&common::BasicException::typeinfo,common::BasicException::~BasicException);
    }
  LAB_0026fc24:
    common::FileReadBuffer::FileReadBuffer((FileReadBuffer *)&local_90,(path *)local_48,true);
    local_60 = (MetaData *)0x0;
    if (bVar7) {
      uStack_148 = 0;
      local_150 = (void *)0x0;
      uStack_138 = 0;
      uStack_140 = 0;
      local_130 = 0x3f800000;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      local_118 = 0;
      local_108 = 0x3f800000;
      local_100 = &local_90;
      uStack_e0 = 0;
      local_e8 = (__hash_node_base *)0x0;
      uStack_d0 = 0;
      local_d8 = 0;
      uStack_f0 = uStack_f0 & 0xffffffffffffff00;
      local_c8 = 0x3f800000;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      local_a0 = 0x3f800000;
      cVar4 = *local_88;
      while (local_88 = local_88 + 1, cVar4 != '\n') {
        cVar4 = *local_88;
      }
      cVar4 = *local_88;
      pcVar5 = local_88;
      while (pcVar5 = pcVar5 + 1, cVar4 != '\n') {
        cVar4 = *pcVar5;
      }
      local_88 = pcVar5 + 1;
      if (*pcVar5 != '\n') {
        pcVar5 = pcVar5 + 2;
        do {
          local_88 = pcVar5;
          pcVar5 = local_88 + 1;
        } while (local_88[-1] != '\n');
      }
      local_f8 = (void *)0x300000000;
      register_all_rnn<common::IrisSerializeReaderXml<common::FileReadBuffer>>
                ((IrisSerializeReaderXml *)&local_150);
      pcVar5 = *(char **)param_2;
      if (-1 < param_2[0x17]) {
        pcVar5 = param_2;
      }
      common::IrisSerializeReaderXml<common::FileReadBuffer>::serialize<ocr::MetaData*>
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_150,pcVar5,&local_60);
      common::IrisSerializeReaderXml<common::FileReadBuffer>::~IrisSerializeReaderXml
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_150);
    }
    else {
      uStack_148 = 0;
      local_150 = (void *)0x0;
      uStack_138 = 0;
      uStack_140 = 0;
      local_130 = 0x3f800000;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      local_118 = 0;
      local_108 = 0x3f800000;
      local_100 = &local_90;
      uStack_f0 = 0;
      local_f8 = (void *)0x0;
      uStack_e0 = 0;
      local_e8 = (__hash_node_base *)0x0;
      local_d8 = CONCAT44(local_d8._4_4_,0x3f800000);
      register_all_rnn<common::IrisSerializeReaderBinary<common::FileReadBuffer>>
                ((IrisSerializeReaderBinary *)&local_150);
      iris_serialization::
      serialize<common::IrisSerializeReaderBinary<common::FileReadBuffer>,ocr::MetaData>
                ((IrisSerializeReaderBinary *)&local_150,&local_60,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
                           *)&local_f8,local_e8);
      pvVar6 = local_f8;
      local_f8 = (void *)0x0;
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      common::IrisSerializeReaderBase::~IrisSerializeReaderBase((IrisSerializeReaderBase *)&local_150)
      ;
    }
    boost::shared_ptr<ocr::MetaData>::shared_ptr<ocr::MetaData>
              ((shared_ptr<ocr::MetaData> *)&local_80,local_60);
    ppppuVar2 = (std::uint64_t ****)*param_1;
    plVar3 = (long *)param_1[1];
    param_1[1] = (std::uint64_t)plStack_78;
    *param_1 = (std::uint64_t)local_80;
    local_80 = ppppuVar2;
    plStack_78 = plVar3;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar9 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar9 + -1;
      LORelease();
      if (iVar9 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar9 = *(int *)((long)plVar3 + 0xcU);
        *(int *)((long)plVar3 + 0xcU) = iVar9 + -1;
        LORelease();
        if (iVar9 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    _free_with_hook(local_90);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_rnn_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531546-531563 @ 00270170
  // original_name: save_rnn
  #if 0
  void ocr::save_rnn(AlphabetAndOrientationEngine *param_1,path *param_2)

  {
    char *local_38;
    std::uint64_t local_30;
    long lStack_28;
    
    local_38 = operator_new(0x20);
    lStack_28 = -0x7fffffffffffffe0;
    local_30 = 0x1b;
    builtin_strncpy(local_38,"alphabet_orientation_engine",0x1c);
    save_registered_rnn<AlphabetAndOrientationEngine>(param_1,(string *)&local_38,param_2);
    if (-1 < lStack_28) {
      return;
    }
    operator_delete(local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void save_registered_rnn_AlphabetAndOrientationEngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531575-531793 @ 0027021c
  // original_name: save_registered_rnn<AlphabetAndOrientationEngine>
  #if 0
  void ocr::save_registered_rnn<AlphabetAndOrientationEngine>
                 (AlphabetAndOrientationEngine *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    bool bVar2;
    void **ppvVar3;
    bool bVar4;
    int iVar5;
    std::uint64_t *puVar6;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar7;
    void *pvVar8;
    void *pvVar9;
    void *local_150;
    void *pvStack_148;
    std::uint64_t uStack_140;
    std::uint64_t *local_138;
    std::uint64_t local_130;
    std::uint32_t local_128;
    void *local_120;
    std::uint64_t uStack_118;
    std::uint64_t *local_110;
    std::uint64_t uStack_108;
    std::uint32_t local_100;
    char **local_f8;
    void *local_f0;
    std::uint64_t uStack_e8;
    __hash_node_base *local_e0;
    std::uint64_t uStack_d8;
    std::uint32_t local_d0;
    char *local_b8;
    std::uint64_t uStack_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint8_t local_88;
    AlphabetAndOrientationEngine **local_80 [3];
    AlphabetAndOrientationEngine *local_68 [2];
    char local_51;
    
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    uVar1 = uStack_b0;
    if (-1 < (long)uStack_a8) {
      uVar1 = uStack_a8 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar4 = iVar5 == 0;
      if (-1 < (long)uStack_a8) goto LAB_002702dc;
  LAB_002702b8:
      operator_delete(local_b8);
      bVar2 = true;
      if (bVar4) goto LAB_0027037c;
    }
    else {
      bVar4 = false;
      if ((long)uStack_a8 < 0) goto LAB_002702b8;
  LAB_002702dc:
      bVar2 = true;
      if (bVar4) goto LAB_0027037c;
    }
    boost::filesystem::path::extension(param_3);
    std::string::string((string *)&local_b8,(string *)&local_150);
    if (uStack_140 < 0) {
      operator_delete(local_150);
    }
    if (-1 < (long)uStack_a8) {
      uStack_b0 = (std::uint64_t)uStack_a8._7_1_;
    }
    if (uStack_b0 == 4) {
      iVar5 = std::string::compare((std::uint64_t)&local_b8,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar4 = iVar5 != 0;
      if ((char)uStack_a8._7_1_ < '\0') {
  LAB_0027036c:
        operator_delete(local_b8);
      }
    }
    else {
      bVar4 = true;
      if ((long)uStack_a8 < 0) goto LAB_0027036c;
    }
    if (bVar4) {
      local_b8 = operator_new(0x30);
      uStack_a8 = 0x8000000000000030;
      uStack_b0 = 0x25;
      builtin_strncpy(local_b8,"error while saving heuritic to file: ",0x26);
      common::encode_utf8((common *)param_3,extraout_x1);
      ppvVar3 = local_150;
      if (-1 < uStack_140) {
        ppvVar3 = &local_150;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)ppvVar3);
      if (uStack_140 < 0) {
        operator_delete(local_150);
      }
      std::string::append((char *)&local_b8);
      boost::filesystem::path::extension(param_3);
      std::string::string((string *)local_80,(string *)&local_150);
      psVar7 = extraout_x1_00;
      if (uStack_140._7_1_ < '\0') {
        operator_delete(local_150);
        psVar7 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_80,psVar7);
      if (-1 < local_51) {
        local_68[0] = (AlphabetAndOrientationEngine *)local_68;
      }
      std::string::append((char *)&local_b8,(std::uint64_t)local_68[0]);
      std::string::append((char *)&local_b8);
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(0x18);
      puVar6[1] = uStack_b0;
      *puVar6 = local_b8;
      puVar6[2] = uStack_a8;
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,&std::string::typeinfo,PTR__string_00bf8230);
    }
    bVar2 = false;
  LAB_0027037c:
    std::string::string((string *)&local_b8,(string *)param_3);
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    local_88 = 1;
    local_68[0] = param_1;
    if (bVar2) {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,
                 (FileWriteBuffer *)&local_b8);
      register_all_rnn<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                ((IrisSerializeWriterXml *)&local_150);
      psVar7 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar7 = param_2;
      }
      local_80[0] = local_68;
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::
      serialize<iris_serialization::virtual_pointer<AlphabetAndOrientationEngine>>
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150,(char *)psVar7,
                 (virtual_pointer *)local_80);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::~IrisSerializeWriterXml
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)&local_150);
    }
    else {
      local_130 = 0;
      pvStack_148 = (void *)0x0;
      local_150 = (void *)0x0;
      local_138 = (std::uint64_t *)0x0;
      uStack_140 = 0;
      local_128 = 0x3f800000;
      uStack_118 = 0;
      local_120 = (void *)0x0;
      uStack_108 = 0;
      local_110 = (std::uint64_t *)0x0;
      local_100 = 0x3f800000;
      uStack_e8 = 0;
      local_f0 = (void *)0x0;
      uStack_d8 = 0;
      local_e0 = (__hash_node_base *)0x0;
      local_d0 = 0x3f800000;
      local_f8 = &local_b8;
      register_all_rnn<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>
                ((IrisSerializeWriterBinary *)&local_150);
      iris_serialization::
      serialize_registered<common::IrisSerializeWriterBinary<common::FileWriteBuffer>,AlphabetAndOrientationEngine>
                ((IrisSerializeWriterBinary *)&local_150,local_68,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>>>>>
                           *)&local_f0,local_e0);
      pvVar8 = local_f0;
      local_f0 = (void *)0x0;
      pvVar9 = local_120;
      puVar6 = local_110;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
        pvVar9 = local_120;
        puVar6 = local_110;
      }
      while (puVar6 != (void *)0x0) {
        pvVar8 = (void *)*puVar6;
        local_120 = pvVar9;
        operator_delete(puVar6);
        pvVar9 = local_120;
        puVar6 = pvVar8;
      }
      local_120 = (void *)0x0;
      pvVar8 = pvStack_148;
      puVar6 = local_138;
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
        pvVar8 = pvStack_148;
        puVar6 = local_138;
      }
      while (puVar6 != (void *)0x0) {
        pvVar9 = (void *)*puVar6;
        pvStack_148 = pvVar8;
        operator_delete(puVar6);
        pvVar8 = pvStack_148;
        puVar6 = pvVar9;
      }
      pvStack_148 = (void *)0x0;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    common::FileWriteBuffer::~FileWriteBuffer((FileWriteBuffer *)&local_b8);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531803-531825 @ 00270734
  // original_name: load_rnn
  #if 0
  void ocr::load_rnn(shared_ptr *param_1,path *param_2)

  {
    char *local_90;
    std::uint64_t local_88;
    long lStack_80;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_90 = operator_new(0x20);
    lStack_80 = -0x7fffffffffffffe0;
    local_88 = 0x1b;
    builtin_strncpy(local_90,"alphabet_orientation_engine",0x1c);
    load_registered_rnn<AlphabetAndOrientationEngine>(param_1,(string *)&local_90,param_2);
    if (lStack_80 < 0) {
      operator_delete(local_90);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_48) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_registered_rnn_AlphabetAndOrientationEngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:531839-532070 @ 00270ba0
  // original_name: load_registered_rnn<AlphabetAndOrientationEngine>
  #if 0
  void ocr::load_registered_rnn<AlphabetAndOrientationEngine>
                 (shared_ptr *param_1,string *param_2,path *param_3)

  {
    std::uint64_t uVar1;
    char cVar2;
    void **ppvVar3;
    char *pcVar4;
    void *pvVar5;
    bool bVar6;
    bool bVar7;
    int iVar8;
    BasicException *this;
    string *extraout_x1;
    string *extraout_x1_00;
    string *extraout_x1_01;
    string *psVar9;
    void *local_160;
    std::uint64_t uStack_158;
    std::uint64_t uStack_150;
    std::uint64_t uStack_148;
    std::uint32_t local_140;
    std::uint64_t local_138;
    std::uint64_t uStack_130;
    std::uint64_t local_128;
    std::uint64_t uStack_120;
    std::uint32_t local_118;
    std::uint64_t ****local_110;
    void *local_108;
    std::uint64_t uStack_100;
    __hash_node_base *local_f8;
    std::uint64_t uStack_f0;
    std::uint64_t local_e8;
    std::uint64_t uStack_e0;
    std::uint32_t local_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint32_t local_b0;
    AlphabetAndOrientationEngine **local_a0 [3];
    std::uint64_t ****local_88;
    char *local_80;
    char local_71;
    AlphabetAndOrientationEngine *local_70;
    std::uint64_t local_68;
    std::uint64_t uStack_60;
    path local_58 [24];
    
    change_extension_if_file_does_not_exists_rnn(param_3);
    boost::filesystem::path::extension(local_58);
    std::string::string((string *)&local_70,(string *)&local_160);
    if (uStack_150 < 0) {
      operator_delete(local_160);
    }
    uVar1 = local_68;
    if (-1 < (long)uStack_60) {
      uVar1 = uStack_60 >> 0x38;
    }
    if (uVar1 == 4) {
      iVar8 = std::string::compare((std::uint64_t)&local_70,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar6 = iVar8 == 0;
      if (-1 < (long)uStack_60) goto LAB_00270cd0;
  LAB_00270c40:
      operator_delete(local_70);
      if (bVar6) goto LAB_00270cd4;
    }
    else {
      bVar6 = false;
      if ((long)uStack_60 < 0) goto LAB_00270c40;
  LAB_00270cd0:
      if (bVar6) {
  LAB_00270cd4:
        bVar6 = true;
        goto LAB_00270cf4;
      }
    }
    boost::filesystem::path::extension(local_58);
    std::string::string((string *)&local_70,(string *)&local_160);
    if (uStack_150 < 0) {
      operator_delete(local_160);
    }
    if (-1 < (long)uStack_60) {
      local_68 = (std::uint64_t)uStack_60._7_1_;
    }
    if (local_68 == 4) {
      iVar8 = std::string::compare((std::uint64_t)&local_70,0,(char *)0xffffffffffffffff,0xbbd050);
      bVar7 = iVar8 != 0;
      if ((char)uStack_60._7_1_ < '\0') {
  LAB_00270ce8:
        operator_delete(local_70);
      }
    }
    else {
      bVar7 = true;
      if ((long)uStack_60 < 0) goto LAB_00270ce8;
    }
    bVar6 = false;
    if (bVar7) {
      local_70 = operator_new(0x20);
      uStack_60 = 0x8000000000000020;
      local_68 = 0x1a;
      *(std::uint64_t *)(local_70 + 0x12) = 0x203a656c69662067;
      *(std::uint64_t *)(local_70 + 10) = 0x6e6964616f6c2065;
      *(std::uint64_t *)(local_70 + 8) = 0x64616f6c20656c69;
      *(std::uint64_t *)local_70 = 0x687720726f727265;
      local_70[0x1a] = (AlphabetAndOrientationEngine)0x0;
      common::encode_utf8((common *)local_58,extraout_x1);
      ppvVar3 = local_160;
      if (-1 < uStack_150) {
        ppvVar3 = &local_160;
      }
      std::string::append((char *)&local_70,(std::uint64_t)ppvVar3);
      if (uStack_150 < 0) {
        operator_delete(local_160);
      }
      std::string::append((char *)&local_70);
      boost::filesystem::path::extension(local_58);
      std::string::string((string *)local_a0,(string *)&local_160);
      psVar9 = extraout_x1_00;
      if (uStack_150._7_1_ < '\0') {
        operator_delete(local_160);
        psVar9 = extraout_x1_01;
      }
      common::encode_utf8((common *)local_a0,psVar9);
      if (-1 < local_71) {
        local_88 = &local_88;
      }
      std::string::append((char *)&local_70,(std::uint64_t)local_88);
      std::string::append((char *)&local_70);
      this = (BasicException *)___cxa_allocate_exception(0x28);
      common::BasicException::BasicException(this,(string *)&local_70,-0x2717);
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&common::BasicException::typeinfo,common::BasicException::~BasicException);
    }
  LAB_00270cf4:
    common::FileReadBuffer::FileReadBuffer((FileReadBuffer *)&local_88,local_58,true);
    local_70 = (AlphabetAndOrientationEngine *)0x0;
    if (bVar6) {
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_148 = 0;
      uStack_150 = 0;
      local_140 = 0x3f800000;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x3f800000;
      local_110 = &local_88;
      uStack_f0 = 0;
      local_f8 = (__hash_node_base *)0x0;
      uStack_e0 = 0;
      local_e8 = 0;
      uStack_100 = uStack_100 & 0xffffffffffffff00;
      local_d8 = 0x3f800000;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      local_b0 = 0x3f800000;
      cVar2 = *local_80;
      while (local_80 = local_80 + 1, cVar2 != '\n') {
        cVar2 = *local_80;
      }
      cVar2 = *local_80;
      pcVar4 = local_80;
      while (pcVar4 = pcVar4 + 1, cVar2 != '\n') {
        cVar2 = *pcVar4;
      }
      local_80 = pcVar4 + 1;
      if (*pcVar4 != '\n') {
        pcVar4 = pcVar4 + 2;
        do {
          local_80 = pcVar4;
          pcVar4 = local_80 + 1;
        } while (local_80[-1] != '\n');
      }
      local_108 = (void *)0x300000000;
      register_all_rnn<common::IrisSerializeReaderXml<common::FileReadBuffer>>
                ((IrisSerializeReaderXml *)&local_160);
      psVar9 = *(string **)param_2;
      if (-1 < (char)param_2[0x17]) {
        psVar9 = param_2;
      }
      local_a0[0] = &local_70;
      common::IrisSerializeReaderXml<common::FileReadBuffer>::
      serialize<iris_serialization::virtual_pointer<AlphabetAndOrientationEngine>>
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_160,(char *)psVar9,
                 (virtual_pointer *)local_a0);
      common::IrisSerializeReaderXml<common::FileReadBuffer>::~IrisSerializeReaderXml
                ((IrisSerializeReaderXml<common::FileReadBuffer> *)&local_160);
    }
    else {
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_148 = 0;
      uStack_150 = 0;
      local_140 = 0x3f800000;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x3f800000;
      local_110 = &local_88;
      uStack_100 = 0;
      local_108 = (void *)0x0;
      uStack_f0 = 0;
      local_f8 = (__hash_node_base *)0x0;
      local_e8 = CONCAT44(local_e8._4_4_,0x3f800000);
      register_all_rnn<common::IrisSerializeReaderBinary<common::FileReadBuffer>>
                ((IrisSerializeReaderBinary *)&local_160);
      iris_serialization::
      serialize_registered<common::IrisSerializeReaderBinary<common::FileReadBuffer>,AlphabetAndOrientationEngine>
                ((IrisSerializeReaderBinary *)&local_160,&local_70,0);
      std::
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
      ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeReaderBinary<common::FileReadBuffer>>>>>>
                           *)&local_108,local_f8);
      pvVar5 = local_108;
      local_108 = (void *)0x0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      common::IrisSerializeReaderBase::~IrisSerializeReaderBase((IrisSerializeReaderBase *)&local_160)
      ;
    }
    boost::shared_ptr<AlphabetAndOrientationEngine>::reset<AlphabetAndOrientationEngine>
              ((shared_ptr<AlphabetAndOrientationEngine> *)param_1,local_70);
    _free_with_hook(local_88);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_rnn_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532080-532149 @ 00271570
  // original_name: load_rnn
  #if 0
  void ocr::load_rnn(shared_ptr *param_1,path *param_2,vector *param_3)

  {
    path *ppVar1;
    bool bVar2;
    int iVar3;
    dword *in_x4;
    char *local_b0;
    std::uint64_t local_a8;
    std::uint64_t uStack_a0;
    std::uint32_t local_90;
    std::uint32_t uStack_8c;
    char local_79;
    void *local_70 [2];
    char local_59;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_79 = '\x04';
    local_90 = 0x6c6d782e;
    uStack_8c = uStack_8c & 0xffffff00;
    boost::filesystem::path::extension(param_2);
    std::string::string((string *)&local_b0,(string *)local_70);
    if (local_59 < '\0') {
      operator_delete(local_70[0]);
    }
    if (-1 < uStack_a0) {
      local_a8 = (std::uint64_t)uStack_a0._7_1_;
    }
    if (local_a8 == 4) {
      in_x4 = &MACH_HEADER.cputype;
      iVar3 = std::string::compare((std::uint64_t)&local_b0,0,(char *)0xffffffffffffffff,0xbadd6a);
      bVar2 = iVar3 == 0;
      if (-1 < (char)uStack_a0._7_1_) goto joined_r0x00271638;
    }
    else {
      bVar2 = false;
      if (-1 < uStack_a0) goto joined_r0x00271638;
    }
    operator_delete(local_b0);
  joined_r0x00271638:
    if (bVar2) {
      std::string::assign((char *)&local_90);
    }
    ppVar1 = (path *)CONCAT44(uStack_8c,local_90);
    if (-1 < local_79) {
      ppVar1 = (path *)&local_90;
    }
    common::search_file((common *)param_2,*(path **)param_3,*(path **)(param_3 + 8),ppVar1,
                        (char *)in_x4);
    local_b0 = operator_new(0x20);
    uStack_a0 = -0x7fffffffffffffe0;
    local_a8 = 0x1b;
    builtin_strncpy(local_b0,"alphabet_orientation_engine",0x1c);
    load_registered_rnn<AlphabetAndOrientationEngine>(param_1,(string *)&local_b0,(path *)local_70);
    if (uStack_a0 < 0) {
      operator_delete(local_b0);
    }
    if (local_59 < '\0') {
      operator_delete(local_70[0]);
    }
    if (local_79 < '\0') {
      operator_delete((void *)CONCAT44(uStack_8c,local_90));
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_48) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t shared_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532159-532187 @ 00271b6c
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<enums::EnumToString<enums::Enum<common::AlphabetTag,std::string>,std::string>> *

  boost::shared_ptr<enums::EnumToString<enums::Enum<common::AlphabetTag,std::string>,std::string>>::
  ~shared_ptr(shared_ptr<enums::EnumToString<enums::Enum<common::AlphabetTag,std::string>,std::string>>
              *this)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(this + 8);
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532197-532225 @ 00271be0
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<enums::EnumToString<enums::Enum<common::LanguageTag,std::string>,std::string>> *

  boost::shared_ptr<enums::EnumToString<enums::Enum<common::LanguageTag,std::string>,std::string>>::
  ~shared_ptr(shared_ptr<enums::EnumToString<enums::Enum<common::LanguageTag,std::string>,std::string>>
              *this)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(this + 8);
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532235-532264 @ 00271c54
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<enums::EnumToString<enums::Enum<ocr::OCRResult::ZoneTypeEnum,std::string>,std::string>> *

  boost::
  shared_ptr<enums::EnumToString<enums::Enum<ocr::OCRResult::ZoneTypeEnum,std::string>,std::string>>::
  ~shared_ptr(shared_ptr<enums::EnumToString<enums::Enum<ocr::OCRResult::ZoneTypeEnum,std::string>,std::string>>
              *this)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(this + 8);
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532274-532283 @ 00271cc8
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532292-532303 @ 00271d14
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_all_rnn_common_IrisSerializeWriterXml_common_FileWriteBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532313-532392 @ 00271d40
  // original_name: register_all_rnn<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  #if 0
  void ocr::register_all_rnn<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                 (IrisSerializeWriterXml *param_1)

  {
    IrisSerializeWriterXml<common::FileWriteBuffer> *this;
    AlphabetAndOrientationRNNEngine aAStack_cf40 [288];
    RenormalizedOCREngineFromDRS aRStack_ce20 [16744];
    SimpleFeatureExtractor3 aSStack_8cb8 [16];
    BasicOCRResult aBStack_8ca8 [400];
    ProjectionLineSegmentor aPStack_8b18 [264];
    std::uint8_t **local_8a10;
    void *local_8a08;
    char local_89f1;
    BasicSegmentedText aBStack_89e8 [168];
    DrsSegmentor aDStack_8940 [288];
    NearestNeighborSegmentor aNStack_8820 [432];
    RNNOCREngine aRStack_8670 [33560];
    SimilarityOfErosionProfileSegmentor aSStack_358 [800];
    long local_38;
    
    this = (IrisSerializeWriterXml<common::FileWriteBuffer> *)
           (*(code *)PTR____chkstk_darwin_00bf86b0)();
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    ocr_rnn::NearestNeighborSegmentor::NearestNeighborSegmentor(aNStack_8820);
    ocr_rnn::DrsSegmentor::DrsSegmentor(aDStack_8940);
    SingleLineSegmentor::SingleLineSegmentor((SingleLineSegmentor *)&local_8a10);
    ProjectionLineSegmentor::ProjectionLineSegmentor(aPStack_8b18);
    ocr_rnn::SimilarityOfErosionProfileSegmentor::SimilarityOfErosionProfileSegmentor(aSStack_358);
    BasicOCRResult::BasicOCRResult(aBStack_8ca8);
    SimpleFeatureExtractor3::SimpleFeatureExtractor3(aSStack_8cb8);
    RNNOCREngine::RNNOCREngine(aRStack_8670);
    RenormalizedOCREngineFromDRS::RenormalizedOCREngineFromDRS(aRStack_ce20);
    AlphabetAndOrientationRNNEngine::AlphabetAndOrientationRNNEngine(aAStack_cf40);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aNStack_8820);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aDStack_8940);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor>
              (this,(TextSegmentor *)aNStack_8820,(SingleLineSegmentor *)&local_8a10);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aPStack_8b18);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr_rnn::SimilarityOfErosionProfileSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aSStack_358);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr::OCREngine,ocr::RNNOCREngine>(this,(OCREngine *)aRStack_8670,aRStack_8670);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr::OCREngine,ocr::RenormalizedOCREngineFromDRS>
              (this,(OCREngine *)aRStack_8670,aRStack_ce20);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<common::FeatureExtractor,SimpleFeatureExtractor3>
              (this,(FeatureExtractor *)aSStack_8cb8,aSStack_8cb8);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<ocr::OCRResult,ocr::BasicOCRResult>(this,(OCRResult *)aBStack_8ca8,aBStack_8ca8);
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::
    register_classes<AlphabetAndOrientationEngine,AlphabetAndOrientationRNNEngine>
              (this,(AlphabetAndOrientationEngine *)aAStack_cf40,aAStack_cf40);
    AlphabetAndOrientationRNNEngine::~AlphabetAndOrientationRNNEngine(aAStack_cf40);
    RenormalizedOCREngineFromDRS::~RenormalizedOCREngineFromDRS(aRStack_ce20);
    RNNOCREngine::~RNNOCREngine(aRStack_8670);
    BasicOCRResult::~BasicOCRResult(aBStack_8ca8);
    ocr_rnn::SimilarityOfErosionProfileSegmentor::~SimilarityOfErosionProfileSegmentor(aSStack_358);
    ProjectionLineSegmentor::~ProjectionLineSegmentor(aPStack_8b18);
    local_8a10 = &PTR__SingleLineSegmentor_00c0c928;
    ocr_rnn::BasicSegmentedText::~BasicSegmentedText(aBStack_89e8);
    if (local_89f1 < '\0') {
      operator_delete(local_8a08);
    }
    ocr_rnn::DrsSegmentor::~DrsSegmentor(aDStack_8940);
    ocr_rnn::NearestNeighborSegmentor::~NearestNeighborSegmentor(aNStack_8820);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_38) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_all_rnn_common_IrisSerializeWriterBinary_common_FileWriteBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532402-532481 @ 00272074
  // original_name: register_all_rnn<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>
  #if 0
  void ocr::register_all_rnn<common::IrisSerializeWriterBinary<common::FileWriteBuffer>>
                 (IrisSerializeWriterBinary *param_1)

  {
    IrisSerializeWriterBinary<common::FileWriteBuffer> *this;
    AlphabetAndOrientationRNNEngine aAStack_cf40 [288];
    RenormalizedOCREngineFromDRS aRStack_ce20 [16744];
    SimpleFeatureExtractor3 aSStack_8cb8 [16];
    BasicOCRResult aBStack_8ca8 [400];
    ProjectionLineSegmentor aPStack_8b18 [264];
    std::uint8_t **local_8a10;
    void *local_8a08;
    char local_89f1;
    BasicSegmentedText aBStack_89e8 [168];
    DrsSegmentor aDStack_8940 [288];
    NearestNeighborSegmentor aNStack_8820 [432];
    RNNOCREngine aRStack_8670 [33560];
    SimilarityOfErosionProfileSegmentor aSStack_358 [800];
    long local_38;
    
    this = (IrisSerializeWriterBinary<common::FileWriteBuffer> *)
           (*(code *)PTR____chkstk_darwin_00bf86b0)();
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    ocr_rnn::NearestNeighborSegmentor::NearestNeighborSegmentor(aNStack_8820);
    ocr_rnn::DrsSegmentor::DrsSegmentor(aDStack_8940);
    SingleLineSegmentor::SingleLineSegmentor((SingleLineSegmentor *)&local_8a10);
    ProjectionLineSegmentor::ProjectionLineSegmentor(aPStack_8b18);
    ocr_rnn::SimilarityOfErosionProfileSegmentor::SimilarityOfErosionProfileSegmentor(aSStack_358);
    BasicOCRResult::BasicOCRResult(aBStack_8ca8);
    SimpleFeatureExtractor3::SimpleFeatureExtractor3(aSStack_8cb8);
    RNNOCREngine::RNNOCREngine(aRStack_8670);
    RenormalizedOCREngineFromDRS::RenormalizedOCREngineFromDRS(aRStack_ce20);
    AlphabetAndOrientationRNNEngine::AlphabetAndOrientationRNNEngine(aAStack_cf40);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aNStack_8820);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aDStack_8940);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor>
              (this,(TextSegmentor *)aNStack_8820,(SingleLineSegmentor *)&local_8a10);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aPStack_8b18);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr_rnn::TextSegmentor,ocr_rnn::SimilarityOfErosionProfileSegmentor>
              (this,(TextSegmentor *)aNStack_8820,aSStack_358);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr::OCREngine,ocr::RNNOCREngine>(this,(OCREngine *)aRStack_8670,aRStack_8670);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr::OCREngine,ocr::RenormalizedOCREngineFromDRS>
              (this,(OCREngine *)aRStack_8670,aRStack_ce20);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<common::FeatureExtractor,SimpleFeatureExtractor3>
              (this,(FeatureExtractor *)aSStack_8cb8,aSStack_8cb8);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<ocr::OCRResult,ocr::BasicOCRResult>(this,(OCRResult *)aBStack_8ca8,aBStack_8ca8);
    common::IrisSerializeWriterBinary<common::FileWriteBuffer>::
    register_classes<AlphabetAndOrientationEngine,AlphabetAndOrientationRNNEngine>
              (this,(AlphabetAndOrientationEngine *)aAStack_cf40,aAStack_cf40);
    AlphabetAndOrientationRNNEngine::~AlphabetAndOrientationRNNEngine(aAStack_cf40);
    RenormalizedOCREngineFromDRS::~RenormalizedOCREngineFromDRS(aRStack_ce20);
    RNNOCREngine::~RNNOCREngine(aRStack_8670);
    BasicOCRResult::~BasicOCRResult(aBStack_8ca8);
    ocr_rnn::SimilarityOfErosionProfileSegmentor::~SimilarityOfErosionProfileSegmentor(aSStack_358);
    ProjectionLineSegmentor::~ProjectionLineSegmentor(aPStack_8b18);
    local_8a10 = &PTR__SingleLineSegmentor_00c0c928;
    ocr_rnn::BasicSegmentedText::~BasicSegmentedText(aBStack_89e8);
    if (local_89f1 < '\0') {
      operator_delete(local_8a08);
    }
    ocr_rnn::DrsSegmentor::~DrsSegmentor(aDStack_8940);
    ocr_rnn::NearestNeighborSegmentor::~NearestNeighborSegmentor(aNStack_8820);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_38) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t IrisSerializeWriterXml() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532491-532551 @ 002723a8
  // original_name: IrisSerializeWriterXml
  #if 0
  IrisSerializeWriterXml<common::FileWriteBuffer> * 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::IrisSerializeWriterXml
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,FileWriteBuffer *param_1)

  {
    char *local_78;
    std::uint64_t local_70;
    long lStack_68;
    char *local_60;
    std::uint64_t local_58;
    long lStack_50;
    char *local_48;
    std::uint64_t local_40;
    long lStack_38;
    
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x28) = 0x3f800000;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint32_t *)(this + 0x50) = 0x3f800000;
    *(FileWriteBuffer **)(this + 0x58) = param_1;
    *(std::uint32_t *)(this + 0x60) = 0;
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0;
    *(std::uint64_t *)(this + 0x70) = 0;
    *(std::uint64_t *)(this + 0x68) = 0;
    *(std::uint64_t *)(this + 0x80) = 0;
    *(std::uint64_t *)(this + 0x78) = 0;
    *(std::uint32_t *)(this + 0x88) = 0x3f800000;
    local_48 = operator_new(0x40);
    lStack_38 = -0x7fffffffffffffc0;
    local_40 = 0x38;
    builtin_strncpy(local_48,"<?xml version=\"1.0\" encoding=\"utf-8\" standalone=\"yes\"?>\n",0x39);
    local_60 = operator_new(0x30);
    lStack_50 = -0x7fffffffffffffd0;
    local_58 = 0x22;
    builtin_strncpy(local_60,"<!--DOCTYPE iris_serialization-->\n",0x23);
    local_78 = operator_new(0x30);
    lStack_68 = -0x7fffffffffffffd0;
    local_70 = 0x20;
    builtin_strncpy(local_78,"<iris_serialization version=\"1\">",0x21);
    write_string_without_size_of_buffer(this,(string *)&local_48);
    write_string_without_size_of_buffer(this,(string *)&local_60);
    write_string_without_size_of_buffer(this,(string *)&local_78);
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    if (lStack_68 < 0) {
      operator_delete(local_78);
    }
    if (lStack_50 < 0) {
      operator_delete(local_60);
    }
    if (lStack_38 < 0) {
      operator_delete(local_48);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void write_string_without_size_of_buffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532561-532631 @ 00272608
  // original_name: write_string_without_size_of_buffer
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::write_string_without_size_of_buffer
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,string *param_1)

  {
    std::uint64_t uVar1;
    string *psVar2;
    string sVar3;
    std::uint64_t uVar4;
    string *psVar5;
    void *pvVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    void *pvVar9;
    size_t sVar10;
    long lVar11;
    
    uVar4 = *(std::uint64_t *)(param_1 + 8);
    psVar5 = *(string **)param_1;
    if (-1 < (char)param_1[0x17]) {
      uVar4 = (std::uint64_t)(byte)param_1[0x17];
      psVar5 = param_1;
    }
    do {
      if (uVar4 == 0) {
        return;
      }
      lVar11 = *(long *)(this + 0x58);
      sVar3 = *psVar5;
      psVar2 = *(string **)(lVar11 + 0x20);
      if (psVar2 == *(string **)(lVar11 + 0x28)) {
        pvVar9 = *(void **)(lVar11 + 0x18);
        sVar10 = (long)psVar2 - (long)pvVar9;
        uVar1 = sVar10 + 1;
        if ((long)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        uVar7 = (long)*(string **)(lVar11 + 0x28) - (long)pvVar9;
        uVar8 = uVar7 * 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar1 = 0x7fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = operator_new(uVar1);
        }
        *(string *)((long)pvVar6 + sVar10) = sVar3;
        if (0 < (long)sVar10) {
          _memcpy(pvVar6,pvVar9,sVar10);
        }
        *(void **)(lVar11 + 0x18) = pvVar6;
        *(string **)(lVar11 + 0x20) = (string *)((long)pvVar6 + sVar10) + 1;
        *(std::uint64_t *)(lVar11 + 0x28) = (long)pvVar6 + uVar1;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
        }
      }
      else {
        *psVar2 = sVar3;
        *(string **)(lVar11 + 0x20) = psVar2 + 1;
      }
      uVar4 = uVar4 - 1;
      psVar5 = psVar5 + 1;
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t unordered_map() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532645-532664 @ 00272718
  // original_name: ~unordered_map
  #if 0
  unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
  * 
  std::
  unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
  ::~unordered_map(unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                   *this)

  {
    void *pvVar1;
    
    __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
    ::__deallocate_node((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                         *)this,*(__hash_node_base **)(this + 0x10));
    pvVar1 = *(void **)this;
    *(std::uint64_t *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t IrisSerializeWriterBase() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532673-532703 @ 00272750
  // original_name: ~IrisSerializeWriterBase
  #if 0
  IrisSerializeWriterBase * 
  common::IrisSerializeWriterBase::~IrisSerializeWriterBase(IrisSerializeWriterBase *this)

  {
    std::uint64_t *puVar1;
    void *pvVar2;
    
    puVar1 = *(void **)(this + 0x40);
    while (puVar1 != (void *)0x0) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
    pvVar2 = *(void **)(this + 0x30);
    *(std::uint64_t *)(this + 0x30) = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    puVar1 = *(void **)(this + 0x18);
    while (puVar1 != (void *)0x0) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
    pvVar2 = *(void **)(this + 8);
    *(std::uint64_t *)(this + 8) = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void deallocate_node() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532728-532773 @ 002727c0
  // original_name: __deallocate_node
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
  ::__deallocate_node(__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                      *this,__hash_node_base *param_1)

  {
    __hash_node_base _Var1;
    int iVar2;
    long *plVar3;
    __hash_node_base *p_Var4;
    
    while (param_1 != (__hash_node_base *)0x0) {
      p_Var4 = *(__hash_node_base **)param_1;
      plVar3 = *(long **)(param_1 + 0x48);
      if (plVar3 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar3[1];
        *(int *)(plVar3 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          LOAcquire();
          iVar2 = *(int *)((long)plVar3 + 0xc);
          *(int *)((long)plVar3 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
      if ((char)param_1[0x3f] < '\0') {
        operator_delete(*(void **)(param_1 + 0x28));
        _Var1 = param_1[0x27];
      }
      else {
        _Var1 = param_1[0x27];
      }
      if ((char)_Var1 < '\0') {
        operator_delete(*(void **)(param_1 + 0x10));
      }
      operator_delete(param_1);
      param_1 = p_Var4;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_rnn_TextSegmentor_ocr_rnn_NearestNeighborSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532785-532902 @ 00272880
  // original_name: register_classes<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,TextSegmentor *param_1,
            NearestNeighborSegmentor *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_80;
    std::uint64_t uStack_78;
    long local_70;
    void *pvStack_68;
    std::uint32_t local_60;
    std::uint16_t local_5c;
    std::uint16_t local_5a;
    std::uint64_t uStack_58;
    std::uint8_t local_52;
    char local_51;
    LoaderImpl *local_50;
    long *local_48;
    void *local_40;
    std::uint8_t uStack_38;
    long local_30;
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_50 = operator_new(8);
    *(std::uint8_t ***)local_50 = &PTR_serializer_00c09e98;
    local_48 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_50,local_50,(shared_count *)&local_48);
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    uStack_58 = 0;
    local_52 = 0;
    local_51 = '\0';
    local_60 = 0;
    local_5c = 0;
    local_5a = 0;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x38))(&local_40,param_2);
    if (local_70 < 0) {
      operator_delete(local_80);
    }
    local_80 = local_40;
    local_70 = local_30;
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    pvStack_68 = (void *)0x6d67655374786554;
    local_60 = 0x6f746e65;
    local_5c = 0x72;
    local_5a = SUB82(local_40,0);
    uStack_58 = (std::uint64_t)((std::uint64_t)local_40 >> 0x10);
    local_52 = uStack_38;
    local_51 = '\r';
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_80);
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_50;
    puVar2[1] = local_48;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    plVar3 = local_48;
    if (local_70 < 0) {
      operator_delete(local_80);
      plVar3 = local_48;
    }
    local_48 = plVar3;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_rnn_TextSegmentor_ocr_rnn_DrsSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:532913-533030 @ 00272b88
  // original_name: register_classes<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,TextSegmentor *param_1,
            DrsSegmentor *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_80;
    std::uint64_t uStack_78;
    long local_70;
    void *pvStack_68;
    std::uint32_t local_60;
    std::uint16_t local_5c;
    std::uint16_t local_5a;
    std::uint64_t uStack_58;
    std::uint8_t local_52;
    char local_51;
    LoaderImpl *local_50;
    long *local_48;
    void *local_40;
    std::uint8_t uStack_38;
    long local_30;
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_50 = operator_new(8);
    *(std::uint8_t ***)local_50 = &PTR_serializer_00c0a050;
    local_48 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_50,local_50,(shared_count *)&local_48);
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    uStack_58 = 0;
    local_52 = 0;
    local_51 = '\0';
    local_60 = 0;
    local_5c = 0;
    local_5a = 0;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x38))(&local_40,param_2);
    if (local_70 < 0) {
      operator_delete(local_80);
    }
    local_80 = local_40;
    local_70 = local_30;
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    pvStack_68 = (void *)0x6d67655374786554;
    local_60 = 0x6f746e65;
    local_5c = 0x72;
    local_5a = SUB82(local_40,0);
    uStack_58 = (std::uint64_t)((std::uint64_t)local_40 >> 0x10);
    local_52 = uStack_38;
    local_51 = '\r';
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_80);
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_50;
    puVar2[1] = local_48;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    plVar3 = local_48;
    if (local_70 < 0) {
      operator_delete(local_80);
      plVar3 = local_48;
    }
    local_48 = plVar3;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_rnn_TextSegmentor_ocr_SingleLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533041-533158 @ 00272e90
  // original_name: register_classes<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,TextSegmentor *param_1,
            SingleLineSegmentor *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_80;
    std::uint64_t uStack_78;
    long local_70;
    void *pvStack_68;
    std::uint32_t local_60;
    std::uint16_t local_5c;
    std::uint16_t local_5a;
    std::uint64_t uStack_58;
    std::uint8_t local_52;
    char local_51;
    LoaderImpl *local_50;
    long *local_48;
    void *local_40;
    std::uint8_t uStack_38;
    long local_30;
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_50 = operator_new(8);
    *(std::uint8_t ***)local_50 = &PTR_serializer_00c0a148;
    local_48 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_50,local_50,(shared_count *)&local_48);
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    uStack_58 = 0;
    local_52 = 0;
    local_51 = '\0';
    local_60 = 0;
    local_5c = 0;
    local_5a = 0;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x38))(&local_40,param_2);
    if (local_70 < 0) {
      operator_delete(local_80);
    }
    local_80 = local_40;
    local_70 = local_30;
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    pvStack_68 = (void *)0x6d67655374786554;
    local_60 = 0x6f746e65;
    local_5c = 0x72;
    local_5a = SUB82(local_40,0);
    uStack_58 = (std::uint64_t)((std::uint64_t)local_40 >> 0x10);
    local_52 = uStack_38;
    local_51 = '\r';
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_80);
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_50;
    puVar2[1] = local_48;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    plVar3 = local_48;
    if (local_70 < 0) {
      operator_delete(local_80);
      plVar3 = local_48;
    }
    local_48 = plVar3;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_rnn_TextSegmentor_ocr_ProjectionLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533169-533286 @ 00273198
  // original_name: register_classes<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,TextSegmentor *param_1,
            ProjectionLineSegmentor *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_80;
    std::uint64_t uStack_78;
    long local_70;
    void *pvStack_68;
    std::uint32_t local_60;
    std::uint16_t local_5c;
    std::uint16_t local_5a;
    std::uint64_t uStack_58;
    std::uint8_t local_52;
    char local_51;
    LoaderImpl *local_50;
    long *local_48;
    void *local_40;
    std::uint8_t uStack_38;
    long local_30;
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_50 = operator_new(8);
    *(std::uint8_t ***)local_50 = &PTR_serializer_00c0a240;
    local_48 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_50,local_50,(shared_count *)&local_48);
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    uStack_58 = 0;
    local_52 = 0;
    local_51 = '\0';
    local_60 = 0;
    local_5c = 0;
    local_5a = 0;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x38))(&local_40,param_2);
    if (local_70 < 0) {
      operator_delete(local_80);
    }
    local_80 = local_40;
    local_70 = local_30;
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    pvStack_68 = (void *)0x6d67655374786554;
    local_60 = 0x6f746e65;
    local_5c = 0x72;
    local_5a = SUB82(local_40,0);
    uStack_58 = (std::uint64_t)((std::uint64_t)local_40 >> 0x10);
    local_52 = uStack_38;
    local_51 = '\r';
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_80);
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_50;
    puVar2[1] = local_48;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    plVar3 = local_48;
    if (local_70 < 0) {
      operator_delete(local_80);
      plVar3 = local_48;
    }
    local_48 = plVar3;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_rnn_TextSegmentor_ocr_rnn_SimilarityOfErosionProfileSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533298-533415 @ 002734a0
  // original_name: register_classes<ocr_rnn::TextSegmentor,ocr_rnn::SimilarityOfErosionProfileSegmentor>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr_rnn::TextSegmentor,ocr_rnn::SimilarityOfErosionProfileSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,TextSegmentor *param_1,
            SimilarityOfErosionProfileSegmentor *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_80;
    std::uint64_t uStack_78;
    long local_70;
    void *pvStack_68;
    std::uint32_t local_60;
    std::uint16_t local_5c;
    std::uint16_t local_5a;
    std::uint64_t uStack_58;
    std::uint8_t local_52;
    char local_51;
    LoaderImpl *local_50;
    long *local_48;
    void *local_40;
    std::uint8_t uStack_38;
    long local_30;
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_50 = operator_new(8);
    *(std::uint8_t ***)local_50 = &PTR_serializer_00c0a338;
    local_48 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::SimilarityOfErosionProfileSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_50,local_50,(shared_count *)&local_48);
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    uStack_58 = 0;
    local_52 = 0;
    local_51 = '\0';
    local_60 = 0;
    local_5c = 0;
    local_5a = 0;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x38))(&local_40,param_2);
    if (local_70 < 0) {
      operator_delete(local_80);
    }
    local_80 = local_40;
    local_70 = local_30;
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    pvStack_68 = (void *)0x6d67655374786554;
    local_60 = 0x6f746e65;
    local_5c = 0x72;
    local_5a = SUB82(local_40,0);
    uStack_58 = (std::uint64_t)((std::uint64_t)local_40 >> 0x10);
    local_52 = uStack_38;
    local_51 = '\r';
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_80);
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_50;
    puVar2[1] = local_48;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_51 < '\0') {
      operator_delete(pvStack_68);
    }
    plVar3 = local_48;
    if (local_70 < 0) {
      operator_delete(local_80);
      plVar3 = local_48;
    }
    local_48 = plVar3;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_OCREngine_ocr_RNNOCREngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533425-533526 @ 002737a8
  // original_name: register_classes<ocr::OCREngine,ocr::RNNOCREngine>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr::OCREngine,ocr::RNNOCREngine>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,OCREngine *param_1,
            RNNOCREngine *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    void *local_70;
    std::uint64_t uStack_68;
    long local_60;
    void *pvStack_58;
    std::uint64_t uStack_50;
    long local_48;
    LoaderImpl *local_40;
    long *local_38;
    
    local_40 = operator_new(8);
    *(std::uint8_t ***)local_40 = &PTR_serializer_00c0a430;
    local_38 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr::OCREngine,ocr::RNNOCREngine,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_40,local_40,(shared_count *)&local_38);
    pvStack_58 = (void *)0x0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x78))(&local_88,param_2);
    if (local_60 < 0) {
      operator_delete(local_70);
    }
    uStack_68 = uStack_80;
    local_70 = local_88;
    local_60 = local_78;
    ocr::OCREngine::name(param_1);
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    local_48 = local_78;
    uStack_50 = uStack_80;
    pvStack_58 = local_88;
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_70);
    if (local_38 != (long *)0x0) {
      *(int *)(local_38 + 1) = (int)local_38[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_40;
    puVar2[1] = local_38;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    plVar3 = local_38;
    if (local_60 < 0) {
      operator_delete(local_70);
      plVar3 = local_38;
    }
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_38 = plVar3;
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_OCREngine_ocr_RenormalizedOCREngineFromDRS() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533536-533637 @ 00273a78
  // original_name: register_classes<ocr::OCREngine,ocr::RenormalizedOCREngineFromDRS>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr::OCREngine,ocr::RenormalizedOCREngineFromDRS>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,OCREngine *param_1,
            RenormalizedOCREngineFromDRS *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    void *local_70;
    std::uint64_t uStack_68;
    long local_60;
    void *pvStack_58;
    std::uint64_t uStack_50;
    long local_48;
    LoaderImpl *local_40;
    long *local_38;
    
    local_40 = operator_new(8);
    *(std::uint8_t ***)local_40 = &PTR_serializer_00c0a528;
    local_38 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr::OCREngine,ocr::RenormalizedOCREngineFromDRS,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_40,local_40,(shared_count *)&local_38);
    pvStack_58 = (void *)0x0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x78))(&local_88,param_2);
    if (local_60 < 0) {
      operator_delete(local_70);
    }
    uStack_68 = uStack_80;
    local_70 = local_88;
    local_60 = local_78;
    ocr::OCREngine::name(param_1);
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    local_48 = local_78;
    uStack_50 = uStack_80;
    pvStack_58 = local_88;
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_70);
    if (local_38 != (long *)0x0) {
      *(int *)(local_38 + 1) = (int)local_38[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_40;
    puVar2[1] = local_38;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    plVar3 = local_38;
    if (local_60 < 0) {
      operator_delete(local_70);
      plVar3 = local_38;
    }
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_38 = plVar3;
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_common_FeatureExtractor_SimpleFeatureExtractor3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533648-533749 @ 00273d48
  // original_name: register_classes<common::FeatureExtractor,SimpleFeatureExtractor3>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<common::FeatureExtractor,SimpleFeatureExtractor3>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,FeatureExtractor *param_1,
            SimpleFeatureExtractor3 *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    void *local_70;
    std::uint64_t uStack_68;
    long local_60;
    void *pvStack_58;
    std::uint64_t uStack_50;
    long local_48;
    LoaderImpl *local_40;
    long *local_38;
    
    local_40 = operator_new(8);
    *(std::uint8_t ***)local_40 = &PTR_serializer_00c0a620;
    local_38 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<common::FeatureExtractor,SimpleFeatureExtractor3,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_40,local_40,(shared_count *)&local_38);
    pvStack_58 = (void *)0x0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x88))(&local_88,param_2);
    if (local_60 < 0) {
      operator_delete(local_70);
    }
    uStack_68 = uStack_80;
    local_70 = local_88;
    local_60 = local_78;
    FeatureExtractor::name(param_1);
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    local_48 = local_78;
    uStack_50 = uStack_80;
    pvStack_58 = local_88;
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_70);
    if (local_38 != (long *)0x0) {
      *(int *)(local_38 + 1) = (int)local_38[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_40;
    puVar2[1] = local_38;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    plVar3 = local_38;
    if (local_60 < 0) {
      operator_delete(local_70);
      plVar3 = local_38;
    }
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_38 = plVar3;
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_ocr_OCRResult_ocr_BasicOCRResult() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533759-533860 @ 00274018
  // original_name: register_classes<ocr::OCRResult,ocr::BasicOCRResult>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<ocr::OCRResult,ocr::BasicOCRResult>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,OCRResult *param_1,
            BasicOCRResult *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    void *local_70;
    std::uint64_t uStack_68;
    long local_60;
    void *pvStack_58;
    std::uint64_t uStack_50;
    long local_48;
    LoaderImpl *local_40;
    long *local_38;
    
    local_40 = operator_new(8);
    *(std::uint8_t ***)local_40 = &PTR_serializer_00c0a718;
    local_38 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr::OCRResult,ocr::BasicOCRResult,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_40,local_40,(shared_count *)&local_38);
    pvStack_58 = (void *)0x0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x290))(&local_88,param_2);
    if (local_60 < 0) {
      operator_delete(local_70);
    }
    uStack_68 = uStack_80;
    local_70 = local_88;
    local_60 = local_78;
    ocr::OCRResult::name(param_1);
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    local_48 = local_78;
    uStack_50 = uStack_80;
    pvStack_58 = local_88;
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_70);
    if (local_38 != (long *)0x0) {
      *(int *)(local_38 + 1) = (int)local_38[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_40;
    puVar2[1] = local_38;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    plVar3 = local_38;
    if (local_60 < 0) {
      operator_delete(local_70);
      plVar3 = local_38;
    }
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_38 = plVar3;
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void register_classes_AlphabetAndOrientationEngine_AlphabetAndOrientationRNNEngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533872-533973 @ 002742e8
  // original_name: register_classes<AlphabetAndOrientationEngine,AlphabetAndOrientationRNNEngine>
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  register_classes<AlphabetAndOrientationEngine,AlphabetAndOrientationRNNEngine>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,
            AlphabetAndOrientationEngine *param_1,AlphabetAndOrientationRNNEngine *param_2)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    void *local_70;
    std::uint64_t uStack_68;
    long local_60;
    void *pvStack_58;
    std::uint64_t uStack_50;
    long local_48;
    LoaderImpl *local_40;
    long *local_38;
    
    local_40 = operator_new(8);
    *(std::uint8_t ***)local_40 = &PTR_serializer_00c0a810;
    local_38 = (long *)0x0;
    boost::detail::
    sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<AlphabetAndOrientationEngine,AlphabetAndOrientationRNNEngine,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
              ((shared_ptr *)&local_40,local_40,(shared_count *)&local_38);
    pvStack_58 = (void *)0x0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    (**(code **)(*(long *)param_2 + 0x50))(&local_88,param_2);
    if (local_60 < 0) {
      operator_delete(local_70);
    }
    uStack_68 = uStack_80;
    local_70 = local_88;
    local_60 = local_78;
    AlphabetAndOrientationEngine::name(param_1);
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    local_48 = local_78;
    uStack_50 = uStack_80;
    pvStack_58 = local_88;
    puVar2 = (std::uint64_t *)
             std::
             unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             ::operator[]((unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                           *)(this + 0x68),(pair *)&local_70);
    if (local_38 != (long *)0x0) {
      *(int *)(local_38 + 1) = (int)local_38[1] + 1;
    }
    plVar3 = (long *)puVar2[1];
    *puVar2 = local_40;
    puVar2[1] = local_38;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_48 < 0) {
      operator_delete(pvStack_58);
    }
    plVar3 = local_38;
    if (local_60 < 0) {
      operator_delete(local_70);
      plVar3 = local_38;
    }
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_38 = plVar3;
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t operator_fn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:533987-534167 @ 002745b8
  // original_name: operator[]
  #if 0
  long * 
  std::
  unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
  ::operator[](unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
               *this,pair *param_1)

  {
    std::uint32_t uVar1;
    std::uint64_t uVar2;
    pair *ppVar3;
    string *psVar4;
    int iVar5;
    int iVar6;
    std::uint64_t uVar7;
    string *psVar8;
    long *plVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t unaff_x26;
    std::uint16_t uVar12;
    std::uint64_t uVar13;
    long *local_78;
    unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
    *puStack_70;
    std::uint8_t local_68;
    
    uVar10 = *(std::uint64_t *)(param_1 + 8);
    ppVar3 = *(pair **)param_1;
    if (-1 < (char)param_1[0x17]) {
      uVar10 = (std::uint64_t)(byte)param_1[0x17];
      ppVar3 = param_1;
    }
    iVar5 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_78,ppVar3,uVar10);
    psVar8 = (string *)(param_1 + 0x18);
    uVar10 = *(std::uint64_t *)(param_1 + 0x20);
    psVar4 = *(string **)psVar8;
    if (-1 < (char)param_1[0x2f]) {
      uVar10 = (std::uint64_t)(byte)param_1[0x2f];
      psVar4 = psVar8;
    }
    iVar6 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_78,psVar4,uVar10);
    uVar1 = (iVar5 - iVar6) + iVar6 * 0x10040;
    uVar11 = (std::uint64_t)uVar1;
    uVar10 = *(std::uint64_t *)(this + 8);
    if (uVar10 != 0) {
      uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar10 
                                                    >> 8)),POPCOUNT((char)uVar10))))))));
      uVar12 = NEON_uaddlv(uVar13,1);
      uVar7 = CONCAT62((int6)((std::uint64_t)uVar13 >> 0x10),uVar12) & 0xffffffff;
      if (uVar7 < 2) {
        unaff_x26 = (std::uint64_t)((int)uVar10 - 1U & uVar1);
        plVar9 = *(long **)(*(long *)this + unaff_x26 * 8);
      }
      else {
        unaff_x26 = uVar11;
        if (uVar10 <= uVar11) {
          uVar2 = 0;
          if (uVar10 != 0) {
            uVar2 = uVar11 / uVar10;
          }
          unaff_x26 = uVar11 - uVar2 * uVar10;
        }
        plVar9 = *(long **)(*(long *)this + unaff_x26 * 8);
      }
      if (plVar9 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            plVar9 = (long *)*plVar9;
            if ((plVar9 == (long *)0x0) ||
               (plVar9[1] != uVar11 && (plVar9[1] & uVar10 - 1) != unaff_x26)) goto LAB_00274714;
            uVar7 = equal_to<std::pair<std::string,std::string>>::operator()
                              ((pair *)(plVar9 + 2),param_1);
          } while ((uVar7 & 1) == 0);
        }
        else {
          do {
            plVar9 = (long *)*plVar9;
            if (plVar9 == (long *)0x0) goto LAB_00274714;
            uVar7 = plVar9[1];
            if (uVar7 != uVar11) {
              if (uVar10 <= uVar7) {
                uVar2 = 0;
                if (uVar10 != 0) {
                  uVar2 = uVar7 / uVar10;
                }
                uVar7 = uVar7 - uVar2 * uVar10;
              }
              if (uVar7 != unaff_x26) goto LAB_00274714;
            }
            uVar7 = equal_to<std::pair<std::string,std::string>>::operator()
                              ((pair *)(plVar9 + 2),param_1);
          } while ((uVar7 & 1) == 0);
        }
        goto LAB_00274894;
      }
    }
  LAB_00274714:
    plVar9 = operator_new(0x50);
    local_68 = 0;
    local_78 = plVar9;
    puStack_70 = this + 0x10;
    std::string::string((string *)(plVar9 + 2),(string *)param_1);
    std::string::string((string *)(plVar9 + 5),psVar8);
    plVar9[8] = 0;
    plVar9[9] = 0;
    local_68 = 1;
    *local_78 = 0;
    local_78[1] = uVar11;
    if ((uVar10 == 0) ||
       (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
      uVar10 = (std::uint64_t)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
      uVar7 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar7 <= uVar10) {
        uVar7 = uVar10;
      }
      __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
      ::rehash((__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
                *)this,uVar7);
      uVar10 = *(std::uint64_t *)(this + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        unaff_x26 = (std::uint64_t)((int)uVar10 - 1U & uVar1);
        goto LAB_002747e8;
      }
      if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar7 * uVar10;
        plVar9 = *(long **)(*(long *)this + uVar11 * 8);
        goto joined_r0x0027481c;
      }
      plVar9 = *(long **)(*(long *)this + uVar11 * 8);
      if (plVar9 != (long *)0x0) goto LAB_002747f4;
  LAB_00274820:
      *local_78 = *(long *)(this + 0x10);
      *(long **)(this + 0x10) = local_78;
      *(unordered_map<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>,std::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string>const,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
        **)(*(long *)this + uVar11 * 8) = this + 0x10;
      if (*local_78 != 0) {
        uVar11 = *(std::uint64_t *)(*local_78 + 8);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar11 = uVar11 & uVar10 - 1;
        }
        else if (uVar10 <= uVar11) {
          uVar7 = 0;
          if (uVar10 != 0) {
            uVar7 = uVar11 / uVar10;
          }
          uVar11 = uVar11 - uVar7 * uVar10;
        }
        *(long **)(*(long *)this + uVar11 * 8) = local_78;
      }
    }
    else {
  LAB_002747e8:
      plVar9 = *(long **)(*(long *)this + unaff_x26 * 8);
      uVar11 = unaff_x26;
  joined_r0x0027481c:
      if (plVar9 == (long *)0x0) goto LAB_00274820;
  LAB_002747f4:
      *local_78 = *plVar9;
      *plVar9 = (long)local_78;
    }
    plVar9 = local_78;
    local_78 = (long *)0x0;
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>>>>
    ::~unique_ptr((unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>>>>
                   *)&local_78);
  LAB_00274894:
    return plVar9 + 8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void serializer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:534178-534191 @ 002748f4
  // original_name: serializer
  #if 0
  void 
  iris_serialization::
  LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  ::serializer(LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
               *this,IrisSerializeWriterXml *param_1,void **param_2,std::uint32_t param_3)

  {
    NearestNeighborSegmentor *local_18;
    
    local_18 = *param_2;
    serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::NearestNeighborSegmentor>
              (param_1,&local_18,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serializer_shared_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:534203-534241 @ 00274924
  // original_name: serializer_shared_ptr
  #if 0
  void 
  iris_serialization::
  LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  ::serializer_shared_ptr
            (LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
             *this,IrisSerializeWriterXml *param_1,shared_ptr *param_2,std::uint32_t param_3)

  {
    long *plVar1;
    int iVar2;
    std::uint64_t local_30;
    long *local_28;
    
    local_30 = *(std::uint64_t *)param_2;
    local_28 = *(long **)(param_2 + 8);
    if (local_28 != (long *)0x0) {
      *(int *)(local_28 + 1) = (int)local_28[1] + 1;
    }
    serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::NearestNeighborSegmentor>
              (param_1,(shared_ptr *)&local_30,param_3);
    plVar1 = local_28;
    if (local_28 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_28[1];
      *(int *)(local_28 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_ocr_rnn_NearestNeighborSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:534252-534304 @ 00274a24
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::NearestNeighborSegmentor>
  #if 0
  void iris_serialization::
       serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::NearestNeighborSegmentor>
                 (IrisSerializeWriterXml *param_1,NearestNeighborSegmentor **param_2,std::uint32_t param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    std::uint32_t *puVar4;
    NearestNeighborSegmentor *pNVar5;
    NearestNeighborSegmentor *local_48;
    
    if (*param_2 == (NearestNeighborSegmentor *)0x0) {
      local_48 = (NearestNeighborSegmentor *)((std::uint64_t)local_48 & 0xffffffffffffff00);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
    }
    else {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
      pNVar5 = *param_2;
      local_48 = pNVar5;
      lVar3 = std::
              __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
              ::find<void*>((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                             *)(param_1 + 8),&local_48);
      if (lVar3 == 0) {
        uVar1 = *(std::uint32_t *)param_1;
        local_48 = pNVar5;
        puVar4 = (std::uint32_t *)
                 std::
                 unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                 ::operator[]((unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                               *)(param_1 + 8),&local_48);
        *puVar4 = uVar1;
        uVar2 = *(std::uint32_t *)param_1;
        *(std::uint32_t *)param_1 = uVar2 + 1;
        local_48 = (NearestNeighborSegmentor *)((std::uint64_t)uVar2 << 0x20);
      }
      else {
        local_48 = (NearestNeighborSegmentor *)((std::uint64_t)*(std::uint32_t *)(lVar3 + 0x18) << 0x20 | 1);
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"pointer_index");
      if ((char)local_48 == '\0') {
        common::IrisSerializeWriterXml<common::FileWriteBuffer>::
        serialize<ocr_rnn::NearestNeighborSegmentor>
                  ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"pointer_value",*param_2
                  );
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t serialize_bool() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:534314-534660 @ 00274b28
  // original_name: serialize<bool>
  #if 0
  IrisSerializeWriterBase *
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
            (char *param_1,bool *param_2)

  {
    size_t sVar1;
    std::uint64_t *******pppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t ******local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275168;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1);
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275168;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_2);
    if (0xffffffffffffffef < sVar1) goto LAB_0027516c;
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00274cf8;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_00274cf8:
      _memcpy(pppppppuVar2,param_2,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 == puVar5) goto LAB_00274d58;
  LAB_00274d30:
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00274d30;
  LAB_00274d58:
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275168;
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    serialize_primary_type<bool>((bool *)param_1);
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    if (param_1[100] == '\0') {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_00275168;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1);
    }
    param_1[100] = '\0';
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275168;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275168;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_2);
    if (0xffffffffffffffef < sVar1) {
  LAB_0027516c:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_0027505c;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_0027505c:
      _memcpy(pppppppuVar2,param_2,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00275094;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_00275094:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)param_1;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)param_1;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)param_1;
    }
  LAB_00275168:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t serialize_int() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:534670-535015 @ 00275198
  // original_name: serialize<int>
  #if 0
  IrisSerializeWriterBase *
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>(char *param_1,int *param_2)

  {
    size_t sVar1;
    std::uint64_t *******pppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t ******local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_002757d8;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1);
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_002757d8;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen((char *)param_2);
    if (0xffffffffffffffef < sVar1) goto LAB_002757dc;
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00275368;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_00275368:
      _memcpy(pppppppuVar2,param_2,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 == puVar5) goto LAB_002753c8;
  LAB_002753a0:
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_002753a0;
  LAB_002753c8:
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_002757d8;
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    serialize_primary_type<int>((int *)param_1);
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    if (param_1[100] == '\0') {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_002757d8;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1);
    }
    param_1[100] = '\0';
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_002757d8;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_002757d8;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen((char *)param_2);
    if (0xffffffffffffffef < sVar1) {
  LAB_002757dc:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_002756cc;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_002756cc:
      _memcpy(pppppppuVar2,param_2,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00275704;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_00275704:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)param_1;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)param_1;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)param_1;
    }
  LAB_002757d8:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t serialize_ocr_rnn_NearestNeighborSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535026-535367 @ 00275808
  // original_name: serialize<ocr_rnn::NearestNeighborSegmentor>
  #if 0
  IrisSerializeWriterBase * 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::
  serialize<ocr_rnn::NearestNeighborSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,char *param_1,
            NearestNeighborSegmentor *param_2)

  {
    size_t sVar1;
    std::uint64_t ******ppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t *****local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275e48;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters(this);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275e48;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) goto LAB_00275e4c;
    if (sVar1 < 0x17) {
      ppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_002759d8;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = ppppppuVar2;
      local_70 = sVar1;
  LAB_002759d8:
      _memcpy(ppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)ppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    write_version_number(this,2);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275e48;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    iris_serialization::serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
              ((IrisSerializeWriterXml *)this,param_2,2);
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
    if (this[100] == (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0) {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_00275e48;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters(this);
    }
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0;
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275e48;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00275e48;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) {
  LAB_00275e4c:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      ppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00275d3c;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = ppppppuVar2;
      local_70 = sVar1;
  LAB_00275d3c:
      _memcpy(ppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)ppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00275d74;
    }
    else {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_00275d74:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)this;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)this;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)this;
    }
  LAB_00275e48:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void insert_correct_number_of_indent_characters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535377-535438 @ 00275e78
  // original_name: insert_correct_number_of_indent_characters
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::insert_correct_number_of_indent_characters
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this)

  {
    std::uint64_t uVar1;
    std::uint8_t *puVar2;
    void *pvVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    void *pvVar6;
    size_t sVar7;
    int iVar8;
    long lVar9;
    
    if (0 < *(int *)(this + 0x60)) {
      iVar8 = 0;
      do {
        lVar9 = *(long *)(this + 0x58);
        puVar2 = *(std::uint8_t **)(lVar9 + 0x20);
        if (puVar2 == *(std::uint8_t **)(lVar9 + 0x28)) {
          pvVar6 = *(void **)(lVar9 + 0x18);
          sVar7 = (long)puVar2 - (long)pvVar6;
          uVar1 = sVar7 + 1;
          if ((long)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar4 = (long)*(std::uint8_t **)(lVar9 + 0x28) - (long)pvVar6;
          uVar5 = uVar4 * 2;
          if (uVar1 <= uVar5) {
            uVar1 = uVar5;
          }
          if (0x3ffffffffffffffe < uVar4) {
            uVar1 = 0x7fffffffffffffff;
          }
          if (uVar1 == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            pvVar3 = operator_new(uVar1);
          }
          *(std::uint8_t *)((long)pvVar3 + sVar7) = 9;
          if (0 < (long)sVar7) {
            _memcpy(pvVar3,pvVar6,sVar7);
          }
          *(void **)(lVar9 + 0x18) = pvVar3;
          *(std::uint8_t **)(lVar9 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar7) + 1;
          *(std::uint64_t *)(lVar9 + 0x28) = (long)pvVar3 + uVar1;
          if (pvVar6 != (void *)0x0) {
            operator_delete(pvVar6);
          }
        }
        else {
          *puVar2 = 9;
          *(std::uint8_t **)(lVar9 + 0x20) = puVar2 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(this + 0x60));
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void write_version_number() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535447-535522 @ 00275f80
  // original_name: write_version_number
  #if 0
  void 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::write_version_number
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,std::uint32_t param_1)

  {
    std::uint64_t uVar1;
    std::uint8_t *puVar2;
    void *pvVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    void *pvVar6;
    size_t sVar7;
    long lVar8;
    void *local_78 [2];
    char local_61;
    void *local_60;
    std::uint16_t local_58;
    std::uint8_t local_56;
    char local_49;
    std::uint32_t local_44;
    
    local_49 = '\n';
    local_58 = 0x223d;
    local_60 = (void *)0x6e6f697372657620;
    local_56 = 0;
    local_44 = param_1;
    write_string_without_size_of_buffer(this,(string *)&local_60);
    get_utf8_string<unsigned_int>((std::uint32_t *)this);
    write_string_without_size_of_buffer(this,(string *)local_78);
    lVar8 = *(long *)(this + 0x58);
    puVar2 = *(std::uint8_t **)(lVar8 + 0x20);
    if (puVar2 == *(std::uint8_t **)(lVar8 + 0x28)) {
      pvVar6 = *(void **)(lVar8 + 0x18);
      sVar7 = (long)puVar2 - (long)pvVar6;
      uVar1 = sVar7 + 1;
      if ((long)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      uVar4 = (long)*(std::uint8_t **)(lVar8 + 0x28) - (long)pvVar6;
      uVar5 = uVar4 * 2;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (0x3ffffffffffffffe < uVar4) {
        uVar1 = 0x7fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar1);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar7) = 0x22;
      if (0 < (long)sVar7) {
        _memcpy(pvVar3,pvVar6,sVar7);
      }
      *(void **)(lVar8 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar8 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar7) + 1;
      *(std::uint64_t *)(lVar8 + 0x28) = (long)pvVar3 + uVar1;
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
    }
    else {
      *puVar2 = 0x22;
      *(std::uint8_t **)(lVar8 + 0x20) = puVar2 + 1;
    }
    if (local_61 < '\0') {
      operator_delete(local_78[0]);
    }
    if (local_49 < '\0') {
      operator_delete(local_60);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_utf8_string_unsigned_int() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535532-535642 @ 00276144
  // original_name: get_utf8_string<unsigned_int>
  #if 0
  void common::IrisSerializeWriterXml<common::FileWriteBuffer>::get_utf8_string<unsigned_int>
                 (std::uint32_t *param_1)

  {
    std::uint8_t *puVar1;
    std::uint32_t *in_x1;
    int in_w2;
    std::uint8_t **ppuVar2;
    std::uint8_t *puVar3;
    std::uint8_t *puVar4;
    std::uint64_t *puVar5;
    std::uint8_t *puVar6;
    std::uint64_t *puVar7;
    std::uint8_t *puVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint8_t *local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    char cStack_89;
    std::uint32_t local_88 [2];
    std::uint8_t *local_80;
    std::uint8_t local_78;
    std::uint32_t local_74;
    std::uint8_t auStack_70 [22];
    std::uint8_t auStack_5a [2];
    std::uint8_t *local_58;
    std::uint8_t *puStack_50;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_a0 = (std::uint8_t *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    cStack_89 = '\0';
    local_58 = (std::uint8_t *)((std::uint64_t)auStack_70 | 2);
    local_88[0] = *in_x1;
    local_78 = 0x30;
    local_74 = 0x30;
    local_80 = auStack_5a;
    puStack_50 = auStack_5a;
    puVar1 = (std::uint8_t *)
             boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_int,char>::convert
                       ((lcast_put_unsigned<std::char_traits<char>,unsigned_int,char> *)local_88);
    uVar9 = (long)auStack_5a + -(long)puVar1;
    puStack_50 = auStack_5a;
    local_58 = puVar1;
    ppuVar2 = &local_a0;
    if (0x16 < uVar9) {
      puVar3 = auStack_70 + -(long)puVar1;
      std::string::__grow_by((std::uint64_t)&local_a0,0x16,(std::uint64_t)puVar3,0,0,0);
      in_w2 = (int)puVar3;
      ppuVar2 = (std::uint8_t **)local_a0;
      if (-1 < cStack_89) {
        ppuVar2 = &local_a0;
      }
    }
    puVar3 = (std::uint8_t *)ppuVar2;
    if (puVar1 != auStack_5a) {
      puVar4 = auStack_5a + -(long)puVar1;
      if (((std::uint8_t *)((long)&MACH_HEADER.reserved + 3) < puVar4) &&
         ((auStack_5a <= ppuVar2 ||
          ((std::uint8_t *)((long)ppuVar2 + (long)(auStack_5a + -(long)puVar1)) <= puVar1)))) {
        puVar6 = (std::uint8_t *)((std::uint64_t)puVar4 & 0xffffffffffffffe0);
        puVar3 = (std::uint8_t *)((long)ppuVar2 + (long)puVar6);
        puVar7 = (std::uint64_t *)(puVar1 + 0x10);
        puVar5 = (std::uint64_t *)((long)ppuVar2 + 0x10);
        puVar8 = puVar6;
        do {
          uVar10 = puVar7[-2];
          uVar12 = puVar7[1];
          uVar11 = *puVar7;
          puVar5[-1] = puVar7[-1];
          puVar5[-2] = uVar10;
          puVar5[1] = uVar12;
          *puVar5 = uVar11;
          puVar7 = puVar7 + 4;
          puVar5 = puVar5 + 4;
          puVar8 = puVar8 + -0x20;
        } while (puVar8 != (std::uint8_t *)0x0);
        ppuVar2 = (std::uint8_t **)puVar3;
        puVar1 = puVar1 + (long)puVar6;
        if (puVar6 == puVar4) goto LAB_00276258;
      }
      do {
        puVar4 = puVar1 + 1;
        puVar3 = (std::uint8_t *)((long)ppuVar2 + 1);
        *(std::uint8_t *)ppuVar2 = *puVar1;
        ppuVar2 = (std::uint8_t **)puVar3;
        puVar1 = puVar4;
      } while (auStack_5a != puVar4);
    }
  LAB_00276258:
    *puVar3 = 0;
    if (-1 < cStack_89) {
      cStack_89 = (char)uVar9;
      uVar9 = uStack_98;
    }
    uStack_98 = uVar9;
    filter_for_xml((common *)&local_a0,(string *)0x0,in_w2);
    if (cStack_89 < '\0') {
      operator_delete(local_a0);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_48) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_primary_type_bool() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535652-535686 @ 00276324
  // original_name: serialize_primary_type<bool>
  #if 0
  void common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize_primary_type<bool>
                 (bool *param_1)

  {
    char *in_x1;
    int in_w2;
    byte bVar1;
    void *local_50 [2];
    char local_39;
    void *local_38;
    std::uint64_t uStack_30;
    std::uint64_t local_28;
    char cStack_21;
    
    uStack_30 = 0;
    bVar1 = 0x30;
    if (*in_x1 != '\0') {
      bVar1 = 0x31;
    }
    local_38 = (void *)(std::uint64_t)bVar1;
    local_28 = 0;
    cStack_21 = '\x01';
    filter_for_xml((common *)&local_38,(string *)0x0,in_w2);
    if (cStack_21 < '\0') {
      operator_delete(local_38);
    }
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)local_50);
    param_1[100] = true;
    if (-1 < local_39) {
      return;
    }
    operator_delete(local_50[0]);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_primary_type_int() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535696-535720 @ 002763f8
  // original_name: serialize_primary_type<int>
  #if 0
  void common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize_primary_type<int>
                 (int *param_1)

  {
    boost *in_x1;
    int in_w2;
    void *local_50 [2];
    char local_39;
    void *local_38 [2];
    char local_21;
    
    boost::lexical_cast<std::string,int>(in_x1,(int *)in_x1);
    filter_for_xml((common *)local_38,(string *)0x0,in_w2);
    if (local_21 < '\0') {
      operator_delete(local_38[0]);
    }
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)local_50);
    *(std::uint8_t *)(param_1 + 0x19) = 1;
    if (-1 < local_39) {
      return;
    }
    operator_delete(local_50[0]);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535731-535784 @ 002764b0
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  #if 0
  void iris_serialization::serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                 (IrisSerializeWriterXml *param_1,NearestNeighborSegmentor *param_2,std::uint32_t param_3)

  {
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"print_lines_or_not");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"file_path_for_lines",
               (path *)(param_2 + 0x20));
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"print_columns");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"file_path_for_columns",
               (path *)(param_2 + 0x40));
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"print_words_or_not");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"file_path_for_words",
               (path *)(param_2 + 0x60));
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"print_blobs_or_not");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"file_path_for_blobs",
               (path *)(param_2 + 0x80));
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"debug_directory",
               (path *)(param_2 + 0x98));
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
              ((char *)param_1,(int *)"force_text_direction");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"print_transformed_image");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
              ((char *)param_1,(int *)"max_nb_atoms_per_blob");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<double>
              ((char *)param_1,(double *)"max_blob_width_height_ratio");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"readColumnsFromRightToLeft");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
              ((char *)param_1,(bool *)"print_binary_image_blobs_in_color");
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"file_fast_invert_x_power_y"
               ,(path *)(param_2 + 0xd0));
    if (1 < param_3) {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"despeckle_min_distance");
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"despeckle_max_pixels");
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"remove_horizontal_lines");
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"remove_vertical_lines");
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t serialize_boost_filesystem_path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:535795-536138 @ 00276680
  // original_name: serialize<boost::filesystem::path>
  #if 0
  IrisSerializeWriterBase * 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<boost::filesystem::path>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,char *param_1,path *param_2)

  {
    size_t sVar1;
    std::uint64_t *******pppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t ******local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00276cc4;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters(this);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00276cc4;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) goto LAB_00276cc8;
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00276850;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_00276850:
      _memcpy(pppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 == puVar5) goto LAB_002768b0;
  LAB_00276888:
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    else {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00276888;
  LAB_002768b0:
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00276cc4;
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    iris_serialization::serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
              ((IrisSerializeWriterXml *)this,param_2,0);
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
    if (this[100] == (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0) {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_00276cc4;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters(this);
    }
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0;
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00276cc4;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00276cc4;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) {
  LAB_00276cc8:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00276bb8;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_00276bb8:
      _memcpy(pppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00276bf0;
    }
    else {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_00276bf0:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)this;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)this;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)this;
    }
  LAB_00276cc4:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t serialize_double() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:536149-536495 @ 00276cf4
  // original_name: serialize<double>
  #if 0
  IrisSerializeWriterBase *
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<double>
            (char *param_1,double *param_2)

  {
    size_t sVar1;
    std::uint64_t *******pppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t ******local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00277334;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1);
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00277334;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen((char *)param_2);
    if (0xffffffffffffffef < sVar1) goto LAB_00277338;
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00276ec4;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_00276ec4:
      _memcpy(pppppppuVar2,param_2,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 == puVar5) goto LAB_00276f24;
  LAB_00276efc:
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00276efc;
  LAB_00276f24:
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00277334;
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    serialize_primary_type<double>((double *)param_1);
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    if (param_1[100] == '\0') {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_00277334;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters
                ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1);
    }
    param_1[100] = '\0';
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00277334;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(param_1 + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00277334;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen((char *)param_2);
    if (0xffffffffffffffef < sVar1) {
  LAB_00277338:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      pppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00277228;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = pppppppuVar2;
      local_70 = sVar1;
  LAB_00277228:
      _memcpy(pppppppuVar2,param_2,sVar1);
    }
    *(std::uint8_t *)((long)pppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00277260;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_00277260:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)param_1;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)param_1;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)param_1;
    }
  LAB_00277334:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:536506-536527 @ 00277364
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  #if 0
  void iris_serialization::serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>>
                 (IrisSerializeWriterXml *param_1,path *param_2,std::uint32_t param_3)

  {
    void *local_50 [2];
    char local_39;
    void *local_38 [2];
    char local_21;
    
    std::string::string((string *)local_50,(string *)param_2);
    common::path_to_utf8_string((common *)local_38,local_50);
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
    common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<std::string>
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"path",(string *)local_38);
    if (-1 < local_21) {
      return;
    }
    operator_delete(local_38[0]);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t serialize_std_string() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:536538-536904 @ 00277414
  // original_name: serialize<std::string>
  #if 0
  IrisSerializeWriterBase * 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<std::string>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,char *param_1,string *param_2)

  {
    string *psVar1;
    size_t sVar2;
    std::uint64_t *******pppppppuVar3;
    void *pvVar4;
    int iVar5;
    string *psVar6;
    size_t sVar7;
    std::uint8_t *puVar8;
    std::uint8_t *puVar9;
    string *psVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    void *pvVar13;
    string *psVar14;
    std::uint64_t uVar15;
    long lVar16;
    std::uint64_t ******local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar16 = *(long *)(this + 0x58);
    puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
    psVar6 = param_2;
    if (puVar8 == *(std::uint8_t **)(lVar16 + 0x28)) {
      pvVar13 = *(void **)(lVar16 + 0x18);
      psVar14 = (string *)(puVar8 + -(long)pvVar13);
      psVar1 = psVar14 + 1;
      if ((long)psVar1 < 0) goto LAB_00277a8c;
      uVar15 = (long)*(std::uint8_t **)(lVar16 + 0x28) - (long)pvVar13;
      psVar10 = (string *)(uVar15 * 2);
      if (psVar1 <= psVar10) {
        psVar1 = psVar10;
      }
      if (0x3ffffffffffffffe < uVar15) {
        psVar1 = (string *)0x7fffffffffffffff;
      }
      if (psVar1 == (string *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new((std::uint64_t)psVar1);
      }
      psVar10 = (string *)((long)pvVar4 + (long)psVar14);
      *psVar10 = (string)0xa;
      if (0 < (long)psVar14) {
        _memcpy(pvVar4,pvVar13,(size_t)psVar14);
        psVar6 = psVar14;
      }
      *(void **)(lVar16 + 0x18) = pvVar4;
      *(string **)(lVar16 + 0x20) = psVar10 + 1;
      *(string **)(lVar16 + 0x28) = (string *)((long)pvVar4 + (long)psVar1);
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
    }
    else {
      *puVar8 = 10;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
    }
    iVar5 = (int)psVar6;
    insert_correct_number_of_indent_characters(this);
    lVar16 = *(long *)(this + 0x58);
    puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
    if (puVar8 == *(std::uint8_t **)(lVar16 + 0x28)) {
      pvVar13 = *(void **)(lVar16 + 0x18);
      sVar2 = (long)puVar8 - (long)pvVar13;
      uVar15 = sVar2 + 1;
      if ((long)uVar15 < 0) goto LAB_00277a8c;
      uVar12 = (long)*(std::uint8_t **)(lVar16 + 0x28) - (long)pvVar13;
      uVar11 = uVar12 * 2;
      if (uVar15 <= uVar11) {
        uVar15 = uVar11;
      }
      if (0x3ffffffffffffffe < uVar12) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new(uVar15);
      }
      puVar8 = (std::uint8_t *)((long)pvVar4 + sVar2);
      *puVar8 = 0x3c;
      if (0 < (long)sVar2) {
        _memcpy(pvVar4,pvVar13,sVar2);
        iVar5 = (int)sVar2;
      }
      *(void **)(lVar16 + 0x18) = pvVar4;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
      *(std::uint64_t *)(lVar16 + 0x28) = (long)pvVar4 + uVar15;
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
    }
    else {
      *puVar8 = 0x3c;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
    }
    sVar2 = _strlen(param_1);
    if (0xffffffffffffffef < sVar2) goto LAB_00277a90;
    if (sVar2 < 0x17) {
      pppppppuVar3 = &local_78;
      uStack_68 = CONCAT17((char)sVar2,(std::uint64_t)uStack_68);
      if (sVar2 != 0) goto LAB_002775e4;
    }
    else {
      uVar15 = sVar2 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar3 = operator_new(uVar15);
      uStack_68 = uVar15 | 0x8000000000000000;
      local_78 = pppppppuVar3;
      local_70 = sVar2;
  LAB_002775e4:
      sVar7 = sVar2;
      _memcpy(pppppppuVar3,param_1,sVar2);
      iVar5 = (int)sVar7;
    }
    *(std::uint8_t *)((long)pppppppuVar3 + sVar2) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar16 = *(long *)(this + 0x58);
      puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
      puVar9 = *(std::uint8_t **)(lVar16 + 0x28);
      if (puVar8 == puVar9) goto LAB_00277644;
  LAB_0027761c:
      *puVar8 = 0x3e;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
    }
    else {
      lVar16 = *(long *)(this + 0x58);
      puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
      puVar9 = *(std::uint8_t **)(lVar16 + 0x28);
      if (puVar8 != puVar9) goto LAB_0027761c;
  LAB_00277644:
      pvVar13 = *(void **)(lVar16 + 0x18);
      sVar2 = (long)puVar8 - (long)pvVar13;
      uVar15 = sVar2 + 1;
      if ((long)uVar15 < 0) goto LAB_00277a8c;
      uVar12 = ((long)puVar9 - (long)pvVar13) * 2;
      if (uVar15 <= uVar12) {
        uVar15 = uVar12;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar9 - (long)pvVar13)) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new(uVar15);
      }
      puVar8 = (std::uint8_t *)((long)pvVar4 + sVar2);
      *puVar8 = 0x3e;
      if (0 < (long)sVar2) {
        _memcpy(pvVar4,pvVar13,sVar2);
        iVar5 = (int)sVar2;
      }
      *(void **)(lVar16 + 0x18) = pvVar4;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
      *(std::uint64_t *)(lVar16 + 0x28) = (long)pvVar4 + uVar15;
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
    }
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    filter_for_xml((common *)param_2,(string *)0x0,iVar5);
    write_string_without_size_of_buffer(this,(string *)&local_78);
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x1;
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
      if (this[100] == (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0) {
        lVar16 = *(long *)(this + 0x58);
        puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
        if (puVar8 == *(std::uint8_t **)(lVar16 + 0x28)) {
          pvVar13 = *(void **)(lVar16 + 0x18);
          sVar2 = (long)puVar8 - (long)pvVar13;
          uVar15 = sVar2 + 1;
          if ((long)uVar15 < 0) goto LAB_00277a8c;
          uVar12 = (long)*(std::uint8_t **)(lVar16 + 0x28) - (long)pvVar13;
          uVar11 = uVar12 * 2;
          if (uVar15 <= uVar11) {
            uVar15 = uVar11;
          }
          if (0x3ffffffffffffffe < uVar12) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar4 = (void *)0x0;
          }
          else {
            pvVar4 = operator_new(uVar15);
          }
          *(std::uint8_t *)((long)pvVar4 + sVar2) = 10;
          if (0 < (long)sVar2) {
            _memcpy(pvVar4,pvVar13,sVar2);
          }
          *(void **)(lVar16 + 0x18) = pvVar4;
          *(std::uint8_t **)(lVar16 + 0x20) = (std::uint8_t *)((long)pvVar4 + sVar2) + 1;
          *(std::uint64_t *)(lVar16 + 0x28) = (long)pvVar4 + uVar15;
          if (pvVar13 != (void *)0x0) {
            operator_delete(pvVar13);
          }
        }
        else {
          *puVar8 = 10;
          *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
        }
        insert_correct_number_of_indent_characters(this);
      }
    }
    else {
      *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
    }
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0;
    lVar16 = *(long *)(this + 0x58);
    puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
    if (puVar8 == *(std::uint8_t **)(lVar16 + 0x28)) {
      pvVar13 = *(void **)(lVar16 + 0x18);
      sVar2 = (long)puVar8 - (long)pvVar13;
      uVar15 = sVar2 + 1;
      if ((long)uVar15 < 0) goto LAB_00277a8c;
      uVar12 = (long)*(std::uint8_t **)(lVar16 + 0x28) - (long)pvVar13;
      uVar11 = uVar12 * 2;
      if (uVar15 <= uVar11) {
        uVar15 = uVar11;
      }
      if (0x3ffffffffffffffe < uVar12) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new(uVar15);
      }
      *(std::uint8_t *)((long)pvVar4 + sVar2) = 0x3c;
      if (0 < (long)sVar2) {
        _memcpy(pvVar4,pvVar13,sVar2);
      }
      *(void **)(lVar16 + 0x18) = pvVar4;
      *(std::uint8_t **)(lVar16 + 0x20) = (std::uint8_t *)((long)pvVar4 + sVar2) + 1;
      *(std::uint64_t *)(lVar16 + 0x28) = (long)pvVar4 + uVar15;
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
    }
    else {
      *puVar8 = 0x3c;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
    }
    lVar16 = *(long *)(this + 0x58);
    puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
    if (puVar8 == *(std::uint8_t **)(lVar16 + 0x28)) {
      pvVar13 = *(void **)(lVar16 + 0x18);
      sVar2 = (long)puVar8 - (long)pvVar13;
      uVar15 = sVar2 + 1;
      if ((long)uVar15 < 0) goto LAB_00277a8c;
      uVar12 = (long)*(std::uint8_t **)(lVar16 + 0x28) - (long)pvVar13;
      uVar11 = uVar12 * 2;
      if (uVar15 <= uVar11) {
        uVar15 = uVar11;
      }
      if (0x3ffffffffffffffe < uVar12) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new(uVar15);
      }
      *(std::uint8_t *)((long)pvVar4 + sVar2) = 0x2f;
      if (0 < (long)sVar2) {
        _memcpy(pvVar4,pvVar13,sVar2);
      }
      *(void **)(lVar16 + 0x18) = pvVar4;
      *(std::uint8_t **)(lVar16 + 0x20) = (std::uint8_t *)((long)pvVar4 + sVar2) + 1;
      *(std::uint64_t *)(lVar16 + 0x28) = (long)pvVar4 + uVar15;
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
    }
    else {
      *puVar8 = 0x2f;
      *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
    }
    sVar2 = _strlen(param_1);
    if (0xffffffffffffffef < sVar2) {
  LAB_00277a90:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar2 < 0x17) {
      pppppppuVar3 = &local_78;
      uStack_68 = CONCAT17((char)sVar2,(std::uint64_t)uStack_68);
      if (sVar2 != 0) goto LAB_00277980;
    }
    else {
      uVar15 = sVar2 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar3 = operator_new(uVar15);
      uStack_68 = uVar15 | 0x8000000000000000;
      local_78 = pppppppuVar3;
      local_70 = sVar2;
  LAB_00277980:
      _memcpy(pppppppuVar3,param_1,sVar2);
    }
    *(std::uint8_t *)((long)pppppppuVar3 + sVar2) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar16 = *(long *)(this + 0x58);
      puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
      puVar9 = *(std::uint8_t **)(lVar16 + 0x28);
      if (puVar8 != puVar9) goto LAB_002779b8;
    }
    else {
      lVar16 = *(long *)(this + 0x58);
      puVar8 = *(std::uint8_t **)(lVar16 + 0x20);
      puVar9 = *(std::uint8_t **)(lVar16 + 0x28);
      if (puVar8 != puVar9) {
  LAB_002779b8:
        *puVar8 = 0x3e;
        *(std::uint8_t **)(lVar16 + 0x20) = puVar8 + 1;
        return (IrisSerializeWriterBase *)this;
      }
    }
    pvVar13 = *(void **)(lVar16 + 0x18);
    sVar2 = (long)puVar8 - (long)pvVar13;
    uVar15 = sVar2 + 1;
    if (-1 < (long)uVar15) {
      uVar12 = ((long)puVar9 - (long)pvVar13) * 2;
      if (uVar15 <= uVar12) {
        uVar15 = uVar12;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar9 - (long)pvVar13)) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new(uVar15);
      }
      *(std::uint8_t *)((long)pvVar4 + sVar2) = 0x3e;
      if (0 < (long)sVar2) {
        _memcpy(pvVar4,pvVar13,sVar2);
      }
      *(void **)(lVar16 + 0x18) = pvVar4;
      *(std::uint8_t **)(lVar16 + 0x20) = (std::uint8_t *)((long)pvVar4 + sVar2) + 1;
      *(std::uint64_t *)(lVar16 + 0x28) = (long)pvVar4 + uVar15;
      if (pvVar13 == (void *)0x0) {
        return (IrisSerializeWriterBase *)this;
      }
      operator_delete(pvVar13);
      return (IrisSerializeWriterBase *)this;
    }
  LAB_00277a8c:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void serialize_primary_type_double() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:536915-536955 @ 00277ac0
  // original_name: serialize_primary_type<double>
  #if 0
  void common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize_primary_type<double>
                 (double *param_1)

  {
    code *pcVar1;
    std::uint64_t uVar2;
    double *in_x1;
    int in_w2;
    void *local_58 [2];
    char local_41;
    void *local_40;
    std::uint64_t uStack_38;
    long local_30;
    std::uint8_t *local_28;
    
    local_40 = (void *)0x0;
    uStack_38 = 0;
    local_30 = 0;
    uVar2 = boost::detail::lexical_converter_impl<std::string,double>::try_convert
                      (in_x1,(string *)&local_40);
    if ((uVar2 & 1) == 0) {
      std::bad_cast::bad_cast((bad_cast *)&local_28);
      local_28 = PTR_vtable_00bf8478 + 0x10;
      boost::throw_exception<boost::bad_lexical_cast>((bad_lexical_cast *)&local_28);
                      /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x277b78);
      (*pcVar1)();
    }
    filter_for_xml((common *)&local_40,(string *)0x0,in_w2);
    if (local_30 < 0) {
      operator_delete(local_40);
    }
    write_string_without_size_of_buffer
              ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,(string *)local_58);
    *(std::uint8_t *)((long)param_1 + 100) = 1;
    if (-1 < local_41) {
      return;
    }
    operator_delete(local_58[0]);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] double try_convert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:536965-537108 @ 00277bc0
  // original_name: try_convert
  #if 0
  std::uint64_t
  boost::detail::lexical_converter_impl<std::string,double>::try_convert
            (double *param_1,string *param_2)

  {
    int iVar1;
    char *pcVar2;
    string sVar3;
    std::uint16_t uVar4;
    string *psVar5;
    string *psVar6;
    string *psVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    string *psVar12;
    std::uint64_t uVar13;
    double dVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint8_t *local_180 [8];
    void *local_140;
    char local_129;
    ostream aoStack_118 [160];
    char local_78;
    char local_77 [31];
    string *local_58;
    string *local_50;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    lexical_istream_limited_src<char,std::char_traits<char>,true,29ul>::lexical_istream_limited_src
              ((lexical_istream_limited_src<char,std::char_traits<char>,true,29ul> *)local_180);
    psVar12 = local_58;
    dVar14 = *param_1;
    pcVar2 = &local_78;
    if (NAN(dVar14)) {
      if ((long)dVar14 < 0) {
        local_78 = '-';
        pcVar2 = local_77;
      }
      pcVar2[2] = 'n';
      uVar4 = 0x616e;
  LAB_00277c44:
      *(std::uint16_t *)pcVar2 = uVar4;
      psVar12 = (string *)(pcVar2 + 3);
    }
    else {
      if (ABS(dVar14) == INFINITY) {
        if ((long)dVar14 < 0) {
          local_78 = '-';
          pcVar2 = local_77;
        }
        pcVar2[2] = 'f';
        uVar4 = 0x6e69;
        goto LAB_00277c44;
      }
      iVar1 = _sprintf(pcVar2,"%.*g");
      psVar12 = psVar12 + iVar1;
      if (psVar12 <= local_58) {
        uVar11 = 0;
        local_50 = psVar12;
        goto LAB_00277d54;
      }
    }
    uVar13 = (long)psVar12 - (long)local_58;
    sVar3 = param_2[0x17];
    uVar8 = (*(std::uint64_t *)(param_2 + 0x10) & 0x7fffffffffffffff) - 1;
    if (-1 < (char)sVar3) {
      uVar8 = 0x16;
    }
    local_50 = psVar12;
    if (uVar8 <= uVar13 && uVar13 - uVar8 != 0) {
      uVar10 = *(std::uint64_t *)(param_2 + 8);
      if (-1 < (char)sVar3) {
        uVar10 = (std::uint64_t)(byte)sVar3;
      }
      std::string::__grow_by((std::uint64_t)param_2,uVar8,uVar13 - uVar8,uVar10,0,uVar10);
      sVar3 = param_2[0x17];
    }
    psVar5 = *(string **)param_2;
    if (-1 < (char)sVar3) {
      psVar5 = param_2;
    }
    if (local_58 == psVar12) {
      *psVar5 = (string)0x0;
      if (-1 < (char)param_2[0x17]) goto LAB_00277d34;
  LAB_00277d4c:
      *(std::uint64_t *)(param_2 + 8) = uVar13;
    }
    else {
      uVar8 = (long)psVar12 - (long)local_58;
      if ((uVar8 < 0x20) || ((psVar5 < psVar12 && (local_58 < psVar5 + uVar8)))) {
  LAB_00277d18:
        do {
          psVar7 = local_58 + 1;
          psVar6 = psVar5 + 1;
          *psVar5 = *local_58;
          psVar5 = psVar6;
          local_58 = psVar7;
        } while (psVar12 != psVar7);
      }
      else {
        uVar9 = uVar8 & 0xffffffffffffffe0;
        psVar6 = psVar5 + uVar9;
        psVar7 = local_58 + 0x10;
        psVar5 = psVar5 + 0x10;
        uVar10 = uVar9;
        do {
          uVar11 = *(std::uint64_t *)(psVar7 + -0x10);
          uVar16 = *(std::uint64_t *)(psVar7 + 8);
          uVar15 = *(std::uint64_t *)psVar7;
          *(std::uint64_t *)(psVar5 + -8) = *(std::uint64_t *)(psVar7 + -8);
          *(std::uint64_t *)(psVar5 + -0x10) = uVar11;
          *(std::uint64_t *)(psVar5 + 8) = uVar16;
          *(std::uint64_t *)psVar5 = uVar15;
          psVar7 = psVar7 + 0x20;
          psVar5 = psVar5 + 0x20;
          uVar10 = uVar10 - 0x20;
        } while (uVar10 != 0);
        psVar5 = psVar6;
        local_58 = local_58 + uVar9;
        if (uVar9 != uVar8) goto LAB_00277d18;
      }
      *psVar6 = (string)0x0;
      if ((char)param_2[0x17] < '\0') goto LAB_00277d4c;
  LAB_00277d34:
      param_2[0x17] = SUB81(uVar13,0);
    }
    uVar11 = 1;
  LAB_00277d54:
    std::ostream::~ostream(aoStack_118);
    local_180[0] = PTR_vtable_00bf8628 + 0x10;
    if (local_129 < '\0') {
      operator_delete(local_140);
    }
    std::streambuf::~streambuf((streambuf *)local_180);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_48) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return uVar11;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0.0;
}

[[maybe_unused]] std::int64_t lexical_istream_limited_src() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537118-537160 @ 00277e70
  // original_name: lexical_istream_limited_src
  #if 0
  lexical_istream_limited_src<char,std::char_traits<char>,true,29ul> * 
  boost::detail::lexical_istream_limited_src<char,std::char_traits<char>,true,29ul>::
  lexical_istream_limited_src
            (lexical_istream_limited_src<char,std::char_traits<char>,true,29ul> *this)

  {
    std::uint8_t *puVar1;
    
    *(std::uint64_t *)(this + 0x60) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    std::streambuf::streambuf((streambuf *)this);
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint32_t *)(this + 0x60) = 0x18;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint8_t ***)this = &PTR__basic_unlockedbuf_00c09ee0;
    puVar1 = PTR_vtable_00bf8608;
    *(std::uint8_t **)(this + 0x70) = PTR_vtable_00bf8608 + 0x40;
    *(std::uint8_t **)(this + 0x68) = puVar1 + 0x18;
    std::ios_base::init(this + 0x70);
    *(std::uint64_t *)(this + 0xf8) = 0;
    *(std::uint32_t *)(this + 0x100) = 0xffffffff;
    *(lexical_istream_limited_src<char,std::char_traits<char>,true,29ul> **)(this + 0x128) =
         this + 0x108;
    *(lexical_istream_limited_src<char,std::char_traits<char>,true,29ul> **)(this + 0x130) =
         this + 0x125;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t basic_unlockedbuf() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537169-537182 @ 00277f34
  // original_name: ~basic_unlockedbuf
  #if 0
  void 
  boost::detail::basic_unlockedbuf<std::stringbuf,char>::~basic_unlockedbuf
            (basic_unlockedbuf<std::stringbuf,char> *this)

  {
    *(std::uint8_t **)this = PTR_vtable_00bf8628 + 0x10;
    if (-1 < (char)this[0x57]) {
      std::streambuf::~streambuf((streambuf *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x40));
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t basic_unlockedbuf_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537191-537205 @ 00277f84
  // original_name: ~basic_unlockedbuf
  #if 0
  void 
  boost::detail::basic_unlockedbuf<std::stringbuf,char>::~basic_unlockedbuf
            (basic_unlockedbuf<std::stringbuf,char> *this)

  {
    void *pvVar1;
    
    *(std::uint8_t **)this = PTR_vtable_00bf8628 + 0x10;
    if ((char)this[0x57] < '\0') {
      operator_delete(*(void **)(this + 0x40));
    }
    pvVar1 = (void *)std::streambuf::~streambuf((streambuf *)this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void setbuf() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537214-537223 @ 00277fc8
  // original_name: setbuf
  #if 0
  void 
  boost::detail::basic_pointerbuf<char,std::stringbuf>::setbuf
            (basic_pointerbuf<char,std::stringbuf> *this,char *param_1,long param_2)

  {
    *(char **)(this + 0x10) = param_1;
    *(char **)(this + 0x18) = param_1;
    *(char **)(this + 0x20) = param_1 + param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekoff() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537233-537290 @ 00277fd8
  // original_name: seekoff
  #if 0
  void boost::detail::basic_pointerbuf<char,std::stringbuf>::seekoff
                 (std::uint64_t *param_1_00,long param_1,long param_3,int param_4,std::uint32_t param_5)

  {
    long lVar1;
    long lVar2;
    long lVar3;
    
    if ((param_5 >> 4 & 1) != 0) {
      lVar2 = -1;
      goto LAB_00278064;
    }
    lVar1 = *(long *)(param_1 + 0x10);
    lVar3 = *(long *)(param_1 + 0x20) - lVar1;
    if (param_4 == 0) {
      lVar2 = -1;
      if ((param_3 < 0) || (lVar3 < param_3)) goto LAB_00278064;
      param_3 = lVar1 + param_3;
  LAB_00278054:
      *(long *)(param_1 + 0x18) = param_3;
    }
    else {
      if (param_4 == 1) {
        lVar2 = -1;
        param_3 = (*(long *)(param_1 + 0x18) - lVar1) + param_3;
        if ((param_3 < 0) || (lVar3 < param_3)) goto LAB_00278064;
        param_3 = lVar1 + param_3;
        goto LAB_00278054;
      }
      if (param_4 == 2) {
        lVar2 = -1;
        if ((param_3 < 0) || (lVar3 < param_3)) goto LAB_00278064;
        param_3 = *(long *)(param_1 + 0x20) - param_3;
        goto LAB_00278054;
      }
      param_3 = *(long *)(param_1 + 0x18);
    }
    lVar2 = param_3 - lVar1;
  LAB_00278064:
    param_1_00[0xd] = 0;
    param_1_00[0xc] = 0;
    param_1_00[0xf] = 0;
    param_1_00[0xe] = 0;
    param_1_00[9] = 0;
    param_1_00[8] = 0;
    param_1_00[0xb] = 0;
    param_1_00[10] = 0;
    param_1_00[5] = 0;
    param_1_00[4] = 0;
    param_1_00[7] = 0;
    param_1_00[6] = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    param_1_00[0x10] = lVar2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537300-537327 @ 00278080
  // original_name: seekpos
  #if 0
  void boost::detail::basic_pointerbuf<char,std::stringbuf>::seekpos
                 (std::uint64_t *param_1,long param_2,long param_3,std::uint32_t param_4)

  {
    if ((param_4 >> 4 & 1) == 0) {
      if (*(long *)(param_3 + 0x80) <= *(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x10)) {
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x10) + *(long *)(param_3 + 0x80);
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
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537336-537343 @ 002780c4
  // original_name: seekpos
  #if 0
  void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x002780d8. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t operator_fn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537353-537508 @ 002780dc
  // original_name: operator[]
  #if 0
  long * 
  std::
  unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
  ::operator[](unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
               *this,void **param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    long *plVar3;
    unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
    *puVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    long lVar7;
    long *plVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x23;
    void *pvVar10;
    std::uint16_t uVar11;
    std::uint64_t uVar12;
    
    pvVar10 = *param_1;
    uVar5 = ((std::uint64_t)(std::uint32_t)((int)pvVar10 << 3) + 8 ^ (std::uint64_t)pvVar10 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (uVar5 ^ (std::uint64_t)pvVar10 >> 0x20 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    uVar2 = uVar2 ^ uVar2 >> 0x2f;
    uVar9 = uVar2 * -0x622015f714c7d297;
    uVar5 = *(std::uint64_t *)(this + 8);
    if (uVar5 != 0) {
      uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar5))))
                                                  ))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar6 = CONCAT62((int6)((std::uint64_t)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar6 < 2) {
        unaff_x23 = uVar9 & uVar5 - 1;
        plVar8 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      else {
        unaff_x23 = uVar9;
        if (uVar5 <= uVar9) {
          uVar1 = 0;
          if (uVar5 != 0) {
            uVar1 = uVar9 / uVar5;
          }
          unaff_x23 = uVar9 - uVar1 * uVar5;
        }
        plVar8 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      if (plVar8 != (long *)0x0) {
        if (uVar6 < 2) {
          do {
            plVar8 = (long *)*plVar8;
            if ((plVar8 == (long *)0x0) ||
               (plVar8[1] != uVar9 && (plVar8[1] & uVar5 - 1) != unaff_x23)) goto LAB_00278200;
          } while ((void *)plVar8[2] != pvVar10);
        }
        else {
          do {
            plVar8 = (long *)*plVar8;
            if (plVar8 == (long *)0x0) goto LAB_00278200;
            uVar6 = plVar8[1];
            if (uVar6 != uVar9) {
              if (uVar5 <= uVar6) {
                uVar1 = 0;
                if (uVar5 != 0) {
                  uVar1 = uVar6 / uVar5;
                }
                uVar6 = uVar6 - uVar1 * uVar5;
              }
              if (uVar6 != unaff_x23) goto LAB_00278200;
            }
          } while ((void *)plVar8[2] != pvVar10);
        }
        goto LAB_00278328;
      }
    }
  LAB_00278200:
    plVar8 = operator_new(0x20);
    plVar8[1] = uVar9;
    plVar8[2] = (long)pvVar10;
    *(std::uint32_t *)(plVar8 + 3) = 0;
    *plVar8 = 0;
    if ((uVar5 == 0) || (*(float *)(this + 0x20) * (float)uVar5 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar5 = (std::uint64_t)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
      uVar6 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
      ::rehash((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                *)this,uVar6);
      uVar5 = *(std::uint64_t *)(this + 8);
      if ((uVar5 & uVar5 - 1) == 0) {
        unaff_x23 = uVar5 - 1 & uVar9;
        goto LAB_002782a0;
      }
      if (uVar9 < uVar5) {
        lVar7 = *(long *)this;
        plVar3 = *(long **)(lVar7 + uVar2 * -0x1100afb8a63e94b8);
        unaff_x23 = uVar9;
        goto joined_r0x00278294;
      }
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar9 / uVar5;
      }
      unaff_x23 = uVar9 - uVar2 * uVar5;
      lVar7 = *(long *)this;
      plVar3 = *(long **)(lVar7 + unaff_x23 * 8);
      if (plVar3 == (long *)0x0) goto LAB_002782cc;
  LAB_002782ac:
      *plVar8 = *plVar3;
  LAB_00278318:
      *plVar3 = (long)plVar8;
    }
    else {
  LAB_002782a0:
      lVar7 = *(long *)this;
      plVar3 = *(long **)(lVar7 + unaff_x23 * 8);
  joined_r0x00278294:
      if (plVar3 != (long *)0x0) goto LAB_002782ac;
  LAB_002782cc:
      puVar4 = this + 0x10;
      *plVar8 = *(long *)puVar4;
      *(long **)puVar4 = plVar8;
      *(unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
        **)(lVar7 + unaff_x23 * 8) = puVar4;
      if (*plVar8 != 0) {
        uVar2 = *(std::uint64_t *)(*plVar8 + 8);
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar2 = uVar2 & uVar5 - 1;
        }
        else if (uVar5 <= uVar2) {
          uVar9 = 0;
          if (uVar5 != 0) {
            uVar9 = uVar2 / uVar5;
          }
          uVar2 = uVar2 - uVar9 * uVar5;
        }
        plVar3 = (long *)(*(long *)this + uVar2 * 8);
        goto LAB_00278318;
      }
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_00278328:
    return plVar8 + 3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537625-537682 @ 00278478
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
  ::rehash(__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
           *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint16_t uVar3;
    std::uint64_t uVar4;
    
    if (param_1 - 1 == 0) {
      param_1 = 2;
    }
    else if ((param_1 & param_1 - 1) != 0) {
      param_1 = std::__next_prime(param_1);
    }
    uVar2 = *(std::uint64_t *)(this + 8);
    if (uVar2 < param_1) {
      __rehash(this,param_1);
      return;
    }
    if (param_1 < uVar2) {
      uVar1 = (std::uint64_t)((float)*(std::uint64_t *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                                ),
                                                                        CONCAT11(POPCOUNT((char)(uVar2
                                                                                                >> 8))
                                                                                 ,POPCOUNT((char)uVar2
                                                                                          )))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (std::uint32_t)CONCAT62((int6)((std::uint64_t)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      else {
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      if (uVar1 < uVar2) {
        __rehash(this,uVar1);
        return;
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rehash_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537694-537829 @ 00278574
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
  ::__rehash(__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
             *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    void *pvVar3;
    std::uint64_t uVar4;
    long *plVar5;
    long *plVar6;
    std::uint64_t uVar7;
    long *plVar8;
    long *plVar9;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    if (param_1 == 0) {
      pvVar2 = *(void **)this;
      *(std::uint64_t *)this = 0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      if (param_1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      pvVar2 = operator_new(param_1 << 3);
      pvVar3 = *(void **)this;
      *(void **)this = pvVar2;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      uVar4 = 0;
      *(std::uint64_t *)(this + 8) = param_1;
      do {
        *(std::uint64_t *)(*(long *)this + uVar4 * 8) = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_1);
      plVar5 = *(long **)(this + 0x10);
      if (plVar5 != (long *)0x0) {
        uVar4 = plVar5[1];
        uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                    param_1 >> 8)),POPCOUNT((char)param_1))))))));
        uVar10 = NEON_uaddlv(uVar11,1);
        uVar7 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
        if (uVar7 < 2) {
          uVar4 = uVar4 & param_1 - 1;
        }
        else if (param_1 <= uVar4) {
          uVar1 = 0;
          if (param_1 != 0) {
            uVar1 = uVar4 / param_1;
          }
          uVar4 = uVar4 - uVar1 * param_1;
        }
        *(__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
          **)(*(long *)this + uVar4 * 8) = this + 0x10;
        plVar6 = (long *)*plVar5;
        if (plVar6 != (long *)0x0) {
          if (uVar7 < 2) {
            do {
              uVar7 = plVar6[1] & param_1 - 1;
              if (uVar7 != uVar4) {
                plVar9 = plVar6;
                if (*(long *)(*(long *)this + uVar7 * 8) == 0) {
                  *(long **)(*(long *)this + uVar7 * 8) = plVar5;
                  uVar4 = uVar7;
                }
                else {
                  do {
                    plVar8 = plVar9;
                    plVar9 = (long *)*plVar8;
                    if (plVar9 == (long *)0x0) break;
                  } while (plVar6[2] == plVar9[2]);
                  *plVar5 = (long)plVar9;
                  *plVar8 = **(long **)(*(long *)this + uVar7 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar7 * 8) = plVar6;
                  plVar6 = plVar5;
                }
              }
              plVar9 = (long *)*plVar6;
              plVar5 = plVar6;
              plVar6 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
          else {
            do {
              uVar7 = plVar6[1];
              if (param_1 <= uVar7) {
                uVar1 = 0;
                if (param_1 != 0) {
                  uVar1 = uVar7 / param_1;
                }
                uVar7 = uVar7 - uVar1 * param_1;
              }
              if (uVar7 != uVar4) {
                plVar9 = plVar6;
                if (*(long *)(*(long *)this + uVar7 * 8) == 0) {
                  *(long **)(*(long *)this + uVar7 * 8) = plVar5;
                  uVar4 = uVar7;
                }
                else {
                  do {
                    plVar8 = plVar9;
                    plVar9 = (long *)*plVar8;
                    if (plVar9 == (long *)0x0) break;
                  } while (plVar6[2] == plVar9[2]);
                  *plVar5 = (long)plVar9;
                  *plVar8 = **(long **)(*(long *)this + uVar7 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar7 * 8) = plVar6;
                  plVar6 = plVar5;
                }
              }
              plVar9 = (long *)*plVar6;
              plVar5 = plVar6;
              plVar6 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_ocr_rnn_NearestNeighborSegmentor_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537840-537889 @ 00278764
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::NearestNeighborSegmentor>
  #if 0
  void iris_serialization::
       serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::NearestNeighborSegmentor>
                 (IrisSerializeWriterXml *param_1,shared_ptr *param_2,std::uint32_t param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    std::uint32_t *puVar4;
    void *local_38;
    
    if (*(long *)param_2 == 0) {
      local_38 = (void *)((std::uint64_t)local_38 & 0xffffffffffffff00);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
    }
    else {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
      local_38 = *(void **)param_2;
      lVar3 = std::
              __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
              ::find<void*>((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                             *)(param_1 + 0x30),&local_38);
      if (lVar3 == 0) {
        uVar1 = *(std::uint32_t *)(param_1 + 4);
        puVar4 = (std::uint32_t *)
                 std::
                 unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                 ::operator[]((unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                               *)(param_1 + 0x30),&local_38);
        *puVar4 = uVar1;
        uVar2 = *(std::uint32_t *)(param_1 + 4);
        *(std::uint32_t *)(param_1 + 4) = uVar2 + 1;
        local_38 = (void *)((std::uint64_t)uVar2 << 0x20);
      }
      else {
        local_38 = (void *)((std::uint64_t)*(std::uint32_t *)(lVar3 + 0x18) << 0x20 | 1);
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"shared_pointer_index");
      if ((char)local_38 == '\0') {
        common::IrisSerializeWriterXml<common::FileWriteBuffer>::
        serialize<ocr_rnn::NearestNeighborSegmentor>
                  ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"shared_pointer_value",
                   *(NearestNeighborSegmentor **)param_2);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reset_ocr_rnn_NearestNeighborSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537900-537938 @ 0027885c
  // original_name: reset<ocr_rnn::NearestNeighborSegmentor>
  #if 0
  void 
  boost::shared_ptr<ocr_rnn::NearestNeighborSegmentor>::reset<ocr_rnn::NearestNeighborSegmentor>
            (shared_ptr<ocr_rnn::NearestNeighborSegmentor> *this,NearestNeighborSegmentor *param_1)

  {
    NearestNeighborSegmentor *pNVar1;
    long *plVar2;
    int iVar3;
    NearestNeighborSegmentor *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::sp_pointer_construct<ocr_rnn::NearestNeighborSegmentor,ocr_rnn::NearestNeighborSegmentor>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    pNVar1 = *(NearestNeighborSegmentor **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(NearestNeighborSegmentor **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = pNVar1;
        plStack_28 = plVar2;
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar3 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sp_pointer_construct_ocr_rnn_NearestNeighborSegmentor_ocr_rnn_NearestNeighborSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537949-537981 @ 00278958
  // original_name: sp_pointer_construct<ocr_rnn::NearestNeighborSegmentor,ocr_rnn::NearestNeighborSegmentor>
  #if 0
  void boost::detail::
       sp_pointer_construct<ocr_rnn::NearestNeighborSegmentor,ocr_rnn::NearestNeighborSegmentor>
                 (shared_ptr *param_1,NearestNeighborSegmentor *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c09f90;
    puVar2[2] = param_2;
    plVar3 = *(long **)param_3;
    *(std::uint64_t **)param_3 = puVar2;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:537990-537996 @ 00278a28
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor>::~sp_counted_impl_p
            (sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538005-538012 @ 00278a2c
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor>::~sp_counted_impl_p
            (sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538021-538033 @ 00278a30
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor>::dispose
            (sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor> *this)

  {
    if (*(long **)(this + 0x10) != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x00278a40. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 8))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538043-538048 @ 00278a48
  // original_name: get_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538058-538064 @ 00278a50
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor>::get_local_deleter
            (typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538073-538078 @ 00278a58
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<ocr_rnn::NearestNeighborSegmentor>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t operator_fn_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538088-538243 @ 00278a60
  // original_name: operator[]
  #if 0
  long * 
  std::
  unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
  ::operator[](unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
               *this,void **param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    long *plVar3;
    unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
    *puVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    long lVar7;
    long *plVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x23;
    void *pvVar10;
    std::uint16_t uVar11;
    std::uint64_t uVar12;
    
    pvVar10 = *param_1;
    uVar5 = ((std::uint64_t)(std::uint32_t)((int)pvVar10 << 3) + 8 ^ (std::uint64_t)pvVar10 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (uVar5 ^ (std::uint64_t)pvVar10 >> 0x20 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    uVar2 = uVar2 ^ uVar2 >> 0x2f;
    uVar9 = uVar2 * -0x622015f714c7d297;
    uVar5 = *(std::uint64_t *)(this + 8);
    if (uVar5 != 0) {
      uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar5))))
                                                  ))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar6 = CONCAT62((int6)((std::uint64_t)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar6 < 2) {
        unaff_x23 = uVar9 & uVar5 - 1;
        plVar8 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      else {
        unaff_x23 = uVar9;
        if (uVar5 <= uVar9) {
          uVar1 = 0;
          if (uVar5 != 0) {
            uVar1 = uVar9 / uVar5;
          }
          unaff_x23 = uVar9 - uVar1 * uVar5;
        }
        plVar8 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      if (plVar8 != (long *)0x0) {
        if (uVar6 < 2) {
          do {
            plVar8 = (long *)*plVar8;
            if ((plVar8 == (long *)0x0) ||
               (plVar8[1] != uVar9 && (plVar8[1] & uVar5 - 1) != unaff_x23)) goto LAB_00278b84;
          } while ((void *)plVar8[2] != pvVar10);
        }
        else {
          do {
            plVar8 = (long *)*plVar8;
            if (plVar8 == (long *)0x0) goto LAB_00278b84;
            uVar6 = plVar8[1];
            if (uVar6 != uVar9) {
              if (uVar5 <= uVar6) {
                uVar1 = 0;
                if (uVar5 != 0) {
                  uVar1 = uVar6 / uVar5;
                }
                uVar6 = uVar6 - uVar1 * uVar5;
              }
              if (uVar6 != unaff_x23) goto LAB_00278b84;
            }
          } while ((void *)plVar8[2] != pvVar10);
        }
        goto LAB_00278cac;
      }
    }
  LAB_00278b84:
    plVar8 = operator_new(0x20);
    plVar8[1] = uVar9;
    plVar8[2] = (long)pvVar10;
    *(std::uint32_t *)(plVar8 + 3) = 0;
    *plVar8 = 0;
    if ((uVar5 == 0) || (*(float *)(this + 0x20) * (float)uVar5 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar5 = (std::uint64_t)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
      uVar6 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
      ::rehash((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                *)this,uVar6);
      uVar5 = *(std::uint64_t *)(this + 8);
      if ((uVar5 & uVar5 - 1) == 0) {
        unaff_x23 = uVar5 - 1 & uVar9;
        goto LAB_00278c24;
      }
      if (uVar9 < uVar5) {
        lVar7 = *(long *)this;
        plVar3 = *(long **)(lVar7 + uVar2 * -0x1100afb8a63e94b8);
        unaff_x23 = uVar9;
        goto joined_r0x00278c18;
      }
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar9 / uVar5;
      }
      unaff_x23 = uVar9 - uVar2 * uVar5;
      lVar7 = *(long *)this;
      plVar3 = *(long **)(lVar7 + unaff_x23 * 8);
      if (plVar3 == (long *)0x0) goto LAB_00278c50;
  LAB_00278c30:
      *plVar8 = *plVar3;
  LAB_00278c9c:
      *plVar3 = (long)plVar8;
    }
    else {
  LAB_00278c24:
      lVar7 = *(long *)this;
      plVar3 = *(long **)(lVar7 + unaff_x23 * 8);
  joined_r0x00278c18:
      if (plVar3 != (long *)0x0) goto LAB_00278c30;
  LAB_00278c50:
      puVar4 = this + 0x10;
      *plVar8 = *(long *)puVar4;
      *(long **)puVar4 = plVar8;
      *(unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
        **)(lVar7 + unaff_x23 * 8) = puVar4;
      if (*plVar8 != 0) {
        uVar2 = *(std::uint64_t *)(*plVar8 + 8);
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar2 = uVar2 & uVar5 - 1;
        }
        else if (uVar5 <= uVar2) {
          uVar9 = 0;
          if (uVar5 != 0) {
            uVar9 = uVar2 / uVar5;
          }
          uVar2 = uVar2 - uVar9 * uVar5;
        }
        plVar3 = (long *)(*(long *)this + uVar2 * 8);
        goto LAB_00278c9c;
      }
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_00278cac:
    return plVar8 + 3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void sp_pointer_construct_iris_serialization_VirtualLoader_common_IrisSerializeWriterXml_common_FileWriteBuffer_iris_serialization_LoaderImpl_ocr_rnn_TextSegmentor_ocr_rnn_NearestNeighborSegmentor_common_IrisSerializeWriterXml_common_FileWriteBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538258-538290 @ 00278cdc
  // original_name: sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  #if 0
  void boost::detail::
       sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
                 (shared_ptr *param_1,LoaderImpl *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c09ff0;
    puVar2[2] = param_2;
    plVar3 = *(long **)param_3;
    *(std::uint64_t **)param_3 = puVar2;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538301-538310 @ 00278da4
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::~sp_counted_impl_p
            (sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
             *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538321-538331 @ 00278da8
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::~sp_counted_impl_p
            (sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
             *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538342-538354 @ 00278dac
  // original_name: dispose
  #if 0
  void 
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::dispose(sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
            *this)

  {
    if (*(void **)(this + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x10));
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538365-538372 @ 00278dbc
  // original_name: get_deleter
  #if 0
  std::uint64_t
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538383-538390 @ 00278dc4
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538401-538408 @ 00278dcc
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::NearestNeighborSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538429-538486 @ 00278dd4
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
  ::rehash(__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
           *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint16_t uVar3;
    std::uint64_t uVar4;
    
    if (param_1 - 1 == 0) {
      param_1 = 2;
    }
    else if ((param_1 & param_1 - 1) != 0) {
      param_1 = std::__next_prime(param_1);
    }
    uVar2 = *(std::uint64_t *)(this + 8);
    if (uVar2 < param_1) {
      __rehash(this,param_1);
      return;
    }
    if (param_1 < uVar2) {
      uVar1 = (std::uint64_t)((float)*(std::uint64_t *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                                ),
                                                                        CONCAT11(POPCOUNT((char)(uVar2
                                                                                                >> 8))
                                                                                 ,POPCOUNT((char)uVar2
                                                                                          )))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (std::uint32_t)CONCAT62((int6)((std::uint64_t)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      else {
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      if (uVar1 < uVar2) {
        __rehash(this,uVar1);
        return;
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t unique_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538501-538551 @ 00278ed0
  // original_name: ~unique_ptr
  #if 0
  unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>>>>
  * 
  std::
  unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>>>>
  ::~unique_ptr(unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>>>>
                *this)

  {
    char cVar1;
    int iVar2;
    void *pvVar3;
    long *plVar4;
    
    pvVar3 = *(void **)this;
    *(std::uint64_t *)this = 0;
    if (pvVar3 != (void *)0x0) {
      if (this[0x10] !=
          (unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,void*>>>>
           )0x0) {
        plVar4 = *(long **)((long)pvVar3 + 0x48);
        if (plVar4 != (long *)0x0) {
          LOAcquire();
          iVar2 = (int)plVar4[1];
          *(int *)(plVar4 + 1) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar4 + 0x10))(plVar4);
            LOAcquire();
            iVar2 = *(int *)((long)plVar4 + 0xc);
            *(int *)((long)plVar4 + 0xc) = iVar2 + -1;
            LORelease();
            if (iVar2 == 1) {
              (**(code **)(*plVar4 + 0x18))(plVar4);
            }
          }
        }
        if (*(char *)((long)pvVar3 + 0x3f) < '\0') {
          operator_delete(*(void **)((long)pvVar3 + 0x28));
          cVar1 = *(char *)((long)pvVar3 + 0x27);
        }
        else {
          cVar1 = *(char *)((long)pvVar3 + 0x27);
        }
        if (cVar1 < '\0') {
          operator_delete(*(void **)((long)pvVar3 + 0x10));
        }
      }
      operator_delete(pvVar3);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool operator_fn_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538562-538664 @ 00278f94
  // original_name: operator()
  #if 0
  bool std::equal_to<std::pair<std::string,std::string>>::operator()(pair *param_1,pair *param_2)

  {
    pair *ppVar1;
    size_t sVar2;
    size_t sVar3;
    std::uint64_t *puVar4;
    byte bVar5;
    byte bVar6;
    int iVar7;
    std::uint64_t uVar8;
    byte *pbVar9;
    byte *pbVar10;
    void *pvVar11;
    
    bVar5 = param_1[0x17];
    uVar8 = (std::uint64_t)bVar5;
    sVar2 = *(size_t *)(param_1 + 8);
    if (-1 < (char)bVar5) {
      sVar2 = uVar8;
    }
    bVar6 = param_2[0x17];
    sVar3 = *(size_t *)(param_2 + 8);
    if (-1 < (char)bVar6) {
      sVar3 = (std::uint64_t)bVar6;
    }
    if (sVar2 == sVar3) {
      ppVar1 = *(pair **)param_1;
      if (-1 < (char)bVar5) {
        ppVar1 = param_1;
      }
      pbVar10 = *(byte **)param_2;
      if (-1 < (char)bVar6) {
        pbVar10 = param_2;
      }
      if ((char)bVar5 < '\0') {
        if ((sVar2 != 0) && (iVar7 = _memcmp(ppVar1,pbVar10,sVar2), iVar7 != 0)) {
          return false;
        }
      }
      else if (sVar2 != 0) {
        pbVar9 = param_1;
        if ((std::uint32_t)*pbVar10 != ((std::uint32_t)*(pair **)param_1 & 0xff)) {
          return false;
        }
        while( true ) {
          uVar8 = uVar8 - 1;
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
          if (uVar8 == 0) break;
          if (*pbVar9 != *pbVar10) {
            return false;
          }
        }
      }
      bVar5 = param_1[0x2f];
      uVar8 = (std::uint64_t)bVar5;
      sVar2 = *(size_t *)(param_1 + 0x20);
      if (-1 < (char)bVar5) {
        sVar2 = uVar8;
      }
      bVar6 = param_2[0x2f];
      sVar3 = *(size_t *)(param_2 + 0x20);
      if (-1 < (char)bVar6) {
        sVar3 = (std::uint64_t)bVar6;
      }
      if (sVar2 == sVar3) {
        pvVar11 = *(void **)(param_1 + 0x18);
        puVar4 = pvVar11;
        if (-1 < (char)bVar5) {
          puVar4 = (std::uint64_t *)(param_1 + 0x18);
        }
        pbVar10 = *(byte **)(param_2 + 0x18);
        if (-1 < (char)bVar6) {
          pbVar10 = param_2 + 0x18;
        }
        if ((char)bVar5 < '\0') {
          if (sVar2 != 0) {
            iVar7 = _memcmp(puVar4,pbVar10,sVar2);
            return iVar7 == 0;
          }
        }
        else if (sVar2 != 0) {
          if ((std::uint32_t)*pbVar10 != ((std::uint32_t)pvVar11 & 0xff)) {
            return false;
          }
          pbVar9 = param_1 + 0x19;
          do {
            uVar8 = uVar8 - 1;
            pbVar10 = pbVar10 + 1;
            if (uVar8 == 0) {
              return true;
            }
            bVar5 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar5 == *pbVar10);
          return false;
        }
        return true;
      }
    }
    return false;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void rehash_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538685-538824 @ 00279118
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
  ::__rehash(__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
             *this,std::uint64_t param_1)

  {
    void *pvVar1;
    void *pvVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    std::uint64_t *puVar6;
    std::uint64_t uVar7;
    std::uint64_t *puVar8;
    std::uint64_t *puVar9;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    if (param_1 == 0) {
      pvVar1 = *(void **)this;
      *(std::uint64_t *)this = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      if (param_1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      pvVar1 = operator_new(param_1 << 3);
      pvVar2 = *(void **)this;
      *(void **)this = pvVar1;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      uVar4 = 0;
      *(std::uint64_t *)(this + 8) = param_1;
      do {
        *(std::uint64_t *)(*(long *)this + uVar4 * 8) = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_1);
      puVar5 = *(std::uint64_t **)(this + 0x10);
      if (puVar5 != (std::uint64_t *)0x0) {
        uVar4 = puVar5[1];
        uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                    param_1 >> 8)),POPCOUNT((char)param_1))))))));
        uVar10 = NEON_uaddlv(uVar11,1);
        uVar7 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
        if (uVar7 < 2) {
          uVar4 = uVar4 & param_1 - 1;
        }
        else if (param_1 <= uVar4) {
          uVar3 = 0;
          if (param_1 != 0) {
            uVar3 = uVar4 / param_1;
          }
          uVar4 = uVar4 - uVar3 * param_1;
        }
        *(__hash_table<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::__unordered_map_hasher<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::hash<std::pair<std::string,std::string>>,true>,std::__unordered_map_equal<std::pair<std::string,std::string>,std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>,std::equal_to<std::pair<std::string,std::string>>,true>,std::allocator<std::__hash_value_type<std::pair<std::string,std::string>,boost::shared_ptr<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>>>>>
          **)(*(long *)this + uVar4 * 8) = this + 0x10;
        puVar6 = (std::uint64_t *)*puVar5;
        if (puVar6 != (std::uint64_t *)0x0) {
          if (uVar7 < 2) {
            do {
              uVar7 = puVar6[1] & param_1 - 1;
              if (uVar7 != uVar4) {
                if (*(long *)(*(long *)this + uVar7 * 8) == 0) {
                  *(std::uint64_t **)(*(long *)this + uVar7 * 8) = puVar5;
                  uVar4 = uVar7;
                }
                else {
                  puVar9 = puVar6;
                  do {
                    puVar8 = puVar9;
                    puVar9 = (std::uint64_t *)*puVar8;
                    if (puVar9 == (std::uint64_t *)0x0) break;
                    uVar3 = equal_to<std::pair<std::string,std::string>>::operator()
                                      ((pair *)(puVar6 + 2),(pair *)(puVar9 + 2));
                  } while ((uVar3 & 1) != 0);
                  *puVar5 = puVar9;
                  *puVar8 = **(std::uint64_t **)(*(long *)this + uVar7 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar7 * 8) = puVar6;
                  puVar6 = puVar5;
                }
              }
              puVar9 = (std::uint64_t *)*puVar6;
              puVar5 = puVar6;
              puVar6 = puVar9;
            } while (puVar9 != (std::uint64_t *)0x0);
          }
          else {
            do {
              uVar7 = puVar6[1];
              if (param_1 <= uVar7) {
                uVar3 = 0;
                if (param_1 != 0) {
                  uVar3 = uVar7 / param_1;
                }
                uVar7 = uVar7 - uVar3 * param_1;
              }
              if (uVar7 != uVar4) {
                if (*(long *)(*(long *)this + uVar7 * 8) == 0) {
                  *(std::uint64_t **)(*(long *)this + uVar7 * 8) = puVar5;
                  uVar4 = uVar7;
                }
                else {
                  puVar9 = puVar6;
                  do {
                    puVar8 = puVar9;
                    puVar9 = (std::uint64_t *)*puVar8;
                    if (puVar9 == (std::uint64_t *)0x0) break;
                    uVar3 = equal_to<std::pair<std::string,std::string>>::operator()
                                      ((pair *)(puVar6 + 2),(pair *)(puVar9 + 2));
                  } while ((uVar3 & 1) != 0);
                  *puVar5 = puVar9;
                  *puVar8 = **(std::uint64_t **)(*(long *)this + uVar7 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar7 * 8) = puVar6;
                  puVar6 = puVar5;
                }
              }
              puVar9 = (std::uint64_t *)*puVar6;
              puVar5 = puVar6;
              puVar6 = puVar9;
            } while (puVar9 != (std::uint64_t *)0x0);
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serializer_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538835-538848 @ 00279330
  // original_name: serializer
  #if 0
  void 
  iris_serialization::
  LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  ::serializer(LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
               *this,IrisSerializeWriterXml *param_1,void **param_2,std::uint32_t param_3)

  {
    DrsSegmentor *local_18;
    
    local_18 = *param_2;
    serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::DrsSegmentor>
              (param_1,&local_18,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serializer_shared_ptr_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538860-538898 @ 00279360
  // original_name: serializer_shared_ptr
  #if 0
  void 
  iris_serialization::
  LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  ::serializer_shared_ptr
            (LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
             *this,IrisSerializeWriterXml *param_1,shared_ptr *param_2,std::uint32_t param_3)

  {
    long *plVar1;
    int iVar2;
    std::uint64_t local_30;
    long *local_28;
    
    local_30 = *(std::uint64_t *)param_2;
    local_28 = *(long **)(param_2 + 8);
    if (local_28 != (long *)0x0) {
      *(int *)(local_28 + 1) = (int)local_28[1] + 1;
    }
    serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::DrsSegmentor>
              (param_1,(shared_ptr *)&local_30,param_3);
    plVar1 = local_28;
    if (local_28 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_28[1];
      *(int *)(local_28 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_ocr_rnn_DrsSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538909-538960 @ 00279460
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::DrsSegmentor>
  #if 0
  void iris_serialization::
       serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::DrsSegmentor>
                 (IrisSerializeWriterXml *param_1,DrsSegmentor **param_2,std::uint32_t param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    std::uint32_t *puVar4;
    DrsSegmentor *pDVar5;
    DrsSegmentor *local_48;
    
    if (*param_2 == (DrsSegmentor *)0x0) {
      local_48 = (DrsSegmentor *)((std::uint64_t)local_48 & 0xffffffffffffff00);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
    }
    else {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
      pDVar5 = *param_2;
      local_48 = pDVar5;
      lVar3 = std::
              __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
              ::find<void*>((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                             *)(param_1 + 8),&local_48);
      if (lVar3 == 0) {
        uVar1 = *(std::uint32_t *)param_1;
        local_48 = pDVar5;
        puVar4 = (std::uint32_t *)
                 std::
                 unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                 ::operator[]((unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                               *)(param_1 + 8),&local_48);
        *puVar4 = uVar1;
        uVar2 = *(std::uint32_t *)param_1;
        *(std::uint32_t *)param_1 = uVar2 + 1;
        local_48 = (DrsSegmentor *)((std::uint64_t)uVar2 << 0x20);
      }
      else {
        local_48 = (DrsSegmentor *)((std::uint64_t)*(std::uint32_t *)(lVar3 + 0x18) << 0x20 | 1);
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"pointer_index");
      if ((char)local_48 == '\0') {
        common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr_rnn::DrsSegmentor>
                  ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"pointer_value",*param_2
                  );
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t serialize_ocr_rnn_DrsSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:538971-539311 @ 00279564
  // original_name: serialize<ocr_rnn::DrsSegmentor>
  #if 0
  IrisSerializeWriterBase * 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr_rnn::DrsSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,char *param_1,DrsSegmentor *param_2
            )

  {
    size_t sVar1;
    std::uint64_t ******ppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t *****local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00279bbc;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters(this);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00279bbc;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) goto LAB_00279bc0;
    if (sVar1 < 0x17) {
      ppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00279734;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = ppppppuVar2;
      local_70 = sVar1;
  LAB_00279734:
      _memcpy(ppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)ppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    write_version_number(this,1);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00279bbc;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    serialize<bool>((char *)this,(bool *)"print_debug_infos");
    serialize<boost::filesystem::path>(this,"debug_directory",(path *)(param_2 + 0x28));
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
    if (this[100] == (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0) {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_00279bbc;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters(this);
    }
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0;
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00279bbc;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_00279bbc;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) {
  LAB_00279bc0:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      ppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_00279ab0;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = ppppppuVar2;
      local_70 = sVar1;
  LAB_00279ab0:
      _memcpy(ppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)ppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_00279ae8;
    }
    else {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_00279ae8:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)this;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)this;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)this;
    }
  LAB_00279bbc:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_ocr_rnn_DrsSegmentor_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539322-539370 @ 00279bec
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::DrsSegmentor>
  #if 0
  void iris_serialization::
       serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr_rnn::DrsSegmentor>
                 (IrisSerializeWriterXml *param_1,shared_ptr *param_2,std::uint32_t param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    std::uint32_t *puVar4;
    void *local_38;
    
    if (*(long *)param_2 == 0) {
      local_38 = (void *)((std::uint64_t)local_38 & 0xffffffffffffff00);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
    }
    else {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
      local_38 = *(void **)param_2;
      lVar3 = std::
              __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
              ::find<void*>((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                             *)(param_1 + 0x30),&local_38);
      if (lVar3 == 0) {
        uVar1 = *(std::uint32_t *)(param_1 + 4);
        puVar4 = (std::uint32_t *)
                 std::
                 unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                 ::operator[]((unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                               *)(param_1 + 0x30),&local_38);
        *puVar4 = uVar1;
        uVar2 = *(std::uint32_t *)(param_1 + 4);
        *(std::uint32_t *)(param_1 + 4) = uVar2 + 1;
        local_38 = (void *)((std::uint64_t)uVar2 << 0x20);
      }
      else {
        local_38 = (void *)((std::uint64_t)*(std::uint32_t *)(lVar3 + 0x18) << 0x20 | 1);
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"shared_pointer_index");
      if ((char)local_38 == '\0') {
        common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr_rnn::DrsSegmentor>
                  ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"shared_pointer_value",
                   *(DrsSegmentor **)param_2);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reset_ocr_rnn_DrsSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539380-539418 @ 00279ce4
  // original_name: reset<ocr_rnn::DrsSegmentor>
  #if 0
  void 
  boost::shared_ptr<ocr_rnn::DrsSegmentor>::reset<ocr_rnn::DrsSegmentor>
            (shared_ptr<ocr_rnn::DrsSegmentor> *this,DrsSegmentor *param_1)

  {
    DrsSegmentor *pDVar1;
    long *plVar2;
    int iVar3;
    DrsSegmentor *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::sp_pointer_construct<ocr_rnn::DrsSegmentor,ocr_rnn::DrsSegmentor>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    pDVar1 = *(DrsSegmentor **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(DrsSegmentor **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = pDVar1;
        plStack_28 = plVar2;
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar3 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sp_pointer_construct_ocr_rnn_DrsSegmentor_ocr_rnn_DrsSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539429-539460 @ 00279de0
  // original_name: sp_pointer_construct<ocr_rnn::DrsSegmentor,ocr_rnn::DrsSegmentor>
  #if 0
  void boost::detail::sp_pointer_construct<ocr_rnn::DrsSegmentor,ocr_rnn::DrsSegmentor>
                 (shared_ptr *param_1,DrsSegmentor *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0a088;
    puVar2[2] = param_2;
    plVar3 = *(long **)param_3;
    *(std::uint64_t **)param_3 = puVar2;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539469-539475 @ 00279eb0
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<ocr_rnn::DrsSegmentor>::~sp_counted_impl_p
            (sp_counted_impl_p<ocr_rnn::DrsSegmentor> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539484-539491 @ 00279eb4
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<ocr_rnn::DrsSegmentor>::~sp_counted_impl_p
            (sp_counted_impl_p<ocr_rnn::DrsSegmentor> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539500-539512 @ 00279eb8
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<ocr_rnn::DrsSegmentor>::dispose
            (sp_counted_impl_p<ocr_rnn::DrsSegmentor> *this)

  {
    if (*(long **)(this + 0x10) != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x00279ec8. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 8))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539522-539526 @ 00279ed0
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<ocr_rnn::DrsSegmentor>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539536-539541 @ 00279ed8
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<ocr_rnn::DrsSegmentor>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539550-539554 @ 00279ee0
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<ocr_rnn::DrsSegmentor>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void sp_pointer_construct_iris_serialization_VirtualLoader_common_IrisSerializeWriterXml_common_FileWriteBuffer_iris_serialization_LoaderImpl_ocr_rnn_TextSegmentor_ocr_rnn_DrsSegmentor_common_IrisSerializeWriterXml_common_FileWriteBuffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539569-539601 @ 00279ee8
  // original_name: sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  #if 0
  void boost::detail::
       sp_pointer_construct<iris_serialization::VirtualLoader<common::IrisSerializeWriterXml<common::FileWriteBuffer>>,iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
                 (shared_ptr *param_1,LoaderImpl *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0a0e8;
    puVar2[2] = param_2;
    plVar3 = *(long **)param_3;
    *(std::uint64_t **)param_3 = puVar2;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539612-539621 @ 00279fb0
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::~sp_counted_impl_p
            (sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
             *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539632-539642 @ 00279fb4
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::~sp_counted_impl_p
            (sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
             *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539652-539664 @ 00279fb8
  // original_name: dispose
  #if 0
  void 
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::dispose(sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
            *this)

  {
    if (*(void **)(this + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x10));
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539675-539682 @ 00279fc8
  // original_name: get_deleter
  #if 0
  std::uint64_t
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539693-539700 @ 00279fd0
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539711-539718 @ 00279fd8
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t
  boost::detail::
  sp_counted_impl_p<iris_serialization::LoaderImpl<ocr_rnn::TextSegmentor,ocr_rnn::DrsSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>>
  ::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void serializer_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539729-539742 @ 00279fe0
  // original_name: serializer
  #if 0
  void 
  iris_serialization::
  LoaderImpl<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  ::serializer(LoaderImpl<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
               *this,IrisSerializeWriterXml *param_1,void **param_2,std::uint32_t param_3)

  {
    SingleLineSegmentor *local_18;
    
    local_18 = *param_2;
    serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr::SingleLineSegmentor>
              (param_1,&local_18,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serializer_shared_ptr_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539754-539792 @ 0027a010
  // original_name: serializer_shared_ptr
  #if 0
  void 
  iris_serialization::
  LoaderImpl<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
  ::serializer_shared_ptr
            (LoaderImpl<ocr_rnn::TextSegmentor,ocr::SingleLineSegmentor,common::IrisSerializeWriterXml<common::FileWriteBuffer>>
             *this,IrisSerializeWriterXml *param_1,shared_ptr *param_2,std::uint32_t param_3)

  {
    long *plVar1;
    int iVar2;
    std::uint64_t local_30;
    long *local_28;
    
    local_30 = *(std::uint64_t *)param_2;
    local_28 = *(long **)(param_2 + 8);
    if (local_28 != (long *)0x0) {
      *(int *)(local_28 + 1) = (int)local_28[1] + 1;
    }
    serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr::SingleLineSegmentor>
              (param_1,(shared_ptr *)&local_30,param_3);
    plVar1 = local_28;
    if (local_28 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_28[1];
      *(int *)(local_28 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_ocr_SingleLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539803-539854 @ 0027a110
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr::SingleLineSegmentor>
  #if 0
  void iris_serialization::
       serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr::SingleLineSegmentor>
                 (IrisSerializeWriterXml *param_1,SingleLineSegmentor **param_2,std::uint32_t param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    std::uint32_t *puVar4;
    SingleLineSegmentor *pSVar5;
    SingleLineSegmentor *local_48;
    
    if (*param_2 == (SingleLineSegmentor *)0x0) {
      local_48 = (SingleLineSegmentor *)((std::uint64_t)local_48 & 0xffffffffffffff00);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
    }
    else {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
      pSVar5 = *param_2;
      local_48 = pSVar5;
      lVar3 = std::
              __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
              ::find<void*>((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                             *)(param_1 + 8),&local_48);
      if (lVar3 == 0) {
        uVar1 = *(std::uint32_t *)param_1;
        local_48 = pSVar5;
        puVar4 = (std::uint32_t *)
                 std::
                 unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                 ::operator[]((unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                               *)(param_1 + 8),&local_48);
        *puVar4 = uVar1;
        uVar2 = *(std::uint32_t *)param_1;
        *(std::uint32_t *)param_1 = uVar2 + 1;
        local_48 = (SingleLineSegmentor *)((std::uint64_t)uVar2 << 0x20);
      }
      else {
        local_48 = (SingleLineSegmentor *)((std::uint64_t)*(std::uint32_t *)(lVar3 + 0x18) << 0x20 | 1);
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"pointer_index");
      if ((char)local_48 == '\0') {
        common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr::SingleLineSegmentor>
                  ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"pointer_value",*param_2
                  );
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t serialize_ocr_SingleLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:539865-540205 @ 0027a214
  // original_name: serialize<ocr::SingleLineSegmentor>
  #if 0
  IrisSerializeWriterBase * 
  common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr::SingleLineSegmentor>
            (IrisSerializeWriterXml<common::FileWriteBuffer> *this,char *param_1,
            SingleLineSegmentor *param_2)

  {
    size_t sVar1;
    std::uint64_t ******ppppppuVar2;
    void *pvVar3;
    std::uint8_t *puVar4;
    std::uint8_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    std::uint64_t uVar9;
    long lVar10;
    std::uint64_t *****local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_0027a86c;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 10;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    insert_correct_number_of_indent_characters(this);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_0027a86c;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) goto LAB_0027a870;
    if (sVar1 < 0x17) {
      ppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_0027a3e4;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = ppppppuVar2;
      local_70 = sVar1;
  LAB_0027a3e4:
      _memcpy(ppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)ppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    write_version_number(this,1);
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_0027a86c;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3e;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    serialize<bool>((char *)this,(bool *)"print_debug_infos");
    serialize<boost::filesystem::path>(this,"debug_directory",(path *)(param_2 + 8));
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
    if (this[100] == (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0) {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
        pvVar8 = *(void **)(lVar10 + 0x18);
        sVar1 = (long)puVar4 - (long)pvVar8;
        uVar9 = sVar1 + 1;
        if ((long)uVar9 < 0) goto LAB_0027a86c;
        uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
        uVar6 = uVar7 * 2;
        if (uVar9 <= uVar6) {
          uVar9 = uVar6;
        }
        if (0x3ffffffffffffffe < uVar7) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar9);
        }
        *(std::uint8_t *)((long)pvVar3 + sVar1) = 10;
        if (0 < (long)sVar1) {
          _memcpy(pvVar3,pvVar8,sVar1);
        }
        *(void **)(lVar10 + 0x18) = pvVar3;
        *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
        *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      }
      else {
        *puVar4 = 10;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
      }
      insert_correct_number_of_indent_characters(this);
    }
    this[100] = (IrisSerializeWriterXml<common::FileWriteBuffer>)0x0;
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_0027a86c;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3c;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x3c;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    lVar10 = *(long *)(this + 0x58);
    puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
    if (puVar4 == *(std::uint8_t **)(lVar10 + 0x28)) {
      pvVar8 = *(void **)(lVar10 + 0x18);
      sVar1 = (long)puVar4 - (long)pvVar8;
      uVar9 = sVar1 + 1;
      if ((long)uVar9 < 0) goto LAB_0027a86c;
      uVar7 = (long)*(std::uint8_t **)(lVar10 + 0x28) - (long)pvVar8;
      uVar6 = uVar7 * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x2f;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar4 = 0x2f;
      *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
    }
    sVar1 = _strlen(param_1);
    if (0xffffffffffffffef < sVar1) {
  LAB_0027a870:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      ppppppuVar2 = &local_78;
      uStack_68 = CONCAT17((char)sVar1,(std::uint64_t)uStack_68);
      if (sVar1 != 0) goto LAB_0027a760;
    }
    else {
      uVar9 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar2 = operator_new(uVar9);
      uStack_68 = uVar9 | 0x8000000000000000;
      local_78 = ppppppuVar2;
      local_70 = sVar1;
  LAB_0027a760:
      _memcpy(ppppppuVar2,param_1,sVar1);
    }
    *(std::uint8_t *)((long)ppppppuVar2 + sVar1) = 0;
    write_string_without_size_of_buffer(this,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) goto LAB_0027a798;
    }
    else {
      lVar10 = *(long *)(this + 0x58);
      puVar4 = *(std::uint8_t **)(lVar10 + 0x20);
      puVar5 = *(std::uint8_t **)(lVar10 + 0x28);
      if (puVar4 != puVar5) {
  LAB_0027a798:
        *puVar4 = 0x3e;
        *(std::uint8_t **)(lVar10 + 0x20) = puVar4 + 1;
        return (IrisSerializeWriterBase *)this;
      }
    }
    pvVar8 = *(void **)(lVar10 + 0x18);
    sVar1 = (long)puVar4 - (long)pvVar8;
    uVar9 = sVar1 + 1;
    if (-1 < (long)uVar9) {
      uVar7 = ((long)puVar5 - (long)pvVar8) * 2;
      if (uVar9 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x3ffffffffffffffe < (std::uint64_t)((long)puVar5 - (long)pvVar8)) {
        uVar9 = 0x7fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = operator_new(uVar9);
      }
      *(std::uint8_t *)((long)pvVar3 + sVar1) = 0x3e;
      if (0 < (long)sVar1) {
        _memcpy(pvVar3,pvVar8,sVar1);
      }
      *(void **)(lVar10 + 0x18) = pvVar3;
      *(std::uint8_t **)(lVar10 + 0x20) = (std::uint8_t *)((long)pvVar3 + sVar1) + 1;
      *(std::uint64_t *)(lVar10 + 0x28) = (long)pvVar3 + uVar9;
      if (pvVar8 == (void *)0x0) {
        return (IrisSerializeWriterBase *)this;
      }
      operator_delete(pvVar8);
      return (IrisSerializeWriterBase *)this;
    }
  LAB_0027a86c:
                      /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void serialize_common_IrisSerializeWriterXml_common_FileWriteBuffer_ocr_SingleLineSegmentor_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:540216-540264 @ 0027a89c
  // original_name: serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr::SingleLineSegmentor>
  #if 0
  void iris_serialization::
       serialize<common::IrisSerializeWriterXml<common::FileWriteBuffer>,ocr::SingleLineSegmentor>
                 (IrisSerializeWriterXml *param_1,shared_ptr *param_2,std::uint32_t param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    std::uint32_t *puVar4;
    void *local_38;
    
    if (*(long *)param_2 == 0) {
      local_38 = (void *)((std::uint64_t)local_38 & 0xffffffffffffff00);
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
    }
    else {
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<bool>
                ((char *)param_1,(bool *)"is_allocated");
      local_38 = *(void **)param_2;
      lVar3 = std::
              __hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
              ::find<void*>((__hash_table<std::__hash_value_type<void*,int>,std::__unordered_map_hasher<void*,std::__hash_value_type<void*,int>,std::hash<void*>,true>,std::__unordered_map_equal<void*,std::__hash_value_type<void*,int>,std::equal_to<void*>,true>,std::allocator<std::__hash_value_type<void*,int>>>
                             *)(param_1 + 0x30),&local_38);
      if (lVar3 == 0) {
        uVar1 = *(std::uint32_t *)(param_1 + 4);
        puVar4 = (std::uint32_t *)
                 std::
                 unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                 ::operator[]((unordered_map<void*,int,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,int>>>
                               *)(param_1 + 0x30),&local_38);
        *puVar4 = uVar1;
        uVar2 = *(std::uint32_t *)(param_1 + 4);
        *(std::uint32_t *)(param_1 + 4) = uVar2 + 1;
        local_38 = (void *)((std::uint64_t)uVar2 << 0x20);
      }
      else {
        local_38 = (void *)((std::uint64_t)*(std::uint32_t *)(lVar3 + 0x18) << 0x20 | 1);
      }
      common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<int>
                ((char *)param_1,(int *)"shared_pointer_index");
      if ((char)local_38 == '\0') {
        common::IrisSerializeWriterXml<common::FileWriteBuffer>::serialize<ocr::SingleLineSegmentor>
                  ((IrisSerializeWriterXml<common::FileWriteBuffer> *)param_1,"shared_pointer_value",
                   *(SingleLineSegmentor **)param_2);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}
