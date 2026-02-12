/*
 * Program: SolidLanguage.dylib
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section5_inputs/SaveAsRTF.acroplugin/Contents/Frameworks/SCPdfBridge.framework/Versions/A/Frameworks/SolidconverterSDK_A.framework/Versions/A/Libraries/SolidLanguage.dylib
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: ~Character @ 00002118 */

/* Character::~Character() */

void __thiscall Character::~Character(Character *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~Character(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetValue @ 0000215c */

/* PdfDDictionary::GetValue(unsigned long) const */

void __thiscall PdfDDictionary::GetValue(PdfDDictionary *this,ulong param_1)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_1 < *(ulong *)(this + 0x18)) {
    plVar4 = *(long **)(this + 8);
    if ((long)param_1 < 0) {
      do {
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) {
          while (plVar5 = plVar4 + 2, *(long **)*plVar5 == plVar4) {
            plVar4 = (long *)*plVar5;
          }
          plVar4 = (long *)*plVar5;
        }
        else {
          do {
            plVar4 = plVar5;
            plVar5 = (long *)plVar4[1];
          } while ((long *)plVar4[1] != (long *)0x0);
        }
        bVar2 = param_1 != 0xffffffffffffffff;
        param_1 = param_1 + 1;
      } while (bVar2);
    }
    else {
      plVar5 = plVar4;
      if (param_1 != 0) {
        do {
          plVar6 = (long *)plVar5[1];
          if ((long *)plVar5[1] == (long *)0x0) {
            plVar6 = plVar5 + 2;
            plVar4 = (long *)*plVar6;
            if ((long *)*plVar4 != plVar5) {
              do {
                lVar3 = *plVar6;
                plVar6 = (long *)(lVar3 + 0x10);
                plVar4 = (long *)*plVar6;
              } while (*plVar4 != lVar3);
            }
          }
          else {
            do {
              plVar4 = plVar6;
              plVar6 = (long *)*plVar4;
            } while ((long *)*plVar4 != (long *)0x0);
          }
          uVar1 = param_1 - 1;
          bVar2 = 0 < (long)param_1;
          param_1 = uVar1;
          plVar5 = plVar4;
        } while (uVar1 != 0 && bVar2);
      }
    }
    lVar3 = plVar4[7];
  }
  else {
    lVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != *(long *)PTR____stack_chk_guard_005280e8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(lVar3);
  }
  return;
}



/* ============================================================ */
/* Function: GetKey @ 00002258 */

/* PdfDDictionary::GetKey(unsigned long) const */

void __thiscall PdfDDictionary::GetKey(PdfDDictionary *this,ulong param_1)

{
  ulong uVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  if (param_1 < *(ulong *)(this + 0x18)) {
    plVar4 = *(long **)(this + 8);
    if ((long)param_1 < 0) {
      do {
        plVar3 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) {
          while (plVar3 = plVar4 + 2, *(long **)*plVar3 == plVar4) {
            plVar4 = (long *)*plVar3;
          }
          plVar4 = (long *)*plVar3;
        }
        else {
          do {
            plVar4 = plVar3;
            plVar3 = (long *)plVar4[1];
          } while ((long *)plVar4[1] != (long *)0x0);
        }
        bVar2 = param_1 != 0xffffffffffffffff;
        param_1 = param_1 + 1;
      } while (bVar2);
    }
    else {
      plVar3 = plVar4;
      if (param_1 != 0) {
        do {
          plVar5 = (long *)plVar3[1];
          if ((long *)plVar3[1] == (long *)0x0) {
            plVar5 = plVar3 + 2;
            plVar4 = (long *)*plVar5;
            if ((long *)*plVar4 != plVar3) {
              do {
                lVar6 = *plVar5;
                plVar5 = (long *)(lVar6 + 0x10);
                plVar4 = (long *)*plVar5;
              } while (*plVar4 != lVar6);
            }
          }
          else {
            do {
              plVar4 = plVar5;
              plVar5 = (long *)*plVar4;
            } while ((long *)*plVar4 != (long *)0x0);
          }
          uVar1 = param_1 - 1;
          bVar2 = 0 < (long)param_1;
          param_1 = uVar1;
          plVar3 = plVar4;
        } while (uVar1 != 0 && bVar2);
      }
    }
    plVar3 = plVar4 + 4;
    if (*(char *)((long)plVar4 + 0x37) < '\0') {
      plVar3 = (long *)*plVar3;
    }
  }
  else {
    plVar3 = (long *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != *(long *)PTR____stack_chk_guard_005280e8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(plVar3);
  }
  return;
}



/* ============================================================ */
/* Function: CopyValues @ 00002360 */

/* PdfDDictionary::CopyValues(PdfDDictionary*) */

void __thiscall PdfDDictionary::CopyValues(PdfDDictionary *this,PdfDDictionary *param_1)

{
  long lVar1;
  PdfDDictionary *pPVar2;
  PdfDDictionary *pPVar3;
  PdfDDictionary *pPVar4;
  undefined8 uVar5;
  tuple atStack_58 [8];
  string *local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(PdfDDictionary **)(param_1 + 8) != param_1 + 0x10) {
    pPVar4 = *(PdfDDictionary **)(param_1 + 8);
    do {
      local_50 = (string *)(pPVar4 + 0x20);
      uVar5 = *(undefined8 *)(pPVar4 + 0x38);
      lVar1 = std::
              __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
              ::
              __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                        ((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                          *)(this + 8),local_50,(piecewise_construct_t *)&std::piecewise_construct,
                         (tuple *)&local_50,atStack_58);
      *(undefined8 *)(lVar1 + 0x38) = uVar5;
      pPVar2 = *(PdfDDictionary **)(pPVar4 + 8);
      if (*(PdfDDictionary **)(pPVar4 + 8) == (PdfDDictionary *)0x0) {
        pPVar2 = pPVar4 + 0x10;
        pPVar3 = *(PdfDDictionary **)pPVar2;
        if (*(PdfDDictionary **)pPVar3 != pPVar4) {
          do {
            lVar1 = *(long *)pPVar2;
            pPVar2 = (PdfDDictionary *)(lVar1 + 0x10);
            pPVar3 = *(PdfDDictionary **)pPVar2;
          } while (*(long *)pPVar3 != lVar1);
        }
      }
      else {
        do {
          pPVar3 = pPVar2;
          pPVar2 = *(PdfDDictionary **)pPVar3;
        } while (*(PdfDDictionary **)pPVar3 != (PdfDDictionary *)0x0);
      }
      pPVar4 = pPVar3;
    } while (pPVar3 != param_1 + 0x10);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: ContainsKey @ 00002450 */

/* PdfDDictionary::ContainsKey(char const*) const */

void __thiscall PdfDDictionary::ContainsKey(PdfDDictionary *this,char *param_1)

{
  PdfDDictionary *pPVar1;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  std::string::string<decltype(nullptr)>((string *)local_40,param_1);
  pPVar1 = (PdfDDictionary *)
           std::
           __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           ::find<std::string>((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                                *)(this + 8),(string *)local_40);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(this + 0x10 != pPVar1);
}



/* ============================================================ */
/* Function: string<decltype(nullptr)> @ 000024f0 */

/* std::string::string<decltype(nullptr)>(char const*) */

string * __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t sVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _strlen(param_1);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0x17) {
    this[0x17] = SUB81(sVar1,0);
    psVar2 = this;
    if (sVar1 == 0) goto LAB_0000257c;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar4);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_0000257c:
  psVar2[sVar1] = (string)0x0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: GetValue @ 000025c0 */

/* PdfDDictionary::GetValue(char const*) const */

void __thiscall PdfDDictionary::GetValue(PdfDDictionary *this,char *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  iVar1 = ContainsKey(this,param_1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    std::string::string<decltype(nullptr)>((string *)local_40,param_1);
    lVar2 = std::
            __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
            ::find<std::string>((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                                 *)(this + 8),(string *)local_40);
    if (local_29 < '\0') {
      operator_delete(local_40[0]);
    }
    uVar3 = *(undefined8 *)(lVar2 + 0x38);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}



/* ============================================================ */
/* Function: ParseString @ 00002670 */

/* PdfDDocument::ParseString(unsigned char*, int&) */

PdfDHexString * __thiscall PdfDDocument::ParseString(PdfDDocument *this,uchar *param_1,int *param_2)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  PdfDHexString *this_00;
  int *piVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  uchar uVar15;
  bool bVar16;
  int *local_98;
  ulong uStack_90;
  long local_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  local_80 = (int *)0x0;
  uStack_78 = 0;
  local_70 = 0;
  iVar11 = *param_2;
  uVar10 = iVar11 + 1;
  uVar13 = (ulong)uVar10;
  *param_2 = uVar10;
  if (param_1[iVar11] == '(') {
    bVar16 = false;
    iVar11 = 1;
LAB_000028cc:
    while( true ) {
      iVar9 = (int)uVar13;
      iVar12 = iVar9 + 1;
      *param_2 = iVar12;
      uVar15 = param_1[iVar9];
      if (uVar15 == ')') break;
      if (!bVar16) {
        if (uVar15 == '\n') {
          if (param_1[iVar12] == '\r') {
LAB_00002ae8:
            *param_2 = iVar9 + 2;
          }
        }
        else if (uVar15 == '(') {
          iVar11 = iVar11 + 1;
        }
        else {
          if (uVar15 != '\r') goto LAB_00002920;
          if (param_1[iVar12] == '\n') goto LAB_00002ae8;
        }
        goto LAB_000029b8;
      }
      std::wstring::push_back((wchar_t)&local_80);
      iVar9 = *param_2;
      iVar12 = iVar9 + 1;
      *param_2 = iVar12;
      uVar15 = param_1[iVar9];
LAB_00002920:
      if (uVar15 != '\\') goto LAB_000029b8;
      lVar14 = (long)iVar12;
      uVar13 = lVar14 + 1;
      *param_2 = (int)uVar13;
      bVar8 = param_1[iVar12];
      uVar10 = (uint)bVar8;
      if (bVar8 < 0xd) goto LAB_0000296c;
      if (0x27 < bVar8) {
        if (0x65 < bVar8) {
          if (bVar8 < 0x72) {
            if ((uVar10 != 0x66) && (bVar8 != 0x6e)) goto LAB_00002974;
          }
          else if ((bVar8 != 0x72) && (uVar10 != 0x74)) goto LAB_00002974;
          goto LAB_000029b8;
        }
        if (bVar8 < 0x5c) {
          if ((bVar8 != 0x28) && (bVar8 != 0x29)) goto LAB_00002974;
          goto LAB_000029b8;
        }
        if ((bVar8 == 0x5c) || (bVar8 == 0x62)) goto LAB_000029b8;
        goto LAB_00002974;
      }
      if (bVar8 != 0xd) goto LAB_00002974;
      uVar1 = lVar14 + 2;
      if (param_1[uVar1] == '\n') {
        *param_2 = (int)uVar1;
        uVar13 = uVar1;
      }
    }
    if (1 < iVar11) {
      std::wstring::push_back((wchar_t)&local_80);
      iVar11 = iVar11 + -1;
      goto LAB_000029b8;
    }
    if (local_70 < 0) {
      if (1 < uStack_78) {
        if ((*local_80 == 0xff) && (local_80[1] == 0xfe)) goto LAB_00002bd4;
        if ((1 < uStack_78) && (piVar7 = local_80, *local_80 == 0xfe)) goto LAB_00002bf8;
      }
LAB_00002c0c:
      bVar8 = 0;
      bVar4 = 0;
      bVar16 = false;
      uVar13 = 0;
      bVar6 = true;
      uVar10 = (uint)(char)local_70._7_1_;
      if ((int)uVar10 < 0) goto LAB_00002c48;
LAB_00002c38:
      if (uVar13 < local_70._7_1_) {
        piVar7 = (int *)&local_80;
        do {
          uVar2 = piVar7[uVar13];
          if ((int)uVar2 < 0x7f) {
            if (uVar2 < 0x20) {
              uVar5 = 1 << (ulong)(uVar2 & 0x1f);
              if ((uVar5 & 0xff000000) != 0) {
                bVar6 = false;
                bVar8 = 1;
                goto LAB_00002cac;
              }
              if ((uVar5 & 0x3700) == 0) goto LAB_00002cbc;
            }
            else {
LAB_00002cbc:
              if (0x5f < uVar2 - 0x20) {
                bVar6 = false;
                bVar16 = (bool)(bVar16 | (int)uVar2 < 0x100);
                bVar8 = 1;
              }
            }
          }
          else {
            if (uVar2 != 0x7f) {
              if ((uVar2 != 0x9f) && (uVar2 != 0xad)) goto LAB_00002cbc;
              bVar6 = false;
            }
            bVar4 = 1;
LAB_00002cac:
            bVar16 = true;
          }
          uVar13 = uVar13 + 1;
          if (-1 < (int)uVar10) goto LAB_00002c38;
LAB_00002c48:
          piVar7 = local_80;
          if (uStack_78 <= uVar13) break;
        } while( true );
      }
      if (!bVar6) {
        iVar11 = 4;
        if (!bVar16) {
          iVar11 = 0;
        }
        iVar12 = iVar11;
        if (!(bool)(bVar4 | bVar8 ^ 1)) {
          iVar12 = 1;
        }
        if (iVar12 != 0) {
          if (iVar12 == 4) {
            this_00 = operator_new(0x20);
            PdfDHexString::PdfDHexString(this_00,(wstring *)&local_80);
            goto LAB_00002e74;
          }
          if (iVar12 != 1) goto LAB_00002d90;
          uVar13 = 0;
          bVar8 = local_70._7_1_;
          if ((uVar10 >> 7 & 1) != 0) goto LAB_00002d38;
          while (uVar13 < local_70._7_1_) {
            piVar7 = (int *)&local_80;
            bVar8 = local_70._7_1_;
            while( true ) {
              bVar4 = *(byte *)(piVar7 + uVar13);
              if (s_Character == 0) {
                Character::InitPDFDocEncoding((Character *)&s_Character);
                bVar8 = local_70._7_1_;
              }
              piVar7 = local_80;
              if (-1 < (char)bVar8) {
                piVar7 = (int *)&local_80;
              }
              piVar7[uVar13] = *(int *)(s_Character + (ulong)bVar4 * 4);
              uVar13 = uVar13 + 1;
              bVar8 = local_70._7_1_;
              if (-1 < local_70) break;
LAB_00002d38:
              piVar7 = local_80;
              if (uStack_78 <= uVar13) goto LAB_00002e60;
            }
          }
        }
      }
    }
    else {
      if (local_70._7_1_ < 2) goto LAB_00002c0c;
      if (((int)local_80 != 0xff) || (local_80._4_4_ != 0xfe)) {
        if ((int)local_80 == 0xfe) {
          piVar7 = (int *)&local_80;
LAB_00002bf8:
          if (piVar7[1] == 0xff) {
            iVar11 = 2;
            goto LAB_00002d90;
          }
        }
        goto LAB_00002c0c;
      }
LAB_00002bd4:
      iVar11 = 3;
LAB_00002d90:
      std::wstring::wstring((wstring *)&local_98,(wstring *)&local_80,0,2,(allocator *)&local_80);
      if (local_70 < 0) {
        operator_delete(local_80);
      }
      local_70 = local_88;
      uStack_78 = uStack_90;
      uVar13 = uStack_78;
      local_80 = local_98;
      uStack_78._0_4_ = (uint)uStack_90;
      uVar10 = (uint)uStack_78;
      if (-1 < local_88) {
        uVar10 = (uint)(byte)((ulong)local_88 >> 0x38);
      }
      local_98 = (int *)0x0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_78 = uVar13;
      if (0 < (int)uVar10) {
        iVar12 = 0;
        do {
          if (iVar11 == 2) {
            std::wstring::push_back((wchar_t)&local_98);
          }
          else {
            std::wstring::push_back((wchar_t)&local_98);
          }
          iVar12 = iVar12 + 2;
        } while (iVar12 < (int)uVar10);
      }
      std::wstring::operator=((wstring *)&local_80,(wstring *)&local_98);
      if (local_88 < 0) {
        operator_delete(local_98);
      }
    }
  }
  else if (param_1[iVar11] == '<') {
    do {
      iVar11 = (int)uVar13;
      *param_2 = (int)((long)iVar11 + 1);
      bVar8 = param_1[iVar11];
      uVar13 = (ulong)bVar8;
      if (uVar13 != 0x3e && (*(uint *)(&characterClass + uVar13 * 4) & 2) == 0) {
        *param_2 = iVar11 + 2;
        bVar3 = param_1[(long)iVar11 + 1];
        uVar13 = (ulong)bVar3;
        bVar4 = 0x30;
        if (bVar3 != 0x3e) {
          bVar4 = bVar3;
        }
        switch(bVar8) {
        case 0x31:
          break;
        case 0x32:
          break;
        case 0x33:
          break;
        case 0x34:
          break;
        case 0x35:
          break;
        case 0x36:
          break;
        case 0x37:
          break;
        case 0x38:
          break;
        case 0x39:
          break;
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
          break;
        case 0x41:
switchD_00002750_caseD_41:
          break;
        case 0x42:
switchD_00002750_caseD_42:
          break;
        case 0x43:
switchD_00002750_caseD_43:
          break;
        case 0x44:
switchD_00002750_caseD_44:
          break;
        case 0x45:
switchD_00002750_caseD_45:
          break;
        case 0x46:
switchD_00002750_caseD_46:
          break;
        default:
          switch(bVar8) {
          case 0x61:
            goto switchD_00002750_caseD_41;
          case 0x62:
            goto switchD_00002750_caseD_42;
          case 99:
            goto switchD_00002750_caseD_43;
          case 100:
            goto switchD_00002750_caseD_44;
          case 0x65:
            goto switchD_00002750_caseD_45;
          case 0x66:
            goto switchD_00002750_caseD_46;
          }
        }
        switch(bVar4) {
        case 0x31:
          break;
        case 0x32:
          break;
        case 0x33:
          break;
        case 0x34:
          break;
        case 0x35:
          break;
        case 0x36:
          break;
        case 0x37:
          break;
        case 0x38:
          break;
        case 0x39:
          break;
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
          break;
        case 0x41:
switchD_00002800_caseD_41:
          break;
        case 0x42:
switchD_00002800_caseD_42:
          break;
        case 0x43:
switchD_00002800_caseD_43:
          break;
        case 0x44:
switchD_00002800_caseD_44:
          break;
        case 0x45:
switchD_00002800_caseD_45:
          break;
        case 0x46:
switchD_00002800_caseD_46:
          break;
        default:
          switch(bVar4) {
          case 0x61:
            goto switchD_00002800_caseD_41;
          case 0x62:
            goto switchD_00002800_caseD_42;
          case 99:
            goto switchD_00002800_caseD_43;
          case 100:
            goto switchD_00002800_caseD_44;
          case 0x65:
            goto switchD_00002800_caseD_45;
          case 0x66:
            goto switchD_00002800_caseD_46;
          }
        }
        std::wstring::push_back((wchar_t)&local_80);
      }
      if ((int)uVar13 == 0x3e) goto LAB_00002b54;
      uVar13 = (ulong)(uint)*param_2;
    } while( true );
  }
LAB_00002e60:
  this_00 = operator_new(0x20);
  PdfDTextString::PdfDTextString((PdfDTextString *)this_00,(wstring *)&local_80);
LAB_00002e74:
  if (local_70 < 0) {
    operator_delete(local_80);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_68) {
    return this_00;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
LAB_0000296c:
  if (uVar10 == 10) goto LAB_000028cc;
LAB_00002974:
  if ((*(uint *)(&characterClass + (ulong)uVar10 * 4) >> 3 & 1) != 0) {
    iVar9 = (int)(lVar14 + 2);
    *param_2 = iVar9;
    if ((*(uint *)(&characterClass + (ulong)param_1[uVar13] * 4) >> 3 & 1) == 0) {
      *param_2 = (int)uVar13;
    }
    else {
      *param_2 = iVar12 + 3;
      if ((*(uint *)(&characterClass + (ulong)param_1[lVar14 + 2] * 4) >> 3 & 1) == 0) {
        *param_2 = iVar9;
      }
    }
  }
LAB_000029b8:
  std::wstring::push_back((wchar_t)&local_80);
  if (local_70 < 0) {
    if (uStack_78 != 2) goto LAB_00002a8c;
    if ((*local_80 != 0xff) || (local_80[1] != 0xfe)) {
      piVar7 = local_80;
      if (*local_80 != 0xfe) goto LAB_00002a8c;
      goto LAB_00002a7c;
    }
  }
  else {
    if (local_70._7_1_ != '\x02') goto LAB_00002a8c;
    if ((int)local_80 == 0xfe) {
      piVar7 = (int *)&local_80;
LAB_00002a7c:
      if (piVar7[1] != 0xff) goto LAB_00002a8c;
    }
    else if (((int)local_80 != 0xff) || (local_80._4_4_ != 0xfe)) goto LAB_00002a8c;
  }
  bVar16 = true;
LAB_00002a8c:
  uVar13 = (ulong)(uint)*param_2;
  goto LAB_000028cc;
LAB_00002b54:
  this_00 = operator_new(0x20);
  PdfDHexString::PdfDHexString(this_00,(wstring *)&local_80);
  goto LAB_00002e74;
}



/* ============================================================ */
/* Function: ParseInteger @ 00002f3c */

/* PdfDDocument::ParseInteger(unsigned char*, int&) */

void __thiscall PdfDDocument::ParseInteger(PdfDDocument *this,uchar *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  int iVar5;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  iVar5 = *param_2;
  if ((*(uint *)(&characterClass + (ulong)param_1[iVar5] * 4) >> 1 & 1) == 0) {
    iVar2 = 0;
    pbVar1 = param_1 + iVar5;
    do {
      iVar5 = iVar5 + 1;
      pbVar4 = pbVar1 + 1;
      *param_2 = iVar5;
      iVar2 = (uint)*pbVar1 + iVar2 * 10 + -0x30;
      pbVar1 = pbVar4;
    } while ((*(uint *)(&characterClass + (ulong)*pbVar4 * 4) >> 1 & 1) == 0);
  }
  else {
    iVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar2);
  }
  return;
}



/* ============================================================ */
/* Function: ParseName @ 00002fd4 */

/* PdfDDocument::ParseName(unsigned char*, int&) */

PdfDName * __thiscall PdfDDocument::ParseName(PdfDDocument *this,uchar *param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  PdfDName *this_00;
  int iVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 uStack_68;
  long local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_60 = 0;
  lVar4 = (long)*param_2;
  uVar5 = (ulong)param_1[lVar4];
  uVar2 = *(uint *)(&characterClass + uVar5 * 4);
  do {
    if ((uVar2 & 3) != 0) {
      this_00 = operator_new(0x20);
      PdfDName::PdfDName(this_00,(string *)&local_70);
      if (local_60 < 0) {
        operator_delete(local_70);
      }
      if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
        return this_00;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    iVar3 = (int)lVar4;
    lVar4 = (long)iVar3 + 1;
    if ((int)uVar5 == 0x23) {
      lVar1 = (long)iVar3 + 2;
      *param_2 = (int)lVar1;
      switch(param_1[lVar4]) {
      case '1':
        break;
      case '2':
        break;
      case '3':
        break;
      case '4':
        break;
      case '5':
        break;
      case '6':
        break;
      case '7':
        break;
      case '8':
        break;
      case '9':
        break;
      case ':':
      case ';':
      case '<':
      case '=':
      case '>':
      case '?':
      case '@':
        break;
      case 'A':
switchD_0000308c_caseD_41:
        break;
      case 'B':
switchD_0000308c_caseD_42:
        break;
      case 'C':
switchD_0000308c_caseD_43:
        break;
      case 'D':
switchD_0000308c_caseD_44:
        break;
      case 'E':
switchD_0000308c_caseD_45:
        break;
      case 'F':
switchD_0000308c_caseD_46:
        break;
      default:
        switch(param_1[lVar4]) {
        case 'a':
          goto switchD_0000308c_caseD_41;
        case 'b':
          goto switchD_0000308c_caseD_42;
        case 'c':
          goto switchD_0000308c_caseD_43;
        case 'd':
          goto switchD_0000308c_caseD_44;
        case 'e':
          goto switchD_0000308c_caseD_45;
        case 'f':
          goto switchD_0000308c_caseD_46;
        }
      }
      *param_2 = iVar3 + 3;
      switch(param_1[lVar1]) {
      case '1':
        break;
      case '2':
        break;
      case '3':
        break;
      case '4':
        break;
      case '5':
        break;
      case '6':
        break;
      case '7':
        break;
      case '8':
        break;
      case '9':
        break;
      case ':':
      case ';':
      case '<':
      case '=':
      case '>':
      case '?':
      case '@':
        break;
      case 'A':
switchD_0000315c_caseD_41:
        break;
      case 'B':
switchD_0000315c_caseD_42:
        break;
      case 'C':
switchD_0000315c_caseD_43:
        break;
      case 'D':
switchD_0000315c_caseD_44:
        break;
      case 'E':
switchD_0000315c_caseD_45:
        break;
      case 'F':
switchD_0000315c_caseD_46:
        break;
      default:
        switch(param_1[lVar1]) {
        case 'a':
          goto switchD_0000315c_caseD_41;
        case 'b':
          goto switchD_0000315c_caseD_42;
        case 'c':
          goto switchD_0000315c_caseD_43;
        case 'd':
          goto switchD_0000315c_caseD_44;
        case 'e':
          goto switchD_0000315c_caseD_45;
        case 'f':
          goto switchD_0000315c_caseD_46;
        }
      }
      std::string::push_back((char)&local_70);
    }
    else {
      *param_2 = (int)lVar4;
      std::string::push_back((char)&local_70);
    }
    lVar4 = (long)*param_2;
    uVar5 = (ulong)param_1[lVar4];
    uVar2 = *(uint *)(&characterClass + uVar5 * 4);
  } while( true );
}



/* ============================================================ */
/* Function: Create @ 000032ac */

/* PdfDReference::Create(std::vector<PdfDReference*, std::allocator<PdfDReference*> >&, int, bool&)
    */

long * PdfDReference::Create(vector *param_1,int param_2,bool *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  size_t sVar9;
  ulong uVar10;
  
  lVar7 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar3 = *(undefined8 **)param_1;
  puVar2 = puVar3;
  puVar4 = puVar3;
  do {
    if (puVar4 == *(undefined8 **)(param_1 + 8)) {
      plVar8 = operator_new(0x18);
      *plVar8 = (long)(PTR_vtable_00528070 + 0x10);
      plVar8[2] = 0;
      *(int *)(plVar8 + 1) = param_2;
      if (puVar2 == *(undefined8 **)(param_1 + 0x10)) {
        sVar9 = (long)puVar2 - (long)puVar3;
        uVar10 = (long)sVar9 >> 3;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar1 <= (ulong)((long)sVar9 >> 2)) {
          uVar1 = (long)sVar9 >> 2;
        }
        if (0xffffffffffffffe < uVar10) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)plVar8);
          }
          pvVar5 = operator_new(uVar1 << 3);
        }
        puVar2 = (undefined8 *)((long)pvVar5 + uVar10 * 8);
        *puVar2 = plVar8;
        if (0 < (long)sVar9) {
          _memcpy(pvVar5,puVar3,sVar9);
        }
        *(void **)param_1 = pvVar5;
        *(undefined8 **)(param_1 + 8) = puVar2 + 1;
        *(void **)(param_1 + 0x10) = (void *)((long)pvVar5 + uVar1 * 8);
        if (puVar3 != (undefined8 *)0x0) {
          operator_delete(puVar3);
        }
        bVar6 = false;
      }
      else {
        bVar6 = false;
        *puVar2 = plVar8;
        *(undefined8 **)(param_1 + 8) = puVar2 + 1;
      }
      goto LAB_000033ec;
    }
    plVar8 = (long *)*puVar4;
    puVar2 = *(undefined8 **)(param_1 + 8);
    puVar4 = puVar4 + 1;
  } while ((int)plVar8[1] != param_2);
  bVar6 = true;
LAB_000033ec:
  *param_3 = bVar6;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar7) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar8;
}



/* ============================================================ */
/* Function: ParseNumberOrReference @ 0000343c */

/* PdfDDocument::ParseNumberOrReference(unsigned char*, int&, bool&) */

void __thiscall
PdfDDocument::ParseNumberOrReference(PdfDDocument *this,uchar *param_1,int *param_2,bool *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uchar uVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  char acStack_d9 [129];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  *param_3 = false;
  uVar4 = *param_2;
  lVar9 = (long)(int)uVar4;
  uVar3 = param_1[lVar9];
  bVar5 = uVar3 == '.';
  lVar11 = lVar9 + 1;
  *param_2 = (int)lVar11;
  acStack_d9[1] = param_1[lVar9];
  pbVar1 = param_1 + lVar11;
  uVar10 = (ulong)*pbVar1;
  if (uVar10 == 0x2e || (*(uint *)(&characterClass + uVar10 * 4) & 4) != 0) {
    uVar8 = 1;
    do {
      pbVar2 = pbVar1 + uVar8;
      bVar5 = (bool)(bVar5 | (int)uVar10 == 0x2e);
      *param_2 = uVar4 + (int)uVar8 + 1;
      acStack_d9[uVar8 + 1] = pbVar2[-1];
      uVar8 = uVar8 + 1;
      uVar10 = (ulong)*pbVar2;
    } while (uVar10 == 0x2e || (*(uint *)(&characterClass + uVar10 * 4) & 4) != 0);
    pcVar7 = acStack_d9 + (uVar8 & 0xffffffff) + 1;
    *pcVar7 = '\0';
    if (bVar5) {
LAB_0000353c:
      if (acStack_d9[(int)uVar8] == '.') {
        *pcVar7 = '0';
        acStack_d9[(uVar8 & 0xffffffff) + 2] = '\0';
      }
      dVar12 = _atof(acStack_d9 + 1);
      plVar6 = operator_new(0x10);
      *plVar6 = (long)(PTR_vtable_00528040 + 0x10);
      plVar6[1] = (long)dVar12;
      goto LAB_000035dc;
    }
    lVar11 = uVar4 + uVar8;
  }
  else {
    acStack_d9[2] = 0;
    if (uVar3 == '.') {
      pcVar7 = acStack_d9 + 2;
      uVar8 = 1;
      goto LAB_0000353c;
    }
  }
  lVar9 = _atol(acStack_d9 + 1);
  if ((int)uVar10 == 9) {
    *param_2 = (int)lVar11 + 4;
    PdfDReference::Create((vector *)(this + 0x48),(int)lVar9,param_3);
  }
  else {
    plVar6 = operator_new(0x10);
    *plVar6 = (long)(PTR_vtable_00528040 + 0x10);
    plVar6[1] = (long)(double)lVar9;
  }
LAB_000035dc:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ParseObject @ 00003614 */

/* PdfDDocument::ParseObject(unsigned char*, int&, bool) */

PdfDItem * __thiscall
PdfDDocument::ParseObject(PdfDDocument *this,uchar *param_1,int *param_2,bool param_3)

{
  undefined8 *puVar1;
  uchar uVar2;
  PdfDItem *pPVar3;
  long lVar4;
  PdfDItem *pPVar5;
  void *pvVar6;
  char *pcVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  void *pvVar16;
  size_t sVar17;
  double dVar18;
  bool local_79;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_005280e8;
  iVar8 = *param_2;
  uVar11 = (ulong)param_1[iVar8];
  if ((*(uint *)(&characterClass + uVar11 * 4) >> 1 & 1) != 0) {
    pbVar12 = param_1 + iVar8;
    do {
      pbVar12 = pbVar12 + 1;
      iVar8 = iVar8 + 1;
      *param_2 = iVar8;
      uVar11 = (ulong)*pbVar12;
    } while ((*(uint *)(&characterClass + uVar11 * 4) >> 1 & 1) != 0);
  }
  uVar10 = (uint)uVar11;
  if (uVar10 < 0x5b) {
    if (0x2e < uVar10) {
      if (uVar10 == 0x2f) {
        *param_2 = iVar8 + 1;
        pPVar3 = (PdfDItem *)ParseName(this,param_1,param_2);
      }
      else {
        if (uVar10 != 0x3c) goto LAB_000039f8;
        if (param_1[(long)iVar8 + 1] != '<') goto LAB_00003870;
        lVar4 = (long)iVar8 + 2;
        *param_2 = (int)lVar4;
        pPVar3 = operator_new(0x20);
        puVar9 = PTR_vtable_00528078 + 0x10;
        *(undefined8 *)((PdfDDictionary *)pPVar3 + 0x18) = 0;
        *(undefined8 *)((PdfDDictionary *)pPVar3 + 0x10) = 0;
        *(undefined **)pPVar3 = puVar9;
        *(PdfDDictionary **)((PdfDDictionary *)pPVar3 + 8) = (PdfDDictionary *)pPVar3 + 0x10;
        uVar2 = param_1[lVar4];
        while (uVar2 != '>') {
          lVar4 = ParseObject(this,param_1,param_2,true);
          pPVar5 = (PdfDItem *)ParseObject(this,param_1,param_2,true);
          pcVar7 = (char *)(lVar4 + 8);
          if (*(char *)(lVar4 + 0x1f) < '\0') {
            pcVar7 = *(char **)pcVar7;
          }
          PdfDDictionary::Add((PdfDDictionary *)pPVar3,pcVar7,pPVar5);
          lVar4 = (long)*param_2;
          uVar2 = param_1[lVar4];
        }
        *param_2 = (int)lVar4 + 2;
      }
      goto joined_r0x000039a8;
    }
    if (uVar10 == 0x28) {
LAB_00003870:
      pPVar3 = (PdfDItem *)ParseString(this,param_1,param_2);
      goto joined_r0x000039a8;
    }
    if (uVar10 == 0x2b) {
      lVar4 = (long)iVar8 + 1;
      *param_2 = (int)lVar4;
      dVar18 = 0.0;
      if ((*(uint *)(&characterClass + (ulong)param_1[lVar4] * 4) >> 2 & 1) != 0) {
        lVar13 = 0;
        iVar8 = iVar8 + 2;
        pbVar12 = param_1 + lVar4;
        do {
          pbVar14 = pbVar12 + 1;
          *param_2 = iVar8;
          lVar13 = (ulong)*pbVar12 + lVar13 * 10 + -0x30;
          iVar8 = iVar8 + 1;
          pbVar12 = pbVar14;
        } while ((*(uint *)(&characterClass + (ulong)*pbVar14 * 4) >> 2 & 1) != 0);
        dVar18 = (double)lVar13;
      }
      pPVar3 = operator_new(0x10);
      *(undefined **)pPVar3 = PTR_vtable_00528040 + 0x10;
      *(double *)(pPVar3 + 8) = dVar18;
      goto joined_r0x000039a8;
    }
LAB_000039f8:
    local_79 = false;
    pPVar3 = (PdfDItem *)ParseNumberOrReference(this,param_1,param_2,&local_79);
    if (local_79 == false) goto joined_r0x000039a8;
  }
  else {
    if (uVar10 < 0x6e) {
      if (uVar10 == 0x5b) {
        lVar4 = (long)iVar8 + 1;
        *param_2 = (int)lVar4;
        pPVar3 = operator_new(0x20);
        *(undefined **)pPVar3 = PTR_vtable_005280a8 + 0x10;
        *(long *)(pPVar3 + 8) = 0;
        *(long *)(pPVar3 + 0x10) = 0;
        *(long *)(pPVar3 + 0x18) = 0;
        uVar2 = param_1[lVar4];
        while (uVar2 != ']') {
          pcVar7 = (char *)ParseObject(this,param_1,param_2,true);
          puVar1 = *(undefined8 **)(pPVar3 + 0x10);
          if (puVar1 == *(undefined8 **)(pPVar3 + 0x18)) {
            pvVar16 = *(void **)(pPVar3 + 8);
            sVar17 = (long)puVar1 - (long)pvVar16;
            uVar15 = (long)sVar17 >> 3;
            uVar11 = uVar15 + 1;
            if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            if (uVar11 <= (ulong)((long)sVar17 >> 2)) {
              uVar11 = (long)sVar17 >> 2;
            }
            if (0xffffffffffffffe < uVar15) {
              uVar11 = 0x1fffffffffffffff;
            }
            if (uVar11 == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar7);
              }
              pvVar6 = operator_new(uVar11 << 3);
            }
            puVar1 = (undefined8 *)((long)pvVar6 + uVar15 * 8);
            *puVar1 = pcVar7;
            if (0 < (long)sVar17) {
              _memcpy(pvVar6,pvVar16,sVar17);
            }
            *(void **)(pPVar3 + 8) = pvVar6;
            *(undefined8 **)(pPVar3 + 0x10) = puVar1 + 1;
            *(void **)(pPVar3 + 0x18) = (void *)((long)pvVar6 + uVar11 * 8);
            if (pvVar16 != (void *)0x0) {
              operator_delete(pvVar16);
            }
          }
          else {
            *puVar1 = pcVar7;
            *(undefined8 **)(pPVar3 + 0x10) = puVar1 + 1;
          }
          lVar4 = (long)*param_2;
          uVar2 = param_1[lVar4];
        }
        *param_2 = (int)lVar4 + 1;
      }
      else {
        if (uVar10 != 0x66) goto LAB_000039f8;
        *param_2 = iVar8 + 5;
        pPVar3 = operator_new(0x10);
        puVar9 = PTR_vtable_00528050;
LAB_000039e8:
        *(undefined **)pPVar3 = puVar9 + 0x10;
        pPVar3[8] = (PdfDItem)0x0;
      }
    }
    else {
      if (uVar10 == 0x6e) {
        *param_2 = iVar8 + 4;
        pPVar3 = operator_new(0x10);
        puVar9 = PTR_vtable_005280a0;
        goto LAB_000039e8;
      }
      if (uVar10 != 0x74) goto LAB_000039f8;
      *param_2 = iVar8 + 4;
      pPVar3 = operator_new(0x10);
      *(undefined **)pPVar3 = PTR_vtable_00528050 + 0x10;
      pPVar3[8] = (PdfDItem)0x1;
    }
joined_r0x000039a8:
    if (param_3) {
      if (*(long *)PTR____stack_chk_guard_005280e8 == local_78) {
        pPVar3 = (PdfDItem *)GC(this,pPVar3);
        return pPVar3;
      }
      goto LAB_00003aa4;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_78) {
    return pPVar3;
  }
LAB_00003aa4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Add @ 00003ab4 */

/* PdfDDictionary::Add(char const*, PdfDItem*) */

void __thiscall PdfDDictionary::Add(PdfDDictionary *this,char *param_1,PdfDItem *param_2)

{
  long lVar1;
  void *local_60 [2];
  char local_49;
  undefined1 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  std::string::string<decltype(nullptr)>((string *)local_60,param_1);
  local_40 = (undefined1 *)local_60;
  lVar1 = std::
          __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
          ::
          __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                    ((string *)(this + 8),(piecewise_construct_t *)local_60,
                     (tuple *)&std::piecewise_construct,(tuple *)&local_40);
  *(PdfDItem **)(lVar1 + 0x38) = param_2;
  if (local_49 < '\0') {
    operator_delete(local_60[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GC @ 00003b6c */

/* PdfDDocument::GC(PdfDItem*) */

PdfDItem * __thiscall PdfDDocument::GC(PdfDDocument *this,PdfDItem *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  size_t sVar6;
  ulong uVar7;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar2 = *(undefined8 **)(this + 0x68);
  if (puVar2 == *(undefined8 **)(this + 0x70)) {
    pvVar5 = *(void **)(this + 0x60);
    sVar6 = (long)puVar2 - (long)pvVar5;
    uVar7 = (long)sVar6 >> 3;
    uVar1 = uVar7 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar1 <= (ulong)((long)sVar6 >> 2)) {
      uVar1 = (long)sVar6 >> 2;
    }
    if (0xffffffffffffffe < uVar7) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)(this + 0x60));
      }
      pvVar3 = operator_new(uVar1 << 3);
    }
    puVar2 = (undefined8 *)((long)pvVar3 + uVar7 * 8);
    *puVar2 = param_1;
    if (0 < (long)sVar6) {
      _memcpy(pvVar3,pvVar5,sVar6);
    }
    *(void **)(this + 0x60) = pvVar3;
    *(undefined8 **)(this + 0x68) = puVar2 + 1;
    *(void **)(this + 0x70) = (void *)((long)pvVar3 + uVar1 * 8);
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
  }
  else {
    *puVar2 = param_1;
    *(undefined8 **)(this + 0x68) = puVar2 + 1;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: zlibDecompress @ 00003c8c */

/* zlibDecompress(unsigned char*, int, std::stringstream&) */

int zlibDecompress(uchar *param_1,int param_2,stringstream *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [12];
  z_stream local_40d0;
  Bytef aBStack_4058 [16384];
  long local_58;
  
  auVar3 = (*(code *)PTR____chkstk_darwin_005280d8)(param_1,param_2);
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40d0.data_type = 0;
  local_40d0._92_4_ = 0;
  local_40d0.reserved = 0;
  local_40d0.adler = 0;
  local_40d0.state = (internal_state *)0x0;
  local_40d0.msg = (char *)0x0;
  local_40d0.next_out = (Bytef *)0x0;
  local_40d0.total_in = 0;
  local_40d0.total_out = 0;
  local_40d0.avail_out = 0;
  local_40d0._36_4_ = 0;
  local_40d0.avail_in = 0;
  local_40d0._12_4_ = 0;
  local_40d0.next_in = (Bytef *)0x0;
  local_40d0.zalloc = (alloc_func)0x0;
  local_40d0.zfree = (free_func)0x0;
  local_40d0.opaque = (voidpf)0x0;
  _inflateInit_(&local_40d0,"1.2.11",0x70);
  iVar2 = 0;
  local_40d0.avail_in = auVar3._8_4_;
  local_40d0.next_in = auVar3._0_8_;
  do {
    local_40d0.avail_out = 0x4000;
    local_40d0.next_out = aBStack_4058;
    iVar1 = _inflate(&local_40d0,0);
    if (iVar1 + 4U < 7 && (1 << (ulong)(iVar1 + 4U & 0x1f) & 0x43U) != 0) {
      iVar2 = 0;
      break;
    }
    iVar1 = 0x4000 - local_40d0.avail_out;
    std::ostream::write((char *)(param_3 + 0x10),(long)aBStack_4058);
    iVar2 = iVar1 + iVar2;
  } while (local_40d0.avail_out == 0);
  iVar1 = _inflateEnd(&local_40d0);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1);
}



/* ============================================================ */
/* Function: _PdfDDocument_SetZLibDecompressor @ 00003dd0 */

void _PdfDDocument_SetZLibDecompressor(undefined8 param_1)

{
  _st_fnZlibDecompress = param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Decode @ 00003e1c */

/* PdfDStream::Decode() */

void __thiscall PdfDStream::Decode(PdfDStream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  PdfDDictionary *pPVar7;
  void *pvVar8;
  size_t sVar9;
  double dVar10;
  PredictorProcessor aPStack_1e8 [84];
  int local_194;
  undefined *local_190;
  undefined8 local_188;
  undefined *local_180;
  undefined *local_178 [8];
  void *local_138;
  undefined8 uStack_130;
  long local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_005280e8;
  if (this[0x2c] == (PdfDStream)0x0) {
    iVar4 = PdfDDictionary::ContainsKey((PdfDDictionary *)this,"Filter");
    if (iVar4 != 0) {
      PdfDDictionary::GetValue((PdfDDictionary *)this,"Filter");
      lVar5 = PdfDDictionary::GetValue((PdfDDictionary *)this,"Length");
      puVar2 = PTR_vtable_005280c0;
      dVar10 = *(double *)(lVar5 + 8);
      puVar1 = PTR_vtable_005280c0 + 0x40;
      local_190 = PTR_construction_vtable_00528018 + 0x18;
      local_110[0] = PTR_construction_vtable_00528018 + 0x40;
      local_188 = 0;
      local_180 = puVar1;
      std::ios_base::init((ios *)local_110);
      local_80 = 0xffffffff;
      local_190 = puVar2 + 0x18;
      local_110[0] = puVar2 + 0x68;
      local_88 = 0;
      local_180 = puVar1;
      std::streambuf::streambuf((streambuf *)local_178);
      puVar1 = PTR_vtable_005280b8;
      local_178[0] = PTR_vtable_005280b8 + 0x10;
      uStack_130 = 0;
      local_138 = (void *)0x0;
      uStack_120 = 0;
      local_128 = 0;
      local_118 = 0x18;
      iVar4 = (*_st_fnZlibDecompress)(*(undefined8 *)(this + 0x20),(int)dVar10,&local_190);
      std::ios_base::clear((int)&local_190 + (int)*(undefined8 *)(local_190 + -0x18));
      _free(*(void **)(this + 0x20));
      pvVar6 = _malloc((long)iVar4);
      *(void **)(this + 0x20) = pvVar6;
      if (pvVar6 != (void *)0x0) {
        std::istream::read((char *)&local_190,(long)pvVar6);
        *(int *)(this + 0x28) = iVar4;
        pPVar7 = (PdfDDictionary *)PdfDDictionary::GetValue((PdfDDictionary *)this,"DecodeParms");
        if (pPVar7 != (PdfDDictionary *)0x0) {
          local_194 = 0;
          PredictorProcessor::PredictorProcessor(aPStack_1e8,pPVar7);
          pvVar6 = (void *)PredictorProcessor::Decompress
                                     (aPStack_1e8,*(uchar **)(this + 0x20),*(int *)(this + 0x28),
                                      &local_194);
          _free(*(void **)(this + 0x20));
          iVar4 = local_194;
          sVar9 = (size_t)local_194;
          pvVar8 = _malloc(sVar9);
          *(void **)(this + 0x20) = pvVar8;
          if ((pvVar6 != (void *)0x0) && (pvVar8 != (void *)0x0)) {
            _memcpy(pvVar8,pvVar6,sVar9);
            *(int *)(this + 0x28) = iVar4;
          }
          PredictorProcessor::~PredictorProcessor(aPStack_1e8);
        }
      }
      local_190 = puVar2 + 0x18;
      local_110[0] = puVar2 + 0x68;
      local_180 = puVar2 + 0x40;
      local_178[0] = puVar1 + 0x10;
      if (local_128 < 0) {
        operator_delete(local_138);
      }
      std::streambuf::~streambuf((streambuf *)local_178);
      std::iostream::~iostream((iostream *)&local_190);
      std::ios::~ios((ios *)local_110);
    }
    this[0x2c] = (PdfDStream)0x1;
    bVar3 = *(long *)(this + 0x20) != 0;
  }
  else {
    bVar3 = true;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(bVar3);
}



/* ============================================================ */
/* Function: Decompress @ 0000412c */

/* PredictorProcessor::Decompress(unsigned char*, int, int*) */

void __thiscall
PredictorProcessor::Decompress(PredictorProcessor *this,uchar *param_1,int param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  int local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  *(uchar **)(this + 0x30) = param_1;
  *(int *)(this + 0x38) = param_2;
  *(undefined4 *)(this + 0x3c) = 0;
  *(int *)(this + 0x48) = param_2 << 1;
  pvVar2 = _malloc((long)(param_2 << 2));
  *(void **)(this + 0x40) = pvVar2;
  *(undefined4 *)(this + 0x4c) = 0;
  if (pvVar2 == (void *)0x0) {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    while( true ) {
      local_2c = 0;
      iVar1 = ReadChars(this,&local_2c);
      if (local_2c == 0) break;
      _memcpy((void *)(*(long *)(this + 0x40) + (long)*(int *)(this + 0x4c)),
              (void *)(*(long *)(this + 0x20) + (long)iVar1),(long)local_2c);
      *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + local_2c;
    }
    iVar1 = *(int *)(this + 0x4c);
    uVar3 = *(undefined8 *)(this + 0x40);
  }
  *param_3 = iVar1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}



/* ============================================================ */
/* Function: ~stringstream @ 00004208 */

/* std::stringstream::~stringstream() */

stringstream * __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_vtable_005280c0;
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_005280c0 + 0x18;
  *(undefined **)(this + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_005280b8;
  *(undefined **)(this + 0x10) = puVar2 + 0x40;
  *(undefined **)(this + 0x18) = puVar1 + 0x10;
  if ((char)this[0x6f] < '\0') {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CalcObjectStreamOffsets @ 000042c4 */

/* PdfDDocument::CalcObjectStreamOffsets(PdfDStream*, std::map<int, int, std::less<int>,
   std::allocator<std::pair<int const, int> > >&) */

void __thiscall
PdfDDocument::CalcObjectStreamOffsets(PdfDDocument *this,PdfDStream *param_1,map *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  int local_7c [3];
  int *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = PdfDDictionary::GetValue((PdfDDictionary *)param_1,"N");
  dVar9 = *(double *)(lVar1 + 8);
  lVar1 = PdfDDictionary::GetValue((PdfDDictionary *)param_1,"First");
  lVar5 = *(long *)(param_1 + 0x20);
  if (lVar5 != 0 && 0 < (int)dVar9) {
    iVar6 = 0;
    lVar8 = 0;
    dVar10 = *(double *)(lVar1 + 8);
    do {
      lVar1 = lVar8 << 0x20;
      uVar7 = (uint)lVar8;
      lVar8 = (long)(int)uVar7;
      do {
        uVar7 = uVar7 + 1;
        uVar4 = (ulong)*(byte *)(lVar5 + lVar8);
        lVar8 = lVar8 + 1;
        uVar2 = *(uint *)(&characterClass + uVar4 * 4);
        lVar1 = lVar1 + 0x100000000;
      } while ((uVar2 >> 1 & 1) != 0);
      local_7c[0] = 0;
      if ((uVar2 >> 2 & 1) != 0) {
        local_7c[0] = 0;
        lVar8 = lVar1 >> 0x20;
        lVar1 = (ulong)uVar7 << 0x20;
        do {
          local_7c[0] = local_7c[0] * 10 + (int)uVar4 + -0x30;
          uVar4 = (ulong)*(byte *)(lVar5 + lVar8);
          lVar8 = lVar8 + 1;
          uVar2 = *(uint *)(&characterClass + uVar4 * 4);
          lVar1 = lVar1 + 0x100000000;
        } while ((uVar2 >> 2 & 1) != 0);
        if ((uVar2 >> 1 & 1) != 0) {
          lVar8 = lVar1 >> 0x20;
          do {
            uVar4 = (ulong)*(byte *)(lVar5 + lVar8);
            lVar8 = lVar8 + 1;
            uVar2 = *(uint *)(&characterClass + uVar4 * 4);
          } while ((uVar2 >> 1 & 1) != 0);
        }
      }
      if ((uVar2 >> 2 & 1) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        lVar1 = (long)(int)lVar8;
        do {
          iVar3 = iVar3 * 10 + (int)uVar4 + -0x30;
          lVar8 = lVar1 + 1;
          uVar4 = (ulong)*(byte *)(lVar5 + lVar1);
          lVar1 = lVar8;
        } while ((*(uint *)(&characterClass + uVar4 * 4) >> 2 & 1) != 0);
      }
      local_70 = local_7c;
      lVar1 = std::
              __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
              ::
              __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                        ((int *)param_2,(piecewise_construct_t *)local_7c,
                         (tuple *)&std::piecewise_construct,(tuple *)&local_70);
      *(int *)(lVar1 + 0x20) = iVar3 + (int)dVar10;
      iVar6 = iVar6 + 1;
    } while (iVar6 != (int)dVar9);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ParseXRefStm @ 00004484 */

/* PdfDDocument::ParseXRefStm(int) */

PdfDStream * __thiscall PdfDDocument::ParseXRefStm(PdfDDocument *this,int param_1)

{
  PdfDDocument *pPVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *extraout_x0;
  void *pvVar8;
  PdfDDocument *this_00;
  size_t sVar9;
  __tree_node *p_Var10;
  uint uVar11;
  long *plVar12;
  __tree_node *p_Var13;
  ulong uVar14;
  byte *pbVar15;
  void *pvVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  __tree_node *p_Var20;
  PdfDStream *this_01;
  uchar *puVar21;
  long *plVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  long lVar26;
  double dVar27;
  piecewise_construct_t *local_118;
  undefined8 local_110;
  undefined4 local_108 [2];
  piecewise_construct_t *local_100;
  __tree_node *local_f8;
  undefined8 uStack_f0;
  __tree_node *local_e8;
  __tree_node *local_e0;
  undefined8 local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  FileInstance local_b8 [8];
  PdfDStream *local_b0;
  piecewise_construct_t *local_a0;
  uint local_98;
  uint local_94 [5];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_005280e8;
  FileInstance::FileInstance(local_b8,*(uchar **)(this + 0x18),param_1,true,this);
  PdfDStream::Decode(local_b0);
  lVar26 = *(long *)(local_b0 + 0x20);
  if (lVar26 != 0) {
    lVar5 = PdfDDictionary::GetValue((PdfDDictionary *)local_b0,"Size");
    dVar27 = *(double *)(lVar5 + 8);
    local_d0 = (long *)0x0;
    local_c8 = (long *)0x0;
    local_c0 = (long *)0x0;
    plVar6 = (long *)PdfDDictionary::GetValue((PdfDDictionary *)local_b0,"Index");
    if (plVar6 == (long *)0x0) {
      local_d0 = operator_new(8);
      local_c8 = local_d0 + 1;
      *local_d0 = (ulong)(uint)(int)dVar27 << 0x20;
      local_c0 = local_c8;
    }
    else {
      lVar5 = plVar6[1];
      uVar18 = plVar6[2] - lVar5;
      if (0 < (int)(uVar18 >> 4)) {
        lVar19 = 0;
        plVar7 = plVar6;
        plVar22 = (long *)0x0;
        plVar12 = (long *)0x0;
        while( true ) {
          plVar4 = local_d0;
          iVar23 = (int)*(double *)(*(long *)(lVar5 + lVar19) + 8);
          iVar25 = (int)*(double *)(((long *)(lVar5 + lVar19))[1] + 8);
          if (plVar22 < plVar12) {
            *plVar22 = CONCAT44(iVar25,iVar23);
            local_c8 = plVar22 + 1;
          }
          else {
            sVar9 = (long)plVar22 - (long)local_d0;
            uVar24 = ((long)sVar9 >> 3) + 1;
            if (uVar24 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uVar14 = (long)plVar12 - (long)local_d0 >> 2;
            if (uVar24 <= uVar14) {
              uVar24 = uVar14;
            }
            if (0xffffffffffffffe < (ulong)((long)plVar12 - (long)local_d0 >> 3)) {
              uVar24 = 0x1fffffffffffffff;
            }
            if (uVar24 == 0) {
              plVar22 = (long *)0x0;
            }
            else {
              if (uVar24 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error((char *)plVar7);
              }
              plVar7 = operator_new(uVar24 << 3);
              plVar22 = plVar7;
            }
            plVar12 = plVar22 + ((long)sVar9 >> 3);
            *plVar12 = CONCAT44(iVar25,iVar23);
            if (0 < (long)sVar9) {
              plVar7 = _memcpy(plVar22,plVar4,sVar9);
            }
            local_c0 = plVar22 + uVar24;
            local_d0 = plVar22;
            local_c8 = plVar12 + 1;
            if (plVar4 != (long *)0x0) {
              operator_delete(plVar4);
              plVar7 = extraout_x0;
            }
          }
          if ((uVar18 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar19) break;
          lVar5 = plVar6[1];
          lVar19 = lVar19 + 0x10;
          plVar22 = local_c8;
          plVar12 = local_c0;
        }
      }
    }
    lVar5 = PdfDDictionary::GetValue((PdfDDictionary *)local_b0,"W");
    plVar6 = *(long **)(lVar5 + 8);
    dVar27 = *(double *)(*plVar6 + 8);
    local_94[2] = (int)dVar27;
    local_94[3] = (int)*(double *)(plVar6[1] + 8);
    local_94[4] = (int)*(double *)(plVar6[2] + 8);
    local_e0 = (__tree_node *)0x0;
    local_d8 = 0;
    local_e8 = (__tree_node *)&local_e0;
    if (local_d0 != local_c8) {
      iVar23 = 0;
      pPVar1 = this + 0x30;
      plVar7 = local_c8;
      plVar6 = local_d0;
      do {
        if (0 < *(int *)((long)plVar6 + 4)) {
          iVar25 = 0;
          do {
            lVar5 = 0;
            do {
              local_94[lVar5 + -1] = 0;
              if ((int)dVar27 == 0) {
                local_98 = 1;
              }
              uVar11 = local_94[lVar5 + 2];
              if (0 < (int)uVar11) {
                uVar17 = local_94[lVar5 + -1];
                pbVar15 = (byte *)(lVar26 + iVar23);
                do {
                  uVar17 = (uint)*pbVar15 | uVar17 << 8;
                  local_94[lVar5 + -1] = uVar17;
                  iVar23 = iVar23 + 1;
                  uVar11 = uVar11 - 1;
                  pbVar15 = pbVar15 + 1;
                } while (uVar11 != 0);
              }
              lVar5 = lVar5 + 1;
            } while (lVar5 != 3);
            local_a0 = (piecewise_construct_t *)CONCAT44(local_a0._4_4_,(int)*plVar6 + iVar25);
            if (local_98 == 1) {
              FileInstance::FileInstance
                        ((FileInstance *)&local_100,*(uchar **)(this + 0x18),local_94[0],true,this);
              p_Var20 = local_f8;
              local_118 = (piecewise_construct_t *)&local_a0;
              lVar5 = std::
                      __tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
                      ::
                      __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                                ((int *)pPVar1,(piecewise_construct_t *)&local_a0,
                                 (tuple *)&std::piecewise_construct,(tuple *)&local_118);
              *(__tree_node **)(lVar5 + 0x28) = p_Var20;
            }
            else if (local_98 == 2) {
              local_100 = (piecewise_construct_t *)local_94;
              lVar5 = std::
                      __tree<std::__value_type<int,std::vector<int,std::allocator<int>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<int,std::allocator<int>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<int,std::allocator<int>>>>>
                      ::
                      __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                                ((int *)&local_e8,(piecewise_construct_t *)local_94,
                                 (tuple *)&std::piecewise_construct,(tuple *)&local_100);
              puVar2 = *(undefined4 **)(lVar5 + 0x30);
              if (puVar2 == *(undefined4 **)(lVar5 + 0x38)) {
                pvVar16 = *(void **)(lVar5 + 0x28);
                sVar9 = (long)puVar2 - (long)pvVar16;
                uVar24 = (long)sVar9 >> 2;
                uVar18 = uVar24 + 1;
                if (uVar18 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                if (uVar18 <= (ulong)((long)sVar9 >> 1)) {
                  uVar18 = (long)sVar9 >> 1;
                }
                if (0x1ffffffffffffffe < uVar24) {
                  uVar18 = 0x3fffffffffffffff;
                }
                if (uVar18 == 0) {
                  pvVar8 = (void *)0x0;
                }
                else {
                  if (uVar18 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_length_error((char *)(lVar5 + 0x28));
                  }
                  pvVar8 = operator_new(uVar18 << 2);
                }
                puVar2 = (undefined4 *)((long)pvVar8 + uVar24 * 4);
                *puVar2 = local_a0._0_4_;
                if (0 < (long)sVar9) {
                  _memcpy(pvVar8,pvVar16,sVar9);
                }
                *(void **)(lVar5 + 0x28) = pvVar8;
                *(undefined4 **)(lVar5 + 0x30) = puVar2 + 1;
                *(void **)(lVar5 + 0x38) = (void *)((long)pvVar8 + uVar18 * 4);
                if (pvVar16 != (void *)0x0) {
                  operator_delete(pvVar16);
                }
              }
              else {
                *puVar2 = local_a0._0_4_;
                *(undefined4 **)(lVar5 + 0x30) = puVar2 + 1;
              }
            }
            iVar25 = iVar25 + 1;
            plVar7 = local_c8;
          } while (iVar25 < *(int *)((long)plVar6 + 4));
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != plVar7);
      if (local_e8 != (__tree_node *)&local_e0) {
        p_Var20 = local_e8;
        do {
          local_f8 = (__tree_node *)0x0;
          uStack_f0 = 0;
          local_118 = (piecewise_construct_t *)(p_Var20 + 0x20);
          local_100 = (piecewise_construct_t *)&local_f8;
          lVar26 = std::
                   __tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
                   ::
                   __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                             ((int *)pPVar1,local_118,(tuple *)&std::piecewise_construct,
                              (tuple *)&local_118);
          this_01 = *(PdfDStream **)(lVar26 + 0x28);
          this_00 = (PdfDDocument *)PdfDStream::Decode(this_01);
          if (((ulong)this_00 & 1) != 0) {
            CalcObjectStreamOffsets(this_00,this_01,(map *)&local_100);
            p_Var10 = *(__tree_node **)(p_Var20 + 0x28);
            if (p_Var10 != *(__tree_node **)(p_Var20 + 0x30)) {
              puVar21 = *(uchar **)(this_01 + 0x20);
              do {
                local_108[0] = *(undefined4 *)p_Var10;
                local_118 = (piecewise_construct_t *)local_108;
                lVar26 = std::
                         __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                         ::
                         __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                                   ((int *)&local_100,(piecewise_construct_t *)local_108,
                                    (tuple *)&std::piecewise_construct,(tuple *)&local_118);
                FileInstance::FileInstance
                          ((FileInstance *)&local_118,puVar21,*(int *)(lVar26 + 0x20),false,this);
                uVar3 = local_110;
                local_a0 = (piecewise_construct_t *)local_108;
                lVar26 = std::
                         __tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
                         ::
                         __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                                   ((int *)pPVar1,(piecewise_construct_t *)local_108,
                                    (tuple *)&std::piecewise_construct,(tuple *)&local_a0);
                *(undefined8 *)(lVar26 + 0x28) = uVar3;
                p_Var10 = p_Var10 + 4;
              } while (p_Var10 != *(__tree_node **)(p_Var20 + 0x30));
            }
          }
          std::
          __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
          ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                     *)&local_100,local_f8);
          p_Var10 = *(__tree_node **)(p_Var20 + 8);
          if (*(__tree_node **)(p_Var20 + 8) == (__tree_node *)0x0) {
            p_Var10 = p_Var20 + 0x10;
            p_Var13 = *(__tree_node **)p_Var10;
            if (*(__tree_node **)p_Var13 != p_Var20) {
              do {
                lVar26 = *(long *)p_Var10;
                p_Var10 = (__tree_node *)(lVar26 + 0x10);
                p_Var13 = *(__tree_node **)p_Var10;
              } while (*(long *)p_Var13 != lVar26);
            }
          }
          else {
            do {
              p_Var13 = p_Var10;
              p_Var10 = *(__tree_node **)p_Var13;
            } while (*(__tree_node **)p_Var13 != (__tree_node *)0x0);
          }
          p_Var20 = p_Var13;
        } while (p_Var13 != (__tree_node *)&local_e0);
      }
    }
    std::
    __tree<std::__value_type<int,std::vector<int,std::allocator<int>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<int,std::allocator<int>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<int,std::allocator<int>>>>>
    ::destroy((__tree<std::__value_type<int,std::vector<int,std::allocator<int>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<int,std::allocator<int>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<int,std::allocator<int>>>>>
               *)&local_e8,local_e0);
    if (local_d0 != (long *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_b0;
}



/* ============================================================ */
/* Function: Open @ 00004af0 */

/* PdfDDocument::Open(wchar_t const*) */

void __thiscall PdfDDocument::Open(PdfDDocument *this,wchar_t *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  FILE *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (FILE *)0x0;
  iVar1 = __wfopen_s(&local_40,param_1,&DAT_000207b4);
  if (iVar1 == 0) {
    _fseek(local_40,0,2);
    lVar3 = _ftell(local_40);
    *(long *)(this + 0x10) = lVar3;
    _fseek(local_40,0,0);
    pvVar4 = _malloc(lVar3 + 2U);
    *(void **)(this + 0x18) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      _bzero(pvVar4,lVar3 + 2U);
      _fread(pvVar4,1,*(size_t *)(this + 0x10),local_40);
      _fclose(local_40);
      uVar2 = doOpen(this);
      goto LAB_00004ba8;
    }
    _fclose(local_40);
  }
  uVar2 = 0;
LAB_00004ba8:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: doOpen @ 00004be4 */

/* PdfDDocument::doOpen() */

void __thiscall PdfDDocument::doOpen(PdfDDocument *this)

{
  PdfDDocument *pPVar1;
  undefined *puVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  PdfDDictionary *this_00;
  long lVar7;
  PdfDItem *pPVar8;
  undefined8 uVar9;
  byte *pbVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  long *plVar16;
  undefined4 local_6c [3];
  undefined4 *local_60;
  long local_58;
  long *plVar17;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar3 = *(long *)(this + 0x10);
  lVar7 = *(long *)(this + 0x18);
  if ((((*(char *)(lVar7 + ((lVar3 << 0x20) + -0x600000000 >> 0x20)) == '%') &&
       (lVar12 = lVar3 << 0x20, *(char *)(lVar7 + (lVar12 + -0x500000000 >> 0x20)) == '%')) &&
      (*(char *)(lVar7 + (lVar12 + -0x400000000 >> 0x20)) == 'E')) &&
     (((*(char *)(lVar7 + (lVar12 + -0x300000000 >> 0x20)) == 'O' &&
       (*(char *)(lVar7 + (lVar12 + -0x200000000 >> 0x20)) == 'F')) &&
      ((*(char *)(lVar7 + (lVar12 + -0x100000000 >> 0x20)) == '\n' &&
       (*(char *)(lVar7 + (lVar12 + -0x700000000 >> 0x20)) == '\n')))))) {
    lVar13 = lVar12 + -0x600000000;
    pcVar14 = (char *)(lVar7 + (lVar12 + -0x800000000 >> 0x20));
    do {
      cVar4 = *pcVar14;
      lVar13 = lVar13 + -0x100000000;
      pcVar14 = pcVar14 + -1;
    } while (cVar4 != '\n');
    uVar15 = (ulong)*(byte *)(lVar7 + (lVar13 >> 0x20));
    if ((*(uint *)(&characterClass + uVar15 * 4) >> 1 & 1) == 0) {
      iVar11 = 0;
      pbVar10 = (byte *)((lVar13 >> 0x20) + lVar7);
      do {
        pbVar10 = pbVar10 + 1;
        iVar11 = iVar11 * 10 + (int)uVar15 + -0x30;
        uVar15 = (ulong)*pbVar10;
      } while ((*(uint *)(&characterClass + uVar15 * 4) >> 1 & 1) == 0);
    }
    else {
      iVar11 = 0;
    }
    if ((long)iVar11 <= lVar3 + -6) {
      this_00 = (PdfDDictionary *)ParseXRefStm(this,iVar11);
      lVar7 = PdfDDictionary::GetValue(this_00,"Root");
      local_6c[0] = *(undefined4 *)(lVar7 + 8);
      pPVar1 = this + 0x30;
      local_60 = local_6c;
      lVar7 = std::
              __tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
              ::
              __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                        ((int *)pPVar1,(piecewise_construct_t *)local_6c,
                         (tuple *)&std::piecewise_construct,(tuple *)&local_60);
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(lVar7 + 0x28);
      iVar6 = PdfDDictionary::ContainsKey(this_00,"Info");
      if (iVar6 == 0) {
        pPVar8 = operator_new(0x20);
        puVar2 = PTR_vtable_00528078 + 0x10;
        *(undefined8 *)(pPVar8 + 0x18) = 0;
        *(undefined8 *)(pPVar8 + 0x10) = 0;
        *(undefined **)pPVar8 = puVar2;
        *(PdfDItem **)(pPVar8 + 8) = pPVar8 + 0x10;
        uVar9 = GC(this,pPVar8);
        *(undefined8 *)(this + 0x28) = uVar9;
      }
      else {
        lVar7 = PdfDDictionary::GetValue(this_00,"Info");
        local_6c[0] = *(undefined4 *)(lVar7 + 8);
        local_60 = local_6c;
        lVar7 = std::
                __tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
                ::
                __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                          ((int *)pPVar1,(piecewise_construct_t *)local_6c,
                           (tuple *)&std::piecewise_construct,(tuple *)&local_60);
        *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar7 + 0x28);
      }
      if (*(long **)(this + 0x48) != *(long **)(this + 0x50)) {
        plVar16 = *(long **)(this + 0x48);
        do {
          plVar17 = plVar16 + 1;
          lVar12 = *plVar16;
          local_6c[0] = *(undefined4 *)(lVar12 + 8);
          local_60 = local_6c;
          lVar7 = std::
                  __tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
                  ::
                  __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                            ((int *)pPVar1,(piecewise_construct_t *)local_6c,
                             (tuple *)&std::piecewise_construct,(tuple *)&local_60);
          *(undefined8 *)(lVar12 + 0x10) = *(undefined8 *)(lVar7 + 0x28);
          plVar16 = plVar17;
        } while (plVar17 != *(long **)(this + 0x50));
      }
      this[8] = (PdfDDocument)0x1;
    }
    bVar5 = (long)iVar11 <= lVar3 + -6;
  }
  else {
    bVar5 = false;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(bVar5);
  }
  return;
}



/* ============================================================ */
/* Function: Open @ 00004edc */

/* PdfDDocument::Open(unsigned char*, unsigned long) */

undefined8 __thiscall PdfDDocument::Open(PdfDDocument *this,uchar *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  if ((param_1 != (uchar *)0x0) && (param_2 != 0)) {
    *(ulong *)(this + 0x10) = param_2;
    pvVar1 = _malloc(param_2 + 2);
    *(void **)(this + 0x18) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      _memcpy(pvVar1,param_1,param_2);
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
        uVar2 = doOpen(this);
        return uVar2;
      }
      goto LAB_00004f94;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return 0;
  }
LAB_00004f94:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: PdfDItem @ 00004f98 */

/* PdfDItem::PdfDItem() */

void __thiscall PdfDItem::PdfDItem(PdfDItem *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__PdfDItem_00528118;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: PdfDItem @ 00004fe8 */

/* PdfDItem::PdfDItem() */

void __thiscall PdfDItem::PdfDItem(PdfDItem *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__PdfDItem_00528118;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDItem @ 00005038 */

/* PdfDItem::~PdfDItem() */

void __thiscall PdfDItem::~PdfDItem(PdfDItem *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDItem @ 0000507c */

/* PdfDItem::~PdfDItem() */

void __thiscall PdfDItem::~PdfDItem(PdfDItem *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDItem @ 000050c0 */

/* PdfDItem::~PdfDItem() */

void __thiscall PdfDItem::~PdfDItem(PdfDItem *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDStream @ 00005104 */

/* PdfDStream::~PdfDStream() */

PdfDStream * __thiscall PdfDStream::~PdfDStream(PdfDStream *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__PdfDStream_00528140;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    _free(*(void **)(this + 0x20));
    *(undefined8 *)(this + 0x20) = 0;
  }
  *(undefined **)this = PTR_vtable_00528078 + 0x10;
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDStream @ 00005190 */

/* PdfDStream::~PdfDStream() */

void __thiscall PdfDStream::~PdfDStream(PdfDStream *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~PdfDStream(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDStream @ 000051d4 */

/* PdfDStream::~PdfDStream() */

void __thiscall PdfDStream::~PdfDStream(PdfDStream *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = (void *)~PdfDStream(this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Clear @ 0000521c */

/* PdfDStream::Clear() */

void __thiscall PdfDStream::Clear(PdfDStream *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    _free(*(void **)(this + 0x20));
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x28) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Close @ 00005280 */

/* PdfDDocument::Close() */

void __thiscall PdfDDocument::Close(PdfDDocument *this)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (this[8] != (PdfDDocument)0x0) {
    _free(*(void **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
    this[8] = (PdfDDocument)0x0;
    plVar2 = *(long **)(this + 0x68);
    for (plVar3 = *(long **)(this + 0x60); plVar3 != plVar2; plVar3 = plVar3 + 1) {
      if ((long *)*plVar3 != (long *)0x0) {
        (**(code **)(*(long *)*plVar3 + 8))();
        plVar2 = *(long **)(this + 0x68);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DeReference @ 00005314 */

/* PdfDDocument::DeReference(PdfDItem const*) */

PdfDItem * __thiscall PdfDDocument::DeReference(PdfDDocument *this,PdfDItem *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  iVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar1 != 0) {
    do {
      param_1 = *(PdfDItem **)(param_1 + 0x10);
      uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
    } while ((uVar2 & 1) != 0);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsReference @ 00005394 */

/* PdfDItem::IsReference() const */

undefined8 PdfDItem::IsReference(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Character @ 000053dc */

/* Character::~Character() */

Character * __thiscall Character::~Character(Character *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: destroy @ 00005448 */

/* std::__tree<std::__value_type<int, int>, std::__map_value_compare<int, std::__value_type<int,
   int>, std::less<int>, true>, std::allocator<std::__value_type<int, int> >
   >::destroy(std::__tree_node<std::__value_type<int, int>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
::destroy(__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
          *this,__tree_node *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == (__tree_node *)0x0) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      return;
    }
  }
  else {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      operator_delete(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: PdfDHexString @ 000054e0 */

/* PdfDHexString::PdfDHexString(std::wstring&) */

PdfDHexString * __thiscall PdfDHexString::PdfDHexString(PdfDHexString *this,wstring *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined **)this = PTR_vtable_00528068 + 0x10;
  std::wstring::operator=((wstring *)(this + 8),param_1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDHexString @ 0000558c */

/* PdfDHexString::~PdfDHexString() */

PdfDHexString * __thiscall PdfDHexString::~PdfDHexString(PdfDHexString *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528048 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDHexString @ 00005600 */

/* PdfDHexString::~PdfDHexString() */

void __thiscall PdfDHexString::~PdfDHexString(PdfDHexString *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528048 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDString @ 00005674 */

/* PdfDString::~PdfDString() */

PdfDString * __thiscall PdfDString::~PdfDString(PdfDString *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528048 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDString @ 000056e8 */

/* PdfDString::~PdfDString() */

void __thiscall PdfDString::~PdfDString(PdfDString *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528048 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: InitPDFDocEncoding @ 0000575c */

/* Character::InitPDFDocEncoding() */

void __thiscall Character::InitPDFDocEncoding(Character *this)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  piecewise_construct_t *local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  local_50 = operator_new__(0x400);
  lVar2 = 0;
  *(piecewise_construct_t **)this = local_50;
  uVar5 = 0x300000002;
  uVar4 = 0x100000000;
  do {
    *(undefined8 *)(local_50 + lVar2 + 8) = uVar5;
    *(undefined8 *)(local_50 + lVar2) = uVar4;
    uVar4 = CONCAT44((int)((ulong)uVar4 >> 0x20) + 4,(int)uVar4 + 4);
    uVar5 = CONCAT44((int)((ulong)uVar5 >> 0x20) + 4,(int)uVar5 + 4);
    lVar2 = lVar2 + 0x10;
  } while (lVar2 != 0x400);
  *(undefined4 *)(local_50 + 0x58) = 0x17;
  *(undefined8 *)(local_50 + 0x68) = 0x2d9000002c6;
  *(undefined8 *)(local_50 + 0x60) = 0x2c7000002d8;
  *(undefined8 *)(local_50 + 0x78) = 0x2dc000002da;
  *(undefined8 *)(local_50 + 0x70) = 0x2db000002dd;
  *(undefined8 *)(local_50 + 0x204) = 0x202100002020;
  *(undefined8 *)(local_50 + 0x1fc) = 0x202200000000;
  *(undefined8 *)(local_50 + 0x214) = 0x19200002013;
  *(undefined8 *)(local_50 + 0x20c) = 0x201400002026;
  *(undefined8 *)(local_50 + 0x224) = 0x22120000203a;
  *(undefined8 *)(local_50 + 0x21c) = 0x203900002044;
  *(undefined8 *)(local_50 + 0x234) = 0x201d0000201c;
  *(undefined8 *)(local_50 + 0x22c) = 0x201e00002030;
  *(undefined8 *)(local_50 + 0x244) = 0x21220000201a;
  *(undefined8 *)(local_50 + 0x23c) = 0x201900002018;
  *(undefined8 *)(local_50 + 0x254) = 0x15200000141;
  *(undefined8 *)(local_50 + 0x24c) = 0xfb020000fb01;
  *(undefined8 *)(local_50 + 0x264) = 0x1310000017d;
  *(undefined8 *)(local_50 + 0x25c) = 0x17800000160;
  *(undefined8 *)(local_50 + 0x274) = 0x17e00000161;
  *(undefined8 *)(local_50 + 0x26c) = 0x15300000142;
  *(undefined8 *)(local_50 + 0x27c) = 0x20ac00000000;
  *(undefined4 *)(local_50 + 0x2b4) = 0;
  lVar2 = std::
          __tree<std::__value_type<wchar_t,unsigned_char>,std::__map_value_compare<wchar_t,std::__value_type<wchar_t,unsigned_char>,std::less<wchar_t>,true>,std::allocator<std::__value_type<wchar_t,unsigned_char>>>
          ::
          __emplace_unique_key_args<wchar_t,std::piecewise_construct_t_const&,std::tuple<wchar_t_const&>,std::tuple<>>
                    ((wchar_t *)(this + 8),local_50,(tuple *)&std::piecewise_construct,
                     (tuple *)&local_50);
  *(undefined1 *)(lVar2 + 0x20) = 0;
  cVar3 = '\x01';
  lVar2 = 4;
  do {
    local_50 = (piecewise_construct_t *)(*(long *)this + lVar2);
    lVar1 = std::
            __tree<std::__value_type<wchar_t,unsigned_char>,std::__map_value_compare<wchar_t,std::__value_type<wchar_t,unsigned_char>,std::less<wchar_t>,true>,std::allocator<std::__value_type<wchar_t,unsigned_char>>>
            ::
            __emplace_unique_key_args<wchar_t,std::piecewise_construct_t_const&,std::tuple<wchar_t_const&>,std::tuple<>>
                      ((wchar_t *)(this + 8),local_50,(tuple *)&std::piecewise_construct,
                       (tuple *)&local_50);
    *(char *)(lVar1 + 0x20) = cVar3;
    lVar2 = lVar2 + 4;
    cVar3 = cVar3 + '\x01';
  } while (lVar2 != 0x400);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<wchar_t,std::piecewise_construct_t_const&,std::tuple<wchar_t_const&>,std::tuple<>> @ 000058d4 */

/* std::pair<std::__tree_iterator<std::__value_type<wchar_t, unsigned char>,
   std::__tree_node<std::__value_type<wchar_t, unsigned char>, void*>*, long>, bool>
   std::__tree<std::__value_type<wchar_t, unsigned char>, std::__map_value_compare<wchar_t,
   std::__value_type<wchar_t, unsigned char>, std::less<wchar_t>, true>,
   std::allocator<std::__value_type<wchar_t, unsigned char> > >::__emplace_unique_key_args<wchar_t,
   std::piecewise_construct_t const&, std::tuple<wchar_t const&>, std::tuple<> >(wchar_t const&,
   std::piecewise_construct_t const&, std::tuple<wchar_t const&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<wchar_t,unsigned_char>,std::__map_value_compare<wchar_t,std::__value_type<wchar_t,unsigned_char>,std::less<wchar_t>,true>,std::allocator<std::__value_type<wchar_t,unsigned_char>>>
::
__emplace_unique_key_args<wchar_t,std::piecewise_construct_t_const&,std::tuple<wchar_t_const&>,std::tuple<>>
          (wchar_t *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var4 = (__tree_node_base *)(param_1 + 2);
  p_Var3 = p_Var4;
  if (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)(param_1 + 2);
    p_Var5 = *(__tree_node_base **)p_Var4;
    do {
      while (p_Var4 = p_Var5, *(wchar_t *)param_2 < *(wchar_t *)(p_Var4 + 0x1c)) {
        p_Var3 = p_Var4;
        p_Var5 = *(__tree_node_base **)p_Var4;
        if (*(__tree_node_base **)p_Var4 == (__tree_node_base *)0x0) goto LAB_0000595c;
      }
      if (*(wchar_t *)param_2 <= *(wchar_t *)(p_Var4 + 0x1c)) break;
      p_Var3 = p_Var4 + 8;
      p_Var5 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_0000595c:
  p_Var5 = *(__tree_node_base **)p_Var3;
  bVar1 = p_Var5 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var5 = operator_new(0x28);
    *(undefined4 *)(p_Var5 + 0x1c) = **(undefined4 **)param_4;
    p_Var5[0x20] = (__tree_node_base)0x0;
    param_1 = (wchar_t *)
              __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
              ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                                  *)param_1,(__tree_end_node *)p_Var4,(__tree_node_base **)p_Var3,
                                 p_Var5);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1,bVar1);
  }
  return p_Var5;
}



/* ============================================================ */
/* Function: __insert_node_at @ 000059d8 */

/* std::__tree<std::__value_type<std::string, PdfDItem*>, std::__map_value_compare<std::string,
   std::__value_type<std::string, PdfDItem*>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, PdfDItem*> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
::__insert_node_at(__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005a60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 00005aa8 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __tree_balance_after_insert<std::__tree_node_base<void*>*> @ 00005b08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  long *plVar5;
  long lVar6;
  __tree_node_base *p_Var7;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var4 = *(__tree_node_base **)(param_2 + 0x10), p_Var4[0x18] != (__tree_node_base)0x0))
    goto LAB_00005cb8;
    p_Var3 = *(__tree_node_base **)(p_Var4 + 0x10);
    p_Var7 = *(__tree_node_base **)p_Var3;
    if (p_Var7 == p_Var4) {
      if ((*(long *)(p_Var3 + 8) == 0) ||
         (p_Var7 = (__tree_node_base *)(*(long *)(p_Var3 + 8) + 0x18),
         *p_Var7 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var4 != param_2) {
          p_Var7 = *(__tree_node_base **)(p_Var4 + 8);
          lVar6 = *(long *)p_Var7;
          *(long *)(p_Var4 + 8) = lVar6;
          if (lVar6 != 0) {
            *(__tree_node_base **)(lVar6 + 0x10) = p_Var4;
            p_Var3 = *(__tree_node_base **)(p_Var4 + 0x10);
          }
          *(__tree_node_base **)(p_Var7 + 0x10) = p_Var3;
          (*(undefined8 **)(p_Var4 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var7;
          *(__tree_node_base **)p_Var7 = p_Var4;
          *(__tree_node_base **)(p_Var4 + 0x10) = p_Var7;
          p_Var3 = *(__tree_node_base **)(p_Var7 + 0x10);
          p_Var4 = p_Var7;
        }
        p_Var4[0x18] = (__tree_node_base)0x1;
        p_Var3[0x18] = (__tree_node_base)0x0;
        plVar5 = *(long **)p_Var3;
        lVar6 = plVar5[1];
        *(long *)p_Var3 = lVar6;
        if (lVar6 != 0) {
          *(__tree_node_base **)(lVar6 + 0x10) = p_Var3;
        }
        plVar5[2] = *(long *)(p_Var3 + 0x10);
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = plVar5;
        plVar5[1] = (long)p_Var3;
LAB_00005cb4:
        *(long **)(p_Var3 + 0x10) = plVar5;
LAB_00005cb8:
        if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
    }
    else if ((p_Var7 == (__tree_node_base *)0x0) ||
            (p_Var7 = p_Var7 + 0x18, *p_Var7 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var4 == param_2) {
        lVar6 = *(long *)(param_2 + 8);
        *(long *)p_Var4 = lVar6;
        if (lVar6 != 0) {
          *(__tree_node_base **)(lVar6 + 0x10) = p_Var4;
          p_Var3 = *(__tree_node_base **)(p_Var4 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var3;
        (*(undefined8 **)(p_Var4 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var4;
        *(__tree_node_base **)(p_Var4 + 0x10) = param_2;
        p_Var3 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var4 = param_2;
      }
      p_Var4[0x18] = (__tree_node_base)0x1;
      p_Var3[0x18] = (__tree_node_base)0x0;
      plVar5 = *(long **)(p_Var3 + 8);
      lVar6 = *plVar5;
      *(long *)(p_Var3 + 8) = lVar6;
      if (lVar6 != 0) {
        *(__tree_node_base **)(lVar6 + 0x10) = p_Var3;
      }
      plVar5[2] = *(long *)(p_Var3 + 0x10);
      (*(undefined8 **)(p_Var3 + 0x10))
      [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = plVar5;
      *plVar5 = (long)p_Var3;
      goto LAB_00005cb4;
    }
    p_Var4[0x18] = (__tree_node_base)0x1;
    _Var1 = (__tree_node_base)(p_Var3 == param_1);
    p_Var3[0x18] = _Var1;
    *p_Var7 = (__tree_node_base)0x1;
    param_2 = p_Var3;
  } while( true );
}



/* ============================================================ */
/* Function: PdfDTextString @ 00005ce0 */

/* PdfDTextString::PdfDTextString(std::wstring&) */

PdfDTextString * __thiscall PdfDTextString::PdfDTextString(PdfDTextString *this,wstring *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined **)this = PTR_vtable_00528080 + 0x10;
  std::wstring::operator=((wstring *)(this + 8),param_1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDTextString @ 00005d8c */

/* PdfDTextString::~PdfDTextString() */

PdfDTextString * __thiscall PdfDTextString::~PdfDTextString(PdfDTextString *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528048 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDTextString @ 00005e00 */

/* PdfDTextString::~PdfDTextString() */

void __thiscall PdfDTextString::~PdfDTextString(PdfDTextString *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528048 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: PdfDName @ 00005e74 */

/* PdfDName::PdfDName(std::string&) */

PdfDName * __thiscall PdfDName::PdfDName(PdfDName *this,string *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528098 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  std::string::operator=((string *)(this + 8),param_1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDName @ 00005f08 */

/* PdfDName::~PdfDName() */

PdfDName * __thiscall PdfDName::~PdfDName(PdfDName *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528098 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDName @ 00005f7c */

/* PdfDName::~PdfDName() */

void __thiscall PdfDName::~PdfDName(PdfDName *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528098 + 0x10;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDReference @ 00005ff0 */

/* PdfDReference::~PdfDReference() */

void __thiscall PdfDReference::~PdfDReference(PdfDReference *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDReference @ 00006034 */

/* PdfDReference::~PdfDReference() */

void __thiscall PdfDReference::~PdfDReference(PdfDReference *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsReference @ 00006078 */

/* PdfDReference::IsReference() const */

undefined8 PdfDReference::IsReference(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDNumber @ 000060c0 */

/* PdfDNumber::~PdfDNumber() */

void __thiscall PdfDNumber::~PdfDNumber(PdfDNumber *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDNumber @ 00006104 */

/* PdfDNumber::~PdfDNumber() */

void __thiscall PdfDNumber::~PdfDNumber(PdfDNumber *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDArray @ 00006148 */

/* PdfDArray::~PdfDArray() */

PdfDArray * __thiscall PdfDArray::~PdfDArray(PdfDArray *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_005280a8 + 0x10;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDArray @ 000061bc */

/* PdfDArray::~PdfDArray() */

void __thiscall PdfDArray::~PdfDArray(PdfDArray *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_005280a8 + 0x10;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDDictionary @ 00006230 */

/* PdfDDictionary::~PdfDDictionary() */

PdfDDictionary * __thiscall PdfDDictionary::~PdfDDictionary(PdfDDictionary *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528078 + 0x10;
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDDictionary @ 0000629c */

/* PdfDDictionary::~PdfDDictionary() */

void __thiscall PdfDDictionary::~PdfDDictionary(PdfDDictionary *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528078 + 0x10;
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>> @ 00006308 */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, PdfDItem*>,
   std::__tree_node<std::__value_type<std::string, PdfDItem*>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, PdfDItem*>, std::__map_value_compare<std::string,
   std::__value_type<std::string, PdfDItem*>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, PdfDItem*> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  undefined8 *puVar3;
  undefined8 uVar4;
  __tree_node_base *p_Var5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  __tree_end_node *local_58;
  __tree_node_base *local_50;
  string *psStack_48;
  undefined1 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
            ::__find_equal<std::string>
                      ((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        *)param_1,&local_58,(string *)param_2);
  p_Var5 = *pp_Var2;
  bVar1 = p_Var5 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var5 = operator_new(0x40);
    puVar3 = *(undefined8 **)param_4;
    uVar4 = puVar3[2];
    uVar6 = *puVar3;
    *(undefined8 *)(p_Var5 + 0x28) = puVar3[1];
    *(undefined8 *)(p_Var5 + 0x20) = uVar6;
    *(undefined8 *)(p_Var5 + 0x30) = uVar4;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    *(undefined8 *)(p_Var5 + 0x38) = 0;
    local_40 = 1;
    local_50 = p_Var5;
    psStack_48 = param_1 + 8;
    __insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                      *)param_1,local_58,pp_Var2,p_Var5);
    local_50 = (__tree_node_base *)0x0;
    unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
    ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
                   *)&local_50);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = p_Var5;
  auVar7._9_7_ = 0;
  return auVar7;
}



/* ============================================================ */
/* Function: __find_equal<std::string> @ 000063e4 */

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, Dawg*>,
   std::__map_value_compare<std::string, std::__value_type<std::string, Dawg*>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, Dawg*> >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  int iVar1;
  long lVar2;
  __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
  *p_Var3;
  __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
  *p_Var4;
  __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
  *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var3 = this + 8;
  p_Var4 = *(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
             **)p_Var3;
  if (p_Var4 == (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var3;
  }
  else {
    p_Var3 = this + 8;
    do {
      while( true ) {
        p_Var5 = p_Var4;
        iVar1 = less<std::string>::operator()(param_2,(string *)(p_Var5 + 0x20));
        if (iVar1 == 0) break;
        p_Var3 = p_Var5;
        p_Var4 = *(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                   **)p_Var5;
        if (*(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
              **)p_Var5 ==
            (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
             *)0x0) {
          *param_1 = (__tree_end_node *)p_Var5;
          goto LAB_00006484;
        }
      }
      iVar1 = less<std::string>::operator()((string *)(p_Var5 + 0x20),param_2);
      if (iVar1 == 0) break;
      p_Var3 = p_Var5 + 8;
      p_Var4 = *(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                 **)p_Var3;
    } while (*(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
               **)p_Var3 !=
             (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
              *)0x0);
    *param_1 = (__tree_end_node *)p_Var5;
  }
LAB_00006484:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (__tree_node_base **)p_Var3;
}



/* ============================================================ */
/* Function: ~unique_ptr @ 000064bc */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, PdfDItem*>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,
   PdfDItem*>, void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x37) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x20));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 0000653c */

/* std::less<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) const
    */

uint std::less<std::string>::operator()(string *param_1,string *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  string *psVar4;
  string *psVar5;
  string sVar6;
  string sVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar6 = param_2[0x17];
  uVar1 = *(ulong *)(param_2 + 8);
  if (-1 < (char)sVar6) {
    uVar1 = (ulong)(byte)sVar6;
  }
  sVar7 = param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (char)sVar7) {
    uVar2 = (ulong)(byte)sVar7;
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    psVar4 = *(string **)param_1;
    if (-1 < (char)sVar7) {
      psVar4 = param_1;
    }
    psVar5 = *(string **)param_2;
    if (-1 < (char)sVar6) {
      psVar5 = param_2;
    }
    uVar8 = _memcmp(psVar4,psVar5,sVar3);
    if (uVar8 != 0) goto LAB_000065c0;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_000065c0:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: ~PdfDBoolean @ 000065f0 */

/* PdfDBoolean::~PdfDBoolean() */

void __thiscall PdfDBoolean::~PdfDBoolean(PdfDBoolean *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDBoolean @ 00006634 */

/* PdfDBoolean::~PdfDBoolean() */

void __thiscall PdfDBoolean::~PdfDBoolean(PdfDBoolean *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDNull @ 00006678 */

/* PdfDNull::~PdfDNull() */

void __thiscall PdfDNull::~PdfDNull(PdfDNull *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDNull @ 000066bc */

/* PdfDNull::~PdfDNull() */

void __thiscall PdfDNull::~PdfDNull(PdfDNull *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: PredictorProcessor @ 00006700 */

/* PredictorProcessor::PredictorProcessor(PdfDDictionary*) */

PredictorProcessor * __thiscall
PredictorProcessor::PredictorProcessor(PredictorProcessor *this,PdfDDictionary *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  
  lVar5 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 8) = 0x800000001;
  *(undefined8 *)this = 0x100000001;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0x100000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  lVar3 = PdfDDictionary::GetValue(param_1,"Predictor");
  if (lVar3 != 0) {
    *(int *)this = (int)*(double *)(lVar3 + 8);
  }
  lVar3 = PdfDDictionary::GetValue(param_1,"Columns");
  if (lVar3 != 0) {
    *(int *)(this + 4) = (int)*(double *)(lVar3 + 8);
  }
  lVar3 = PdfDDictionary::GetValue(param_1,"Colors");
  if (lVar3 != 0) {
    *(int *)(this + 8) = (int)*(double *)(lVar3 + 8);
  }
  lVar3 = PdfDDictionary::GetValue(param_1,"BitsPerComponent");
  if (lVar3 != 0) {
    *(int *)(this + 0xc) = (int)*(double *)(lVar3 + 8);
  }
  lVar3 = PdfDDictionary::GetValue(param_1,"BPC");
  if (lVar3 != 0) {
    *(int *)(this + 0xc) = (int)*(double *)(lVar3 + 8);
  }
  lVar3 = PdfDDictionary::GetValue(param_1,"EarlyChange");
  if (lVar3 != 0) {
    *(int *)(this + 0x2c) = (int)*(double *)(lVar3 + 8);
  }
  iVar2 = *(int *)(this + 8) * *(int *)(this + 4);
  iVar1 = *(int *)(this + 0xc) * *(int *)(this + 8) + 7 >> 3;
  *(int *)(this + 0x10) = iVar2;
  *(int *)(this + 0x14) = iVar1;
  iVar1 = (*(int *)(this + 0xc) * iVar2 + 7 >> 3) + iVar1;
  *(int *)(this + 0x18) = iVar1;
  pvVar4 = _malloc((long)iVar1);
  *(void **)(this + 0x20) = pvVar4;
  if (pvVar4 != (void *)0x0) {
    _bzero(pvVar4,(long)iVar1);
    *(int *)(this + 0x28) = iVar1;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar5) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ReadChars @ 00006890 */

/* PredictorProcessor::ReadChars(int*) */

void __thiscall PredictorProcessor::ReadChars(PredictorProcessor *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  iVar1 = *(int *)(this + 0x28);
  iVar3 = *(int *)(this + 0x18);
  if (iVar3 <= iVar1) {
    iVar1 = GetNextLine(this);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
      goto LAB_000068f8;
    }
    iVar3 = *(int *)(this + 0x18);
    iVar1 = *(int *)(this + 0x28);
  }
  *param_1 = iVar3 - iVar1;
  uVar2 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x18);
LAB_000068f8:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: GetNextLine @ 00006924 */

/* PredictorProcessor::GetNextLine() */

void __thiscall PredictorProcessor::GetNextLine(PredictorProcessor *this)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  int iVar12;
  long lVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  int iVar16;
  long lVar17;
  char cVar18;
  byte local_1c;
  undefined3 uStack_1b;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_005280e8;
  _local_1c = 0;
  iVar16 = *(int *)this;
  if (9 < iVar16) {
    iVar16 = *(int *)(this + 0x3c);
    if (*(int *)(this + 0x38) <= iVar16) {
LAB_00006aa8:
      uVar10 = 0;
      goto LAB_00006aac;
    }
    *(int *)(this + 0x3c) = iVar16 + 1;
    iVar16 = *(byte *)(*(long *)(this + 0x30) + (long)iVar16) + 10;
  }
  iVar12 = *(int *)(this + 0x14);
  if (iVar12 < *(int *)(this + 0x18)) {
    lVar13 = (long)iVar12;
    uVar15 = 0;
    uVar11 = 0;
    uVar14 = 0;
    do {
      lVar17 = *(long *)(this + 0x20);
      uVar2 = *(undefined1 *)(lVar17 + lVar13);
      _local_1c = CONCAT31(CONCAT21(CONCAT11(uVar15,uVar11),uVar14),uVar2);
      iVar12 = *(int *)(this + 0x3c);
      if (*(int *)(this + 0x38) <= iVar12) goto LAB_00006aa8;
      *(int *)(this + 0x3c) = iVar12 + 1;
      cVar18 = *(char *)(*(long *)(this + 0x30) + (long)iVar12);
      switch(iVar16) {
      case 0xb:
        cVar3 = *(char *)((lVar17 - *(int *)(this + 0x14)) + lVar13);
        goto LAB_00006a0c;
      case 0xc:
        cVar3 = *(char *)(lVar17 + lVar13);
LAB_00006a0c:
        cVar18 = cVar3 + cVar18;
        break;
      case 0xd:
        cVar18 = cVar18 + (char)((uint)*(byte *)(lVar17 + lVar13) +
                                 (uint)*(byte *)((lVar17 - *(int *)(this + 0x14)) + lVar13) >> 1);
        break;
      case 0xe:
        bVar4 = *(byte *)((lVar17 - *(int *)(this + 0x14)) + lVar13);
        bVar5 = *(byte *)(lVar17 + lVar13);
        bVar6 = (&local_1c)[*(int *)(this + 0x14)];
        iVar12 = ((uint)bVar5 + (uint)bVar4) - (uint)bVar6;
        uVar7 = iVar12 - (uint)bVar4;
        uVar1 = -uVar7;
        if (-1 < (int)uVar7) {
          uVar1 = uVar7;
        }
        uVar8 = iVar12 - (uint)bVar5;
        uVar7 = -uVar8;
        if (-1 < (int)uVar8) {
          uVar7 = uVar8;
        }
        uVar9 = iVar12 - (uint)bVar6;
        uVar8 = -uVar9;
        if (-1 < (int)uVar9) {
          uVar8 = uVar9;
        }
        if (uVar7 <= uVar8) {
          bVar6 = bVar5;
        }
        if (uVar1 <= uVar7 && uVar1 <= uVar8) {
          bVar6 = bVar4;
        }
        cVar18 = bVar6 + cVar18;
      }
      *(char *)(lVar17 + lVar13) = cVar18;
      lVar13 = lVar13 + 1;
      uVar15 = uVar11;
      uVar11 = uVar14;
      uVar14 = uVar2;
    } while (lVar13 < *(int *)(this + 0x18));
    iVar12 = *(int *)(this + 0x14);
  }
  *(int *)(this + 0x28) = iVar12;
  uVar10 = 1;
LAB_00006aac:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar10);
}



/* ============================================================ */
/* Function: ~PredictorProcessor @ 00006ad4 */

/* PredictorProcessor::~PredictorProcessor() */

PredictorProcessor * __thiscall PredictorProcessor::~PredictorProcessor(PredictorProcessor *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    _free(*(void **)(this + 0x20));
    *(undefined8 *)(this + 0x20) = 0;
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    _free(*(void **)(this + 0x40));
    *(undefined8 *)(this + 0x40) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringstream @ 00006b48 */

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_vtable_005280c0;
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)(this + -0x10) = PTR_vtable_005280c0 + 0x18;
  *(undefined **)(this + 0x70) = puVar2 + 0x68;
  puVar1 = PTR_vtable_005280b8;
  *(undefined **)this = puVar2 + 0x40;
  *(undefined **)(this + 8) = puVar1 + 0x10;
  if ((char)this[0x5f] < '\0') {
    operator_delete(*(void **)(this + 0x48));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    std::ios::~ios((ios *)(this + 0x70));
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringstream @ 00006c08 */

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_vtable_005280c0;
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined **)this_00 = PTR_vtable_005280c0 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_005280b8;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if ((char)this_00[0x6f] < '\0') {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    std::ios::~ios((ios *)(this_00 + 0x80));
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringstream @ 00006cd0 */

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_vtable_005280c0;
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_005280c0 + 0x18;
  *(undefined **)(this + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_005280b8;
  *(undefined **)(this + 0x10) = puVar2 + 0x40;
  *(undefined **)(this + 0x18) = puVar1 + 0x10;
  if ((char)this[0x6f] < '\0') {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringstream @ 00006d8c */

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  iostream *this_00;
  
  puVar2 = PTR_vtable_005280c0;
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_005280c0 + 0x18;
  *(undefined **)(this + 0x70) = puVar2 + 0x68;
  puVar1 = PTR_vtable_005280b8;
  *(undefined **)this = puVar2 + 0x40;
  *(undefined **)(this + 8) = puVar1 + 0x10;
  if ((char)this[0x5f] < '\0') {
    operator_delete(*(void **)(this + 0x48));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0x70));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    operator_delete(this_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringstream @ 00006e54 */

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_vtable_005280c0;
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined **)this_00 = PTR_vtable_005280c0 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_005280b8;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if ((char)this_00[0x6f] < '\0') {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    operator_delete(this_00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringbuf @ 00006f24 */

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_005280b8 + 0x10;
  if ((char)this[0x57] < '\0') {
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~stringbuf @ 00006f98 */

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_005280b8 + 0x10;
  if ((char)this[0x57] < '\0') {
    operator_delete(*(void **)(this + 0x40));
  }
  std::streambuf::~streambuf((streambuf *)this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: seekoff @ 00007014 */

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

void std::stringbuf::seekoff
               (undefined8 *param_1_00,long param_1,long param_3,int param_4,uint param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar3 = *(ulong *)(param_1 + 0x30);
  uVar2 = *(ulong *)(param_1 + 0x58);
  if (*(ulong *)(param_1 + 0x58) < uVar3) {
    *(ulong *)(param_1 + 0x58) = uVar3;
    uVar2 = uVar3;
  }
  if (((param_5 & 0x18) != 0) && ((param_4 != 1 || ((param_5 & 0x18) != 0x18)))) {
    if (uVar2 == 0) {
      lVar5 = 0;
      if (param_4 != 0) goto LAB_0000707c;
LAB_000070a4:
      lVar7 = 0;
    }
    else {
      puVar4 = (undefined8 *)(param_1 + 0x40);
      if (*(char *)(param_1 + 0x57) < '\0') {
        puVar4 = (undefined8 *)*puVar4;
      }
      lVar5 = uVar2 - (long)puVar4;
      if (param_4 == 0) goto LAB_000070a4;
LAB_0000707c:
      lVar7 = lVar5;
      if (param_4 != 2) {
        if (param_4 != 1) goto LAB_000070e8;
        if ((param_5 >> 3 & 1) == 0) {
          lVar7 = uVar3 - *(long *)(param_1 + 0x28);
        }
        else {
          lVar7 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
        }
      }
    }
    lVar7 = lVar7 + param_3;
    lVar6 = -1;
    if ((lVar7 < 0) || (lVar5 < lVar7)) goto LAB_000070ec;
    if ((lVar7 == 0) ||
       ((((param_5 >> 3 & 1) == 0 || (*(long *)(param_1 + 0x18) != 0)) &&
        (((param_5 >> 4 & 1) == 0 || (uVar3 != 0)))))) {
      if ((param_5 >> 3 & 1) != 0) {
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x10) + lVar7;
        *(ulong *)(param_1 + 0x20) = uVar2;
      }
      lVar6 = lVar7;
      if ((param_5 >> 4 & 1) != 0) {
        *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x28) + (long)(int)lVar7;
      }
      goto LAB_000070ec;
    }
  }
LAB_000070e8:
  lVar6 = -1;
LAB_000070ec:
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
  param_1_00[0x10] = lVar6;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: seekpos @ 00007154 */

/* std::stringbuf::seekpos(std::fpos<__mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,long param_2,undefined8 param_3)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
                    /* WARNING: Could not recover jumptable at 0x000071a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(undefined8 *)(param_2 + 0x80),0,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(this,*(undefined8 *)(param_2 + 0x80));
}



/* ============================================================ */
/* Function: underflow @ 000071ac */

/* std::stringbuf::underflow() */

void __thiscall std::stringbuf::underflow(stringbuf *this)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pbVar4 = *(byte **)(this + 0x30);
  pbVar3 = *(byte **)(this + 0x58);
  if (*(byte **)(this + 0x58) < pbVar4) {
    *(byte **)(this + 0x58) = pbVar4;
    pbVar3 = pbVar4;
  }
  if (((byte)this[0x60] >> 3 & 1) != 0) {
    pbVar4 = *(byte **)(this + 0x20);
    if (*(byte **)(this + 0x20) < pbVar3) {
      *(byte **)(this + 0x20) = pbVar3;
      pbVar4 = pbVar3;
    }
    if (*(byte **)(this + 0x18) < pbVar4) {
      uVar1 = (ulong)**(byte **)(this + 0x18);
      goto LAB_00007214;
    }
  }
  uVar1 = 0xffffffff;
LAB_00007214:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: pbackfail @ 0000723c */

/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar3 = *(ulong *)(this + 0x30);
  uVar2 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar3) {
    *(ulong *)(this + 0x58) = uVar3;
    uVar2 = uVar3;
  }
  uVar3 = *(ulong *)(this + 0x18);
  if (*(ulong *)(this + 0x10) < uVar3) {
    if (param_1 == -1) {
      param_1 = 0;
      *(ulong *)(this + 0x18) = uVar3 - 1;
      *(ulong *)(this + 0x20) = uVar2;
      goto LAB_000072bc;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar3 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar3 - 1;
      *(ulong *)(this + 0x20) = uVar2;
      *(char *)(uVar3 - 1) = (char)param_1;
      goto LAB_000072bc;
    }
  }
  param_1 = -1;
LAB_000072bc:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: overflow @ 000072e8 */

/* std::stringbuf::overflow(int) */

void __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  long lVar1;
  long lVar2;
  stringbuf *psVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  stringbuf *psVar9;
  stringbuf *psVar10;
  long lVar11;
  long lVar12;
  
  lVar5 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == -1) {
    psVar3 = (stringbuf *)0x0;
  }
  else {
    lVar1 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    psVar10 = *(stringbuf **)(this + 0x30);
    psVar7 = *(stringbuf **)(this + 0x38);
    if (psVar10 == psVar7) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        psVar3 = (stringbuf *)0xffffffff;
        goto LAB_00007414;
      }
      lVar11 = *(long *)(this + 0x28);
      lVar12 = *(long *)(this + 0x58);
      psVar8 = this + 0x40;
      std::string::push_back((char)psVar8);
      if ((char)this[0x57] < '\0') {
        cVar4 = (char)*(undefined8 *)(this + 0x50) + -1;
      }
      else {
        cVar4 = '\x16';
      }
      psVar3 = (stringbuf *)std::string::resize((ulong)psVar8,cVar4);
      if ((char)this[0x57] < '\0') {
        psVar8 = *(stringbuf **)(this + 0x40);
        uVar6 = *(ulong *)(this + 0x48);
      }
      else {
        uVar6 = (ulong)(byte)this[0x57];
      }
      psVar7 = psVar8 + uVar6;
      psVar10 = psVar8 + ((long)psVar10 - lVar11);
      *(stringbuf **)(this + 0x28) = psVar8;
      *(stringbuf **)(this + 0x30) = psVar10;
      *(stringbuf **)(this + 0x38) = psVar7;
      psVar8 = psVar8 + (lVar12 - lVar11);
      *(stringbuf **)(this + 0x58) = psVar8;
    }
    else {
      psVar8 = *(stringbuf **)(this + 0x58);
      psVar3 = this;
    }
    if (psVar8 <= psVar10 + 1) {
      psVar8 = psVar10 + 1;
    }
    *(stringbuf **)(this + 0x58) = psVar8;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      psVar9 = this + 0x40;
      if ((char)this[0x57] < '\0') {
        psVar9 = *(stringbuf **)psVar9;
      }
      *(stringbuf **)(this + 0x10) = psVar9;
      *(stringbuf **)(this + 0x18) = psVar9 + (lVar2 - lVar1);
      *(stringbuf **)(this + 0x20) = psVar8;
    }
    if (psVar10 == psVar7) {
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar5) {
                    /* WARNING: Could not recover jumptable at 0x00007488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
        return;
      }
      goto LAB_0000748c;
    }
    *(stringbuf **)(this + 0x30) = psVar10 + 1;
    *psVar10 = SUB41(param_1,0);
    psVar3 = (stringbuf *)(ulong)(param_1 & 0xff);
  }
LAB_00007414:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar5) {
    return;
  }
LAB_0000748c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(psVar3);
}



/* ============================================================ */
/* Function: FileInstance @ 0000749c */

/* FileInstance::FileInstance(unsigned char*, int, bool, PdfDDocument*) */

FileInstance * __thiscall
FileInstance::FileInstance
          (FileInstance *this,uchar *param_1,int param_2,bool param_3,PdfDDocument *param_4)

{
  int iVar1;
  PdfDItem *this_00;
  PdfDDictionary *this_01;
  char *pcVar2;
  void *pvVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  int iVar7;
  int local_5c;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if (param_3) {
    uVar6 = (ulong)param_1[param_2];
    if ((*(uint *)(&characterClass + uVar6 * 4) >> 1 & 1) == 0) {
      iVar1 = 0;
      pbVar5 = param_1 + param_2;
      do {
        pbVar5 = pbVar5 + 1;
        iVar1 = iVar1 * 10 + (int)uVar6 + -0x30;
        uVar6 = (ulong)*pbVar5;
        param_2 = param_2 + 1;
      } while ((*(uint *)(&characterClass + uVar6 * 4) >> 1 & 1) == 0);
    }
    else {
      iVar1 = 0;
    }
    *(int *)this = iVar1;
    local_5c = param_2 + 7;
    this_00 = (PdfDItem *)PdfDDocument::ParseObject(param_4,param_1,&local_5c,false);
    *(PdfDItem **)(this + 8) = this_00;
    lVar4 = (long)local_5c;
    if (this_00 == (PdfDItem *)0x0) {
      local_5c = local_5c + 8;
      goto LAB_00007774;
    }
    if (((((param_1[lVar4] == '\n') && (param_1[lVar4 + 1] == 's')) && (param_1[lVar4 + 2] == 't'))
        && ((param_1[lVar4 + 3] == 'r' && (param_1[lVar4 + 4] == 'e')))) &&
       ((param_1[lVar4 + 5] == 'a' && ((param_1[lVar4 + 6] == 'm' && (param_1[lVar4 + 7] == '\n'))))
       )) {
      local_5c = local_5c + 8;
      this_01 = operator_new(0x30);
      *(long *)(this_01 + 0x18) = 0;
      *(long *)(this_01 + 0x20) = 0;
      *(long *)(this_01 + 0x10) = 0;
      *(undefined ***)this_01 = &PTR__PdfDStream_00528140;
      *(PdfDDictionary **)(this_01 + 8) = this_01 + 0x10;
      *(undefined4 *)(this_01 + 0x28) = 0;
      this_01[0x2c] = (PdfDDictionary)0x0;
      iVar1 = PdfDDictionary::ContainsKey((PdfDDictionary *)this_00,"Subtype");
      if (iVar1 != 0) {
        lVar4 = PdfDDictionary::GetValue((PdfDDictionary *)this_00,"Subtype");
        pcVar2 = (char *)(lVar4 + 8);
        if (*(char *)(lVar4 + 0x1f) < '\0') {
          pcVar2 = *(char **)pcVar2;
        }
        iVar1 = _strcmp(pcVar2,"Image");
        if (iVar1 == 0) {
          iVar1 = PdfDDictionary::ContainsKey((PdfDDictionary *)this_00,"Type");
          if (iVar1 != 0) {
            PdfDDictionary::GetValue((PdfDDictionary *)this_00,"Type");
          }
          (**(code **)(*(long *)this_01 + 8))(this_01);
          this_01 = operator_new(0x30);
          *(long *)(this_01 + 0x18) = 0;
          *(long *)(this_01 + 0x20) = 0;
          *(long *)(this_01 + 0x10) = 0;
          *(undefined4 *)(this_01 + 0x28) = 0;
          this_01[0x2c] = (PdfDDictionary)0x0;
          *(undefined **)this_01 = PTR_vtable_005280b0 + 0x10;
          *(PdfDDictionary **)(this_01 + 8) = this_01 + 0x10;
        }
      }
      PdfDDictionary::CopyValues(this_01,(PdfDDictionary *)this_00);
      (**(code **)(*(long *)this_00 + 8))(this_00);
      *(PdfDDictionary **)(this + 8) = this_01;
      lVar4 = PdfDDictionary::GetValue(this_01,"Length");
      iVar7 = (int)*(double *)(lVar4 + 8);
      pvVar3 = _malloc((long)iVar7);
      iVar1 = local_5c;
      if (pvVar3 != (void *)0x0) {
        _memcpy(pvVar3,param_1 + local_5c,(long)iVar7);
        *(void **)(this_01 + 0x20) = pvVar3;
        *(int *)(this_01 + 0x28) = iVar7;
      }
      this_00 = *(PdfDItem **)(this + 8);
      local_5c = iVar7 + iVar1 + 0x12;
      goto joined_r0x00007544;
    }
    local_5c = local_5c + 8;
  }
  else {
    local_5c = param_2;
    this_00 = (PdfDItem *)PdfDDocument::ParseObject(param_4,param_1,&local_5c,param_3);
    *(PdfDItem **)(this + 8) = this_00;
joined_r0x00007544:
    if (this_00 == (PdfDItem *)0x0) goto LAB_00007774;
  }
  PdfDDocument::GC(param_4,this_00);
LAB_00007774:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDImage @ 000077b0 */

/* PdfDImage::~PdfDImage() */

void __thiscall PdfDImage::~PdfDImage(PdfDImage *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    PdfDStream::~PdfDStream((PdfDStream *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDImage @ 000077f4 */

/* PdfDImage::~PdfDImage() */

void __thiscall PdfDImage::~PdfDImage(PdfDImage *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = (void *)PdfDStream::~PdfDStream((PdfDStream *)this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: destroy @ 0000783c */

/* std::__tree<std::__value_type<std::wstring, double>, std::__map_value_compare<std::wstring,
   std::__value_type<std::wstring, double>, std::less<std::wstring >, true>,
   std::allocator<std::__value_type<std::wstring, double> >
   >::destroy(std::__tree_node<std::__value_type<std::wstring, double>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
::destroy(__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
          *this,__tree_node *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == (__tree_node *)0x0) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      return;
    }
  }
  else {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if ((char)param_1[0x37] < '\0') {
      operator_delete(*(void **)(param_1 + 0x20));
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      operator_delete(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 000078e4 */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, PdfDItem*>,
   std::__tree_node<std::__value_type<std::string, PdfDItem*>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, PdfDItem*>, std::__map_value_compare<std::string,
   std::__value_type<std::string, PdfDItem*>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, PdfDItem*> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
           *this,string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_end_node *local_68;
  __tree_node_base *local_60 [3];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
            ::__find_equal<std::string>
                      ((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        *)this,&local_68,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
              (this,param_2,param_3,param_4);
    __insert_node_at(this,local_68,pp_Var2,local_60[0]);
    p_Var3 = local_60[0];
    local_60[0] = (__tree_node_base *)0x0;
    pp_Var2 = (__tree_node_base **)
              unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
              ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,PdfDItem*>,void*>>>>
                             *)local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 000079b0 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, PdfDItem*>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,
   PdfDItem*>, void*> > > > std::__tree<std::__value_type<std::string, PdfDItem*>,
   std::__map_value_compare<std::string, std::__value_type<std::string, PdfDItem*>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, PdfDItem*> >
   >::__construct_node<std::piecewise_construct_t const&, std::tuple<std::string const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::string const&>&&,
   std::tuple<>&&) */

void __thiscall
std::
__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
::__construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x40);
  *in_x8 = pvVar1;
  in_x8[1] = this + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::string::string((string *)((long)pvVar1 + 0x20),*(string **)param_2);
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: find<std::string> @ 00007a50 */

/* std::__tree_iterator<std::__value_type<std::string, Dawg*>,
   std::__tree_node<std::__value_type<std::string, Dawg*>, void*>*, long>
   std::__tree<std::__value_type<std::string, Dawg*>, std::__map_value_compare<std::string,
   std::__value_type<std::string, Dawg*>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, Dawg*> > >::find<std::string >(std::string const&)
    */

__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
* __thiscall
std::
__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
::find<std::string>(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                    *this,string *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
  *p_Var4;
  __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
  *p_Var5;
  __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
  *p_Var6;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var4 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
             **)p_Var4;
  p_Var5 = p_Var4;
  if (p_Var6 != (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                 *)0x0) {
    do {
      iVar2 = less<std::string>::operator()((string *)(p_Var6 + 0x20),param_1);
      lVar1 = 8;
      if (iVar2 == 0) {
        lVar1 = 0;
        p_Var5 = p_Var6;
      }
      p_Var6 = *(__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                 **)(p_Var6 + lVar1);
    } while (p_Var6 != (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        *)0x0);
    if ((p_Var5 != p_Var4) &&
       (iVar2 = less<std::string>::operator()(param_1,(string *)(p_Var5 + 0x20)), iVar2 == 0))
    goto LAB_00007acc;
  }
  p_Var5 = p_Var4;
LAB_00007acc:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return p_Var5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>> @ 00007b04 */

/* std::pair<std::__tree_iterator<std::__value_type<int, int>,
   std::__tree_node<std::__value_type<int, int>, void*>*, long>, bool>
   std::__tree<std::__value_type<int, int>, std::__map_value_compare<int, std::__value_type<int,
   int>, std::less<int>, true>, std::allocator<std::__value_type<int, int> >
   >::__emplace_unique_key_args<int, std::piecewise_construct_t const&, std::tuple<int const&>,
   std::tuple<> >(int const&, std::piecewise_construct_t const&, std::tuple<int const&>&&,
   std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
::
__emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
          (int *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var4 = (__tree_node_base *)(param_1 + 2);
  p_Var3 = p_Var4;
  if (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)(param_1 + 2);
    p_Var5 = *(__tree_node_base **)p_Var4;
    do {
      while (p_Var4 = p_Var5, *(int *)param_2 < *(int *)(p_Var4 + 0x1c)) {
        p_Var3 = p_Var4;
        p_Var5 = *(__tree_node_base **)p_Var4;
        if (*(__tree_node_base **)p_Var4 == (__tree_node_base *)0x0) goto LAB_00007b8c;
      }
      if (*(int *)param_2 <= *(int *)(p_Var4 + 0x1c)) break;
      p_Var3 = p_Var4 + 8;
      p_Var5 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_00007b8c:
  p_Var5 = *(__tree_node_base **)p_Var3;
  bVar1 = p_Var5 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var5 = operator_new(0x28);
    *(undefined4 *)(p_Var5 + 0x1c) = **(undefined4 **)param_4;
    *(undefined4 *)(p_Var5 + 0x20) = 0;
    param_1 = (int *)__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                     ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                                         *)param_1,(__tree_end_node *)p_Var4,
                                        (__tree_node_base **)p_Var3,p_Var5);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1,bVar1);
  }
  return p_Var5;
}



/* ============================================================ */
/* Function: destroy @ 00007c04 */

/* std::__tree<std::__value_type<int, std::vector<int, std::allocator<int> > >,
   std::__map_value_compare<int, std::__value_type<int, std::vector<int, std::allocator<int> > >,
   std::less<int>, true>, std::allocator<std::__value_type<int, std::vector<int, std::allocator<int>
   > > > >::destroy(std::__tree_node<std::__value_type<int, std::vector<int, std::allocator<int> >
   >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<int,std::vector<int,std::allocator<int>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<int,std::allocator<int>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<int,std::allocator<int>>>>>
::destroy(__tree<std::__value_type<int,std::vector<int,std::allocator<int>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<int,std::allocator<int>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<int,std::allocator<int>>>>>
          *this,__tree_node *param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == (__tree_node *)0x0) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      return;
    }
  }
  else {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    pvVar1 = *(void **)(param_1 + 0x28);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x30) = pvVar1;
      operator_delete(pvVar1);
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      operator_delete(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>> @ 00007cac */

/* std::pair<std::__tree_iterator<std::__value_type<int, PdfDItem*>,
   std::__tree_node<std::__value_type<int, PdfDItem*>, void*>*, long>, bool>
   std::__tree<std::__value_type<int, PdfDItem*>, std::__map_value_compare<int,
   std::__value_type<int, PdfDItem*>, std::less<int>, true>, std::allocator<std::__value_type<int,
   PdfDItem*> > >::__emplace_unique_key_args<int, std::piecewise_construct_t const&,
   std::tuple<int&&>, std::tuple<> >(int const&, std::piecewise_construct_t const&,
   std::tuple<int&&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<int,PdfDItem*>,std::__map_value_compare<int,std::__value_type<int,PdfDItem*>,std::less<int>,true>,std::allocator<std::__value_type<int,PdfDItem*>>>
::__emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
          (int *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var4 = (__tree_node_base *)(param_1 + 2);
  p_Var3 = p_Var4;
  if (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)(param_1 + 2);
    p_Var5 = *(__tree_node_base **)p_Var4;
    do {
      while (p_Var4 = p_Var5, *(int *)param_2 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = p_Var4;
        p_Var5 = *(__tree_node_base **)p_Var4;
        if (*(__tree_node_base **)p_Var4 == (__tree_node_base *)0x0) goto LAB_00007d34;
      }
      if (*(int *)param_2 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var3 = p_Var4 + 8;
      p_Var5 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_00007d34:
  p_Var5 = *(__tree_node_base **)p_Var3;
  bVar1 = p_Var5 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var5 = operator_new(0x30);
    *(undefined4 *)(p_Var5 + 0x20) = **(undefined4 **)param_4;
    *(undefined8 *)(p_Var5 + 0x28) = 0;
    param_1 = (int *)__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                     ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                                         *)param_1,(__tree_end_node *)p_Var4,
                                        (__tree_node_base **)p_Var3,p_Var5);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1,bVar1);
  }
  return p_Var5;
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>> @ 00007db0 */

/* std::pair<std::__tree_iterator<std::__value_type<int, std::vector<int, std::allocator<int> > >,
   std::__tree_node<std::__value_type<int, std::vector<int, std::allocator<int> > >, void*>*, long>,
   bool> std::__tree<std::__value_type<int, std::vector<int, std::allocator<int> > >,
   std::__map_value_compare<int, std::__value_type<int, std::vector<int, std::allocator<int> > >,
   std::less<int>, true>, std::allocator<std::__value_type<int, std::vector<int, std::allocator<int>
   > > > >::__emplace_unique_key_args<int, std::piecewise_construct_t const&, std::tuple<int
   const&>, std::tuple<> >(int const&, std::piecewise_construct_t const&, std::tuple<int const&>&&,
   std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<int,std::vector<int,std::allocator<int>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<int,std::allocator<int>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<int,std::allocator<int>>>>>
::
__emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
          (int *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var4 = (__tree_node_base *)(param_1 + 2);
  p_Var3 = p_Var4;
  if (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)(param_1 + 2);
    p_Var5 = *(__tree_node_base **)p_Var4;
    do {
      while (p_Var4 = p_Var5, *(int *)param_2 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = p_Var4;
        p_Var5 = *(__tree_node_base **)p_Var4;
        if (*(__tree_node_base **)p_Var4 == (__tree_node_base *)0x0) goto LAB_00007e38;
      }
      if (*(int *)param_2 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var3 = p_Var4 + 8;
      p_Var5 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_00007e38:
  p_Var5 = *(__tree_node_base **)p_Var3;
  bVar1 = p_Var5 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var5 = operator_new(0x40);
    *(undefined4 *)(p_Var5 + 0x20) = **(undefined4 **)param_4;
    *(undefined8 *)(p_Var5 + 0x30) = 0;
    *(undefined8 *)(p_Var5 + 0x38) = 0;
    *(undefined8 *)(p_Var5 + 0x28) = 0;
    param_1 = (int *)__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                     ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                                         *)param_1,(__tree_end_node *)p_Var4,
                                        (__tree_node_base **)p_Var3,p_Var5);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1,bVar1);
  }
  return p_Var5;
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_pdfddocument.cpp @ 00007eb8 */

void __GLOBAL__sub_I_pdfddocument_cpp(void)

{
  DAT_00807fd8 = 0;
  DAT_00807fe0 = 0;
  s_Character = 0;
  DAT_00807fd0 = &DAT_00807fd8;
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ___cxa_atexit(Character::~Character,&s_Character,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 00007f24 */

/* TEMPNAMEPLACEHOLDERVALUE(int const&, String const&) */

void operator+(int *param_1,String *param_2)

{
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  Integer::ToString((Integer *)(long)*param_1,(long)param_2);
  String::operator+((String *)local_40,param_2);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ToString @ 00007fc0 */

/* Integer::ToString(long) */

void __thiscall Integer::ToString(Integer *this,long param_1)

{
  String *in_x8;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  std::to_wstring((long)this);
  String::String(in_x8,(wstring *)local_40);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 00008050 */

/* String::TEMPNAMEPLACEHOLDERVALUE(String const&) const */

void __thiscall String::operator+(String *this,String *param_1)

{
  String *in_x8;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  std::operator+((wstring *)this,(wstring *)param_1);
  String(in_x8,(wstring *)local_40);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 000080e0 */

/* TEMPNAMEPLACEHOLDERVALUE(long const&, String const&) */

void operator+(long *param_1,String *param_2)

{
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  Integer::ToString((Integer *)*param_1,(long)param_2);
  String::operator+((String *)local_40,param_2);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 0000817c */

/* TEMPNAMEPLACEHOLDERVALUE(float const&, String const&) */

void operator+(float *param_1,String *param_2)

{
  void *local_e0 [2];
  char local_c9;
  wchar_t awStack_c8 [40];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  _swprintf_s(awStack_c8,0x28,&DAT_00020de4);
  String::String((String *)local_e0,awStack_c8);
  String::operator+((String *)local_e0,param_2);
  if (local_c9 < '\0') {
    operator_delete(local_e0[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ToString @ 00008238 */

/* Double::ToString(double) */

void Double::ToString(double param_1)

{
  String *in_x8;
  wchar_t awStack_c8 [40];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  _swprintf_s(awStack_c8,0x28,&DAT_00020de4);
  String::String(in_x8,awStack_c8);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 000082ac */

/* TEMPNAMEPLACEHOLDERVALUE(double const&, String const&) */

void operator+(double *param_1,String *param_2)

{
  void *local_e0 [2];
  char local_c9;
  wchar_t awStack_c8 [40];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  _swprintf_s(awStack_c8,0x28,&DAT_00020de4);
  String::String((String *)local_e0,awStack_c8);
  String::operator+((String *)local_e0,param_2);
  if (local_c9 < '\0') {
    operator_delete(local_e0[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 00008364 */

/* TEMPNAMEPLACEHOLDERVALUE(String const&, int const&) */

void operator+(String *param_1,int *param_2)

{
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  Integer::ToString((Integer *)(long)*param_2,(long)param_2);
  String::operator+(param_1,(String *)local_40);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 00008400 */

/* TEMPNAMEPLACEHOLDERVALUE(String const&, long const&) */

void operator+(String *param_1,long *param_2)

{
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  Integer::ToString((Integer *)*param_2,(long)param_2);
  String::operator+(param_1,(String *)local_40);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 0000849c */

/* TEMPNAMEPLACEHOLDERVALUE(String const&, float const&) */

void operator+(String *param_1,float *param_2)

{
  void *local_e0 [2];
  char local_c9;
  wchar_t awStack_c8 [40];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  _swprintf_s(awStack_c8,0x28,&DAT_00020de4);
  String::String((String *)local_e0,awStack_c8);
  String::operator+(param_1,(String *)local_e0);
  if (local_c9 < '\0') {
    operator_delete(local_e0[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 00008558 */

/* TEMPNAMEPLACEHOLDERVALUE(String const&, double const&) */

void operator+(String *param_1,double *param_2)

{
  void *local_e0 [2];
  char local_c9;
  wchar_t awStack_c8 [40];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  _swprintf_s(awStack_c8,0x28,&DAT_00020de4);
  String::String((String *)local_e0,awStack_c8);
  String::operator+(param_1,(String *)local_e0);
  if (local_c9 < '\0') {
    operator_delete(local_e0[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ReadAllText @ 00008610 */

/* File::ReadAllText(std::wstring const&, String&) */

bool File::ReadAllText(wstring *param_1,String *param_2)

{
  wstring *pwVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  void *local_50;
  ulong local_48;
  byte local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  String::String((String *)&local_50,param_1);
  if (-1 < (char)local_39) {
    local_48 = (ulong)local_39;
  }
  if (local_48 == 0) {
    if ((char)local_39 < '\0') {
      operator_delete(local_50);
    }
  }
  else {
    pwVar1 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar1 = param_1;
    }
    iVar3 = _spal_File_Exists(pwVar1);
    if ((char)local_39 < '\0') {
      operator_delete(local_50);
    }
    if (iVar3 != 0) {
      pvVar4 = operator_new__(0x3e8000);
      pwVar1 = *(wstring **)param_1;
      if (-1 < (char)param_1[0x17]) {
        pwVar1 = param_1;
      }
      iVar3 = _spal_File_ReadAllText(pwVar1,&DAT_000fa000,pvVar4);
      if (iVar3 != 0) {
        std::wstring::assign((wchar_t *)param_2);
      }
      bVar2 = iVar3 != 0;
      operator_delete__(pvVar4);
      goto LAB_00008704;
    }
  }
  bVar2 = false;
LAB_00008704:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar2;
}



/* ============================================================ */
/* Function: Exists @ 00008754 */

/* File::Exists(std::wstring const&) */

void File::Exists(wstring *param_1)

{
  wstring *pwVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_File_Exists(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: ReadAllLines @ 000087b4 */

/* WARNING: Removing unreachable block (ram,0x000088b8) */
/* File::ReadAllLines(std::wstring const&, std::vector<String, std::allocator<String> >&) */

ulong File::ReadAllLines(wstring *param_1,vector *param_2)

{
  ulong uVar1;
  void *local_a0 [2];
  char local_89;
  void *local_88 [2];
  char local_71;
  void *local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uVar1 = ReadAllText(param_1,(String *)&local_50);
  if ((uVar1 & 1) != 0) {
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_88,L"\r\n");
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_a0,L"\n");
    String::Replace((wstring *)&local_50,(wstring *)local_88);
    std::wstring::assign((wchar_t *)&local_50);
    if (local_60 < 0) {
      operator_delete(local_70);
    }
    if (local_89 < '\0') {
      operator_delete(local_a0[0]);
    }
    if (local_71 < '\0') {
      operator_delete(local_88[0]);
    }
    String::Split((int)&stack0xfffffffffffffff0 + L'\xffffffc0',true);
    std::vector<String,std::allocator<String>>::__vdeallocate
              ((vector<String,std::allocator<String>> *)param_2);
    *(undefined8 *)(param_2 + 8) = uStack_68;
    *(void **)param_2 = local_70;
    *(long *)(param_2 + 0x10) = local_60;
    local_70 = (void *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    std::__vector_base<String,std::allocator<String>>::~__vector_base
              ((__vector_base<String,std::allocator<String>> *)&local_70);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 00008960 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_000089f0;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_000089f0:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: Delete @ 00008a38 */

/* File::Delete(std::wstring const&) */

void File::Delete(wstring *param_1)

{
  wstring *pwVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_File_Delete(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: Copy @ 00008a98 */

/* File::Copy(std::wstring const&, std::wstring const&, bool) */

void File::Copy(wstring *param_1,wstring *param_2,bool param_3)

{
  wstring *pwVar1;
  wstring *pwVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  pwVar2 = *(wstring **)param_2;
  if (-1 < (char)param_2[0x17]) {
    pwVar2 = param_2;
  }
  iVar3 = _spal_File_Copy(pwVar1,pwVar2,param_3);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: WriteAllText @ 00008b08 */

/* File::WriteAllText(std::wstring const&, std::wstring const&, bool) */

void File::WriteAllText(wstring *param_1,wstring *param_2,bool param_3)

{
  wstring *pwVar1;
  wstring *pwVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  pwVar2 = *(wstring **)param_2;
  if (-1 < (char)param_2[0x17]) {
    pwVar2 = param_2;
  }
  iVar3 = _spal_File_WriteAllText(pwVar1,pwVar2,param_3);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: AppendAllText @ 00008b78 */

/* File::AppendAllText(std::wstring const&, std::wstring const&, bool) */

void File::AppendAllText(wstring *param_1,wstring *param_2,bool param_3)

{
  wstring *pwVar1;
  wstring *pwVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  pwVar2 = *(wstring **)param_2;
  if (-1 < (char)param_2[0x17]) {
    pwVar2 = param_2;
  }
  iVar3 = _spal_File_AppendAllText(pwVar1,pwVar2,param_3);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: WriteAllLines @ 00008be8 */

/* File::WriteAllLines(std::wstring const&, std::vector<std::wstring, std::allocator<std::wstring >
   > const&, bool) */

void File::WriteAllLines(wstring *param_1,vector *param_2,bool param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  wchar_t *pwVar4;
  wstring *pwVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ***local_78 [2];
  char local_61;
  undefined8 ***local_60;
  ulong local_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  local_60 = (undefined8 ****)0x0;
  local_58 = 0;
  local_50 = 0;
  puVar7 = *(undefined8 **)param_2;
  if (puVar7 == *(undefined8 **)(param_2 + 8)) {
    pwVar5 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar5 = param_1;
    }
    ppppuVar6 = &local_60;
  }
  else {
    local_50._7_1_ = 0;
    do {
      uVar1 = local_58;
      if (-1 < (char)local_50._7_1_) {
        uVar1 = (ulong)local_50._7_1_;
      }
      if (uVar1 != 0) {
        pwVar4 = (wchar_t *)_spal_Environment_NewLine();
        std::wstring::wstring<decltype(nullptr)>((wstring *)local_78,pwVar4);
        ppppuVar6 = (undefined8 ****)local_78[0];
        if (-1 < local_61) {
          ppppuVar6 = local_78;
        }
        std::wstring::append((wchar_t *)&local_60,(ulong)ppppuVar6);
        if (local_61 < '\0') {
          operator_delete(local_78[0]);
        }
      }
      puVar2 = (undefined8 *)*puVar7;
      if (-1 < *(char *)((long)puVar7 + 0x17)) {
        puVar2 = puVar7;
      }
      std::wstring::append((wchar_t *)&local_60,(ulong)puVar2);
      puVar7 = puVar7 + 3;
    } while (puVar7 != *(undefined8 **)(param_2 + 8));
    pwVar5 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar5 = param_1;
    }
    ppppuVar6 = (undefined8 ****)local_60;
    if (-1 < local_50) {
      ppppuVar6 = &local_60;
    }
  }
  iVar3 = _spal_File_WriteAllText(pwVar5,ppppuVar6,param_3);
  if (local_50 < 0) {
    operator_delete(local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: NewLine @ 00008d98 */

/* Environment::NewLine() */

void __thiscall Environment::NewLine(Environment *this)

{
  wchar_t *pwVar1;
  wstring *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = (wchar_t *)_spal_Environment_NewLine();
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    std::wstring::wstring<decltype(nullptr)>(in_x8,pwVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: WriteAllLines @ 00008df4 */

/* File::WriteAllLines(std::wstring const&, std::vector<String, std::allocator<String> > const&,
   bool) */

void File::WriteAllLines(wstring *param_1,vector *param_2,bool param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  wchar_t *pwVar4;
  wstring *pwVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ***local_78 [2];
  char local_61;
  undefined8 ***local_60;
  ulong local_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  local_60 = (undefined8 ****)0x0;
  local_58 = 0;
  local_50 = 0;
  puVar7 = *(undefined8 **)param_2;
  if (puVar7 == *(undefined8 **)(param_2 + 8)) {
    pwVar5 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar5 = param_1;
    }
    ppppuVar6 = &local_60;
  }
  else {
    local_50._7_1_ = 0;
    do {
      uVar1 = local_58;
      if (-1 < (char)local_50._7_1_) {
        uVar1 = (ulong)local_50._7_1_;
      }
      if (uVar1 != 0) {
        pwVar4 = (wchar_t *)_spal_Environment_NewLine();
        std::wstring::wstring<decltype(nullptr)>((wstring *)local_78,pwVar4);
        ppppuVar6 = (undefined8 ****)local_78[0];
        if (-1 < local_61) {
          ppppuVar6 = local_78;
        }
        std::wstring::append((wchar_t *)&local_60,(ulong)ppppuVar6);
        if (local_61 < '\0') {
          operator_delete(local_78[0]);
        }
      }
      puVar2 = (undefined8 *)*puVar7;
      if (-1 < *(char *)((long)puVar7 + 0x17)) {
        puVar2 = puVar7;
      }
      std::wstring::append((wchar_t *)&local_60,(ulong)puVar2);
      puVar7 = puVar7 + 3;
    } while (puVar7 != *(undefined8 **)(param_2 + 8));
    pwVar5 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar5 = param_1;
    }
    ppppuVar6 = (undefined8 ****)local_60;
    if (-1 < local_50) {
      ppppuVar6 = &local_60;
    }
  }
  iVar3 = _spal_File_WriteAllText(pwVar5,ppppuVar6,param_3);
  if (local_50 < 0) {
    operator_delete(local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: Exists @ 00008fa4 */

/* Directory::Exists(std::wstring const&) */

void Directory::Exists(wstring *param_1)

{
  wstring *pwVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Directory_Exists(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: CreateDirectory @ 00009004 */

/* Directory::CreateDirectory(std::wstring const&) */

void Directory::CreateDirectory(wstring *param_1)

{
  wstring *pwVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Directory_CreateDirectory(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: TryParse @ 00009064 */

/* Integer::TryParse(std::wstring const&, long&) */

void Integer::TryParse(wstring *param_1,long *param_2)

{
  wstring *pwVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Integer_TryParse(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: TryParse @ 000090c4 */

/* Double::TryParse(std::wstring const&, double&) */

void Double::TryParse(wstring *param_1,double *param_2)

{
  wstring *pwVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Double_TryParse(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: TryParse @ 00009124 */

/* Month::TryParse(std::wstring const&, long&, bool&) */

void Month::TryParse(wstring *param_1,long *param_2,bool *param_3)

{
  wstring *pwVar1;
  int iVar2;
  int local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_2c = 0;
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Month_TryParse(pwVar1,param_2,&local_2c);
  if (iVar2 != 0) {
    *param_3 = local_2c != 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: ToString @ 000091ac */

/* Double::ToString(double, String const&) */

void Double::ToString(double param_1,String *param_2)

{
  String *pSVar1;
  String *in_x8;
  wchar_t awStack_c8 [40];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  pSVar1 = *(String **)param_2;
  if (-1 < (char)param_2[0x17]) {
    pSVar1 = param_2;
  }
  _swprintf_s(awStack_c8,0x28,pSVar1);
  String::String(in_x8,awStack_c8);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetResourcesDirectory @ 00009228 */

/* Environment::GetResourcesDirectory(String&) */

void Environment::GetResourcesDirectory(String *param_1)

{
  int iVar1;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  iVar1 = _spal_Directory_GetColorProfileDirectory(auStack_858,0x208);
  if (iVar1 != 0) {
    std::wstring::assign((wchar_t *)param_1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1 != 0);
}



/* ============================================================ */
/* Function: GetNormalizePlatformPaths @ 000092b4 */

/* Path::GetNormalizePlatformPaths() */

void Path::GetNormalizePlatformPaths(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(_normalizePlatformPaths);
}



/* ============================================================ */
/* Function: DirectorySeparatorChar @ 00009300 */

/* Path::DirectorySeparatorChar() */

void Path::DirectorySeparatorChar(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    _spal_Path_DirectorySeparatorChar();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetNormalizePlatformPaths @ 00009344 */

/* Path::SetNormalizePlatformPaths(bool) */

void Path::SetNormalizePlatformPaths(bool param_1)

{
  _normalizePlatformPaths = param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ToPlatformPath @ 00009390 */

/* Path::ToPlatformPath(std::wstring const&) */

void __thiscall Path::ToPlatformPath(Path *this,wstring *param_1)

{
  wstring *pwVar1;
  wstring *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1 = (wstring *)std::wstring::wstring(in_x8,(wstring *)this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    TransformToPlatformPath(pwVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TransformToPlatformPath @ 000093e0 */

/* Path::TransformToPlatformPath(std::wstring&) */

void Path::TransformToPlatformPath(wstring *param_1)

{
  long lVar1;
  ulong uVar2;
  wstring *pwVar3;
  int iVar4;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (_normalizePlatformPaths != '\0') {
    uVar2 = 0;
    do {
      if ((char)param_1[0x17] < '\0') {
        if (*(ulong *)(param_1 + 8) <= uVar2) break;
        pwVar3 = *(wstring **)param_1;
        iVar4 = *(int *)(pwVar3 + uVar2 * 4);
      }
      else {
        if ((byte)param_1[0x17] <= uVar2) break;
        iVar4 = *(int *)(param_1 + uVar2 * 4);
        pwVar3 = param_1;
      }
      if (iVar4 == 0x5c) {
        *(undefined4 *)(pwVar3 + uVar2 * 4) = 0x2f;
      }
      uVar2 = uVar2 + 1;
    } while( true );
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetExecutablePath @ 00009480 */

/* Path::GetExecutablePath(String&) */

void Path::GetExecutablePath(String *param_1)

{
  int iVar1;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  iVar1 = _spal_Path_GetExecutablePath(auStack_858,0x208);
  if (iVar1 != 0) {
    std::wstring::assign((wchar_t *)param_1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1 != 0);
}



/* ============================================================ */
/* Function: Combine @ 0000950c */

/* Path::Combine(std::wstring const&, std::wstring const&, String&) */

void Path::Combine(wstring *param_1,wstring *param_2,String *param_3)

{
  wstring *pwVar1;
  wstring *pwVar2;
  int iVar3;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  pwVar2 = *(wstring **)param_2;
  if (-1 < (char)param_2[0x17]) {
    pwVar2 = param_2;
  }
  iVar3 = _spal_Path_Combine(pwVar1,pwVar2,0x208,auStack_858);
  if (iVar3 != 0) {
    std::wstring::assign((wchar_t *)param_3);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: GetDirectoryName @ 000095c0 */

/* Path::GetDirectoryName(std::wstring const&, String&) */

void Path::GetDirectoryName(wstring *param_1,String *param_2)

{
  wstring *pwVar1;
  int iVar2;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Path_GetDirectoryName(pwVar1,0x208,auStack_858);
  if (iVar2 != 0) {
    std::wstring::assign((wchar_t *)param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: GetFullPath @ 00009660 */

/* Path::GetFullPath(std::wstring const&, String&) */

void Path::GetFullPath(wstring *param_1,String *param_2)

{
  wstring *pwVar1;
  int iVar2;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  _wcscpy_s(auStack_858,0x208,pwVar1);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Path_GetFullPath(pwVar1,0x208,auStack_858);
  if (iVar2 != 0) {
    std::wstring::assign((wchar_t *)param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: GetFileName @ 0000971c */

/* Path::GetFileName(std::wstring const&, String&) */

void Path::GetFileName(wstring *param_1,String *param_2)

{
  wstring *pwVar1;
  int iVar2;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  _wcscpy_s(auStack_858,0x208,pwVar1);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Path_GetFileName(pwVar1,0x208,auStack_858);
  if (iVar2 != 0) {
    std::wstring::assign((wchar_t *)param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: GetFileNameWithoutExtension @ 000097d8 */

/* Path::GetFileNameWithoutExtension(std::wstring const&, String&) */

void Path::GetFileNameWithoutExtension(wstring *param_1,String *param_2)

{
  wstring *pwVar1;
  int iVar2;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  _wcscpy_s(auStack_858,0x208,pwVar1);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Path_GetFileNameWithoutExtension(pwVar1,0x208,auStack_858);
  if (iVar2 != 0) {
    std::wstring::assign((wchar_t *)param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: GetExtension @ 00009894 */

/* Path::GetExtension(std::wstring const&, String&) */

void Path::GetExtension(wstring *param_1,String *param_2)

{
  wstring *pwVar1;
  int iVar2;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  _wcscpy_s(auStack_858,0x208,pwVar1);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  iVar2 = _spal_Path_GetExtension(pwVar1,0x208,auStack_858);
  if (iVar2 != 0) {
    std::wstring::assign((wchar_t *)param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar2 != 0);
}



/* ============================================================ */
/* Function: ChangeExtension @ 00009950 */

/* Path::ChangeExtension(std::wstring const&, std::wstring const&, String&) */

void Path::ChangeExtension(wstring *param_1,wstring *param_2,String *param_3)

{
  wstring *pwVar1;
  wstring *pwVar2;
  int iVar3;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  _bzero(auStack_858,0x820);
  pwVar1 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
  }
  pwVar2 = *(wstring **)param_2;
  if (-1 < (char)param_2[0x17]) {
    pwVar2 = param_2;
  }
  iVar3 = _spal_Path_ChangeExtension(pwVar1,pwVar2,0x208,auStack_858);
  if (iVar3 != 0) {
    std::wstring::assign((wchar_t *)param_3);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3 != 0);
}



/* ============================================================ */
/* Function: GetDirectoryName @ 00009a04 */

/* Path::GetDirectoryName(std::wstring const&) */

void __thiscall Path::GetDirectoryName(Path *this,wstring *param_1)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = GetDirectoryName((wstring *)this,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetFullPath @ 00009aac */

/* Path::GetFullPath(std::wstring const&) */

void __thiscall Path::GetFullPath(Path *this,wstring *param_1)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = GetFullPath((wstring *)this,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetFileName @ 00009b54 */

/* Path::GetFileName(std::wstring const&) */

void __thiscall Path::GetFileName(Path *this,wstring *param_1)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = GetFileName((wstring *)this,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetFileNameWithoutExtension @ 00009bfc */

/* Path::GetFileNameWithoutExtension(std::wstring const&) */

void __thiscall Path::GetFileNameWithoutExtension(Path *this,wstring *param_1)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = GetFileNameWithoutExtension((wstring *)this,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetExtension @ 00009ca4 */

/* Path::GetExtension(std::wstring const&) */

void __thiscall Path::GetExtension(Path *this,wstring *param_1)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = GetExtension((wstring *)this,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ChangeExtension @ 00009d4c */

/* Path::ChangeExtension(std::wstring const&, std::wstring const&) */

void __thiscall Path::ChangeExtension(Path *this,wstring *param_1,wstring *param_2)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = ChangeExtension((wstring *)this,param_1,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Combine @ 00009df4 */

/* Path::Combine(std::wstring const&, std::wstring const&) */

void __thiscall Path::Combine(Path *this,wstring *param_1,wstring *param_2)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = Combine((wstring *)this,param_1,(String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetExecutablePath @ 00009e9c */

/* Path::GetExecutablePath() */

void __thiscall Path::GetExecutablePath(Path *this)

{
  int iVar1;
  wstring *in_x8;
  void *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  iVar1 = GetExecutablePath((String *)&local_40);
  if (iVar1 == 0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::wstring::wstring(in_x8,(wstring *)&local_40);
  }
  if (local_30 < 0) {
    operator_delete(local_40);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetTickCount @ 00009f44 */

/* Environment::GetTickCount() */

undefined4 Environment::GetTickCount(void)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar1 = _spal_GetTickCount();
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetNumberOfCPUCores @ 00009f90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Environment::GetNumberOfCPUCores() */

undefined4 Environment::GetNumberOfCPUCores(void)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar1 = _spal_GetNumberOfCPUCores();
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetNumberOfCPUCores @ 00009fdc */

/* Environment::SetNumberOfCPUCores(long) */

void Environment::SetNumberOfCPUCores(long param_1)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    _spal_SetNumberOfCPUCores();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator+ @ 0000a020 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&) */

void std::operator+(wstring *param_1,wstring *param_2)

{
  wstring *pwVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  wchar_t *in_x8;
  long lVar4;
  wstring wVar5;
  ulong uVar6;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  in_x8[0] = L'\0';
  in_x8[1] = L'\0';
  in_x8[2] = L'\0';
  in_x8[3] = L'\0';
  in_x8[4] = L'\0';
  in_x8[5] = L'\0';
  wVar5 = param_2[0x17];
  uVar6 = *(ulong *)(param_2 + 8);
  if (-1 < (char)wVar5) {
    uVar6 = (ulong)(byte)wVar5;
  }
  pwVar1 = *(wstring **)param_1;
  sVar2 = *(size_t *)(param_1 + 8);
  if (-1 < (char)param_1[0x17]) {
    pwVar1 = param_1;
    sVar2 = (ulong)(byte)param_1[0x17];
  }
  uVar6 = uVar6 + sVar2;
  if (uVar6 < 0x3ffffffffffffff0) {
    if (uVar6 < 5) {
      *(char *)((long)in_x8 + 0x17) = (char)sVar2;
      pwVar3 = in_x8;
    }
    else {
      uVar6 = uVar6 + 4 & 0xfffffffffffffffc;
      pwVar3 = operator_new(uVar6 << 2);
      *(size_t *)(in_x8 + 2) = sVar2;
      *(ulong *)(in_x8 + 4) = uVar6 | 0x8000000000000000;
      *(wchar_t **)in_x8 = pwVar3;
    }
    if (sVar2 != 0) {
      _wmemcpy(pwVar3,(wchar_t *)pwVar1,sVar2);
      wVar5 = param_2[0x17];
    }
    pwVar3[sVar2] = L'\0';
    pwVar1 = *(wstring **)param_2;
    if (-1 < (char)wVar5) {
      pwVar1 = param_2;
    }
    std::wstring::append(in_x8,(ulong)pwVar1);
    if (*(long *)PTR____stack_chk_guard_005280e8 != lVar4) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 0000a16c */

wchar_t * ___clang_call_terminate(void)

{
  wchar_t *pwVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  ___cxa_begin_catch();
  auVar3 = std::terminate();
  pwVar1 = auVar3._0_8_;
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar1[0] = L'\0';
  pwVar1[1] = L'\0';
  pwVar1[2] = L'\0';
  pwVar1[3] = L'\0';
  pwVar1[4] = L'\0';
  pwVar1[5] = L'\0';
  std::wstring::assign(pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return pwVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: String @ 0000a178 */

/* String::String(std::wstring const&) */

String * __thiscall String::String(String *this,wstring *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  std::wstring::assign((wchar_t *)this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: String @ 0000a204 */

/* String::String(wchar_t const*) */

String * __thiscall String::String(String *this,wchar_t *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  std::wstring::assign((wchar_t *)this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__vector_base @ 0000a280 */

/* std::__vector_base<String, std::allocator<String> >::~__vector_base() */

__vector_base<String,std::allocator<String>> * __thiscall
std::__vector_base<String,std::allocator<String>>::~__vector_base
          (__vector_base<String,std::allocator<String>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: clear @ 0000a2ec */

/* WARNING: Removing unreachable block (ram,0x0000a32c) */
/* std::__vector_base<String, std::allocator<String> >::clear() */

void __thiscall
std::__vector_base<String,std::allocator<String>>::clear
          (__vector_base<String,std::allocator<String>> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  for (lVar2 = *(long *)(this + 8); lVar2 != *(long *)this; lVar2 = lVar2 + -0x18) {
  }
  *(long *)(this + 8) = *(long *)this;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __vdeallocate @ 0000a374 */

/* std::vector<String, std::allocator<String> >::__vdeallocate() */

void __thiscall
std::vector<String,std::allocator<String>>::__vdeallocate
          (vector<String,std::allocator<String>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(long *)this != 0) {
    __vector_base<String,std::allocator<String>>::clear
              ((__vector_base<String,std::allocator<String>> *)this);
    operator_delete(*(void **)this);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Language @ 0000a3e0 */

/* Language::Language(std::wstring const&) */

void __thiscall Language::Language(Language *this,wstring *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::wstring::wstring((wstring *)this,param_1);
  *(undefined8 *)(lVar1 + 0x18) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Language @ 0000a42c */

/* Language::Language(std::wstring const&) */

void __thiscall Language::Language(Language *this,wstring *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::wstring::wstring((wstring *)this,param_1);
  *(undefined8 *)(lVar1 + 0x18) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Language @ 0000a478 */

/* Language::~Language() */

Language * __thiscall Language::~Language(Language *this)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((char)this[0x17] < '\0') {
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Language @ 0000a4f4 */

/* Language::~Language() */

void __thiscall Language::~Language(Language *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~Language(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Initialize @ 0000a538 */

/* Language::Initialize() */

void __thiscall Language::Initialize(Language *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = operator_new(0x40);
  plVar1[5] = 0;
  plVar1[2] = 0;
  plVar1[1] = 0;
  plVar1[4] = 0;
  plVar1[3] = 0;
  *(undefined4 *)(plVar1 + 5) = 0x3f800000;
  *plVar1 = (long)(PTR_vtable_00528058 + 0x10);
  plVar1[7] = 5;
  plVar1[6] = 500;
  plVar2 = *(long **)(this + 0x18);
  *(long **)(this + 0x18) = plVar1;
  if (plVar2 == (long *)0x0) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
                    /* WARNING: Could not recover jumptable at 0x0000a5d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Read @ 0000a604 */

/* Language::Read() */

void __thiscall Language::Read(Language *this)

{
  NGramProfileBase *pNVar1;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  pNVar1 = *(NGramProfileBase **)(this + 0x18);
  std::wstring::wstring((wstring *)local_40,(wstring *)this);
  NGramProfileBase::Read(pNVar1,local_40);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetNGramProfile @ 0000a698 */

/* Language::GetNGramProfile() const */

void __thiscall Language::GetNGramProfile(Language *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(this + 0x18));
}



/* ============================================================ */
/* Function: Languages @ 0000a6e0 */

/* Languages::Languages() */

void __thiscall Languages::Languages(Languages *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    Languages(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Languages @ 0000a724 */

/* Languages::~Languages() */

void __thiscall Languages::~Languages(Languages *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~Languages(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~vector @ 0000a768 */

/* std::vector<std::wstring, std::allocator<std::wstring > >::~vector() */

void __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::~vector
          (vector<std::wstring,std::allocator<std::wstring>> *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    __vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
              ((__vector_base<std::wstring,std::allocator<std::wstring>> *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Languages @ 0000a7ac */

/* Languages::Languages() */

Languages * __thiscall Languages::Languages(Languages *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x32aaaba7;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x51) = 0;
  *(undefined8 *)(this + 0x49) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  WordDetector::WordDetector((WordDetector *)(this + 0x88));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Languages @ 0000a87c */

/* Languages::~Languages() */

Languages * __thiscall Languages::~Languages(Languages *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar2 = *(undefined8 **)(this + 8);
  for (puVar1 = *(undefined8 **)this; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    if ((Language *)*puVar1 != (Language *)0x0) {
      pvVar3 = (void *)Language::~Language((Language *)*puVar1);
      operator_delete(pvVar3);
    }
  }
  WordDetector::~WordDetector((WordDetector *)(this + 0x88));
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 0x60));
  std::mutex::~mutex((mutex *)(this + 0x18));
  pvVar3 = *(void **)this;
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 8) = pvVar3;
    operator_delete(pvVar3);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: InitializeForDetection @ 0000a928 */

/* Languages::InitializeForDetection() */

void __thiscall Languages::InitializeForDetection(Languages *this)

{
  ulong uVar1;
  wstring *pwVar2;
  undefined8 *puVar3;
  wstring *pwVar4;
  wstring *this_00;
  char *pcVar5;
  void *pvVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  void *local_80 [2];
  char local_69;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  std::mutex::lock();
  if (this[0x58] == (Languages)0x0) {
    GetSupportedLanguages((vector *)&m_supportedLanguages);
    pwVar4 = DAT_00808128;
    for (pwVar2 = m_supportedLanguages; pwVar2 != pwVar4; pwVar2 = pwVar2 + 0x18) {
      this_00 = operator_new(0x20);
      std::wstring::wstring(this_00,pwVar2);
      *(undefined8 *)(this_00 + 0x18) = 0;
      Language::Initialize((Language *)this_00);
      pcVar5 = (char *)Language::Read((Language *)this_00);
      puVar3 = *(undefined8 **)(this + 8);
      if (puVar3 == *(undefined8 **)(this + 0x10)) {
        pvVar7 = *(void **)this;
        sVar8 = (long)puVar3 - (long)pvVar7;
        uVar9 = (long)sVar8 >> 3;
        uVar1 = uVar9 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar1 <= (ulong)((long)sVar8 >> 2)) {
          uVar1 = (long)sVar8 >> 2;
        }
        if (0xffffffffffffffe < uVar9) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error(pcVar5);
          }
          pvVar6 = operator_new(uVar1 << 3);
        }
        puVar3 = (undefined8 *)((long)pvVar6 + uVar9 * 8);
        *puVar3 = this_00;
        if (0 < (long)sVar8) {
          _memcpy(pvVar6,pvVar7,sVar8);
        }
        *(void **)this = pvVar6;
        *(undefined8 **)(this + 8) = puVar3 + 1;
        *(void **)(this + 0x10) = (void *)((long)pvVar6 + uVar1 * 8);
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
      }
      else {
        *puVar3 = this_00;
        *(undefined8 **)(this + 8) = puVar3 + 1;
      }
    }
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_80,L"Overall");
    ConstNGramProbabilityCollection::Read
              ((ConstNGramProbabilityCollection *)(this + 0x60),(wstring *)local_80);
    if (local_69 < '\0') {
      operator_delete(local_80[0]);
    }
    this[0x58] = (Languages)0x1;
  }
  std::mutex::unlock();
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 0000ab34 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_0000abc4;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_0000abc4:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: SupportedLanguages @ 0000ac0c */

/* WARNING: Type propagation algorithm not settling */
/* Languages::SupportedLanguages(std::string const&) */

void Languages::SupportedLanguages(string *param_1)

{
  wstring *pwVar1;
  ulong uVar2;
  string sVar3;
  string *psVar4;
  char *******pppppppcVar5;
  int **ppiVar6;
  wstring *pwVar7;
  wstring *pwVar8;
  string *psVar9;
  size_t sVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  wstring *pwVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int *local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  char *******local_a8;
  ulong uStack_a0;
  byte local_91;
  wstring *local_90;
  wstring *local_88;
  wstring *pwStack_80;
  wstring *local_78;
  long local_68;
  
  uVar16 = 0;
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar3 = param_1[0x17];
  uVar11 = (ulong)(uint)(int)(char)sVar3;
  uVar13 = *(ulong *)(param_1 + 8);
  uVar2 = uVar13;
  if (-1 < (char)sVar3) {
    uVar2 = (ulong)(byte)sVar3;
  }
  do {
    psVar4 = *(string **)param_1;
    if (-1 < (char)uVar11) {
      uVar13 = uVar11 & 0xff;
      psVar4 = param_1;
    }
    uVar11 = uVar2;
    if (uVar16 <= uVar13) {
      psVar9 = psVar4 + uVar16;
      while( true ) {
        sVar10 = (long)(psVar4 + uVar13) - (long)psVar9;
        if (((long)sVar10 < 1) || (psVar9 = _memchr(psVar9,0x3b,sVar10), psVar9 == (string *)0x0))
        goto LAB_0000ac98;
        if (*psVar9 == (string)0x3b) break;
        psVar9 = psVar9 + 1;
      }
      if (psVar9 != psVar4 + uVar13) {
        uVar13 = (long)psVar9 - (long)psVar4;
        if (uVar2 <= uVar16) {
          uVar11 = 0xffffffffffffffff;
        }
        if (uVar13 != 0xffffffffffffffff) goto LAB_0000acac;
        goto LAB_0000aca4;
      }
    }
LAB_0000ac98:
    if (uVar2 <= uVar16) {
LAB_0000aecc:
      if (*(long *)PTR____stack_chk_guard_005280e8 == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
LAB_0000aca4:
    uVar13 = uVar11;
    if (uVar11 == 0xffffffffffffffff) goto LAB_0000aecc;
LAB_0000acac:
    std::string::string((string *)&local_a8,param_1,uVar16,uVar13 - uVar16,(allocator *)param_1);
    uVar16 = uStack_a0;
    pppppppcVar5 = local_a8;
    if (-1 < (char)local_91) {
      uVar16 = (ulong)local_91;
      pppppppcVar5 = (char *******)&local_a8;
    }
    if (0x3fffffffffffffef < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar16 < 5) {
      uStack_b0 = CONCAT17((char)uVar16,(undefined7)uStack_b0);
      ppiVar6 = &local_c0;
      pwVar1 = DAT_00808128;
    }
    else {
      uVar11 = uVar16 + 4 & 0xfffffffffffffffc;
      local_c0 = operator_new(uVar11 << 2);
      uStack_b0 = uVar11 | 0x8000000000000000;
      ppiVar6 = (int **)local_c0;
      local_b8 = uVar16;
      pwVar1 = DAT_00808128;
    }
    for (; uVar16 != 0; uVar16 = uVar16 - 1) {
      *(int *)ppiVar6 = (int)*(char *)pppppppcVar5;
      ppiVar6 = (int **)((long)ppiVar6 + 4);
      pppppppcVar5 = (char *******)((long)pppppppcVar5 + 1);
    }
    *(int *)ppiVar6 = 0;
    DAT_00808128 = pwVar1;
    if (pwVar1 == DAT_00808130) {
      lVar12 = (long)pwVar1 - (long)m_supportedLanguages >> 3;
      uVar11 = lVar12 * -0x5555555555555555;
      uVar16 = uVar11 + 1;
      if (0xaaaaaaaaaaaaaaa < uVar16) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      uVar14 = lVar12 * 0x5555555555555556;
      if (uVar16 <= uVar14) {
        uVar16 = uVar14;
      }
      if (0x555555555555554 < uVar11) {
        uVar16 = 0xaaaaaaaaaaaaaaa;
      }
      std::__split_buffer<std::wstring,std::allocator<std::wstring>&>::__split_buffer
                ((__split_buffer<std::wstring,std::allocator<std::wstring>&> *)&local_90,uVar16,
                 uVar11,(allocator *)&DAT_00808130);
      std::wstring::wstring(pwStack_80,(wstring *)&local_c0);
      pwVar8 = m_supportedLanguages;
      pwVar1 = pwStack_80 + 0x18;
      local_90 = m_supportedLanguages;
      pwStack_80 = m_supportedLanguages;
      pwVar7 = DAT_00808130;
      for (pwVar15 = DAT_00808128; pwVar15 != pwVar8; pwVar15 = pwVar15 + -0x18) {
        uVar18 = *(undefined8 *)(pwVar15 + -0x10);
        uVar17 = *(undefined8 *)(pwVar15 + -0x18);
        m_supportedLanguages = local_90;
        DAT_00808130 = pwVar7;
        *(undefined8 *)(local_88 + -8) = *(undefined8 *)(pwVar15 + -8);
        *(undefined8 *)(local_88 + -0x10) = uVar18;
        *(undefined8 *)(local_88 + -0x18) = uVar17;
        *(undefined8 *)(pwVar15 + -0x10) = 0;
        *(undefined8 *)(pwVar15 + -8) = 0;
        *(undefined8 *)(pwVar15 + -0x18) = 0;
        local_88 = local_88 + -0x18;
        local_90 = m_supportedLanguages;
        pwStack_80 = DAT_00808128;
        pwVar7 = DAT_00808130;
      }
      DAT_00808130 = local_78;
      m_supportedLanguages = local_88;
      DAT_00808128 = pwVar1;
      local_88 = local_90;
      local_78 = pwVar7;
      std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
                ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_90);
    }
    else {
      std::wstring::wstring(pwVar1,(wstring *)&local_c0);
      DAT_00808128 = pwVar1 + 0x18;
    }
    if ((long)uStack_b0 < 0) {
      operator_delete(local_c0);
    }
    if ((char)local_91 < '\0') {
      operator_delete(local_a8);
    }
    uVar16 = uVar13 + 1;
    uVar11 = (ulong)(byte)param_1[0x17];
    uVar13 = *(ulong *)(param_1 + 8);
  } while( true );
}



/* ============================================================ */
/* Function: SupportsLanguage @ 0000af80 */

/* Languages::SupportsLanguage(std::string const&) */

void Languages::SupportsLanguage(string *param_1)

{
  wchar_t **ppwVar1;
  size_t sVar2;
  string *psVar3;
  ulong uVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  ulong uVar8;
  wchar_t *local_50;
  ulong local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar7 = *(ulong *)(param_1 + 8);
  psVar3 = *(string **)param_1;
  if (-1 < (char)param_1[0x17]) {
    uVar7 = (ulong)(byte)param_1[0x17];
    psVar3 = param_1;
  }
  if (0x3fffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 5) {
    uStack_40 = CONCAT17((char)uVar7,(undefined7)uStack_40);
    uVar8 = m_supportedLanguages;
    uVar4 = DAT_00808128;
    ppwVar1 = &local_50;
  }
  else {
    uVar8 = uVar7 + 4 & 0xfffffffffffffffc;
    local_50 = operator_new(uVar8 << 2);
    uStack_40 = uVar8 | 0x8000000000000000;
    uVar8 = m_supportedLanguages;
    uVar4 = DAT_00808128;
    local_48 = uVar7;
    ppwVar1 = (wchar_t **)local_50;
  }
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(int *)ppwVar1 = (int)(char)*psVar3;
    psVar3 = psVar3 + 1;
    ppwVar1 = (wchar_t **)((long)ppwVar1 + 4);
  }
  *(wchar_t *)ppwVar1 = L'\0';
  ppwVar1 = (wchar_t **)local_50;
  if (-1 < uStack_40._7_1_) {
    ppwVar1 = &local_50;
  }
  m_supportedLanguages = uVar8;
  DAT_00808128 = uVar4;
  if (uVar8 == uVar4) {
    uVar7 = uVar8;
    if (((uint)(int)uStack_40._7_1_ >> 7 & 1) == 0) goto LAB_0000b0a8;
  }
  else {
    do {
      sVar6 = _wcslen((wchar_t *)ppwVar1);
      sVar2 = *(size_t *)(uVar8 + 8);
      if (-1 < (char)*(byte *)(uVar8 + 0x17)) {
        sVar2 = (ulong)*(byte *)(uVar8 + 0x17);
      }
    } while (((sVar6 != sVar2) ||
             (iVar5 = std::wstring::compare(uVar8,0,(wchar_t *)0xffffffffffffffff,(ulong)ppwVar1),
             uVar7 = uVar8, iVar5 != 0)) && (uVar8 = uVar8 + 0x18, uVar7 = uVar4, uVar4 != uVar8));
    uVar8 = DAT_00808128;
    if (-1 < (long)uStack_40) goto LAB_0000b0a8;
  }
  operator_delete(local_50);
LAB_0000b0a8:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar7 != uVar8);
  }
  return;
}



/* ============================================================ */
/* Function: Initialize @ 0000b0f8 */

/* Languages::Initialize() */

void Languages::Initialize(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    InitializeForDetection((Languages *)&theInstance);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Instance @ 0000b144 */

/* Languages::Instance() */

undefined1 * Languages::Instance(void)

{
  SolidLanguageException *pSVar1;
  wstring awStack_50 [24];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  if (DAT_00808088 == '\0') {
    pSVar1 = (SolidLanguageException *)___cxa_allocate_exception(0x28);
    std::wstring::wstring<decltype(nullptr)>
              (awStack_50,
               L"Languages not initialized.  Call Languages::Initialize() before first call to Languages::Instance()"
              );
    SolidLanguageException::SolidLanguageException(pSVar1,5,awStack_50);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pSVar1,&SolidLanguageException::typeinfo,
                 SolidLanguageException::~SolidLanguageException);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return &theInstance;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~SolidLanguageException @ 0000b234 */

/* SolidLanguageException::~SolidLanguageException() */

SolidLanguageException * __thiscall
SolidLanguageException::~SolidLanguageException(SolidLanguageException *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528090 + 0x10;
  if ((char)this[0x27] < '\0') {
    operator_delete(*(void **)(this + 0x10));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsCJK @ 0000b2a8 */

/* Languages::IsCJK(wchar_t) */

bool Languages::IsCJK(wchar_t param_1)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return (uint)(param_1 + L'\xffffcc00') >> 6 < 0x67 || (uint)(param_1 + L'\xffffb200') < 0x2ac20;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetMaxNoOfProbabilities @ 0000b31c */

/* Languages::GetMaxNoOfProbabilities() */

undefined8 Languages::GetMaxNoOfProbabilities(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return 2000;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~NGramProfile @ 0000b364 */

/* NGramProfile::~NGramProfile() */

NGramProfile * __thiscall NGramProfile::~NGramProfile(NGramProfile *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528088 + 0x10;
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 8));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~NGramProfile @ 0000b3cc */

/* NGramProfile::~NGramProfile() */

void __thiscall NGramProfile::~NGramProfile(NGramProfile *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528088 + 0x10;
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 8));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~NGramProfileBase @ 0000b434 */

/* NGramProfileBase::~NGramProfileBase() */

NGramProfileBase * __thiscall NGramProfileBase::~NGramProfileBase(NGramProfileBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528088 + 0x10;
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 8));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~NGramProfileBase @ 0000b49c */

/* NGramProfileBase::~NGramProfileBase() */

void __thiscall NGramProfileBase::~NGramProfileBase(NGramProfileBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528088 + 0x10;
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 8));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__hash_table @ 0000b504 */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> > >::~__hash_table() */

__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
* __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __deallocate_node @ 0000b570 */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramProbability*>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::__deallocate_node(__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                    *this,__hash_node_base *param_1)

{
  long lVar1;
  __hash_node_base *p_Var2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  while (param_1 != (__hash_node_base *)0x0) {
    p_Var2 = *(__hash_node_base **)param_1;
    if ((char)param_1[0x27] < '\0') {
      operator_delete(*(void **)(param_1 + 0x10));
    }
    operator_delete(param_1);
    param_1 = p_Var2;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~SolidLanguageException @ 0000b5e8 */

/* SolidLanguageException::~SolidLanguageException() */

void __thiscall SolidLanguageException::~SolidLanguageException(SolidLanguageException *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528090 + 0x10;
  if ((char)this[0x27] < '\0') {
    operator_delete(*(void **)(this + 0x10));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000b65c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 0000b6a4 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__vector_base @ 0000b704 */

/* WARNING: Removing unreachable block (ram,0x0000b74c) */
/* std::__vector_base<std::wstring, std::allocator<std::wstring > >::~__vector_base() */

__vector_base<std::wstring,std::allocator<std::wstring>> * __thiscall
std::__vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
          (__vector_base<std::wstring,std::allocator<std::wstring>> *this)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar4 = *(void **)this;
  if (pvVar4 != (void *)0x0) {
    pvVar3 = *(void **)(this + 8);
    pvVar1 = pvVar4;
    if (pvVar3 != pvVar4) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x18);
      } while (pvVar4 != pvVar3);
      pvVar1 = *(void **)this;
    }
    *(void **)(this + 8) = pvVar4;
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __split_buffer @ 0000b7a8 */

/* std::__split_buffer<std::wstring, std::allocator<std::wstring >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::wstring >&) */

__split_buffer<std::wstring,std::allocator<std::wstring>&> * __thiscall
std::__split_buffer<std::wstring,std::allocator<std::wstring>&>::__split_buffer
          (__split_buffer<std::wstring,std::allocator<std::wstring>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error((char *)this);
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar3 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar3;
  *(void **)(this + 0x10) = pvVar3;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__split_buffer @ 0000b854 */

/* WARNING: Removing unreachable block (ram,0x0000b894) */
/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

__split_buffer<std::string,std::allocator<std::string>&> * __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != *(long *)(this + 8)) {
    lVar2 = lVar2 + -0x18;
    *(long *)(this + 0x10) = lVar2;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_Language.cpp @ 0000b8e8 */

void __GLOBAL__sub_I_Language_cpp(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Languages((Languages *)&Languages::theInstance);
  ___cxa_atexit(Languages::~Languages,&Languages::theInstance,0);
  DAT_00808128 = 0;
  DAT_00808130 = 0;
  Languages::m_supportedLanguages = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    ___cxa_atexit(std::vector<std::wstring,std::allocator<std::wstring>>::~vector,
                  &Languages::m_supportedLanguages,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SolidLanguageException @ 0000b97c */

/* SolidLanguageException::SolidLanguageException(tSolidLanguageResult) */

void __thiscall
SolidLanguageException::SolidLanguageException(SolidLanguageException *this,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528090 + 0x10;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SolidLanguageException @ 0000b9dc */

/* SolidLanguageException::SolidLanguageException(tSolidLanguageResult) */

void __thiscall
SolidLanguageException::SolidLanguageException(SolidLanguageException *this,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528090 + 0x10;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SolidLanguageException @ 0000ba3c */

/* SolidLanguageException::SolidLanguageException(tSolidLanguageResult, std::wstring const&) */

SolidLanguageException * __thiscall
SolidLanguageException::SolidLanguageException
          (SolidLanguageException *this,undefined4 param_2,wstring *param_3)

{
  long lVar1;
  wstring *this_00;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528090 + 0x10;
  *(undefined4 *)(this + 8) = param_2;
  this_00 = (wstring *)(this + 0x10);
  *(undefined8 *)this_00 = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  switch(param_2) {
  case 1:
    std::operator+(L"Invalid argument ",param_3);
    break;
  case 2:
    std::operator+(L"File not found ",param_3);
    break;
  case 3:
    std::operator+(L"Directory not found ",param_3);
    break;
  case 4:
    std::operator+(L"Unabble to open file ",param_3);
    break;
  default:
    std::wstring::operator=(this_00,param_3);
    goto LAB_0000bb20;
  }
  if ((char)this[0x27] < '\0') {
    operator_delete(*(void **)this_00);
  }
  *(undefined8 *)(this + 0x20) = local_30;
  *(undefined8 *)(this + 0x18) = uStack_38;
  *(undefined8 *)this_00 = local_40;
LAB_0000bb20:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: operator+ @ 0000bb8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*, std::wstring const&) */

void std::operator+(wchar_t *param_1,wstring *param_2)

{
  wstring *pwVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  wchar_t *in_x8;
  long lVar4;
  wstring wVar5;
  ulong uVar6;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  in_x8[0] = L'\0';
  in_x8[1] = L'\0';
  in_x8[2] = L'\0';
  in_x8[3] = L'\0';
  in_x8[4] = L'\0';
  in_x8[5] = L'\0';
  sVar2 = _wcslen(param_1);
  wVar5 = param_2[0x17];
  uVar6 = *(ulong *)(param_2 + 8);
  if (-1 < (char)wVar5) {
    uVar6 = (ulong)(byte)wVar5;
  }
  uVar6 = uVar6 + sVar2;
  if (0x3fffffffffffffef < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar6 < 5) {
    *(char *)((long)in_x8 + 0x17) = (char)sVar2;
    pwVar3 = in_x8;
  }
  else {
    uVar6 = uVar6 + 4 & 0xfffffffffffffffc;
    pwVar3 = operator_new(uVar6 << 2);
    *(size_t *)(in_x8 + 2) = sVar2;
    *(ulong *)(in_x8 + 4) = uVar6 | 0x8000000000000000;
    *(wchar_t **)in_x8 = pwVar3;
  }
  if (sVar2 != 0) {
    _wmemcpy(pwVar3,param_1,sVar2);
    wVar5 = param_2[0x17];
  }
  pwVar3[sVar2] = L'\0';
  pwVar1 = *(wstring **)param_2;
  if (-1 < (char)wVar5) {
    pwVar1 = param_2;
  }
  std::wstring::append(in_x8,(ulong)pwVar1);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SolidLanguageException @ 0000bccc */

/* SolidLanguageException::SolidLanguageException(tSolidLanguageResult, std::wstring const&) */

void __thiscall SolidLanguageException::SolidLanguageException(void)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    SolidLanguageException();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _GetExportedSolidLanguageDetector @ 0000bd10 */

undefined ** _GetExportedSolidLanguageDetector(void)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  if (((GetExportedSolidLanguageDetector::langDetector & 1) == 0) &&
     (iVar1 = ___cxa_guard_acquire(&GetExportedSolidLanguageDetector::langDetector), iVar1 != 0)) {
    LanguageDetector::LanguageDetector
              ((LanguageDetector *)&GetExportedSolidLanguageDetector::langDetector);
    ___cxa_atexit(LanguageDetector::~LanguageDetector,
                  &GetExportedSolidLanguageDetector::langDetector,0);
    ___cxa_guard_release(&GetExportedSolidLanguageDetector::langDetector);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return &GetExportedSolidLanguageDetector::langDetector;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageDetectorImpl @ 0000bdd4 */

/* LanguageDetectorImpl::LanguageDetectorImpl() */

void __thiscall LanguageDetectorImpl::LanguageDetectorImpl(LanguageDetectorImpl *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0x1e;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageDetectorImpl @ 0000be20 */

/* LanguageDetectorImpl::LanguageDetectorImpl() */

void __thiscall LanguageDetectorImpl::LanguageDetectorImpl(LanguageDetectorImpl *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0x1e;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageDetectorImpl @ 0000be6c */

/* LanguageDetectorImpl::~LanguageDetectorImpl() */

void __thiscall LanguageDetectorImpl::~LanguageDetectorImpl(LanguageDetectorImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageDetectorImpl @ 0000beb0 */

/* LanguageDetectorImpl::~LanguageDetectorImpl() */

void __thiscall LanguageDetectorImpl::~LanguageDetectorImpl(LanguageDetectorImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DiscardLanguages @ 0000bef4 */

/* WARNING: Removing unreachable block (ram,0x0000c0a8) */
/* DiscardLanguages(std::vector<std::wstring, std::allocator<std::wstring > >&,
   NGramProbabilityCollection&, double, unsigned long) */

void DiscardLanguages(vector *param_1,NGramProbabilityCollection *param_2,double param_3,
                     ulong param_4)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wchar_t *pwVar4;
  byte bVar5;
  wstring wVar6;
  wstring *pwVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  wchar_t *pwVar11;
  ulong uVar12;
  wstring *pwVar13;
  long lVar14;
  wchar_t *pwVar15;
  wchar_t *pwVar16;
  wstring *local_80;
  wstring *pwStack_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  local_80 = (wstring *)0x0;
  pwStack_78 = (wstring *)0x0;
  local_70 = 0;
  lVar10 = *(long *)param_1;
  uVar12 = (*(long *)(param_1 + 8) - lVar10 >> 3) * -0x5555555555555555;
  if (param_4 <= uVar12 && uVar12 - param_4 != 0) {
    lVar14 = param_4 * 0x18;
    do {
      plVar9 = (long *)std::
                       unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                       ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                     *)param_2,(wstring *)(lVar10 + lVar14));
      if (*(double *)(*plVar9 + 0x10) < param_3) {
        std::vector<std::wstring,std::allocator<std::wstring>>::push_back
                  ((vector<std::wstring,std::allocator<std::wstring>> *)&local_80,
                   (wstring *)(*(long *)param_1 + lVar14));
      }
      pwVar7 = pwStack_78;
      param_4 = param_4 + 1;
      lVar10 = *(long *)param_1;
      lVar14 = lVar14 + 0x18;
      pwVar13 = local_80;
    } while (param_4 < (ulong)((*(long *)(param_1 + 8) - lVar10 >> 3) * -0x5555555555555555));
    for (; pwVar13 != pwVar7; pwVar13 = pwVar13 + 0x18) {
      NGramProbabilityCollection::Remove(param_2,pwVar13);
      pwVar11 = *(wchar_t **)param_1;
      pwVar16 = *(wchar_t **)(param_1 + 8);
      if (pwVar11 != pwVar16) {
        do {
          bVar5 = *(byte *)((long)pwVar11 + 0x17);
          sVar1 = *(size_t *)(pwVar11 + 2);
          if (-1 < (char)bVar5) {
            sVar1 = (ulong)bVar5;
          }
          wVar6 = pwVar13[0x17];
          sVar2 = *(size_t *)(pwVar13 + 8);
          if (-1 < (char)wVar6) {
            sVar2 = (ulong)(byte)wVar6;
          }
          if (sVar1 == sVar2) {
            pwVar15 = pwVar11;
            if (sVar1 == 0) break;
            pwVar3 = *(wstring **)pwVar13;
            if (-1 < (char)wVar6) {
              pwVar3 = pwVar13;
            }
            pwVar4 = *(wchar_t **)pwVar11;
            if (-1 < (char)bVar5) {
              pwVar4 = pwVar11;
            }
            iVar8 = _wmemcmp(pwVar4,(wchar_t *)pwVar3,sVar1);
            if (iVar8 == 0) break;
          }
          pwVar11 = pwVar11 + 6;
          pwVar15 = pwVar16;
        } while (pwVar16 != pwVar11);
        pwVar11 = *(wchar_t **)(param_1 + 8);
        if (pwVar15 != pwVar11) {
          if (pwVar15 + 6 == pwVar11) {
LAB_0000c09c:
            do {
              pwVar11 = pwVar11 + -6;
            } while (pwVar15 != pwVar11);
          }
          else {
            pwVar16 = pwVar15;
            do {
              if (*(char *)((long)pwVar16 + 0x17) < '\0') {
                operator_delete(*(void **)pwVar16);
              }
              pwVar15 = pwVar16 + 6;
              *(undefined8 *)(pwVar16 + 2) = *(undefined8 *)(pwVar16 + 8);
              *(undefined8 *)pwVar16 = *(undefined8 *)(pwVar16 + 6);
              *(undefined8 *)(pwVar16 + 4) = *(undefined8 *)(pwVar16 + 10);
              *(undefined1 *)((long)pwVar16 + 0x2f) = 0;
              pwVar16[6] = L'\0';
              pwVar16 = pwVar15;
            } while (pwVar11 + -6 != pwVar15);
            pwVar11 = *(wchar_t **)(param_1 + 8);
            if (pwVar11 != pwVar15) goto LAB_0000c09c;
          }
          *(wchar_t **)(param_1 + 8) = pwVar15;
        }
      }
    }
  }
  std::__vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
            ((__vector_base<std::wstring,std::allocator<std::wstring>> *)&local_80);
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: operator[] @ 0000c124 */

/* std::unordered_map<std::wstring, NGramProbability*, std::hash<std::wstring >,
   std::equal_to<std::wstring >, std::allocator<std::pair<std::wstring const, NGramProbability*> >
   >::operator[](std::wstring const&) */

long * __thiscall
std::
unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
::operator[](unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
             *this,wstring *param_1)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wchar_t *pwVar4;
  byte bVar5;
  wstring wVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
  *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x23;
  long *plVar16;
  undefined2 uVar17;
  undefined8 uVar18;
  tuple atStack_80 [8];
  wstring *local_78;
  long *local_70 [3];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  local_78 = param_1;
  uVar9 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar15 = *(ulong *)(this + 8);
  if (uVar15 != 0) {
    uVar18 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar17 = NEON_uaddlv(uVar18,1);
    uVar14 = CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar17) & 0xffffffff;
    if (uVar14 < 2) {
      unaff_x23 = uVar15 - 1 & uVar9;
    }
    else {
      unaff_x23 = uVar9;
      if (uVar15 <= uVar9) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar9 / uVar15;
        }
        unaff_x23 = uVar9 - uVar11 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*(long *)this + unaff_x23 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar16 = (long *)*puVar10, plVar16 != (long *)0x0)) {
      do {
        uVar11 = plVar16[1];
        if (uVar11 != uVar9) {
          if (uVar14 < 2) {
            uVar11 = uVar11 & uVar15 - 1;
          }
          else if (uVar15 <= uVar11) {
            uVar7 = 0;
            if (uVar15 != 0) {
              uVar7 = uVar11 / uVar15;
            }
            uVar11 = uVar11 - uVar7 * uVar15;
          }
          if (uVar11 != unaff_x23) break;
        }
        bVar5 = *(byte *)((long)plVar16 + 0x27);
        sVar1 = plVar16[3];
        if (-1 < (char)bVar5) {
          sVar1 = (ulong)bVar5;
        }
        wVar6 = param_1[0x17];
        sVar2 = *(size_t *)(param_1 + 8);
        if (-1 < (char)wVar6) {
          sVar2 = (ulong)(byte)wVar6;
        }
        if (sVar1 == sVar2) {
          if (sVar1 == 0) goto LAB_0000c39c;
          pwVar3 = *(wstring **)param_1;
          if (-1 < (char)wVar6) {
            pwVar3 = param_1;
          }
          pwVar4 = (wchar_t *)plVar16[2];
          if (-1 < (char)bVar5) {
            pwVar4 = (wchar_t *)(plVar16 + 2);
          }
          iVar8 = _wmemcmp(pwVar4,(wchar_t *)pwVar3,sVar1);
          if (iVar8 == 0) goto LAB_0000c39c;
        }
        plVar16 = (long *)*plVar16;
      } while (plVar16 != (long *)0x0);
    }
  }
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::
  __construct_node_hash<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
            ((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
              *)this,uVar9,(piecewise_construct_t *)&piecewise_construct,(tuple *)&local_78,
             atStack_80);
  if ((uVar15 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar15 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar14 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
    ::rehash((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
              *)this,uVar14);
    uVar15 = *(ulong *)(this + 8);
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x23 = uVar15 - 1 & uVar9;
    }
    else {
      unaff_x23 = uVar9;
      if (uVar15 <= uVar9) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar9 / uVar15;
        }
        unaff_x23 = uVar9 - uVar14 * uVar15;
      }
    }
  }
  plVar16 = local_70[0];
  plVar12 = *(long **)(*(long *)this + unaff_x23 * 8);
  if (plVar12 == (long *)0x0) {
    puVar13 = this + 0x10;
    *local_70[0] = *(long *)puVar13;
    *(long **)puVar13 = local_70[0];
    *(unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
      **)(*(long *)this + unaff_x23 * 8) = puVar13;
    if (*local_70[0] != 0) {
      uVar9 = *(ulong *)(*local_70[0] + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar9 = uVar9 & uVar15 - 1;
      }
      else if (uVar15 <= uVar9) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar9 / uVar15;
        }
        uVar9 = uVar9 - uVar14 * uVar15;
      }
      *(long **)(*(long *)this + uVar9 * 8) = local_70[0];
    }
  }
  else {
    *local_70[0] = *plVar12;
    *plVar12 = (long)local_70[0];
  }
  local_70[0] = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>>>>
  ::~unique_ptr((unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>>>>
                 *)local_70);
LAB_0000c39c:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return plVar16 + 5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: push_back @ 0000c3ec */

/* std::vector<std::wstring, std::allocator<std::wstring > >::push_back(std::wstring const&) */

void __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::push_back
          (vector<std::wstring,std::allocator<std::wstring>> *this,wstring *param_1)

{
  ulong uVar1;
  wstring *pwVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  wstring *pwVar7;
  undefined8 uVar8;
  wstring *local_60;
  wstring *local_58;
  wstring *pwStack_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar2 = *(wstring **)(this + 8);
  if (pwVar2 == *(wstring **)(this + 0x10)) {
    lVar5 = (long)pwVar2 - *(long *)this >> 3;
    uVar3 = lVar5 * -0x5555555555555555;
    uVar1 = uVar3 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < uVar3) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    __split_buffer<std::wstring,std::allocator<std::wstring>&>::__split_buffer
              ((__split_buffer<std::wstring,std::allocator<std::wstring>&> *)&local_60,uVar1,uVar3,
               (allocator *)(this + 0x10));
    std::wstring::wstring(pwStack_50,param_1);
    pwVar2 = pwStack_50 + 0x18;
    local_60 = *(wstring **)this;
    pwVar7 = *(wstring **)(this + 8);
    pwStack_50 = local_60;
    if (pwVar7 != local_60) {
      do {
        uVar8 = *(undefined8 *)(pwVar7 + -0x10);
        uVar4 = *(undefined8 *)(pwVar7 + -0x18);
        *(undefined8 *)(local_58 + -8) = *(undefined8 *)(pwVar7 + -8);
        *(undefined8 *)(local_58 + -0x10) = uVar8;
        *(undefined8 *)(local_58 + -0x18) = uVar4;
        *(undefined8 *)(pwVar7 + -0x10) = 0;
        *(undefined8 *)(pwVar7 + -8) = 0;
        *(undefined8 *)(pwVar7 + -0x18) = 0;
        pwVar7 = pwVar7 + -0x18;
        local_58 = local_58 + -0x18;
      } while (local_60 != pwVar7);
      local_60 = *(wstring **)this;
      pwStack_50 = *(wstring **)(this + 8);
    }
    *(wstring **)this = local_58;
    *(wstring **)(this + 8) = pwVar2;
    uVar4 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    local_58 = local_60;
    local_48 = uVar4;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  }
  else {
    std::wstring::wstring(pwVar2,param_1);
    *(wstring **)(this + 8) = pwVar2 + 0x18;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: ConvertLanguageScoresToPercentages @ 0000c574 */

/* ConvertLanguageScoresToPercentages(LanguageScores&, NGramProbabilityCollection const&) */

void ConvertLanguageScoresToPercentages(LanguageScores *param_1,NGramProbabilityCollection *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  double dVar5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar3 = *(long **)param_1;
  plVar1 = *(long **)(param_1 + 8);
  if ((plVar1 != plVar3) && (plVar4 = *(long **)(param_2 + 0x10), plVar4 != (long *)0x0)) {
    dVar5 = 0.0;
    do {
      dVar5 = dVar5 + *(double *)(plVar4[5] + 8);
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
    if (dVar5 < 0.0) {
      do {
        plVar4 = plVar3 + 1;
        *(double *)(*plVar3 + 0x18) = (*(double *)(*plVar3 + 0x18) / dVar5) * 100.0;
        plVar3 = plVar4;
      } while (plVar1 != plVar4);
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DetectLanguageUsingNGramProbabilities @ 0000c610 */

/* WARNING: Removing unreachable block (ram,0x0000cc8c) */
/* WARNING: Type propagation algorithm not settling */
/* LanguageDetectorImpl::DetectLanguageUsingNGramProbabilities(std::wstring const&,
   std::vector<std::string, std::allocator<std::string > > const&, bool, LanguageScores&) */

undefined8 __thiscall
LanguageDetectorImpl::DetectLanguageUsingNGramProbabilities
          (LanguageDetectorImpl *this,wstring *param_1,vector *param_2,bool param_3,
          LanguageScores *param_4)

{
  Language *pLVar1;
  Language *pLVar2;
  byte *******pppppppbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  wstring wVar6;
  __tree_node _Var7;
  Language *pLVar8;
  code *pcVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  NGramProbability *this_00;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint uVar18;
  NGramAndProbabilityForCompilation *pNVar19;
  uint uVar20;
  Language *this_01;
  ulong uVar21;
  __tree_node *p_Var22;
  wstring *pwVar23;
  long lVar24;
  Language *pLVar25;
  __tree_node *p_Var26;
  byte bVar27;
  uint uVar28;
  uint uVar29;
  undefined8 *puVar30;
  ulong uVar31;
  long *plVar32;
  undefined8 uVar33;
  wchar_t *******pppppppwVar34;
  uint uVar35;
  __tree_node *p_Var36;
  wstring *pwVar37;
  uint uVar38;
  bool bVar39;
  uint uVar40;
  NGramAndProbabilityForCompilation *pNVar41;
  ulong uVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  byte *******local_178;
  Language *pLStack_170;
  ulong local_168;
  __tree_node *local_158;
  __tree_node *local_150;
  long local_148;
  wchar_t *******local_140;
  ulong local_138;
  byte bStack_129;
  __tree_node **local_128;
  __tree_node *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  wstring *local_108;
  wstring *pwStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  ulong local_d8;
  undefined4 local_d0;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  long local_98;
  
  local_98 = *(long *)PTR____stack_chk_guard_005280e8;
  LanguageScores::clear(param_4);
  plVar13 = (long *)Languages::Instance();
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_d0 = 0x3f800000;
  local_108 = (wstring *)0x0;
  pwStack_100 = (wstring *)0x0;
  local_f8 = 0;
  wVar6 = param_1[0x17];
  pwVar37 = *(wstring **)param_1;
  if (-1 < (char)wVar6) {
    pwVar37 = param_1;
  }
  uVar15 = *(ulong *)(param_1 + 8);
  if (-1 < (char)wVar6) {
    uVar15 = (ulong)(byte)wVar6;
  }
  if (uVar15 == 0) {
    this_01 = (Language *)0x0;
    uVar28 = 0;
    uVar40 = 0;
    uVar35 = 0;
    uVar29 = 0;
    uVar11 = 0;
    uVar18 = 0;
  }
  else {
    uVar18 = 0;
    uVar11 = 0;
    uVar29 = 0;
    uVar35 = 0;
    uVar40 = 0;
    uVar28 = 0;
    this_01 = (Language *)0x0;
    lVar24 = uVar15 << 2;
    do {
      uVar20 = *(uint *)pwVar37;
      uVar18 = uVar18 | uVar20 - 0x370 < 0x90;
      uVar11 = uVar11 | uVar20 - 0x590 < 0x70;
      uVar29 = uVar29 | (uVar20 & 0xffffff00) == 0x600;
      uVar35 = uVar35 | (uVar20 & 0xffffff00) == 0x400;
      uVar40 = uVar40 | uVar20 - 0x4e00 >> 9 < 0x29;
      uVar28 = uVar28 | uVar20 - 0xac00 >> 4 < 699;
      this_01 = (Language *)(ulong)((uint)this_01 | (uint)(uVar20 - 0x3040 < 0x3c0));
      lVar24 = lVar24 + -4;
      pwVar37 = pwVar37 + 4;
    } while (lVar24 != 0);
  }
  uVar20 = (uint)this_01;
  puVar4 = (undefined8 *)plVar13[1];
  for (puVar17 = (undefined8 *)*plVar13; puVar17 != puVar4; puVar17 = puVar17 + 1) {
    pwVar37 = (wstring *)*puVar17;
    std::wstring::wstring((wstring *)&local_c0,pwVar37);
    uVar21 = (ulong)local_b0._7_1_;
    uVar15 = local_b8;
    if (-1 < (long)local_b0) {
      uVar15 = uVar21;
    }
    bVar27 = local_b0._7_1_;
    uVar38 = uVar35;
    if (uVar15 == 2) {
      this_01 = (Language *)0xffffffffffffffff;
      iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x2113c);
      if (iVar12 != 0) {
        uVar21 = local_b0 >> 0x38;
        bVar27 = (byte)(local_b0 >> 0x38);
        goto LAB_0000c7f4;
      }
LAB_0000cb20:
      if ((*(long *)(param_2 + 8) != *(long *)param_2) && (uVar38 != 0)) {
LAB_0000cb34:
        local_178 = (byte *******)0x0;
        pLStack_170 = (Language *)0x0;
        local_168 = 0;
        std::string::push_back((char)&local_178);
        std::string::push_back((char)&local_178);
        uVar15 = local_168;
        puVar14 = *(undefined8 **)param_2;
        puVar5 = *(undefined8 **)(param_2 + 8);
        puVar30 = puVar14;
        if (puVar14 != puVar5) {
          pLVar8 = pLStack_170;
          pppppppbVar3 = local_178;
          if (-1 < (long)local_168) {
            pLVar8 = (Language *)(local_168 >> 0x38);
            pppppppbVar3 = (byte *******)&local_178;
          }
          do {
            bVar27 = *(byte *)((long)puVar14 + 0x17);
            pLVar25 = (Language *)puVar14[1];
            if (-1 < (char)bVar27) {
              pLVar25 = (Language *)(ulong)bVar27;
            }
            if (pLVar25 == pLVar8) {
              puVar30 = puVar14;
              if ((char)bVar27 < '\0') {
                if ((pLVar8 == (Language *)0x0) ||
                   (this_01 = pLVar8, iVar12 = _memcmp((void *)*puVar14,pppppppbVar3,(size_t)pLVar8)
                   , iVar12 == 0)) break;
              }
              else {
                if (pLVar8 == (Language *)0x0) break;
                if ((uint)*(byte *)pppppppbVar3 == ((uint)(void *)*puVar14 & 0xff)) {
                  pLVar25 = (Language *)((long)&MACH_HEADER.magic + 1);
                  do {
                    if ((Language *)(ulong)bVar27 == pLVar25) goto LAB_0000cc28;
                    pLVar1 = (Language *)((long)puVar14 + (long)pLVar25);
                    pLVar2 = (Language *)((long)pppppppbVar3 + (long)pLVar25);
                    pLVar25 = pLVar25 + 1;
                  } while (*pLVar1 == *pLVar2);
                }
              }
            }
            puVar14 = puVar14 + 3;
            puVar30 = puVar5;
          } while (puVar14 != puVar5);
        }
LAB_0000cc28:
        if ((long)uVar15 < 0) {
          operator_delete(local_178);
        }
        uVar38 = uVar38 & puVar30 != puVar5;
      }
      if (uVar38 != 0) goto LAB_0000cc54;
    }
    else {
LAB_0000c7f4:
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x21148);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x21154);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x21160);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x2116c);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x21178);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      uVar38 = uVar40;
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x21184);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x21190);
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x2119c);
        uVar38 = uVar20;
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x211a8);
        uVar38 = uVar28;
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x211b4);
        uVar38 = uVar18;
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x211c0);
        uVar38 = uVar11;
        if (iVar12 == 0) goto LAB_0000cb20;
        uVar21 = (ulong)local_b0._7_1_;
        bVar27 = local_b0._7_1_;
      }
      uVar15 = local_b8;
      if (-1 < (char)bVar27) {
        uVar15 = uVar21;
      }
      if (uVar15 == 2) {
        this_01 = (Language *)0xffffffffffffffff;
        iVar12 = std::wstring::compare((ulong)&local_c0,0,(wchar_t *)0xffffffffffffffff,0x211cc);
        uVar38 = uVar29 | iVar12 != 0;
        goto LAB_0000cb20;
      }
      if (*(long *)(param_2 + 8) != *(long *)param_2) {
        uVar38 = 1;
        goto LAB_0000cb34;
      }
LAB_0000cc54:
      this_00 = operator_new(0x20);
      NGramProbability::NGramProbability(this_00,(Language *)pwVar37);
      puVar14 = (undefined8 *)
                std::
                unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                              *)&local_f0,(wstring *)&local_c0);
      *puVar14 = this_00;
      std::vector<std::wstring,std::allocator<std::wstring>>::push_back
                ((vector<std::wstring,std::allocator<std::wstring>> *)&local_108,
                 (wstring *)&local_c0);
    }
  }
  uVar15 = Languages::GetMaxNoOfProbabilities();
  dVar43 = (double)_pow(0x3fee666666666666,1.0 / (double)uVar15);
  dVar43 = (double)_log(1.0 - dVar43);
  uVar15 = 0;
  uVar21 = 0;
  uVar42 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_a8 = (float)dVar43;
  local_b0 = 0;
  local_128 = &local_120;
  local_118 = 0;
  uStack_110 = 0;
  local_120 = (__tree_node *)0x0;
  fStack_a4 = local_a8;
  local_a0 = local_a8;
  do {
    TextParser::ParseForNextWord((TextParser *)param_1,(wstring *)&uStack_110,(ulong *)this_01);
    if ((char)bStack_129 < '\0') {
      uVar16 = local_138;
      pppppppwVar34 = local_140;
      if (local_138 != 0) goto LAB_0000cd60;
LAB_0000cf44:
      bVar39 = true;
LAB_0000cf48:
      plVar32 = (long *)std::
                        unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                        ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                      *)&local_f0,local_108);
      dVar43 = *(double *)(*plVar32 + 8);
      std::wstring::wstring((wstring *)&local_178,local_108);
      puVar17 = (undefined8 *)
                std::
                unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                              *)&local_f0,local_108);
      uVar18 = 0;
      if ((uVar21 != 0) && (uVar21 / 3 <= uVar15)) {
        dVar45 = *(double *)*puVar17;
        bVar10 = (ulong)(((long)pwStack_100 - (long)local_108 >> 3) * -0x5555555555555555) < 2;
        if (bVar39) {
          if ((bVar10) ||
             (plVar32 = (long *)std::
                                unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                              *)&local_f0,local_108 + 0x18),
             dVar45 <= *(double *)(*plVar32 + 0x10))) {
            if (pwStack_100 != local_108) {
              this_01 = (Language *)(segment_command_00000020.segname + 10);
              uVar16 = BestLanguageCount::IsLanguageDominant
                                 ((BestLanguageCount *)&local_128,local_108,0x32);
              if ((uVar16 & 1) != 0) goto LAB_0000d118;
            }
            BestLanguageCount::BestLanguage();
            this_01 = (Language *)(segment_command_00000020.segname + 10);
            iVar12 = BestLanguageCount::IsLanguageDominant
                               ((BestLanguageCount *)&local_128,(wstring *)&local_158,0x32);
            if (iVar12 != 0) {
              std::wstring::operator=((wstring *)&local_178,(wstring *)&local_158);
              lVar24 = std::
                       __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                       ::find<std::wstring>
                                 ((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                                   *)&local_f0,(wstring *)&local_178);
              if (lVar24 == 0) {
                std::__throw_out_of_range("unordered_map::at: key not found");
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0xd4a0);
                (*pcVar9)();
              }
              dVar43 = *(double *)(*(long *)(lVar24 + 0x28) + 8);
            }
            if (local_148 < 0) {
              operator_delete(local_158);
            }
            uVar18 = 0;
            if (iVar12 == 0) goto LAB_0000d18c;
          }
LAB_0000d118:
          LanguageScores::Add(param_4,(wstring *)&local_178,dVar43);
          std::wstring::wstring<decltype(nullptr)>((wstring *)&local_158,L"NGramCount");
          LanguageScores::Add(param_4,(wstring *)&local_158,(double)uVar21);
          if (local_148 < 0) {
            operator_delete(local_158);
          }
          std::wstring::wstring<decltype(nullptr)>((wstring *)&local_158,L"WordCount");
          LanguageScores::Add(param_4,(wstring *)&local_158,(double)uVar42);
          if (local_148 < 0) {
            operator_delete(local_158);
          }
          uVar18 = 1;
        }
        else if ((bVar10) ||
                (plVar32 = (long *)std::
                                   unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                   ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                                 *)&local_f0,local_108 + 0x18),
                dVar45 <= *(double *)(*plVar32 + 0x10))) {
          uVar18 = 0;
        }
        else {
          this_01 = (Language *)((long)&segment_command_00000020.maxprot + 2);
          uVar16 = BestLanguageCount::IsLanguageDominant
                             ((BestLanguageCount *)&local_128,local_108,0x5a);
          if ((uVar16 & 1) != 0) goto LAB_0000d118;
          uVar18 = 0;
          param_3 = (bool)(param_3 | 99 < uVar42);
        }
      }
LAB_0000d18c:
      if ((long)local_168 < 0) {
        operator_delete(local_178);
      }
    }
    else {
      if (bStack_129 == 0) goto LAB_0000cf44;
      uVar16 = (ulong)bStack_129;
      pppppppwVar34 = (wchar_t *******)&local_140;
LAB_0000cd60:
      uVar31 = 0;
      lVar24 = uVar16 << 2;
      do {
        uVar16 = Languages::IsCJK(*(wchar_t *)pppppppwVar34);
        uVar31 = uVar31 + (uVar16 & 0xffffffff);
        pppppppwVar34 = (wchar_t *******)((long)pppppppwVar34 + 4);
        lVar24 = lVar24 + -4;
      } while (lVar24 != 0);
      if (uVar31 == 0) {
LAB_0000cda0:
        uVar31 = 1;
      }
      else {
        uVar16 = local_138;
        if (-1 < (char)bStack_129) {
          uVar16 = (ulong)bStack_129;
        }
        if (uVar31 != uVar16) goto LAB_0000cda0;
      }
      local_150 = (__tree_node *)0x0;
      local_148 = 0;
      this_01 = (Language *)((long)&MACH_HEADER.cputype + 1);
      local_158 = (__tree_node *)&local_150;
      NGramProfile::AnalyzeWordStatic((wstring *)&local_140,(StringOccurrenceMap *)&local_158,5);
      uVar42 = uVar31 + uVar42;
      if (local_158 == (__tree_node *)&local_150) {
LAB_0000d044:
        bVar39 = false;
        uVar42 = uVar42 - 1;
        uVar18 = 8;
      }
      else {
        bVar39 = false;
        p_Var36 = local_158;
        do {
          pwVar37 = (wstring *)(p_Var36 + 0x20);
          lVar24 = std::
                   __hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
                   ::find<std::wstring>
                             ((__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
                               *)(plVar13 + 0xc),pwVar37);
          if (lVar24 != 0) {
            _Var7 = p_Var36[0x37];
            p_Var22 = (__tree_node *)(ulong)(byte)_Var7;
            if ((char)_Var7 < '\0') {
              p_Var22 = *(__tree_node **)(p_Var36 + 0x28);
            }
            pNVar41 = *(NGramAndProbabilityForCompilation **)(lVar24 + 0x28);
            if (p_Var22 == (__tree_node *)0x2) {
              this_01 = (Language *)0x0;
              lVar24 = std::wstring::find((wchar_t)pwVar37,0x5f);
              uVar16 = (ulong)(lVar24 == -1);
            }
            else if (p_Var22 == (__tree_node *)0x1) {
              pwVar23 = pwVar37;
              if ((char)_Var7 < '\0') {
                pwVar23 = *(wstring **)pwVar37;
              }
              uVar16 = Languages::IsCJK(*(wchar_t *)pwVar23);
            }
            else {
              uVar16 = 1;
            }
            uVar21 = uVar21 + 1;
            uVar15 = uVar15 + (uVar16 & 0xffffffff);
            for (plVar32 = (long *)local_e0; plVar32 != (long *)0x0; plVar32 = (long *)*plVar32) {
              this_01 = *(Language **)(plVar32[5] + 0x18);
              lVar24 = Language::GetNGramProfile(this_01);
              lVar24 = std::
                       __hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
                       ::find<std::wstring>
                                 ((__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
                                   *)(lVar24 + 8),pwVar37);
              if (lVar24 == 0) {
                pNVar19 = (NGramAndProbabilityForCompilation *)&local_c0;
              }
              else {
                pNVar19 = *(NGramAndProbabilityForCompilation **)(lVar24 + 0x28);
              }
              NGramProbability::NGramProbability
                        ((NGramProbability *)&local_178,pNVar19,this_01,pNVar41);
              if (1.0 < (double)*(__tree_node **)(p_Var36 + 0x38)) {
                NGramProbability::Multiply
                          ((NGramProbability *)&local_178,(double)*(__tree_node **)(p_Var36 + 0x38))
                ;
              }
              NGramProbability::Add((NGramProbability *)plVar32[5],(NGramProbability *)&local_178);
            }
            bVar39 = true;
          }
          p_Var22 = *(__tree_node **)(p_Var36 + 8);
          if (*(__tree_node **)(p_Var36 + 8) == (__tree_node *)0x0) {
            p_Var22 = p_Var36 + 0x10;
            p_Var26 = *(__tree_node **)p_Var22;
            if (*(__tree_node **)p_Var26 != p_Var36) {
              do {
                lVar24 = *(long *)p_Var22;
                p_Var22 = (__tree_node *)(lVar24 + 0x10);
                p_Var26 = *(__tree_node **)p_Var22;
              } while (*(long *)p_Var26 != lVar24);
            }
          }
          else {
            do {
              p_Var26 = p_Var22;
              p_Var22 = *(__tree_node **)p_Var26;
            } while (*(__tree_node **)p_Var26 != (__tree_node *)0x0);
          }
          p_Var36 = p_Var26;
        } while (p_Var26 != (__tree_node *)&local_150);
        if (!bVar39) goto LAB_0000d044;
        NGramProbabilityCollection::SortedDescending
                  ((NGramProbabilityCollection *)&local_f0,(vector *)&local_108);
        BestLanguageCount::AddLanguage((BestLanguageCount *)&local_128,local_108);
        uVar18 = 0;
        bVar39 = true;
      }
      std::
      __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
      ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                 *)&local_158,local_150);
      if (bVar39) {
        if ((param_3 & 1U) != 0) {
          uVar18 = 8;
          param_3 = true;
          goto LAB_0000d080;
        }
        bVar39 = false;
        if (uVar42 < *(ulong *)this) {
          uVar18 = 8;
          param_3 = false;
          goto LAB_0000d19c;
        }
        goto LAB_0000cf48;
      }
LAB_0000d080:
      bVar39 = false;
    }
LAB_0000d19c:
    if ((char)bStack_129 < '\0') {
      operator_delete(local_140);
    }
    if ((uVar18 | 8) != 8) goto LAB_0000d324;
  } while (!bVar39);
  uVar33 = 7;
  if ((uVar21 != 0) && (uVar21 / 3 <= uVar15)) {
    if (pwStack_100 != local_108) {
      plVar13 = (long *)std::
                        unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                        ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                      *)&local_f0,local_108);
      dVar43 = *(double *)(*plVar13 + 8);
      puVar17 = (undefined8 *)
                std::
                unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                              *)&local_f0,local_108);
      dVar45 = *(double *)*puVar17;
      if ((2 < local_d8) &&
         (1 < (ulong)(((long)pwStack_100 - (long)local_108 >> 3) * -0x5555555555555555))) {
        plVar13 = (long *)std::
                          unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                          ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                        *)&local_f0,local_108 + 0x18);
        dVar44 = *(double *)(*plVar13 + 8);
        puVar17 = (undefined8 *)
                  std::
                  unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                  ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                *)&local_f0,local_108 + 0x18);
        if ((2 < (ulong)(((long)pwStack_100 - (long)local_108 >> 3) * -0x5555555555555555)) &&
           (dVar46 = *(double *)*puVar17,
           plVar13 = (long *)std::
                             unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                             ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                           *)&local_f0,local_108 + 0x30),
           *(double *)(*plVar13 + 0x10) < dVar46)) {
          LanguageScores::Add(param_4,local_108,dVar43);
          LanguageScores::Add(param_4,local_108 + 0x18,dVar44);
          std::wstring::wstring<decltype(nullptr)>((wstring *)&local_178,L"NGramCount");
          LanguageScores::Add(param_4,(wstring *)&local_178,(double)uVar21);
          if ((long)local_168 < 0) {
            operator_delete(local_178);
          }
          std::wstring::wstring<decltype(nullptr)>((wstring *)&local_178,L"WordCount");
          LanguageScores::Add(param_4,(wstring *)&local_178,(double)uVar42);
          if ((long)local_168 < 0) {
            operator_delete(local_178);
          }
LAB_0000d324:
          uVar33 = 0;
          goto LAB_0000d42c;
        }
      }
      DiscardLanguages((vector *)&local_108,(NGramProbabilityCollection *)&local_f0,
                       dVar43 + (dVar43 - dVar45) * -10.0,1);
      if ((2 < (ulong)(((long)pwStack_100 - (long)local_108 >> 3) * -0x5555555555555555)) ||
         ((long)pwStack_100 - (long)local_108 != 0)) {
        lVar24 = 0;
        uVar15 = 0;
        do {
          pwVar37 = local_108 + lVar24;
          plVar13 = (long *)std::
                            unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                            ::operator[]((unordered_map<std::wstring,NGramProbability*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramProbability*>>>
                                          *)&local_f0,pwVar37);
          LanguageScores::Add(param_4,pwVar37,*(double *)(*plVar13 + 8));
          uVar15 = uVar15 + 1;
          uVar16 = ((long)pwStack_100 - (long)local_108 >> 3) * -0x5555555555555555;
          if (2 < uVar16) {
            uVar16 = 3;
          }
          lVar24 = lVar24 + 0x18;
        } while (uVar15 < uVar16);
      }
      std::wstring::wstring<decltype(nullptr)>((wstring *)&local_178,L"NGramCount");
      LanguageScores::Add(param_4,(wstring *)&local_178,(double)uVar21);
      if ((long)local_168 < 0) {
        operator_delete(local_178);
      }
      std::wstring::wstring<decltype(nullptr)>((wstring *)&local_178,L"WordCount");
      LanguageScores::Add(param_4,(wstring *)&local_178,(double)uVar42);
      if ((long)local_168 < 0) {
        operator_delete(local_178);
      }
    }
    uVar33 = 7;
  }
LAB_0000d42c:
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)&local_128,local_120);
  std::__vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
            ((__vector_base<std::wstring,std::allocator<std::wstring>> *)&local_108);
  NGramProbabilityCollection::~NGramProbabilityCollection((NGramProbabilityCollection *)&local_f0);
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_98) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar33;
}



/* ============================================================ */
/* Function: AddLanguage @ 0000d620 */

/* BestLanguageCount::AddLanguage(std::wstring&) */

void __thiscall BestLanguageCount::AddLanguage(BestLanguageCount *this,wstring *param_1)

{
  BestLanguageCount *pBVar1;
  long lVar2;
  int iVar3;
  tuple atStack_48 [8];
  wstring *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pBVar1 = (BestLanguageCount *)
           std::
           __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
           ::find<std::wstring>
                     ((__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                       *)this,param_1);
  if (this + 8 == pBVar1) {
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(pBVar1 + 0x38) + 1;
  }
  local_40 = param_1;
  lVar2 = std::
          __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
          ::
          __emplace_unique_key_args<std::wstring,std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
                    ((__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                      *)this,param_1,(piecewise_construct_t *)&std::piecewise_construct,
                     (tuple *)&local_40,atStack_48);
  *(int *)(lVar2 + 0x38) = iVar3;
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsLanguageDominant @ 0000d6c0 */

/* BestLanguageCount::IsLanguageDominant(std::wstring const&, int) const */

bool __thiscall
BestLanguageCount::IsLanguageDominant(BestLanguageCount *this,wstring *param_1,int param_2)

{
  ulong uVar1;
  size_t sVar2;
  size_t sVar3;
  wstring *pwVar4;
  wchar_t *pwVar5;
  int iVar6;
  byte bVar7;
  wstring wVar8;
  int iVar9;
  int iVar10;
  BestLanguageCount *pBVar11;
  bool bVar12;
  long lVar13;
  wchar_t *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar1 = *(ulong *)(param_1 + 8);
  if (-1 < (char)param_1[0x17]) {
    uVar1 = (ulong)(byte)param_1[0x17];
  }
  if (((uVar1 == 0) || (lVar13 = *(long *)(this + 0x10), lVar13 == 0)) ||
     (pBVar11 = (BestLanguageCount *)
                std::
                __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                ::find<std::wstring>
                          ((__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                            *)this,param_1), this + 8 == pBVar11)) {
    bVar12 = false;
    goto LAB_0000d738;
  }
  if (lVar13 == 1) {
    bVar12 = true;
    goto LAB_0000d738;
  }
  iVar6 = *(int *)(pBVar11 + 0x38);
  local_50 = (wchar_t *)0x0;
  uStack_48 = 0;
  local_40 = 0;
  SortLanguages(this,(vector *)&local_50);
  bVar7 = *(byte *)((long)local_50 + 0x17);
  sVar2 = *(size_t *)(local_50 + 2);
  if (-1 < (char)bVar7) {
    sVar2 = (ulong)bVar7;
  }
  wVar8 = param_1[0x17];
  sVar3 = *(size_t *)(param_1 + 8);
  if (-1 < (char)wVar8) {
    sVar3 = (ulong)(byte)wVar8;
  }
  if (sVar2 == sVar3) {
    if (sVar2 != 0) {
      pwVar4 = *(wstring **)param_1;
      if (-1 < (char)wVar8) {
        pwVar4 = param_1;
      }
      pwVar5 = *(wchar_t **)local_50;
      if (-1 < (char)bVar7) {
        pwVar5 = local_50;
      }
      iVar9 = _wmemcmp(pwVar5,(wchar_t *)pwVar4,sVar2);
      if (iVar9 != 0) goto LAB_0000d7d8;
    }
    iVar10 = Total(this);
    iVar9 = 0;
    if (iVar10 != 0) {
      iVar9 = (iVar6 * 100) / iVar10;
    }
    bVar12 = param_2 <= iVar9;
  }
  else {
LAB_0000d7d8:
    bVar12 = false;
  }
  std::__vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
            ((__vector_base<std::wstring,std::allocator<std::wstring>> *)&local_50);
LAB_0000d738:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return bVar12;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: BestLanguage @ 0000d824 */

/* BestLanguageCount::BestLanguage() const */

void BestLanguageCount::BestLanguage(void)

{
  BestLanguageCount *in_x0;
  wstring *in_x8;
  wstring *local_40;
  wstring *pwStack_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = (wstring *)0x0;
  pwStack_38 = (wstring *)0x0;
  local_30 = 0;
  SortLanguages(in_x0,(vector *)&local_40);
  if (pwStack_38 == local_40) {
    std::wstring::wstring<decltype(nullptr)>(in_x8,(wchar_t *)((long)&std::piecewise_construct + 4))
    ;
  }
  else {
    std::wstring::wstring(in_x8,local_40);
  }
  std::__vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
            ((__vector_base<std::wstring,std::allocator<std::wstring>> *)&local_40);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 0000d8c8 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_0000d958;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_0000d958:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: SupportsLanguage @ 0000d9a0 */

/* LanguageDetectorImpl::SupportsLanguage(std::string const&) */

void LanguageDetectorImpl::SupportsLanguage(string *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Instance();
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    Languages::SupportsLanguage(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: find<std::wstring> @ 0000d9f8 */

/* std::__tree_const_iterator<std::__value_type<std::wstring, int>,
   std::__tree_node<std::__value_type<std::wstring, int>, void*>*, long>
   std::__tree<std::__value_type<std::wstring, int>, std::__map_value_compare<std::wstring,
   std::__value_type<std::wstring, int>, std::less<std::wstring >, true>,
   std::allocator<std::__value_type<std::wstring, int> > >::find<std::wstring >(std::wstring const&)
   const */

__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
* __thiscall
std::
__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
::find<std::wstring>
          (__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
           *this,wstring *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
  *p_Var4;
  __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
  *p_Var5;
  __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
  *p_Var6;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var4 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
             **)p_Var4;
  p_Var5 = p_Var4;
  if (p_Var6 != (__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                 *)0x0) {
    do {
      iVar2 = less<std::wstring>::operator()((wstring *)(p_Var6 + 0x20),param_1);
      lVar1 = 8;
      if (iVar2 == 0) {
        lVar1 = 0;
        p_Var5 = p_Var6;
      }
      p_Var6 = *(__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                 **)(p_Var6 + lVar1);
    } while (p_Var6 != (__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                        *)0x0);
    if ((p_Var5 != p_Var4) &&
       (iVar2 = less<std::wstring>::operator()(param_1,(wstring *)(p_Var5 + 0x20)), iVar2 == 0))
    goto LAB_0000da74;
  }
  p_Var5 = p_Var4;
LAB_0000da74:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return p_Var5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 0000daac */

/* std::less<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&)
   const */

uint std::less<std::wstring>::operator()(wstring *param_1,wstring *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  wstring *pwVar4;
  wstring *pwVar5;
  wstring wVar6;
  wstring wVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar6 = param_2[0x17];
  uVar1 = *(ulong *)(param_2 + 8);
  if (-1 < (char)wVar6) {
    uVar1 = (ulong)(byte)wVar6;
  }
  wVar7 = param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (char)wVar7) {
    uVar2 = (ulong)(byte)wVar7;
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    pwVar4 = *(wstring **)param_1;
    if (-1 < (char)wVar7) {
      pwVar4 = param_1;
    }
    pwVar5 = *(wstring **)param_2;
    if (-1 < (char)wVar6) {
      pwVar5 = param_2;
    }
    uVar8 = _wmemcmp((wchar_t *)pwVar4,(wchar_t *)pwVar5,sVar3);
    if (uVar8 != 0) goto LAB_0000db30;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_0000db30:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::wstring,std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>> @ 0000db60 */

/* std::pair<std::__tree_iterator<std::__value_type<std::wstring, int>,
   std::__tree_node<std::__value_type<std::wstring, int>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::wstring, int>, std::__map_value_compare<std::wstring,
   std::__value_type<std::wstring, int>, std::less<std::wstring >, true>,
   std::allocator<std::__value_type<std::wstring, int> > >::__emplace_unique_key_args<std::wstring,
   std::piecewise_construct_t const&, std::tuple<std::wstring const&>, std::tuple<> >(std::wstring
   const&, std::piecewise_construct_t const&, std::tuple<std::wstring const&>&&, std::tuple<>&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
::
__emplace_unique_key_args<std::wstring,std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
          (__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
           *this,wstring *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_end_node *local_68;
  __tree_node_base *local_60 [3];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
            ::__find_equal<std::wstring>
                      ((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                        *)this,&local_68,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
              (this,param_2,param_3,param_4);
    __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
    ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                        *)this,local_68,pp_Var2,local_60[0]);
    p_Var3 = local_60[0];
    local_60[0] = (__tree_node_base *)0x0;
    pp_Var2 = (__tree_node_base **)
              unique_ptr<std::__tree_node<std::__value_type<std::wstring,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,int>,void*>>>>
              ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::wstring,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,int>,void*>>>>
                             *)local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __find_equal<std::wstring> @ 0000dc2c */

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::wstring, double>,
   std::__map_value_compare<std::wstring, std::__value_type<std::wstring, double>,
   std::less<std::wstring >, true>, std::allocator<std::__value_type<std::wstring, double> >
   >::__find_equal<std::wstring >(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   std::wstring const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
::__find_equal<std::wstring>
          (__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
           *this,__tree_end_node **param_1,wstring *param_2)

{
  int iVar1;
  long lVar2;
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  *p_Var3;
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  *p_Var4;
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  p_Var3 = this + 8;
  p_Var4 = *(__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             **)p_Var3;
  if (p_Var4 == (__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var3;
  }
  else {
    p_Var3 = this + 8;
    do {
      while( true ) {
        p_Var5 = p_Var4;
        iVar1 = less<std::wstring>::operator()(param_2,(wstring *)(p_Var5 + 0x20));
        if (iVar1 == 0) break;
        p_Var3 = p_Var5;
        p_Var4 = *(__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                   **)p_Var5;
        if (*(__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
              **)p_Var5 ==
            (__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)0x0) {
          *param_1 = (__tree_end_node *)p_Var5;
          goto LAB_0000dccc;
        }
      }
      iVar1 = less<std::wstring>::operator()((wstring *)(p_Var5 + 0x20),param_2);
      if (iVar1 == 0) break;
      p_Var3 = p_Var5 + 8;
      p_Var4 = *(__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                 **)p_Var3;
    } while (*(__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
               **)p_Var3 !=
             (__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
              *)0x0);
    *param_1 = (__tree_end_node *)p_Var5;
  }
LAB_0000dccc:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (__tree_node_base **)p_Var3;
}



/* ============================================================ */
/* Function: __construct_node<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>> @ 0000dd04 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::wstring, int>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring, int>,
   void*> > > > std::__tree<std::__value_type<std::wstring, int>,
   std::__map_value_compare<std::wstring, std::__value_type<std::wstring, int>,
   std::less<std::wstring >, true>, std::allocator<std::__value_type<std::wstring, int> >
   >::__construct_node<std::piecewise_construct_t const&, std::tuple<std::wstring const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::wstring const&>&&,
   std::tuple<>&&) */

void __thiscall
std::
__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
::__construct_node<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
          (__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x40);
  *in_x8 = pvVar1;
  in_x8[1] = this + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::wstring::wstring((wstring *)((long)pvVar1 + 0x20),*(wstring **)param_2);
  *(undefined4 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0000dda4 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::wstring, int>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring, int>,
   void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::wstring,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,int>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::wstring,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,int>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::wstring,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,int>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__tree_node<std::__value_type<std::wstring,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,int>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x37) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x20));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000de24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 0000de6c */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SortLanguages @ 0000decc */

/* BestLanguageCount::SortLanguages(std::vector<std::wstring, std::allocator<std::wstring > >&)
   const */

void __thiscall BestLanguageCount::SortLanguages(BestLanguageCount *this,vector *param_1)

{
  bool bVar1;
  BestLanguageCount *pBVar2;
  long lVar3;
  BestLanguageCount *pBVar4;
  BestLanguageCount *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pBVar4 = *(BestLanguageCount **)this;
  while (pBVar4 != this + 8) {
    std::vector<std::wstring,std::allocator<std::wstring>>::push_back
              ((vector<std::wstring,std::allocator<std::wstring>> *)param_1,
               (wstring *)(pBVar4 + 0x20));
    pBVar2 = *(BestLanguageCount **)(pBVar4 + 8);
    if (*(BestLanguageCount **)(pBVar4 + 8) == (BestLanguageCount *)0x0) {
      pBVar2 = pBVar4 + 0x10;
      bVar1 = *(BestLanguageCount **)*(BestLanguageCount **)pBVar2 != pBVar4;
      pBVar4 = *(BestLanguageCount **)pBVar2;
      if (bVar1) {
        do {
          lVar3 = *(long *)pBVar2;
          pBVar2 = (BestLanguageCount *)(lVar3 + 0x10);
          pBVar4 = *(BestLanguageCount **)pBVar2;
        } while (*(long *)pBVar4 != lVar3);
      }
    }
    else {
      do {
        pBVar4 = pBVar2;
        pBVar2 = *(BestLanguageCount **)pBVar4;
      } while (*(BestLanguageCount **)pBVar4 != (BestLanguageCount *)0x0);
    }
  }
  local_40 = this;
  std::__sort<BestLanguageCount::SortLangCountDescending&,std::wstring*>
            (*(wstring **)param_1,*(wstring **)(param_1 + 8),(SortLangCountDescending *)&local_40);
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: Total @ 0000dfa4 */

/* BestLanguageCount::Total() const */

int __thiscall BestLanguageCount::Total(BestLanguageCount *this)

{
  int iVar1;
  BestLanguageCount *pBVar2;
  BestLanguageCount *pBVar3;
  BestLanguageCount *pBVar4;
  long lVar5;
  
  if (*(BestLanguageCount **)this == this + 8) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    pBVar2 = *(BestLanguageCount **)this;
    do {
      pBVar3 = *(BestLanguageCount **)(pBVar2 + 8);
      if (*(BestLanguageCount **)(pBVar2 + 8) == (BestLanguageCount *)0x0) {
        pBVar3 = pBVar2 + 0x10;
        pBVar4 = *(BestLanguageCount **)pBVar3;
        if (*(BestLanguageCount **)pBVar4 != pBVar2) {
          do {
            lVar5 = *(long *)pBVar3;
            pBVar3 = (BestLanguageCount *)(lVar5 + 0x10);
            pBVar4 = *(BestLanguageCount **)pBVar3;
          } while (*(long *)pBVar4 != lVar5);
        }
      }
      else {
        do {
          pBVar4 = pBVar3;
          pBVar3 = *(BestLanguageCount **)pBVar4;
        } while (*(BestLanguageCount **)pBVar4 != (BestLanguageCount *)0x0);
      }
      iVar1 = *(int *)(pBVar2 + 0x38) + iVar1;
      pBVar2 = pBVar4;
    } while (pBVar4 != this + 8);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != *(long *)PTR____stack_chk_guard_005280e8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar1;
}



/* ============================================================ */
/* Function: __sort<BestLanguageCount::SortLangCountDescending&,std::wstring*> @ 0000e060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__sort<BestLanguageCount::SortLangCountDescending&, std::wstring*>(std::wstring*,
   std::wstring*, BestLanguageCount::SortLangCountDescending&) */

void std::__sort<BestLanguageCount::SortLangCountDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,SortLangCountDescending *param_3)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  wstring *pwVar10;
  wstring *pwVar11;
  wstring *pwVar12;
  wstring *pwVar13;
  wstring *pwVar14;
  wstring *pwVar15;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  wstring *pwVar16;
  
  lVar7 = *(long *)PTR____stack_chk_guard_005280e8;
LAB_0000e0a4:
  pwVar10 = param_2 + -0x18;
  pwVar11 = param_1;
LAB_0000e0b4:
  param_1 = pwVar11;
  uVar8 = (long)param_2 - (long)param_1;
  switch(((long)uVar8 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_0000e504_caseD_0;
  case 2:
    piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_3,pwVar10);
    iVar2 = *piVar6;
    piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_3,param_1);
    if (*piVar6 < iVar2) {
      uVar19 = *(undefined8 *)(param_1 + 8);
      uVar17 = *(undefined8 *)param_1;
      uVar9 = *(undefined8 *)(param_1 + 0x10);
      uVar20 = *(undefined8 *)(param_2 + -0x10);
      uVar18 = *(undefined8 *)pwVar10;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_1 + 8) = uVar20;
      *(undefined8 *)param_1 = uVar18;
      *(undefined8 *)(param_2 + -8) = uVar9;
      *(undefined8 *)(param_2 + -0x10) = uVar19;
      *(undefined8 *)pwVar10 = uVar17;
    }
    goto switchD_0000e504_caseD_0;
  case 3:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                (param_1,param_1 + 0x18,pwVar10,param_3);
      return;
    }
    goto LAB_0000e6c0;
  case 4:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      __sort4<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                (param_1,param_1 + 0x18,param_1 + 0x30,pwVar10,param_3);
      return;
    }
    goto LAB_0000e6c0;
  case 5:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      __sort5<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                (param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,pwVar10,param_3);
      return;
    }
    goto LAB_0000e6c0;
  }
  if ((long)uVar8 < 0xa8) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      __insertion_sort_3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                (param_1,param_2,param_3);
      return;
    }
    goto LAB_0000e6c0;
  }
  if ((long)uVar8 < 0x5da9) {
    pwVar11 = param_1 + ((ulong)((uint)uVar8 & 0xffff) / 0x30) * 0x18;
    uVar5 = __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                      (param_1,pwVar11,pwVar10,param_3);
  }
  else {
    pwVar11 = param_1 + (uVar8 / 0x30) * 0x18;
    lVar1 = (uVar8 / 0x60) * 2 + uVar8 / 0x60;
    uVar5 = __sort5<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                      (param_1,param_1 + lVar1 * 8,pwVar11,pwVar11 + lVar1 * 8,pwVar10,param_3);
  }
  piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_3,param_1);
  iVar2 = *piVar6;
  piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_3,pwVar11);
  pwVar14 = param_2 + -0x30;
  pwVar15 = pwVar10;
  if (iVar2 <= *piVar6) {
    do {
      pwVar15 = pwVar14;
      if (param_1 == pwVar15) {
        pwVar14 = param_1 + 0x18;
        piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,param_1);
        iVar2 = *piVar6;
        piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar10);
        if (*piVar6 < iVar2) goto LAB_0000e424;
        if (pwVar14 == pwVar10) goto switchD_0000e504_caseD_0;
        pwVar14 = param_1 + 0x30;
        goto LAB_0000e3b8;
      }
      piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,pwVar15);
      iVar2 = *piVar6;
      piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,pwVar11);
      pwVar14 = pwVar15 + -0x18;
    } while (iVar2 <= *piVar6);
    uVar19 = *(undefined8 *)(param_1 + 8);
    uVar17 = *(undefined8 *)param_1;
    uVar9 = *(undefined8 *)(param_1 + 0x10);
    uVar20 = *(undefined8 *)(pwVar15 + 8);
    uVar18 = *(undefined8 *)pwVar15;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pwVar15 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar20;
    *(undefined8 *)param_1 = uVar18;
    *(undefined8 *)(pwVar15 + 0x10) = uVar9;
    *(undefined8 *)(pwVar15 + 8) = uVar19;
    *(undefined8 *)pwVar15 = uVar17;
    uVar5 = uVar5 + 1;
  }
  pwVar14 = param_1 + 0x18;
  pwVar12 = pwVar11;
  pwVar13 = pwVar14;
  if (pwVar14 < pwVar15) {
    while( true ) {
      pwVar11 = pwVar12;
      pwVar14 = pwVar13 + -0x18;
      do {
        pwVar12 = pwVar14;
        pwVar14 = pwVar12 + 0x18;
        piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar14);
        iVar2 = *piVar6;
        piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar11);
      } while (*piVar6 < iVar2);
      pwVar13 = pwVar12 + 0x30;
      do {
        pwVar16 = pwVar15;
        pwVar15 = pwVar16 + -0x18;
        piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar15);
        iVar2 = *piVar6;
        piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar11);
      } while (iVar2 <= *piVar6);
      if (pwVar15 < pwVar14) break;
      uVar19 = *(undefined8 *)(pwVar12 + 0x20);
      uVar17 = *(undefined8 *)pwVar14;
      uVar9 = *(undefined8 *)(pwVar12 + 0x28);
      uVar20 = *(undefined8 *)(pwVar16 + -0x10);
      uVar18 = *(undefined8 *)pwVar15;
      *(undefined8 *)(pwVar12 + 0x28) = *(undefined8 *)(pwVar16 + -8);
      *(undefined8 *)(pwVar12 + 0x20) = uVar20;
      *(undefined8 *)pwVar14 = uVar18;
      *(undefined8 *)(pwVar16 + -8) = uVar9;
      *(undefined8 *)(pwVar16 + -0x10) = uVar19;
      *(undefined8 *)pwVar15 = uVar17;
      uVar5 = uVar5 + 1;
      pwVar12 = pwVar15;
      if (pwVar11 != pwVar14) {
        pwVar12 = pwVar11;
      }
    }
  }
  if (pwVar14 != pwVar11) {
    piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_3,pwVar11);
    iVar2 = *piVar6;
    piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_3,pwVar14);
    if (*piVar6 < iVar2) {
      uVar19 = *(undefined8 *)(pwVar14 + 8);
      uVar17 = *(undefined8 *)pwVar14;
      uVar9 = *(undefined8 *)(pwVar14 + 0x10);
      uVar20 = *(undefined8 *)(pwVar11 + 8);
      uVar18 = *(undefined8 *)pwVar11;
      *(undefined8 *)(pwVar14 + 0x10) = *(undefined8 *)(pwVar11 + 0x10);
      *(undefined8 *)(pwVar14 + 8) = uVar20;
      *(undefined8 *)pwVar14 = uVar18;
      *(undefined8 *)(pwVar11 + 0x10) = uVar9;
      *(undefined8 *)(pwVar11 + 8) = uVar19;
      *(undefined8 *)pwVar11 = uVar17;
      uVar5 = uVar5 + 1;
    }
  }
  if (uVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                      (param_1,pwVar14,param_3);
    bVar4 = __insertion_sort_incomplete<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                      (pwVar14 + 0x18,param_2,param_3);
    if (bVar4) goto LAB_0000e4e4;
    pwVar11 = pwVar14 + 0x18;
    if (bVar3) goto LAB_0000e0b4;
  }
  if (((long)param_2 - (long)pwVar14 >> 3) * -0x5555555555555555 <=
      ((long)pwVar14 - (long)param_1 >> 3) * -0x5555555555555555) {
    __sort<BestLanguageCount::SortLangCountDescending&,std::wstring*>
              (pwVar14 + 0x18,param_2,param_3);
    param_2 = pwVar14;
    goto LAB_0000e0a4;
  }
  __sort<BestLanguageCount::SortLangCountDescending&,std::wstring*>(param_1,pwVar14,param_3);
  pwVar11 = pwVar14 + 0x18;
  goto LAB_0000e0b4;
LAB_0000e3b8:
  piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_3,param_1);
  iVar2 = *piVar6;
  piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_3,pwVar14 + -0x18);
  if (*piVar6 < iVar2) goto LAB_0000e3f4;
  pwVar14 = pwVar14 + 0x18;
  if (param_2 == pwVar14) goto switchD_0000e504_caseD_0;
  goto LAB_0000e3b8;
LAB_0000e3f4:
  uVar19 = *(undefined8 *)(pwVar14 + -0x10);
  uVar17 = *(undefined8 *)(pwVar14 + -0x18);
  uVar9 = *(undefined8 *)(pwVar14 + -8);
  uVar20 = *(undefined8 *)(param_2 + -0x10);
  uVar18 = *(undefined8 *)pwVar10;
  *(undefined8 *)(pwVar14 + -8) = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(pwVar14 + -0x10) = uVar20;
  *(undefined8 *)(pwVar14 + -0x18) = uVar18;
  *(undefined8 *)(param_2 + -8) = uVar9;
  *(undefined8 *)(param_2 + -0x10) = uVar19;
  *(undefined8 *)pwVar10 = uVar17;
LAB_0000e424:
  pwVar15 = pwVar10;
  if (pwVar14 == pwVar10) goto switchD_0000e504_caseD_0;
  while( true ) {
    pwVar11 = pwVar14 + -0x18;
    do {
      pwVar13 = pwVar11;
      pwVar11 = pwVar13 + 0x18;
      piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,param_1);
      iVar2 = *piVar6;
      piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,pwVar11);
    } while (iVar2 <= *piVar6);
    pwVar14 = pwVar13 + 0x30;
    do {
      pwVar12 = pwVar15;
      pwVar15 = pwVar12 + -0x18;
      piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,param_1);
      iVar2 = *piVar6;
      piVar6 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,pwVar15);
    } while (*piVar6 < iVar2);
    if (pwVar15 <= pwVar11) break;
    uVar19 = *(undefined8 *)(pwVar13 + 0x20);
    uVar17 = *(undefined8 *)pwVar11;
    uVar9 = *(undefined8 *)(pwVar13 + 0x28);
    uVar20 = *(undefined8 *)(pwVar12 + -0x10);
    uVar18 = *(undefined8 *)pwVar15;
    *(undefined8 *)(pwVar13 + 0x28) = *(undefined8 *)(pwVar12 + -8);
    *(undefined8 *)(pwVar13 + 0x20) = uVar20;
    *(undefined8 *)pwVar11 = uVar18;
    *(undefined8 *)(pwVar12 + -8) = uVar9;
    *(undefined8 *)(pwVar12 + -0x10) = uVar19;
    *(undefined8 *)pwVar15 = uVar17;
  }
  goto LAB_0000e0b4;
LAB_0000e4e4:
  param_2 = pwVar14;
  if (bVar3) {
switchD_0000e504_caseD_0:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      return;
    }
LAB_0000e6c0:
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  goto LAB_0000e0a4;
}



/* ============================================================ */
/* Function: __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*> @ 0000e6c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::__sort3<BestLanguageCount::SortLangCountDescending&,
   std::wstring*>(std::wstring*, std::wstring*, std::wstring*,
   BestLanguageCount::SortLangCountDescending&) */

uint std::__sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,wstring *param_3,SortLangCountDescending *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar6 = *(long *)PTR____stack_chk_guard_005280e8;
  piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_4,param_2);
  iVar1 = *piVar5;
  piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_4,param_1);
  iVar2 = *piVar5;
  piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_4,param_3);
  iVar3 = *piVar5;
  piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_4,param_2);
  if (iVar2 < iVar1) {
    if (*piVar5 < iVar3) {
      uVar10 = *(undefined8 *)(param_1 + 8);
      uVar8 = *(undefined8 *)param_1;
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      uVar11 = *(undefined8 *)(param_3 + 8);
      uVar9 = *(undefined8 *)param_3;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar11;
      *(undefined8 *)param_1 = uVar9;
      *(undefined8 *)(param_3 + 0x10) = uVar7;
      *(undefined8 *)(param_3 + 8) = uVar10;
      *(undefined8 *)param_3 = uVar8;
    }
    else {
      uVar10 = *(undefined8 *)(param_1 + 8);
      uVar8 = *(undefined8 *)param_1;
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      uVar11 = *(undefined8 *)(param_2 + 8);
      uVar9 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar11;
      *(undefined8 *)param_1 = uVar9;
      *(undefined8 *)(param_2 + 0x10) = uVar7;
      *(undefined8 *)(param_2 + 8) = uVar10;
      *(undefined8 *)param_2 = uVar8;
      piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_4,param_3);
      iVar1 = *piVar5;
      piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_4,param_2);
      if (*piVar5 < iVar1) {
        uVar10 = *(undefined8 *)(param_2 + 8);
        uVar8 = *(undefined8 *)param_2;
        uVar7 = *(undefined8 *)(param_2 + 0x10);
        uVar11 = *(undefined8 *)(param_3 + 8);
        uVar9 = *(undefined8 *)param_3;
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_2 + 8) = uVar11;
        *(undefined8 *)param_2 = uVar9;
        *(undefined8 *)(param_3 + 0x10) = uVar7;
        *(undefined8 *)(param_3 + 8) = uVar10;
        *(undefined8 *)param_3 = uVar8;
LAB_0000e89c:
        uVar4 = 2;
        goto LAB_0000e8b0;
      }
    }
  }
  else {
    if (iVar3 <= *piVar5) {
      uVar4 = 0;
      goto LAB_0000e8b0;
    }
    uVar10 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)param_2;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_3 + 8);
    uVar9 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_2 + 8) = uVar11;
    *(undefined8 *)param_2 = uVar9;
    *(undefined8 *)(param_3 + 0x10) = uVar7;
    *(undefined8 *)(param_3 + 8) = uVar10;
    *(undefined8 *)param_3 = uVar8;
    piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_4,param_2);
    iVar1 = *piVar5;
    piVar5 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_4,param_1);
    if (*piVar5 < iVar1) {
      uVar10 = *(undefined8 *)(param_1 + 8);
      uVar8 = *(undefined8 *)param_1;
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      uVar11 = *(undefined8 *)(param_2 + 8);
      uVar9 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar11;
      *(undefined8 *)param_1 = uVar9;
      *(undefined8 *)(param_2 + 0x10) = uVar7;
      *(undefined8 *)(param_2 + 8) = uVar10;
      *(undefined8 *)param_2 = uVar8;
      goto LAB_0000e89c;
    }
  }
  uVar4 = 1;
LAB_0000e8b0:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar6) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __sort4<BestLanguageCount::SortLangCountDescending&,std::wstring*> @ 0000e8e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::__sort4<BestLanguageCount::SortLangCountDescending&,
   std::wstring*>(std::wstring*, std::wstring*, std::wstring*, std::wstring*,
   BestLanguageCount::SortLangCountDescending&) */

uint std::__sort4<BestLanguageCount::SortLangCountDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,wstring *param_3,wstring *param_4,
               SortLangCountDescending *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar2 = __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                    (param_1,param_2,param_3,param_5);
  piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_5,param_4);
  iVar1 = *piVar3;
  piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_5,param_3);
  if (*piVar3 < iVar1) {
    uVar8 = *(undefined8 *)(param_3 + 8);
    uVar6 = *(undefined8 *)param_3;
    uVar5 = *(undefined8 *)(param_3 + 0x10);
    uVar9 = *(undefined8 *)(param_4 + 8);
    uVar7 = *(undefined8 *)param_4;
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_3 + 8) = uVar9;
    *(undefined8 *)param_3 = uVar7;
    *(undefined8 *)(param_4 + 0x10) = uVar5;
    *(undefined8 *)(param_4 + 8) = uVar8;
    *(undefined8 *)param_4 = uVar6;
    piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_5,param_3);
    iVar1 = *piVar3;
    piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_5,param_2);
    if (*piVar3 < iVar1) {
      uVar8 = *(undefined8 *)(param_2 + 8);
      uVar6 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)(param_2 + 0x10);
      uVar9 = *(undefined8 *)(param_3 + 8);
      uVar7 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar9;
      *(undefined8 *)param_2 = uVar7;
      *(undefined8 *)(param_3 + 0x10) = uVar5;
      *(undefined8 *)(param_3 + 8) = uVar8;
      *(undefined8 *)param_3 = uVar6;
      piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_5,param_2);
      iVar1 = *piVar3;
      piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_5,param_1);
      if (*piVar3 < iVar1) {
        uVar8 = *(undefined8 *)(param_1 + 8);
        uVar6 = *(undefined8 *)param_1;
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        uVar9 = *(undefined8 *)(param_2 + 8);
        uVar7 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar9;
        *(undefined8 *)param_1 = uVar7;
        *(undefined8 *)(param_2 + 0x10) = uVar5;
        *(undefined8 *)(param_2 + 8) = uVar8;
        *(undefined8 *)param_2 = uVar6;
        uVar2 = uVar2 + 3;
      }
      else {
        uVar2 = uVar2 + 2;
      }
    }
    else {
      uVar2 = uVar2 + 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __sort5<BestLanguageCount::SortLangCountDescending&,std::wstring*> @ 0000ea8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::__sort5<BestLanguageCount::SortLangCountDescending&,
   std::wstring*>(std::wstring*, std::wstring*, std::wstring*, std::wstring*, std::wstring*,
   BestLanguageCount::SortLangCountDescending&) */

uint std::__sort5<BestLanguageCount::SortLangCountDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,wstring *param_3,wstring *param_4,wstring *param_5
               ,SortLangCountDescending *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar2 = __sort4<BestLanguageCount::SortLangCountDescending&,std::wstring*>
                    (param_1,param_2,param_3,param_4,param_6);
  piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_6,param_5);
  iVar1 = *piVar3;
  piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                  ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                         **)param_6,param_4);
  if (*piVar3 < iVar1) {
    uVar8 = *(undefined8 *)(param_4 + 8);
    uVar6 = *(undefined8 *)param_4;
    uVar5 = *(undefined8 *)(param_4 + 0x10);
    uVar9 = *(undefined8 *)(param_5 + 8);
    uVar7 = *(undefined8 *)param_5;
    *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)(param_5 + 0x10);
    *(undefined8 *)(param_4 + 8) = uVar9;
    *(undefined8 *)param_4 = uVar7;
    *(undefined8 *)(param_5 + 0x10) = uVar5;
    *(undefined8 *)(param_5 + 8) = uVar8;
    *(undefined8 *)param_5 = uVar6;
    piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_6,param_4);
    iVar1 = *piVar3;
    piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_6,param_3);
    if (*piVar3 < iVar1) {
      uVar8 = *(undefined8 *)(param_3 + 8);
      uVar6 = *(undefined8 *)param_3;
      uVar5 = *(undefined8 *)(param_3 + 0x10);
      uVar9 = *(undefined8 *)(param_4 + 8);
      uVar7 = *(undefined8 *)param_4;
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
      *(undefined8 *)(param_3 + 8) = uVar9;
      *(undefined8 *)param_3 = uVar7;
      *(undefined8 *)(param_4 + 0x10) = uVar5;
      *(undefined8 *)(param_4 + 8) = uVar8;
      *(undefined8 *)param_4 = uVar6;
      piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_6,param_3);
      iVar1 = *piVar3;
      piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_6,param_2);
      if (*piVar3 < iVar1) {
        uVar8 = *(undefined8 *)(param_2 + 8);
        uVar6 = *(undefined8 *)param_2;
        uVar5 = *(undefined8 *)(param_2 + 0x10);
        uVar9 = *(undefined8 *)(param_3 + 8);
        uVar7 = *(undefined8 *)param_3;
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_2 + 8) = uVar9;
        *(undefined8 *)param_2 = uVar7;
        *(undefined8 *)(param_3 + 0x10) = uVar5;
        *(undefined8 *)(param_3 + 8) = uVar8;
        *(undefined8 *)param_3 = uVar6;
        piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_6,param_2);
        iVar1 = *piVar3;
        piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_6,param_1);
        if (*piVar3 < iVar1) {
          uVar8 = *(undefined8 *)(param_1 + 8);
          uVar6 = *(undefined8 *)param_1;
          uVar5 = *(undefined8 *)(param_1 + 0x10);
          uVar9 = *(undefined8 *)(param_2 + 8);
          uVar7 = *(undefined8 *)param_2;
          *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(param_1 + 8) = uVar9;
          *(undefined8 *)param_1 = uVar7;
          *(undefined8 *)(param_2 + 0x10) = uVar5;
          *(undefined8 *)(param_2 + 8) = uVar8;
          *(undefined8 *)param_2 = uVar6;
          uVar2 = uVar2 + 4;
        }
        else {
          uVar2 = uVar2 + 3;
        }
      }
      else {
        uVar2 = uVar2 + 2;
      }
    }
    else {
      uVar2 = uVar2 + 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __insertion_sort_3<BestLanguageCount::SortLangCountDescending&,std::wstring*> @ 0000ec94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort_3<BestLanguageCount::SortLangCountDescending&,
   std::wstring*>(std::wstring*, std::wstring*, BestLanguageCount::SortLangCountDescending&) */

void std::__insertion_sort_3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,SortLangCountDescending *param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  wstring *pwVar4;
  wstring *pwVar5;
  long lVar6;
  wstring *pwVar7;
  long lVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
            (param_1,param_1 + 0x18,param_1 + 0x30,param_3);
  if (param_1 + 0x48 != param_2) {
    lVar8 = 0;
    pwVar7 = param_1 + 0x48;
    pwVar5 = param_1 + 0x30;
    do {
      pwVar4 = pwVar7;
      piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,pwVar4);
      iVar1 = *piVar3;
      piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                      ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                             **)param_3,pwVar5);
      if (*piVar3 < iVar1) {
        uStack_68 = *(undefined8 *)(pwVar4 + 8);
        local_70 = *(undefined8 *)pwVar4;
        local_60 = *(undefined8 *)(pwVar4 + 0x10);
        *(undefined8 *)(pwVar4 + 8) = 0;
        *(undefined8 *)(pwVar4 + 0x10) = 0;
        *(undefined8 *)pwVar4 = 0;
        lVar2 = lVar8;
        do {
          lVar6 = lVar2;
          if ((char)param_1[lVar6 + 0x5f] < '\0') {
            operator_delete(*(void **)(param_1 + lVar6 + 0x48));
          }
          *(undefined8 *)(param_1 + lVar6 + 0x50) = *(undefined8 *)(param_1 + lVar6 + 0x38);
          *(undefined8 *)(param_1 + lVar6 + 0x48) = *(undefined8 *)(param_1 + lVar6 + 0x30);
          *(undefined8 *)(param_1 + lVar6 + 0x58) = *(undefined8 *)(param_1 + lVar6 + 0x40);
          param_1[lVar6 + 0x47] = (wstring)0x0;
          *(undefined4 *)(param_1 + lVar6 + 0x30) = 0;
          pwVar7 = param_1;
          if (lVar6 == -0x30) goto LAB_0000edb8;
          piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                          ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                                 **)param_3,(wstring *)&local_70);
          iVar1 = *piVar3;
          piVar3 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                          ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                                 **)param_3,param_1 + lVar6 + 0x18);
          lVar2 = lVar6 + -0x18;
        } while (*piVar3 < iVar1);
        pwVar7 = param_1 + lVar6 + 0x30;
        if ((char)param_1[lVar6 + 0x47] < '\0') {
          operator_delete(*(void **)(param_1 + lVar6 + 0x30));
        }
LAB_0000edb8:
        *(undefined8 *)(pwVar7 + 0x10) = local_60;
        *(undefined8 *)(pwVar7 + 8) = uStack_68;
        *(undefined8 *)pwVar7 = local_70;
      }
      lVar8 = lVar8 + 0x18;
      pwVar7 = pwVar4 + 0x18;
      pwVar5 = pwVar4;
    } while (pwVar4 + 0x18 != param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: __insertion_sort_incomplete<BestLanguageCount::SortLangCountDescending&,std::wstring*> @ 0000ee34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__insertion_sort_incomplete<BestLanguageCount::SortLangCountDescending&,
   std::wstring*>(std::wstring*, std::wstring*, BestLanguageCount::SortLangCountDescending&) */

bool std::__insertion_sort_incomplete<BestLanguageCount::SortLangCountDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,SortLangCountDescending *param_3)

{
  int iVar1;
  long lVar2;
  wstring wVar3;
  int *piVar4;
  byte bVar5;
  wstring *pwVar6;
  wstring extraout_w9;
  wstring extraout_w9_00;
  wstring extraout_w9_01;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  wstring *pwVar7;
  wstring *pwVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  bVar5 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_0000eea0_caseD_0;
  case 2:
    pwVar7 = param_2 + -0x18;
    piVar4 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_3,pwVar7);
    iVar11 = *piVar4;
    piVar4 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                    ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                           **)param_3,param_1);
    if (*piVar4 < iVar11) {
      uStack_68 = *(undefined8 *)(param_1 + 8);
      local_70 = *(undefined8 *)param_1;
      local_60 = *(undefined8 *)(param_1 + 0x10);
      uVar13 = *(undefined8 *)(param_2 + -0x10);
      uVar12 = *(undefined8 *)pwVar7;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_1 + 8) = uVar13;
      *(undefined8 *)param_1 = uVar12;
      *(undefined8 *)(param_2 + -8) = local_60;
      *(undefined8 *)(param_2 + -0x10) = uStack_68;
      *(undefined8 *)pwVar7 = local_70;
    }
    break;
  case 3:
    __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_2 + -0x18,param_3);
    break;
  case 4:
    __sort4<BestLanguageCount::SortLangCountDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_2 + -0x18,param_3);
    break;
  case 5:
    __sort5<BestLanguageCount::SortLangCountDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,param_2 + -0x18,param_3);
    break;
  default:
    __sort3<BestLanguageCount::SortLangCountDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_3);
    wVar3 = extraout_w9;
    if (param_1 + 0x48 != param_2) {
      lVar10 = 0;
      iVar11 = 0;
      pwVar7 = param_1 + 0x48;
      pwVar8 = param_1 + 0x30;
      do {
        pwVar6 = pwVar7;
        piVar4 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar6);
        iVar1 = *piVar4;
        piVar4 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                        ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                               **)param_3,pwVar8);
        wVar3 = SUB81(extraout_x9,0);
        if (*piVar4 < iVar1) {
          uStack_68 = *(undefined8 *)(pwVar6 + 8);
          local_70 = *(undefined8 *)pwVar6;
          local_60 = *(undefined8 *)(pwVar6 + 0x10);
          *(undefined8 *)(pwVar6 + 8) = 0;
          *(undefined8 *)(pwVar6 + 0x10) = 0;
          *(undefined8 *)pwVar6 = 0;
          uVar12 = extraout_x9;
          lVar2 = lVar10;
          do {
            lVar9 = lVar2;
            wVar3 = SUB81(uVar12,0);
            if ((char)param_1[lVar9 + 0x5f] < '\0') {
              operator_delete(*(void **)(param_1 + lVar9 + 0x48));
              wVar3 = extraout_w9_00;
            }
            *(undefined8 *)(param_1 + lVar9 + 0x50) = *(undefined8 *)(param_1 + lVar9 + 0x38);
            *(undefined8 *)(param_1 + lVar9 + 0x48) = *(undefined8 *)(param_1 + lVar9 + 0x30);
            *(undefined8 *)(param_1 + lVar9 + 0x58) = *(undefined8 *)(param_1 + lVar9 + 0x40);
            param_1[lVar9 + 0x47] = (wstring)0x0;
            *(undefined4 *)(param_1 + lVar9 + 0x30) = 0;
            pwVar7 = param_1;
            if (lVar9 == -0x30) goto LAB_0000f000;
            piVar4 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                            ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                                   **)param_3,(wstring *)&local_70);
            iVar1 = *piVar4;
            piVar4 = (int *)map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                            ::at(*(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
                                   **)param_3,param_1 + lVar9 + 0x18);
            uVar12 = extraout_x9_00;
            lVar2 = lVar9 + -0x18;
          } while (*piVar4 < iVar1);
          wVar3 = param_1[lVar9 + 0x47];
          pwVar7 = param_1 + lVar9 + 0x30;
          if ((char)wVar3 < '\0') {
            operator_delete(*(void **)(param_1 + lVar9 + 0x30));
            wVar3 = extraout_w9_01;
          }
LAB_0000f000:
          *(undefined8 *)(pwVar7 + 0x10) = local_60;
          *(undefined8 *)(pwVar7 + 8) = uStack_68;
          *(undefined8 *)pwVar7 = local_70;
          iVar11 = iVar11 + 1;
          if (iVar11 == 8) {
            bVar5 = 0;
            wVar3 = (wstring)(pwVar6 + 0x18 == param_2);
            goto LAB_0000f0d0;
          }
        }
        lVar10 = lVar10 + 0x18;
        pwVar7 = pwVar6 + 0x18;
        pwVar8 = pwVar6;
      } while (pwVar6 + 0x18 != param_2);
    }
    bVar5 = 1;
LAB_0000f0d0:
    bVar5 = bVar5 | (byte)wVar3;
    goto switchD_0000eea0_caseD_0;
  }
  bVar5 = 1;
switchD_0000eea0_caseD_0:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (bool)(bVar5 & 1);
}



/* ============================================================ */
/* Function: at @ 0000f0f8 */

/* std::map<std::wstring, int, std::less<std::wstring >, std::allocator<std::pair<std::wstring
   const, int> > >::at(std::wstring const&) const */

__tree_node_base * __thiscall
std::map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
::at(map<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,int>>>
     *this,wstring *param_1)

{
  __tree_node_base **pp_Var1;
  __tree_end_node *p_Stack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var1 = __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
            ::__find_equal<std::wstring>
                      ((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                        *)this,&p_Stack_20,param_1);
  if (*pp_Var1 == (__tree_node_base *)0x0) {
    __throw_out_of_range("map::at:  key not found");
  }
  else if (*(long *)PTR____stack_chk_guard_005280e8 == local_18) {
    return *pp_Var1 + 0x38;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_out_of_range @ 0000f160 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_out_of_range(char const*) */

void std::__throw_out_of_range(char *param_1)

{
  out_of_range *this;
  
  this = (out_of_range *)___cxa_allocate_exception(0x10);
  out_of_range::out_of_range(this,param_1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this,PTR_typeinfo_00528030,PTR__out_of_range_00528010);
}



/* ============================================================ */
/* Function: out_of_range @ 0000f1b0 */

/* std::out_of_range::out_of_range(char const*) */

void __thiscall std::out_of_range::out_of_range(out_of_range *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error((logic_error *)this,param_1);
  *plVar1 = (long)(PTR_vtable_005280d0 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __construct_node_hash<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>> @ 0000f208 */

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring, NGramProbability*>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramProbability*>, void*> > > > std::__hash_table<std::__hash_value_type<std::wstring,
   NGramProbability*>, std::__unordered_map_hasher<std::wstring,
   std::__hash_value_type<std::wstring, NGramProbability*>, std::hash<std::wstring >,
   std::equal_to<std::wstring >, true>, std::__unordered_map_equal<std::wstring,
   std::__hash_value_type<std::wstring, NGramProbability*>, std::equal_to<std::wstring >,
   std::hash<std::wstring >, true>, std::allocator<std::__hash_value_type<std::wstring,
   NGramProbability*> > >::__construct_node_hash<std::piecewise_construct_t const&,
   std::tuple<std::wstring const&>, std::tuple<> >(unsigned long, std::piecewise_construct_t const&,
   std::tuple<std::wstring const&>&&, std::tuple<>&&) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::
__construct_node_hash<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
          (__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
           *this,ulong param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x30);
  *in_x8 = pvVar1;
  in_x8[1] = this + 0x10;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::wstring::wstring((wstring *)((long)pvVar1 + 0x10),*(wstring **)param_3);
  *(undefined8 *)((long)pvVar1 + 0x28) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  puVar3 = (undefined8 *)*in_x8;
  *puVar3 = 0;
  puVar3[1] = param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: rehash @ 0000f2bc */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> > >::rehash(unsigned long)
    */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::rehash(__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
         *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar4 = *(ulong *)(this + 8);
  if (uVar4 < param_1) {
    lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
joined_r0x0000f3bc:
    if (lVar3 == lVar2) {
      __rehash(this,param_1);
      return;
    }
  }
  else {
    if (param_1 < uVar4) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar4 < 3) ||
         (uVar6 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar4 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar4 >> 8)),
                                                                  POPCOUNT((char)uVar4)))))))),
         uVar5 = NEON_uaddlv(uVar6,1), 1 < (uint)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar4) {
        lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
        param_1 = uVar1;
        goto joined_r0x0000f3bc;
      }
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0000f408 */

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring, NGramProbability*>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramProbability*>, void*> > > >::~unique_ptr() */

unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>>>>
* __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>>>>
::~unique_ptr(unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramProbability*>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x27) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x10));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 0000f488 */

/* std::hash<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&) const */

void __thiscall std::hash<std::wstring>::operator()(hash<std::wstring> *this,wstring *param_1)

{
  ulong uVar1;
  wstring *pwVar2;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_20 [8];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar1 = *(ulong *)(param_1 + 8);
  pwVar2 = *(wstring **)param_1;
  if (-1 < (char)param_1[0x17]) {
    uVar1 = (ulong)(byte)param_1[0x17];
    pwVar2 = param_1;
  }
  __murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_20,pwVar2,uVar1 << 2);
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: operator() @ 0000f4f4 */

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

long __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (__murmur2_or_cityhash<unsigned_long,64ul> *this,void *param_1,ulong param_2)

{
  __murmur2_or_cityhash<unsigned_long,64ul> *p_Var1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  __murmur2_or_cityhash<unsigned_long,64ul> *p_Var9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  __murmur2_or_cityhash<unsigned_long,64ul> *p_Var13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  
  lVar7 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_2 < 0x21) {
    if (param_2 < 0x11) {
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
        lVar7 = __hash_len_0_to_16(param_1,param_2);
        return lVar7;
      }
    }
    else if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      lVar7 = __hash_len_17_to_32(param_1,param_2);
      return lVar7;
    }
  }
  else if (param_2 < 0x41) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      lVar7 = __hash_len_33_to_64(param_1,param_2);
      return lVar7;
    }
  }
  else {
    lVar16 = *(long *)((long)param_1 + (param_2 - 0x30));
    lVar2 = *(long *)((long)param_1 + (param_2 - 0x28));
    uVar3 = *(ulong *)((long)param_1 + (param_2 - 0x18));
    uVar10 = (uVar3 ^ lVar16 + param_2) * -0x622015f714c7d297;
    uVar10 = (uVar10 ^ uVar3 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    uVar15 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    lVar4 = *(long *)((long)param_1 + (param_2 - 0x38));
    lVar14 = *(long *)((long)param_1 + (param_2 - 0x40)) + param_2;
    uVar10 = lVar2 + lVar14 + uVar15;
    uVar8 = lVar14 + lVar4 + lVar16;
    uVar11 = uVar8 + lVar2;
    uVar10 = (uVar8 >> 0x2c | uVar8 * 0x100000) + lVar14 + (uVar10 >> 0x15 | uVar10 << 0x2b);
    lVar16 = *(long *)((long)param_1 + (param_2 - 0x10));
    lVar5 = *(long *)((long)param_1 + (param_2 - 8));
    uVar8 = lVar4 + lVar16;
    lVar14 = uVar8 + *(long *)((long)param_1 + (param_2 - 0x20)) + -0x4b6d499041670d8d;
    uVar12 = lVar14 + lVar2 + lVar5;
    uVar3 = lVar14 + uVar3 + lVar16;
    p_Var13 = (__murmur2_or_cityhash<unsigned_long,64ul> *)(uVar3 + lVar5);
    plVar6 = (long *)((long)param_1 + 0x20);
    lVar16 = *(long *)param_1;
    p_Var9 = (__murmur2_or_cityhash<unsigned_long,64ul> *)
             ((uVar3 >> 0x2c | uVar3 * 0x100000) + lVar14 + (uVar12 >> 0x15 | uVar12 << 0x2b));
    this = (__murmur2_or_cityhash<unsigned_long,64ul> *)(lVar16 + lVar2 * -0x4b6d499041670d8d);
    lVar14 = -(param_2 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar14 = lVar14 + 0x40;
      lVar4 = uVar8 + uVar11;
      uVar8 = uVar8 + uVar10 + plVar6[2];
      lVar2 = *plVar6;
      uVar8 = plVar6[1] + uVar11 + (uVar8 >> 0x2a | uVar8 * 0x400000) * -0x4b6d499041670d8d;
      p_Var1 = p_Var13 + uVar15;
      uVar15 = ((ulong)(this + plVar6[-3] + lVar4) >> 0x25 |
               (long)(this + plVar6[-3] + lVar4) * 0x8000000) * -0x4b6d499041670d8d ^ (ulong)p_Var9;
      this = (__murmur2_or_cityhash<unsigned_long,64ul> *)
             (((ulong)p_Var1 >> 0x21 | (long)p_Var1 * 0x80000000) * -0x4b6d499041670d8d);
      lVar16 = lVar16 + uVar10 * -0x4b6d499041670d8d;
      uVar10 = lVar16 + plVar6[-3] + plVar6[-2];
      uVar11 = uVar10 + plVar6[-1];
      uVar10 = (uVar10 >> 0x2c | uVar10 * 0x100000) + lVar16 +
               ((ulong)(p_Var13 + plVar6[-1] + uVar15 + lVar16) >> 0x15 |
               (long)(p_Var13 + plVar6[-1] + uVar15 + lVar16) << 0x2b);
      p_Var9 = this + (long)p_Var9;
      p_Var1 = p_Var9 + plVar6[2] + plVar6[1] + lVar2;
      p_Var13 = p_Var1 + plVar6[3];
      p_Var9 = p_Var9 + ((ulong)(p_Var9 + plVar6[3] + uVar8 + plVar6[-2] + lVar2) >> 0x15 |
                        (long)(p_Var9 + plVar6[3] + uVar8 + plVar6[-2] + lVar2) << 0x2b) +
                        ((ulong)p_Var1 >> 0x2c | (long)p_Var1 * 0x100000) + lVar2;
      if (lVar14 == 0) break;
      lVar16 = plVar6[4];
      plVar6 = plVar6 + 8;
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar7) {
      uVar11 = ((ulong)p_Var13 ^ uVar11) * -0x622015f714c7d297;
      uVar12 = (uVar11 ^ (ulong)p_Var13 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
      uVar10 = ((ulong)p_Var9 ^ uVar10) * -0x622015f714c7d297;
      uVar11 = (uVar10 ^ (ulong)p_Var9 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
      uVar10 = ((ulong)(this + (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297) ^
               uVar15 + (uVar8 ^ uVar8 >> 0x2f) * -0x4b6d499041670d8d +
               (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
      uVar10 = (uVar10 ^ (ulong)(this + (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297) ^
               uVar10 >> 0x2f) * -0x622015f714c7d297;
      return (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(this);
}



/* ============================================================ */
/* Function: __hash_len_0_to_16 @ 0000f7ac */

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

void std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16(char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_2 < 9) {
    if (param_2 < 4) {
      uVar1 = 0x9ae16a3b2f90404f;
      if (param_2 != 0) {
        uVar1 = (param_2 + (ulong)(byte)param_1[param_2 - 1] * 4) * -0x36b62838af619aa9 ^
                (ulong)CONCAT11(param_1[param_2 >> 1],*param_1) * -0x651e95c4d06fbfb1;
        uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
      }
    }
    else {
      uVar1 = ((uint)(*(int *)param_1 << 3) + param_2 ^ (ulong)*(uint *)(param_1 + (param_2 - 4))) *
              -0x622015f714c7d297;
      uVar1 = (uVar1 ^ *(uint *)(param_1 + (param_2 - 4)) ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
      uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    }
  }
  else {
    uVar1 = *(ulong *)(param_1 + (param_2 - 8)) + param_2;
    uVar2 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar2 ^ *(ulong *)param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ *(ulong *)(param_1 + (param_2 - 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: __hash_len_17_to_32 @ 0000f8f0 */

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    uVar2 = *(long *)(param_1 + (param_2 - 8)) * -0x651e95c4d06fbfb1;
    uVar3 = *(long *)param_1 * -0x4b6d499041670d8d - *(ulong *)(param_1 + 8);
    uVar1 = *(ulong *)(param_1 + 8) ^ 0xc949d7c7509e6557;
    uVar1 = *(long *)param_1 * -0x4b6d499041670d8d + param_2 + (uVar1 >> 0x14 | uVar1 << 0x2c) +
            *(long *)(param_1 + (param_2 - 8)) * 0x651e95c4d06fbfb1;
    uVar2 = (uVar1 ^ (uVar2 >> 0x1e | uVar2 << 0x22) + (uVar3 >> 0x2b | uVar3 * 0x200000) +
                     *(long *)(param_1 + (param_2 - 0x10)) * -0x3c5a37a36834ced9) *
            -0x622015f714c7d297;
    uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __hash_len_33_to_64 @ 0000f9dc */

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_1 + 0x18);
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    uVar9 = *(long *)param_1 +
            (*(long *)(param_1 + (param_2 - 0x10)) + param_2) * -0x3c5a37a36834ced9;
    uVar8 = uVar9 + *(long *)(param_1 + 8);
    uVar1 = uVar8 + *(long *)(param_1 + 0x10);
    uVar2 = *(long *)(param_1 + (param_2 - 0x20)) + *(long *)(param_1 + 0x10);
    uVar3 = *(long *)(param_1 + (param_2 - 0x18)) + uVar2;
    uVar4 = *(long *)(param_1 + (param_2 - 8)) + lVar7 + uVar2;
    uVar5 = uVar3 + *(long *)(param_1 + (param_2 - 0x10));
    lVar6 = (uVar8 >> 7 | uVar8 << 0x39) + (uVar9 >> 0x25 | uVar9 * 0x8000000) +
            (uVar9 + lVar7 >> 0x34 | (uVar9 + lVar7) * 0x1000) + (uVar1 >> 0x1f | uVar1 << 0x21);
    uVar8 = (uVar5 + *(long *)(param_1 + (param_2 - 8)) + lVar7 + lVar6) * -0x3c5a37a36834ced9 +
            (uVar1 + lVar7 + (uVar2 >> 0x25 | uVar2 * 0x8000000) + (uVar3 >> 7 | uVar3 << 0x39) +
             (uVar4 >> 0x34 | uVar4 * 0x1000) + (uVar5 >> 0x1f | uVar5 << 0x21)) *
            -0x651e95c4d06fbfb1;
    uVar8 = lVar6 + (uVar8 ^ uVar8 >> 0x2f) * -0x3c5a37a36834ced9;
    return (uVar8 ^ uVar8 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __rehash @ 0000fadc */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> > >::__rehash(unsigned
   long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::__rehash(__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
           *this,ulong param_1)

{
  size_t sVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  undefined2 uVar20;
  undefined8 uVar21;
  
  lVar12 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == 0) {
    pvVar10 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error((char *)this);
    }
    pvVar10 = operator_new(param_1 << 3);
    pvVar11 = *(void **)this;
    *(void **)this = pvVar10;
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    uVar13 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar13 * 8) = 0;
      uVar13 = uVar13 + 1;
    } while (uVar13 < param_1);
    plVar15 = *(long **)(this + 0x10);
    if (plVar15 != (long *)0x0) {
      uVar13 = plVar15[1];
      uVar21 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar20 = NEON_uaddlv(uVar21,1);
      uVar17 = CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar20) & 0xffffffff;
      if (uVar17 < 2) {
        uVar13 = uVar13 & param_1 - 1;
      }
      else if (param_1 <= uVar13) {
        uVar19 = 0;
        if (param_1 != 0) {
          uVar19 = uVar13 / param_1;
        }
        uVar13 = uVar13 - uVar19 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
        **)(*(long *)this + uVar13 * 8) = this + 0x10;
      if ((long *)*plVar15 != (long *)0x0) {
        plVar16 = (long *)*plVar15;
        do {
          uVar19 = plVar16[1];
          if (uVar17 < 2) {
            uVar19 = uVar19 & param_1 - 1;
          }
          else if (param_1 <= uVar19) {
            uVar7 = 0;
            if (param_1 != 0) {
              uVar7 = uVar19 / param_1;
            }
            uVar19 = uVar19 - uVar7 * param_1;
          }
          if (uVar19 != uVar13) {
            if (*(long *)(*(long *)this + uVar19 * 8) == 0) {
              *(long **)(*(long *)this + uVar19 * 8) = plVar15;
              uVar13 = uVar19;
            }
            else {
              plVar8 = (long *)*plVar16;
              plVar18 = plVar16;
              while (plVar14 = plVar8, plVar14 != (long *)0x0) {
                bVar5 = *(byte *)((long)plVar16 + 0x27);
                sVar1 = plVar16[3];
                if (-1 < (char)bVar5) {
                  sVar1 = (ulong)bVar5;
                }
                bVar6 = *(byte *)((long)plVar14 + 0x27);
                sVar2 = plVar14[3];
                if (-1 < (char)bVar6) {
                  sVar2 = (ulong)bVar6;
                }
                if (sVar1 != sVar2) break;
                if (sVar1 != 0) {
                  pwVar3 = (wchar_t *)plVar14[2];
                  if (-1 < (char)bVar6) {
                    pwVar3 = (wchar_t *)(plVar14 + 2);
                  }
                  pwVar4 = (wchar_t *)plVar16[2];
                  if (-1 < (char)bVar5) {
                    pwVar4 = (wchar_t *)(plVar16 + 2);
                  }
                  iVar9 = _wmemcmp(pwVar4,pwVar3,sVar1);
                  plVar14 = (long *)*plVar18;
                  if (iVar9 != 0) break;
                }
                plVar18 = plVar14;
                plVar8 = (long *)*plVar14;
              }
              *plVar15 = (long)plVar14;
              *plVar18 = **(long **)(*(long *)this + uVar19 * 8);
              **(undefined8 **)(*(long *)this + uVar19 * 8) = plVar16;
              plVar16 = plVar15;
            }
          }
          plVar18 = (long *)*plVar16;
          plVar15 = plVar16;
          plVar16 = plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: find<std::wstring> @ 0000fcfc */

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, void*>*>
   std::__hash_table<std::__hash_value_type<std::wstring, NGramAndProbabilityForCompilation const*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, std::hash<std::wstring >, std::equal_to<std::wstring
   >, true>, std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, std::equal_to<std::wstring >, std::hash<std::wstring
   >, true>, std::allocator<std::__hash_value_type<std::wstring, NGramAndProbabilityForCompilation
   const*> > >::find<std::wstring >(std::wstring const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
::find<std::wstring>
          (__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
           *this,wstring *param_1)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wchar_t *pwVar4;
  byte bVar5;
  wstring wVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  
  lVar10 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar9 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar13 = *(ulong *)(this + 8);
  if (uVar13 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar14 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      uVar15 = uVar13 - 1 & uVar9;
    }
    else {
      uVar15 = uVar9;
      if (uVar13 <= uVar9) {
        uVar15 = 0;
        if (uVar13 != 0) {
          uVar15 = uVar9 / uVar13;
        }
        uVar15 = uVar9 - uVar15 * uVar13;
      }
    }
    plVar11 = *(long **)(*(long *)this + uVar15 * 8);
    if (plVar11 != (long *)0x0) {
      plVar11 = (long *)*plVar11;
      if (plVar11 != (long *)0x0) {
        do {
          uVar12 = plVar11[1];
          if (uVar9 == uVar12) {
            bVar5 = *(byte *)((long)plVar11 + 0x27);
            sVar1 = plVar11[3];
            if (-1 < (char)bVar5) {
              sVar1 = (ulong)bVar5;
            }
            wVar6 = param_1[0x17];
            sVar2 = *(size_t *)(param_1 + 8);
            if (-1 < (char)wVar6) {
              sVar2 = (ulong)(byte)wVar6;
            }
            if (sVar1 == sVar2) {
              if (sVar1 == 0) break;
              pwVar3 = *(wstring **)param_1;
              if (-1 < (char)wVar6) {
                pwVar3 = param_1;
              }
              pwVar4 = (wchar_t *)plVar11[2];
              if (-1 < (char)bVar5) {
                pwVar4 = (wchar_t *)(plVar11 + 2);
              }
              iVar8 = _wmemcmp(pwVar4,(wchar_t *)pwVar3,sVar1);
              if (iVar8 == 0) break;
            }
          }
          else {
            if (uVar14 < 2) {
              uVar12 = uVar12 & uVar13 - 1;
            }
            else if (uVar13 <= uVar12) {
              uVar7 = 0;
              if (uVar13 != 0) {
                uVar7 = uVar12 / uVar13;
              }
              uVar12 = uVar12 - uVar7 * uVar13;
            }
            if (uVar12 != uVar15) goto LAB_0000fe30;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      goto LAB_0000fe34;
    }
  }
LAB_0000fe30:
  plVar11 = (long *)0x0;
LAB_0000fe34:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar11;
}



/* ============================================================ */
/* Function: find<std::wstring> @ 0000fe70 */

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::wstring, NGramProbability*>,
   void*>*> std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> > >::find<std::wstring
   >(std::wstring const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::find<std::wstring>
          (__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
           *this,wstring *param_1)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wchar_t *pwVar4;
  byte bVar5;
  wstring wVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  
  lVar10 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar9 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar13 = *(ulong *)(this + 8);
  if (uVar13 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar14 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      uVar15 = uVar13 - 1 & uVar9;
    }
    else {
      uVar15 = uVar9;
      if (uVar13 <= uVar9) {
        uVar15 = 0;
        if (uVar13 != 0) {
          uVar15 = uVar9 / uVar13;
        }
        uVar15 = uVar9 - uVar15 * uVar13;
      }
    }
    plVar11 = *(long **)(*(long *)this + uVar15 * 8);
    if (plVar11 != (long *)0x0) {
      plVar11 = (long *)*plVar11;
      if (plVar11 != (long *)0x0) {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar9) {
            bVar5 = *(byte *)((long)plVar11 + 0x27);
            sVar1 = plVar11[3];
            if (-1 < (char)bVar5) {
              sVar1 = (ulong)bVar5;
            }
            wVar6 = param_1[0x17];
            sVar2 = *(size_t *)(param_1 + 8);
            if (-1 < (char)wVar6) {
              sVar2 = (ulong)(byte)wVar6;
            }
            if (sVar1 == sVar2) {
              if (sVar1 == 0) break;
              pwVar3 = *(wstring **)param_1;
              if (-1 < (char)wVar6) {
                pwVar3 = param_1;
              }
              pwVar4 = (wchar_t *)plVar11[2];
              if (-1 < (char)bVar5) {
                pwVar4 = (wchar_t *)(plVar11 + 2);
              }
              iVar8 = _wmemcmp(pwVar4,(wchar_t *)pwVar3,sVar1);
              if (iVar8 == 0) break;
            }
          }
          else {
            if (uVar14 < 2) {
              uVar12 = uVar12 & uVar13 - 1;
            }
            else if (uVar13 <= uVar12) {
              uVar7 = 0;
              if (uVar13 != 0) {
                uVar7 = uVar12 / uVar13;
              }
              uVar12 = uVar12 - uVar7 * uVar13;
            }
            if (uVar12 != uVar15) goto LAB_0000ffa4;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      goto LAB_0000ffa8;
    }
  }
LAB_0000ffa4:
  plVar11 = (long *)0x0;
LAB_0000ffa8:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar11;
}



/* ============================================================ */
/* Function: NGramProbability @ 0000ffe4 */

/* NGramProbability::NGramProbability(Language const*) */

void __thiscall NGramProbability::NGramProbability(NGramProbability *this,Language *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(Language **)(this + 0x18) = param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: NGramProbability @ 00010030 */

/* NGramProbability::NGramProbability(Language const*) */

void __thiscall NGramProbability::NGramProbability(NGramProbability *this,Language *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(Language **)(this + 0x18) = param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: NGramProbability @ 0001007c */

/* NGramProbability::NGramProbability(NGramAndProbabilityForCompilation const&, Language const*,
   NGramAndProbabilityForCompilation const&) */

void __thiscall
NGramProbability::NGramProbability
          (NGramProbability *this,NGramAndProbabilityForCompilation *param_1,Language *param_2,
          NGramAndProbabilityForCompilation *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_3 + 0x18);
  *(double *)(this + 8) = (double)((float)((ulong)uVar2 >> 0x20) + (float)((ulong)uVar3 >> 0x20));
  *(double *)this = (double)((float)uVar2 + (float)uVar3);
  *(double *)(this + 0x10) = (double)(*(float *)(param_1 + 0x20) + *(float *)(param_3 + 0x20));
  *(Language **)(this + 0x18) = param_2;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: NGramProbability @ 000100ec */

/* NGramProbability::NGramProbability(NGramAndProbabilityForCompilation const&, Language const*,
   NGramAndProbabilityForCompilation const&) */

void __thiscall
NGramProbability::NGramProbability
          (NGramProbability *this,NGramAndProbabilityForCompilation *param_1,Language *param_2,
          NGramAndProbabilityForCompilation *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_3 + 0x18);
  *(double *)(this + 8) = (double)((float)((ulong)uVar2 >> 0x20) + (float)((ulong)uVar3 >> 0x20));
  *(double *)this = (double)((float)uVar2 + (float)uVar3);
  *(double *)(this + 0x10) = (double)(*(float *)(param_1 + 0x20) + *(float *)(param_3 + 0x20));
  *(Language **)(this + 0x18) = param_2;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Multiply @ 0001015c */

/* NGramProbability::Multiply(double) */

void __thiscall NGramProbability::Multiply(NGramProbability *this,double param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(double *)(this + 8) = *(double *)(this + 8) * param_1;
  *(double *)this = *(double *)this * param_1;
  *(double *)(this + 0x10) = *(double *)(this + 0x10) * param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Add @ 000101b8 */

/* NGramProbability::Add(NGramProbability const&) */

void __thiscall NGramProbability::Add(NGramProbability *this,NGramProbability *param_1)

{
  long lVar1;
  double dVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  dVar2 = *(double *)param_1;
  *(double *)(this + 8) = *(double *)(param_1 + 8) + *(double *)(this + 8);
  *(double *)this = dVar2 + *(double *)this;
  *(double *)(this + 0x10) = *(double *)(param_1 + 0x10) + *(double *)(this + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Read @ 0001021c */

/* ConstNGramProbabilityCollection::Read(std::wstring const&) */

void __thiscall
ConstNGramProbabilityCollection::Read(ConstNGramProbabilityCollection *this,wstring *param_1)

{
  wchar_t wVar1;
  wstring *pwVar2;
  wchar_t *pwVar3;
  undefined8 *puVar4;
  SolidLanguageException *pSVar5;
  wstring awStack_68 [24];
  void *local_50;
  undefined8 uStack_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar3 = (wchar_t *)GetNGramProbabilities(param_1);
  if (pwVar3 == (wchar_t *)0x0) {
    pSVar5 = (SolidLanguageException *)___cxa_allocate_exception(0x28);
    std::wstring::wstring<decltype(nullptr)>(awStack_68,L"Language ");
    pwVar2 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar2 = param_1;
    }
    puVar4 = (undefined8 *)std::wstring::append((wchar_t *)awStack_68,(ulong)pwVar2);
    uStack_48 = puVar4[1];
    local_50 = (void *)*puVar4;
    local_40 = puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    SolidLanguageException::SolidLanguageException(pSVar5,5,&local_50);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pSVar5,&SolidLanguageException::typeinfo,
                 SolidLanguageException::~SolidLanguageException);
  }
  wVar1 = *pwVar3;
  while (wVar1 != L'\0') {
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,pwVar3);
    puVar4 = (undefined8 *)
             std::
             unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
             ::operator[]((unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
                           *)this,(wstring *)&local_50);
    *puVar4 = pwVar3;
    if (local_40 < 0) {
      operator_delete(local_50);
    }
    pwVar3 = pwVar3 + 9;
    wVar1 = *pwVar3;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 000103b8 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_00010448;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_00010448:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: operator[] @ 00010490 */

/* std::unordered_map<std::wstring, NGramAndProbabilityForCompilation const*, std::hash<std::wstring
   >, std::equal_to<std::wstring >, std::allocator<std::pair<std::wstring const,
   NGramAndProbabilityForCompilation const*> > >::operator[](std::wstring&&) */

long * __thiscall
std::
unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
::operator[](unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
             *this,wstring *param_1)

{
  unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
  *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x23;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long *local_70;
  unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
  *puStack_68;
  undefined1 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar3 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar8 = *(ulong *)(this + 8);
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x23 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x23 = uVar3;
      if (uVar8 <= uVar3) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar3 / uVar8;
        }
        unaff_x23 = uVar3 - uVar4 * uVar8;
      }
    }
    plVar9 = *(long **)(*(long *)this + unaff_x23 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00010574;
        uVar4 = plVar9[1];
        if (uVar4 != uVar3) {
          if (uVar7 < 2) {
            uVar4 = uVar4 & uVar8 - 1;
          }
          else if (uVar8 <= uVar4) {
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = uVar4 / uVar8;
            }
            uVar4 = uVar4 - uVar2 * uVar8;
          }
          if (uVar4 != unaff_x23) goto LAB_00010574;
        }
        uVar4 = equal_to<std::wstring>::operator()((wstring *)(plVar9 + 2),param_1);
      } while ((uVar4 & 1) == 0);
      goto LAB_000106c8;
    }
  }
LAB_00010574:
  puVar1 = this + 0x10;
  local_70 = operator_new(0x30);
  lVar5 = *(long *)(param_1 + 0x10);
  lVar12 = *(long *)param_1;
  local_70[3] = *(long *)(param_1 + 8);
  local_70[2] = lVar12;
  local_70[4] = lVar5;
  local_70[5] = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  local_60 = 1;
  *local_70 = 0;
  local_70[1] = uVar3;
  puStack_68 = puVar1;
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar7 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    __hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
    ::rehash((__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
              *)this,uVar7);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x23 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x23 = uVar3;
      if (uVar8 <= uVar3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        unaff_x23 = uVar3 - uVar7 * uVar8;
      }
    }
  }
  plVar9 = local_70;
  plVar6 = *(long **)(*(long *)this + unaff_x23 * 8);
  if (plVar6 == (long *)0x0) {
    *local_70 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_70;
    *(unordered_map<std::wstring,NGramAndProbabilityForCompilation_const*,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,NGramAndProbabilityForCompilation_const*>>>
      **)(*(long *)this + unaff_x23 * 8) = puVar1;
    if (*local_70 != 0) {
      uVar3 = *(ulong *)(*local_70 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar7 * uVar8;
      }
      *(long **)(*(long *)this + uVar3 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar6;
    *plVar6 = (long)local_70;
  }
  local_70 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>>>>
  ::~unique_ptr((unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>>>>
                 *)&local_70);
LAB_000106c8:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return plVar9 + 5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~NGramProbabilityCollection @ 00010718 */

/* NGramProbabilityCollection::~NGramProbabilityCollection() */

void __thiscall
NGramProbabilityCollection::~NGramProbabilityCollection(NGramProbabilityCollection *this)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  for (plVar2 = *(long **)(this + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    if ((void *)plVar2[5] != (void *)0x0) {
      operator_delete((void *)plVar2[5]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)this);
  return;
}



/* ============================================================ */
/* Function: ~NGramProbabilityCollection @ 00010788 */

/* NGramProbabilityCollection::~NGramProbabilityCollection() */

void __thiscall
NGramProbabilityCollection::~NGramProbabilityCollection(NGramProbabilityCollection *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~NGramProbabilityCollection(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Remove @ 000107cc */

/* NGramProbabilityCollection::Remove(std::wstring const&) */

void __thiscall
NGramProbabilityCollection::Remove(NGramProbabilityCollection *this,wstring *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::
          __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
          ::find<std::wstring>
                    ((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                      *)this,param_1);
  if (lVar1 == 0) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      return;
    }
  }
  else {
    if (*(void **)(lVar1 + 0x28) != (void *)0x0) {
      operator_delete(*(void **)(lVar1 + 0x28));
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      std::
      __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
      ::erase((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
               *)this,lVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SortedDescending @ 00010864 */

/* NGramProbabilityCollection::SortedDescending(std::vector<std::wstring,
   std::allocator<std::wstring > >&) const */

void __thiscall
NGramProbabilityCollection::SortedDescending(NGramProbabilityCollection *this,vector *param_1)

{
  NGramProbabilityCollection *local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_005280e8;
  local_20 = this;
  std::__sort<SortNGramProbabilitiesDescending&,std::wstring*>
            (*(wstring **)param_1,*(wstring **)(param_1 + 8),
             (SortNGramProbabilitiesDescending *)&local_20);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Read @ 000108bc */

/* NGramProfileBase::Read(std::wstring) */

void __thiscall NGramProfileBase::Read(NGramProfileBase *this,wstring *param_2)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ConstNGramProbabilityCollection::Read((ConstNGramProbabilityCollection *)(this + 8),param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: AnalyzeWordStatic @ 00010904 */

/* NGramProfile::AnalyzeWordStatic(std::wstring const&, StringOccurrenceMap<double>&, unsigned long)
    */

void NGramProfile::AnalyzeWordStatic(wstring *param_1,StringOccurrenceMap *param_2,ulong param_3)

{
  ulong uVar1;
  void *pvVar2;
  byte bVar3;
  wstring wVar4;
  undefined8 *puVar5;
  ulong uVar6;
  StringOccurrenceMap *pSVar7;
  ulong uVar8;
  void *local_a8 [2];
  char local_91;
  void *local_90;
  undefined7 local_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  byte local_79;
  undefined8 local_78;
  undefined7 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  pSVar7 = param_2 + 8;
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)param_2,*(__tree_node **)pSVar7);
  *(StringOccurrenceMap **)param_2 = pSVar7;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)pSVar7 = 0;
  wVar4 = param_1[0x17];
  if ((char)wVar4 < '\0') {
    uVar6 = *(ulong *)(param_1 + 8);
    if (uVar6 == 0) goto LAB_00010aa4;
  }
  else {
    uVar6 = (ulong)(byte)wVar4;
    if (wVar4 == (wstring)0x0) goto LAB_00010aa4;
  }
  if (uVar6 <= param_3) {
    param_3 = uVar6;
  }
  std::wstring::wstring((wstring *)&local_90,param_1);
  if (param_3 != 0) {
    uVar6 = 1;
    do {
      if (uVar6 == 2) {
        std::operator+(L"_",param_1);
        puVar5 = (undefined8 *)std::wstring::append((wchar_t *)local_a8);
        pvVar2 = (void *)*puVar5;
        uStack_70 = (undefined7)((ulong)*(undefined8 *)((long)puVar5 + 0xf) >> 8);
        local_78._0_7_ = (undefined7)puVar5[1];
        local_78._7_1_ = (undefined1)((ulong)puVar5[1] >> 0x38);
        bVar3 = *(byte *)((long)puVar5 + 0x17);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        if ((char)local_79 < '\0') {
          operator_delete(local_90);
        }
        uStack_80 = uStack_70;
        local_88 = (undefined7)local_78;
        uStack_81 = local_78._7_1_;
        local_90 = pvVar2;
        local_79 = bVar3;
        if (local_91 < '\0') {
          operator_delete(local_a8[0]);
        }
      }
      uVar8 = 0;
      uVar1 = CONCAT17(uStack_81,local_88);
      if (-1 < (char)local_79) {
        uVar1 = (ulong)local_79;
      }
      do {
        std::wstring::wstring
                  ((wstring *)local_a8,(wstring *)&local_90,uVar8,uVar6,(allocator *)&local_90);
        local_78._0_7_ = 0xf0000000000000;
        local_78._7_1_ = 0x3f;
        StringOccurrenceMap<double>::AddOccurrence
                  ((StringOccurrenceMap<double> *)param_2,(wstring *)local_a8,(double *)&local_78);
        if (local_91 < '\0') {
          operator_delete(local_a8[0]);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 <= uVar1 - uVar6);
      uVar6 = uVar6 + 1;
    } while (uVar6 <= param_3);
  }
  if ((char)local_79 < '\0') {
    operator_delete(local_90);
  }
LAB_00010aa4:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: AddOccurrence @ 00010b1c */

/* StringOccurrenceMap<double>::AddOccurrence(std::wstring const&, double const&) */

void __thiscall
StringOccurrenceMap<double>::AddOccurrence
          (StringOccurrenceMap<double> *this,wstring *param_1,double *param_2)

{
  StringOccurrenceMap<double> *pSVar1;
  long lVar2;
  double dVar3;
  tuple atStack_48 [8];
  wstring *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  dVar3 = *param_2;
  pSVar1 = (StringOccurrenceMap<double> *)
           std::
           __tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
           ::find<std::wstring>
                     ((__tree<std::__value_type<std::wstring,int>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,int>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,int>>>
                       *)this,param_1);
  if (this + 8 != pSVar1) {
    dVar3 = dVar3 + *(double *)(pSVar1 + 0x38);
  }
  local_40 = param_1;
  lVar2 = std::
          __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
          ::
          __emplace_unique_key_args<std::wstring,std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
                    ((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                      *)this,param_1,(piecewise_construct_t *)&std::piecewise_construct,
                     (tuple *)&local_40,atStack_48);
  *(double *)(lVar2 + 0x38) = dVar3;
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00010bb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 00010c00 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: rehash @ 00010c60 */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramAndProbabilityForCompilation const*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, std::hash<std::wstring >, std::equal_to<std::wstring
   >, true>, std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, std::equal_to<std::wstring >, std::hash<std::wstring
   >, true>, std::allocator<std::__hash_value_type<std::wstring, NGramAndProbabilityForCompilation
   const*> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
::rehash(__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
         *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar4 = *(ulong *)(this + 8);
  if (uVar4 < param_1) {
    lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
joined_r0x00010d60:
    if (lVar3 == lVar2) {
      __rehash(this,param_1);
      return;
    }
  }
  else {
    if (param_1 < uVar4) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar4 < 3) ||
         (uVar6 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar4 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar4 >> 8)),
                                                                  POPCOUNT((char)uVar4)))))))),
         uVar5 = NEON_uaddlv(uVar6,1), 1 < (uint)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar4) {
        lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
        param_1 = uVar1;
        goto joined_r0x00010d60;
      }
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 00010dac */

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, void*> > > >::~unique_ptr() */

unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>>>>
* __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>>>>
::~unique_ptr(unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x27) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x10));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 00010e2c */

/* std::equal_to<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&)
   const */

void std::equal_to<std::wstring>::operator()(wstring *param_1,wstring *param_2)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wstring *pwVar4;
  wstring wVar5;
  wstring wVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar5 = param_1[0x17];
  sVar1 = *(size_t *)(param_1 + 8);
  if (-1 < (char)wVar5) {
    sVar1 = (ulong)(byte)wVar5;
  }
  wVar6 = param_2[0x17];
  sVar2 = *(size_t *)(param_2 + 8);
  if (-1 < (char)wVar6) {
    sVar2 = (ulong)(byte)wVar6;
  }
  if (sVar1 == sVar2) {
    if (sVar1 == 0) {
      bVar7 = true;
    }
    else {
      pwVar3 = *(wstring **)param_2;
      if (-1 < (char)wVar6) {
        pwVar3 = param_2;
      }
      pwVar4 = *(wstring **)param_1;
      if (-1 < (char)wVar5) {
        pwVar4 = param_1;
      }
      iVar8 = _wmemcmp((wchar_t *)pwVar4,(wchar_t *)pwVar3,sVar1);
      bVar7 = iVar8 == 0;
    }
  }
  else {
    bVar7 = false;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(bVar7);
}



/* ============================================================ */
/* Function: __rehash @ 00010ed8 */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramAndProbabilityForCompilation const*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, std::hash<std::wstring >, std::equal_to<std::wstring
   >, true>, std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring,
   NGramAndProbabilityForCompilation const*>, std::equal_to<std::wstring >, std::hash<std::wstring
   >, true>, std::allocator<std::__hash_value_type<std::wstring, NGramAndProbabilityForCompilation
   const*> > >::__rehash(unsigned long) */

undefined8 __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
::__rehash(__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 uVar4;
  undefined8 *extraout_x1;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  void *apvStack_b0 [2];
  char cStack_a0;
  long lStack_98;
  ulong uStack_90;
  __hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
  *p_Stack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    uVar4 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
      uVar4 = extraout_x0_00;
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
      __throw_length_error((char *)this);
      pcStack_78 = __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   ::erase;
      lStack_98 = *(long *)PTR____stack_chk_guard_005280e8;
      uVar4 = *extraout_x1;
      uStack_90 = param_1;
      p_Stack_88 = this;
      puStack_80 = &stack0xfffffffffffffff0;
      __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
      ::remove(apvStack_b0);
      pvVar2 = apvStack_b0[0];
      apvStack_b0[0] = (void *)0x0;
      if (pvVar2 != (void *)0x0) {
        if ((cStack_a0 != '\0') && (*(char *)((long)pvVar2 + 0x27) < '\0')) {
          operator_delete(*(void **)((long)pvVar2 + 0x10));
        }
        operator_delete(pvVar2);
      }
      if (*(long *)PTR____stack_chk_guard_005280e8 != lStack_98) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return uVar4;
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    uVar4 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
      uVar4 = extraout_x0;
    }
    uVar5 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
    plVar8 = *(long **)(this + 0x10);
    if (plVar8 != (long *)0x0) {
      uVar5 = plVar8[1];
      uVar14 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar13 = NEON_uaddlv(uVar14,1);
      uVar10 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
      if (uVar10 < 2) {
        uVar5 = uVar5 & param_1 - 1;
      }
      else if (param_1 <= uVar5) {
        uVar12 = 0;
        if (param_1 != 0) {
          uVar12 = uVar5 / param_1;
        }
        uVar5 = uVar5 - uVar12 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramAndProbabilityForCompilation_const*>>>
        **)(*(long *)this + uVar5 * 8) = this + 0x10;
      if ((long *)*plVar8 != (long *)0x0) {
        plVar9 = (long *)*plVar8;
        do {
          uVar12 = plVar9[1];
          if (uVar10 < 2) {
            uVar12 = uVar12 & param_1 - 1;
          }
          else if (param_1 <= uVar12) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar12 / param_1;
            }
            uVar12 = uVar12 - uVar1 * param_1;
          }
          if (uVar12 != uVar5) {
            if (*(long *)(*(long *)this + uVar12 * 8) == 0) {
              *(long **)(*(long *)this + uVar12 * 8) = plVar8;
              uVar5 = uVar12;
            }
            else {
              lVar7 = *plVar9;
              plVar11 = plVar9;
              if (lVar7 == 0) {
                plVar6 = (long *)0x0;
              }
              else {
                do {
                  uVar4 = equal_to<std::wstring>::operator()
                                    ((wstring *)(plVar9 + 2),(wstring *)(lVar7 + 0x10));
                  plVar6 = (long *)*plVar11;
                  if ((int)uVar4 == 0) goto LAB_00011058;
                  lVar7 = *plVar6;
                  plVar11 = plVar6;
                } while (lVar7 != 0);
                plVar6 = (long *)0x0;
              }
LAB_00011058:
              *plVar8 = (long)plVar6;
              *plVar11 = **(long **)(*(long *)this + uVar12 * 8);
              **(undefined8 **)(*(long *)this + uVar12 * 8) = plVar9;
              plVar9 = plVar8;
            }
          }
          plVar11 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar9 = plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}



/* ============================================================ */
/* Function: erase @ 000110c0 */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> >
   >::erase(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramProbability*>, void*>*>) */

undefined8 __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
::erase(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *local_40 [2];
  char local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar2 = *param_2;
  remove(local_40);
  pvVar1 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    if ((local_30 != '\0') && (*(char *)((long)pvVar1 + 0x27) < '\0')) {
      operator_delete(*(void **)((long)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: remove @ 00011148 */

/* std::__hash_table<std::__hash_value_type<std::wstring, NGramProbability*>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring,
   NGramProbability*>, std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, NGramProbability*>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, NGramProbability*> >
   >::remove(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::wstring,
   NGramProbability*>, void*>*>) */

void std::
     __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
     ::remove(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar5 = param_2[1];
  uVar4 = param_3[1];
  uVar11 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar10 = NEON_uaddlv(uVar11,1);
  uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
  if (uVar7 < 2) {
    uVar4 = uVar5 - 1 & uVar4;
  }
  else if (uVar5 <= uVar4) {
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar4 / uVar5;
    }
    uVar4 = uVar4 - uVar9 * uVar5;
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar6 = plVar2;
    plVar2 = (long *)*plVar6;
  } while ((long *)*plVar6 != param_3);
  if (plVar6 != param_2 + 2) {
    uVar9 = plVar6[1];
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar4) goto LAB_00011230;
  }
  if (*param_3 != 0) {
    uVar9 = *(ulong *)(*param_3 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar4) goto LAB_00011230;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00011230:
  lVar8 = *param_3;
  if (lVar8 != 0) {
    uVar9 = *(ulong *)(lVar8 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar7 * uVar5;
    }
    if (uVar9 != uVar4) {
      *(long **)(*param_2 + uVar9 * 8) = plVar6;
      lVar8 = *param_3;
    }
  }
  *plVar6 = lVar8;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __sort<SortNGramProbabilitiesDescending&,std::wstring*> @ 000112bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__sort<SortNGramProbabilitiesDescending&, std::wstring*>(std::wstring*, std::wstring*,
   SortNGramProbabilitiesDescending&) */

void std::__sort<SortNGramProbabilitiesDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,SortNGramProbabilitiesDescending *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  wstring *pwVar9;
  wstring *pwVar10;
  wstring *pwVar11;
  wstring *pwVar12;
  wstring *pwVar13;
  wstring *pwVar14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  wstring *pwVar15;
  
  lVar6 = *(long *)PTR____stack_chk_guard_005280e8;
LAB_00011304:
  pwVar9 = param_2 + -0x18;
  pwVar10 = param_1;
LAB_00011314:
  param_1 = pwVar10;
  uVar7 = (long)param_2 - (long)param_1;
  switch(((long)uVar7 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_000116a4_caseD_0;
  case 2:
    iVar5 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar9,param_1);
    if (iVar5 != 0) {
      uVar18 = *(undefined8 *)(param_1 + 8);
      uVar16 = *(undefined8 *)param_1;
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      uVar19 = *(undefined8 *)(param_2 + -0x10);
      uVar17 = *(undefined8 *)pwVar9;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_1 + 8) = uVar19;
      *(undefined8 *)param_1 = uVar17;
      *(undefined8 *)(param_2 + -8) = uVar8;
      *(undefined8 *)(param_2 + -0x10) = uVar18;
      *(undefined8 *)pwVar9 = uVar16;
    }
    goto switchD_000116a4_caseD_0;
  case 3:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar6) {
      __sort3<SortNGramProbabilitiesDescending&,std::wstring*>
                (param_1,param_1 + 0x18,pwVar9,param_3);
      return;
    }
    goto LAB_0001184c;
  case 4:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar6) {
      __sort4<SortNGramProbabilitiesDescending&,std::wstring*>
                (param_1,param_1 + 0x18,param_1 + 0x30,pwVar9,param_3);
      return;
    }
    goto LAB_0001184c;
  case 5:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar6) {
      __sort5<SortNGramProbabilitiesDescending&,std::wstring*>
                (param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,pwVar9,param_3);
      return;
    }
    goto LAB_0001184c;
  }
  if ((long)uVar7 < 0xa8) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar6) {
      __insertion_sort_3<SortNGramProbabilitiesDescending&,std::wstring*>(param_1,param_2,param_3);
      return;
    }
    goto LAB_0001184c;
  }
  if ((long)uVar7 < 0x5da9) {
    pwVar10 = param_1 + ((ulong)((uint)uVar7 & 0xffff) / 0x30) * 0x18;
    uVar4 = __sort3<SortNGramProbabilitiesDescending&,std::wstring*>(param_1,pwVar10,pwVar9,param_3)
    ;
  }
  else {
    pwVar10 = param_1 + (uVar7 / 0x30) * 0x18;
    lVar1 = (uVar7 / 0x60) * 2 + uVar7 / 0x60;
    uVar4 = __sort5<SortNGramProbabilitiesDescending&,std::wstring*>
                      (param_1,param_1 + lVar1 * 8,pwVar10,pwVar10 + lVar1 * 8,pwVar9,param_3);
  }
  uVar7 = SortNGramProbabilitiesDescending::operator()(param_3,param_1,pwVar10);
  pwVar13 = param_2 + -0x30;
  pwVar14 = pwVar9;
  if ((uVar7 & 1) == 0) {
    do {
      pwVar14 = pwVar13;
      if (param_1 == pwVar14) {
        pwVar13 = param_1 + 0x18;
        uVar7 = SortNGramProbabilitiesDescending::operator()(param_3,param_1,pwVar9);
        if ((uVar7 & 1) != 0) goto LAB_000115ec;
        if (pwVar13 == pwVar9) goto switchD_000116a4_caseD_0;
        pwVar13 = param_1 + 0x30;
        goto LAB_00011598;
      }
      iVar5 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar14,pwVar10);
      pwVar13 = pwVar14 + -0x18;
    } while (iVar5 == 0);
    uVar18 = *(undefined8 *)(param_1 + 8);
    uVar16 = *(undefined8 *)param_1;
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    uVar19 = *(undefined8 *)(pwVar14 + 8);
    uVar17 = *(undefined8 *)pwVar14;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pwVar14 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar19;
    *(undefined8 *)param_1 = uVar17;
    *(undefined8 *)(pwVar14 + 0x10) = uVar8;
    *(undefined8 *)(pwVar14 + 8) = uVar18;
    *(undefined8 *)pwVar14 = uVar16;
    uVar4 = uVar4 + 1;
  }
  pwVar13 = param_1 + 0x18;
  pwVar11 = pwVar10;
  pwVar12 = pwVar13;
  if (pwVar13 < pwVar14) {
    while( true ) {
      pwVar10 = pwVar11;
      pwVar13 = pwVar12 + -0x18;
      do {
        pwVar11 = pwVar13;
        pwVar13 = pwVar11 + 0x18;
        uVar7 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar13,pwVar10);
      } while ((uVar7 & 1) != 0);
      pwVar12 = pwVar11 + 0x30;
      do {
        pwVar15 = pwVar14;
        pwVar14 = pwVar15 + -0x18;
        iVar5 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar14,pwVar10);
      } while (iVar5 == 0);
      if (pwVar14 < pwVar13) break;
      uVar18 = *(undefined8 *)(pwVar11 + 0x20);
      uVar16 = *(undefined8 *)pwVar13;
      uVar8 = *(undefined8 *)(pwVar11 + 0x28);
      uVar19 = *(undefined8 *)(pwVar15 + -0x10);
      uVar17 = *(undefined8 *)pwVar14;
      *(undefined8 *)(pwVar11 + 0x28) = *(undefined8 *)(pwVar15 + -8);
      *(undefined8 *)(pwVar11 + 0x20) = uVar19;
      *(undefined8 *)pwVar13 = uVar17;
      *(undefined8 *)(pwVar15 + -8) = uVar8;
      *(undefined8 *)(pwVar15 + -0x10) = uVar18;
      *(undefined8 *)pwVar14 = uVar16;
      uVar4 = uVar4 + 1;
      pwVar11 = pwVar14;
      if (pwVar10 != pwVar13) {
        pwVar11 = pwVar10;
      }
    }
  }
  if ((pwVar13 != pwVar10) &&
     (iVar5 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar10,pwVar13), iVar5 != 0)) {
    uVar18 = *(undefined8 *)(pwVar13 + 8);
    uVar16 = *(undefined8 *)pwVar13;
    uVar8 = *(undefined8 *)(pwVar13 + 0x10);
    uVar19 = *(undefined8 *)(pwVar10 + 8);
    uVar17 = *(undefined8 *)pwVar10;
    *(undefined8 *)(pwVar13 + 0x10) = *(undefined8 *)(pwVar10 + 0x10);
    *(undefined8 *)(pwVar13 + 8) = uVar19;
    *(undefined8 *)pwVar13 = uVar17;
    *(undefined8 *)(pwVar10 + 0x10) = uVar8;
    *(undefined8 *)(pwVar10 + 8) = uVar18;
    *(undefined8 *)pwVar10 = uVar16;
    uVar4 = uVar4 + 1;
  }
  if (uVar4 == 0) {
    bVar2 = __insertion_sort_incomplete<SortNGramProbabilitiesDescending&,std::wstring*>
                      (param_1,pwVar13,param_3);
    bVar3 = __insertion_sort_incomplete<SortNGramProbabilitiesDescending&,std::wstring*>
                      (pwVar13 + 0x18,param_2,param_3);
    if (bVar3) goto LAB_00011684;
    pwVar10 = pwVar13 + 0x18;
    if (bVar2) goto LAB_00011314;
  }
  if (((long)param_2 - (long)pwVar13 >> 3) * -0x5555555555555555 <=
      ((long)pwVar13 - (long)param_1 >> 3) * -0x5555555555555555) {
    __sort<SortNGramProbabilitiesDescending&,std::wstring*>(pwVar13 + 0x18,param_2,param_3);
    param_2 = pwVar13;
    goto LAB_00011304;
  }
  __sort<SortNGramProbabilitiesDescending&,std::wstring*>(param_1,pwVar13,param_3);
  pwVar10 = pwVar13 + 0x18;
  goto LAB_00011314;
LAB_00011598:
  iVar5 = SortNGramProbabilitiesDescending::operator()(param_3,param_1,pwVar13 + -0x18);
  if (iVar5 != 0) goto LAB_000115bc;
  pwVar13 = pwVar13 + 0x18;
  if (param_2 == pwVar13) goto switchD_000116a4_caseD_0;
  goto LAB_00011598;
LAB_000115bc:
  uVar18 = *(undefined8 *)(pwVar13 + -0x10);
  uVar16 = *(undefined8 *)(pwVar13 + -0x18);
  uVar8 = *(undefined8 *)(pwVar13 + -8);
  uVar19 = *(undefined8 *)(param_2 + -0x10);
  uVar17 = *(undefined8 *)pwVar9;
  *(undefined8 *)(pwVar13 + -8) = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(pwVar13 + -0x10) = uVar19;
  *(undefined8 *)(pwVar13 + -0x18) = uVar17;
  *(undefined8 *)(param_2 + -8) = uVar8;
  *(undefined8 *)(param_2 + -0x10) = uVar18;
  *(undefined8 *)pwVar9 = uVar16;
LAB_000115ec:
  pwVar14 = pwVar9;
  if (pwVar13 == pwVar9) goto switchD_000116a4_caseD_0;
  while( true ) {
    pwVar10 = pwVar13 + -0x18;
    do {
      pwVar12 = pwVar10;
      pwVar10 = pwVar12 + 0x18;
      iVar5 = SortNGramProbabilitiesDescending::operator()(param_3,param_1,pwVar10);
    } while (iVar5 == 0);
    pwVar13 = pwVar12 + 0x30;
    do {
      pwVar11 = pwVar14;
      pwVar14 = pwVar11 + -0x18;
      uVar7 = SortNGramProbabilitiesDescending::operator()(param_3,param_1,pwVar14);
    } while ((uVar7 & 1) != 0);
    if (pwVar14 <= pwVar10) break;
    uVar18 = *(undefined8 *)(pwVar12 + 0x20);
    uVar16 = *(undefined8 *)pwVar10;
    uVar8 = *(undefined8 *)(pwVar12 + 0x28);
    uVar19 = *(undefined8 *)(pwVar11 + -0x10);
    uVar17 = *(undefined8 *)pwVar14;
    *(undefined8 *)(pwVar12 + 0x28) = *(undefined8 *)(pwVar11 + -8);
    *(undefined8 *)(pwVar12 + 0x20) = uVar19;
    *(undefined8 *)pwVar10 = uVar17;
    *(undefined8 *)(pwVar11 + -8) = uVar8;
    *(undefined8 *)(pwVar11 + -0x10) = uVar18;
    *(undefined8 *)pwVar14 = uVar16;
  }
  goto LAB_00011314;
LAB_00011684:
  param_2 = pwVar13;
  if (bVar2) {
switchD_000116a4_caseD_0:
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar6) {
      return;
    }
LAB_0001184c:
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  goto LAB_00011304;
}



/* ============================================================ */
/* Function: operator() @ 00011850 */

/* SortNGramProbabilitiesDescending::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring
   const&) const */

void __thiscall
SortNGramProbabilitiesDescending::operator()
          (SortNGramProbabilitiesDescending *this,wstring *param_1,wstring *param_2)

{
  ulong uVar1;
  size_t sVar2;
  wstring *pwVar3;
  wstring *pwVar4;
  wstring wVar5;
  wstring wVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  
  lVar10 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar8 = std::
          __hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
          ::find<std::wstring>
                    (*(__hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
                       **)this,param_1);
  if (lVar8 != 0) {
    dVar12 = *(double *)(*(long *)(lVar8 + 0x28) + 8);
    lVar8 = std::
            __hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
            ::find<std::wstring>
                      (*(__hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
                         **)this,param_2);
    if (lVar8 != 0) {
      dVar11 = *(double *)(*(long *)(lVar8 + 0x28) + 8);
      if (dVar12 == dVar11) {
        wVar5 = param_2[0x17];
        uVar9 = *(ulong *)(param_2 + 8);
        if (-1 < (char)wVar5) {
          uVar9 = (ulong)(byte)wVar5;
        }
        wVar6 = param_1[0x17];
        uVar1 = *(ulong *)(param_1 + 8);
        if (-1 < (char)wVar6) {
          uVar1 = (ulong)(byte)wVar6;
        }
        sVar2 = uVar9;
        if (uVar1 <= uVar9) {
          sVar2 = uVar1;
        }
        if (sVar2 == 0) {
LAB_00011914:
          uVar7 = 0;
          if (uVar1 < uVar9) {
            uVar7 = 0xffffffff;
          }
        }
        else {
          pwVar3 = *(wstring **)param_1;
          if (-1 < (char)wVar6) {
            pwVar3 = param_1;
          }
          pwVar4 = *(wstring **)param_2;
          if (-1 < (char)wVar5) {
            pwVar4 = param_2;
          }
          uVar7 = _wmemcmp((wchar_t *)pwVar3,(wchar_t *)pwVar4,sVar2);
          if (uVar7 == 0) goto LAB_00011914;
        }
        uVar9 = (ulong)(uVar7 >> 0x1f);
      }
      else {
        uVar9 = (ulong)(dVar11 <= dVar12);
      }
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar10) {
        return;
      }
      goto LAB_0001195c;
    }
  }
  uVar9 = std::__throw_out_of_range((char *)0x0);
LAB_0001195c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar9);
}



/* ============================================================ */
/* Function: __sort3<SortNGramProbabilitiesDescending&,std::wstring*> @ 00011960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::__sort3<SortNGramProbabilitiesDescending&, std::wstring*>(std::wstring*,
   std::wstring*, std::wstring*, SortNGramProbabilitiesDescending&) */

uint std::__sort3<SortNGramProbabilitiesDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,wstring *param_3,
               SortNGramProbabilitiesDescending *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar3 = SortNGramProbabilitiesDescending::operator()(param_4,param_2,param_1);
  iVar1 = SortNGramProbabilitiesDescending::operator()(param_4,param_3,param_2);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00011af0;
    uVar8 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)param_2;
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_3 + 8);
    uVar7 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_2 + 8) = uVar9;
    *(undefined8 *)param_2 = uVar7;
    *(undefined8 *)(param_3 + 0x10) = uVar5;
    *(undefined8 *)(param_3 + 8) = uVar8;
    *(undefined8 *)param_3 = uVar6;
    iVar1 = SortNGramProbabilitiesDescending::operator()(param_4,param_2,param_1);
    if (iVar1 != 0) {
      uVar8 = *(undefined8 *)(param_1 + 8);
      uVar6 = *(undefined8 *)param_1;
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      uVar9 = *(undefined8 *)(param_2 + 8);
      uVar7 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar9;
      *(undefined8 *)param_1 = uVar7;
      *(undefined8 *)(param_2 + 0x10) = uVar5;
      *(undefined8 *)(param_2 + 8) = uVar8;
      *(undefined8 *)param_2 = uVar6;
      goto LAB_00011ae4;
    }
  }
  else if (iVar1 == 0) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    uVar6 = *(undefined8 *)param_1;
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar7 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar9;
    *(undefined8 *)param_1 = uVar7;
    *(undefined8 *)(param_2 + 0x10) = uVar5;
    *(undefined8 *)(param_2 + 8) = uVar8;
    *(undefined8 *)param_2 = uVar6;
    iVar1 = SortNGramProbabilitiesDescending::operator()(param_4,param_3,param_2);
    if (iVar1 != 0) {
      uVar8 = *(undefined8 *)(param_2 + 8);
      uVar6 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)(param_2 + 0x10);
      uVar9 = *(undefined8 *)(param_3 + 8);
      uVar7 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar9;
      *(undefined8 *)param_2 = uVar7;
      *(undefined8 *)(param_3 + 0x10) = uVar5;
      *(undefined8 *)(param_3 + 8) = uVar8;
      *(undefined8 *)param_3 = uVar6;
LAB_00011ae4:
      uVar2 = 2;
      goto LAB_00011af0;
    }
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 8);
    uVar6 = *(undefined8 *)param_1;
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar9 = *(undefined8 *)(param_3 + 8);
    uVar7 = *(undefined8 *)param_3;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar9;
    *(undefined8 *)param_1 = uVar7;
    *(undefined8 *)(param_3 + 0x10) = uVar5;
    *(undefined8 *)(param_3 + 8) = uVar8;
    *(undefined8 *)param_3 = uVar6;
  }
  uVar2 = 1;
LAB_00011af0:
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar4) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __sort4<SortNGramProbabilitiesDescending&,std::wstring*> @ 00011b24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::__sort4<SortNGramProbabilitiesDescending&, std::wstring*>(std::wstring*,
   std::wstring*, std::wstring*, std::wstring*, SortNGramProbabilitiesDescending&) */

uint std::__sort4<SortNGramProbabilitiesDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,wstring *param_3,wstring *param_4,
               SortNGramProbabilitiesDescending *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar1 = __sort3<SortNGramProbabilitiesDescending&,std::wstring*>(param_1,param_2,param_3,param_5);
  iVar2 = SortNGramProbabilitiesDescending::operator()(param_5,param_4,param_3);
  if (iVar2 != 0) {
    uVar7 = *(undefined8 *)(param_3 + 8);
    uVar5 = *(undefined8 *)param_3;
    uVar4 = *(undefined8 *)(param_3 + 0x10);
    uVar8 = *(undefined8 *)(param_4 + 8);
    uVar6 = *(undefined8 *)param_4;
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_3 + 8) = uVar8;
    *(undefined8 *)param_3 = uVar6;
    *(undefined8 *)(param_4 + 0x10) = uVar4;
    *(undefined8 *)(param_4 + 8) = uVar7;
    *(undefined8 *)param_4 = uVar5;
    iVar2 = SortNGramProbabilitiesDescending::operator()(param_5,param_3,param_2);
    if (iVar2 == 0) {
      uVar1 = uVar1 + 1;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 8);
      uVar5 = *(undefined8 *)param_2;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      uVar8 = *(undefined8 *)(param_3 + 8);
      uVar6 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar8;
      *(undefined8 *)param_2 = uVar6;
      *(undefined8 *)(param_3 + 0x10) = uVar4;
      *(undefined8 *)(param_3 + 8) = uVar7;
      *(undefined8 *)param_3 = uVar5;
      iVar2 = SortNGramProbabilitiesDescending::operator()(param_5,param_2,param_1);
      if (iVar2 == 0) {
        uVar1 = uVar1 + 2;
      }
      else {
        uVar7 = *(undefined8 *)(param_1 + 8);
        uVar5 = *(undefined8 *)param_1;
        uVar4 = *(undefined8 *)(param_1 + 0x10);
        uVar8 = *(undefined8 *)(param_2 + 8);
        uVar6 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar8;
        *(undefined8 *)param_1 = uVar6;
        *(undefined8 *)(param_2 + 0x10) = uVar4;
        *(undefined8 *)(param_2 + 8) = uVar7;
        *(undefined8 *)param_2 = uVar5;
        uVar1 = uVar1 + 3;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __sort5<SortNGramProbabilitiesDescending&,std::wstring*> @ 00011c84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int std::__sort5<SortNGramProbabilitiesDescending&, std::wstring*>(std::wstring*,
   std::wstring*, std::wstring*, std::wstring*, std::wstring*, SortNGramProbabilitiesDescending&) */

uint std::__sort5<SortNGramProbabilitiesDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,wstring *param_3,wstring *param_4,wstring *param_5
               ,SortNGramProbabilitiesDescending *param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar1 = __sort4<SortNGramProbabilitiesDescending&,std::wstring*>
                    (param_1,param_2,param_3,param_4,param_6);
  iVar2 = SortNGramProbabilitiesDescending::operator()(param_6,param_5,param_4);
  if (iVar2 != 0) {
    uVar7 = *(undefined8 *)(param_4 + 8);
    uVar5 = *(undefined8 *)param_4;
    uVar4 = *(undefined8 *)(param_4 + 0x10);
    uVar8 = *(undefined8 *)(param_5 + 8);
    uVar6 = *(undefined8 *)param_5;
    *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)(param_5 + 0x10);
    *(undefined8 *)(param_4 + 8) = uVar8;
    *(undefined8 *)param_4 = uVar6;
    *(undefined8 *)(param_5 + 0x10) = uVar4;
    *(undefined8 *)(param_5 + 8) = uVar7;
    *(undefined8 *)param_5 = uVar5;
    iVar2 = SortNGramProbabilitiesDescending::operator()(param_6,param_4,param_3);
    if (iVar2 == 0) {
      uVar1 = uVar1 + 1;
    }
    else {
      uVar7 = *(undefined8 *)(param_3 + 8);
      uVar5 = *(undefined8 *)param_3;
      uVar4 = *(undefined8 *)(param_3 + 0x10);
      uVar8 = *(undefined8 *)(param_4 + 8);
      uVar6 = *(undefined8 *)param_4;
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
      *(undefined8 *)(param_3 + 8) = uVar8;
      *(undefined8 *)param_3 = uVar6;
      *(undefined8 *)(param_4 + 0x10) = uVar4;
      *(undefined8 *)(param_4 + 8) = uVar7;
      *(undefined8 *)param_4 = uVar5;
      iVar2 = SortNGramProbabilitiesDescending::operator()(param_6,param_3,param_2);
      if (iVar2 == 0) {
        uVar1 = uVar1 + 2;
      }
      else {
        uVar7 = *(undefined8 *)(param_2 + 8);
        uVar5 = *(undefined8 *)param_2;
        uVar4 = *(undefined8 *)(param_2 + 0x10);
        uVar8 = *(undefined8 *)(param_3 + 8);
        uVar6 = *(undefined8 *)param_3;
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_2 + 8) = uVar8;
        *(undefined8 *)param_2 = uVar6;
        *(undefined8 *)(param_3 + 0x10) = uVar4;
        *(undefined8 *)(param_3 + 8) = uVar7;
        *(undefined8 *)param_3 = uVar5;
        iVar2 = SortNGramProbabilitiesDescending::operator()(param_6,param_2,param_1);
        if (iVar2 == 0) {
          uVar1 = uVar1 + 3;
        }
        else {
          uVar7 = *(undefined8 *)(param_1 + 8);
          uVar5 = *(undefined8 *)param_1;
          uVar4 = *(undefined8 *)(param_1 + 0x10);
          uVar8 = *(undefined8 *)(param_2 + 8);
          uVar6 = *(undefined8 *)param_2;
          *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(param_1 + 8) = uVar8;
          *(undefined8 *)param_1 = uVar6;
          *(undefined8 *)(param_2 + 0x10) = uVar4;
          *(undefined8 *)(param_2 + 8) = uVar7;
          *(undefined8 *)param_2 = uVar5;
          uVar1 = uVar1 + 4;
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __insertion_sort_3<SortNGramProbabilitiesDescending&,std::wstring*> @ 00011e3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort_3<SortNGramProbabilitiesDescending&, std::wstring*>(std::wstring*,
   std::wstring*, SortNGramProbabilitiesDescending&) */

void std::__insertion_sort_3<SortNGramProbabilitiesDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,SortNGramProbabilitiesDescending *param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  wstring *pwVar4;
  wstring *pwVar5;
  long lVar6;
  wstring *pwVar7;
  long lVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  __sort3<SortNGramProbabilitiesDescending&,std::wstring*>
            (param_1,param_1 + 0x18,param_1 + 0x30,param_3);
  if (param_1 + 0x48 != param_2) {
    lVar8 = 0;
    pwVar7 = param_1 + 0x48;
    pwVar5 = param_1 + 0x30;
    do {
      pwVar4 = pwVar7;
      iVar2 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar4,pwVar5);
      if (iVar2 != 0) {
        uStack_68 = *(undefined8 *)(pwVar4 + 8);
        local_70 = *(undefined8 *)pwVar4;
        local_60 = *(undefined8 *)(pwVar4 + 0x10);
        *(undefined8 *)(pwVar4 + 8) = 0;
        *(undefined8 *)(pwVar4 + 0x10) = 0;
        *(undefined8 *)pwVar4 = 0;
        lVar1 = lVar8;
        do {
          lVar6 = lVar1;
          if ((char)param_1[lVar6 + 0x5f] < '\0') {
            operator_delete(*(void **)(param_1 + lVar6 + 0x48));
          }
          *(undefined8 *)(param_1 + lVar6 + 0x50) = *(undefined8 *)(param_1 + lVar6 + 0x38);
          *(undefined8 *)(param_1 + lVar6 + 0x48) = *(undefined8 *)(param_1 + lVar6 + 0x30);
          *(undefined8 *)(param_1 + lVar6 + 0x58) = *(undefined8 *)(param_1 + lVar6 + 0x40);
          param_1[lVar6 + 0x47] = (wstring)0x0;
          *(undefined4 *)(param_1 + lVar6 + 0x30) = 0;
          pwVar7 = param_1;
          if (lVar6 == -0x30) goto LAB_00011f38;
          uVar3 = SortNGramProbabilitiesDescending::operator()
                            (param_3,(wstring *)&local_70,param_1 + lVar6 + 0x18);
          lVar1 = lVar6 + -0x18;
        } while ((uVar3 & 1) != 0);
        pwVar7 = param_1 + lVar6 + 0x30;
        if ((char)param_1[lVar6 + 0x47] < '\0') {
          operator_delete(*(void **)(param_1 + lVar6 + 0x30));
        }
LAB_00011f38:
        *(undefined8 *)(pwVar7 + 0x10) = local_60;
        *(undefined8 *)(pwVar7 + 8) = uStack_68;
        *(undefined8 *)pwVar7 = local_70;
      }
      lVar8 = lVar8 + 0x18;
      pwVar7 = pwVar4 + 0x18;
      pwVar5 = pwVar4;
    } while (pwVar4 + 0x18 != param_2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: __insertion_sort_incomplete<SortNGramProbabilitiesDescending&,std::wstring*> @ 00011fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__insertion_sort_incomplete<SortNGramProbabilitiesDescending&,
   std::wstring*>(std::wstring*, std::wstring*, SortNGramProbabilitiesDescending&) */

bool std::__insertion_sort_incomplete<SortNGramProbabilitiesDescending&,std::wstring*>
               (wstring *param_1,wstring *param_2,SortNGramProbabilitiesDescending *param_3)

{
  long lVar1;
  wstring wVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  byte bVar6;
  wstring *pwVar7;
  wstring extraout_w9;
  wstring extraout_w9_00;
  wstring extraout_w9_01;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  wstring *pwVar8;
  wstring *pwVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  bVar6 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00012020_caseD_0;
  case 2:
    pwVar8 = param_2 + -0x18;
    iVar3 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar8,param_1);
    if (iVar3 != 0) {
      uStack_68 = *(undefined8 *)(param_1 + 8);
      local_70 = *(undefined8 *)param_1;
      local_60 = *(undefined8 *)(param_1 + 0x10);
      uVar13 = *(undefined8 *)(param_2 + -0x10);
      uVar12 = *(undefined8 *)pwVar8;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_1 + 8) = uVar13;
      *(undefined8 *)param_1 = uVar12;
      *(undefined8 *)(param_2 + -8) = local_60;
      *(undefined8 *)(param_2 + -0x10) = uStack_68;
      *(undefined8 *)pwVar8 = local_70;
    }
    break;
  case 3:
    __sort3<SortNGramProbabilitiesDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_2 + -0x18,param_3);
    break;
  case 4:
    __sort4<SortNGramProbabilitiesDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_2 + -0x18,param_3);
    break;
  case 5:
    __sort5<SortNGramProbabilitiesDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,param_2 + -0x18,param_3);
    break;
  default:
    __sort3<SortNGramProbabilitiesDescending&,std::wstring*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_3);
    wVar2 = extraout_w9;
    if (param_1 + 0x48 != param_2) {
      lVar10 = 0;
      iVar3 = 0;
      pwVar8 = param_1 + 0x48;
      pwVar9 = param_1 + 0x30;
      do {
        pwVar7 = pwVar8;
        iVar4 = SortNGramProbabilitiesDescending::operator()(param_3,pwVar7,pwVar9);
        wVar2 = SUB81(extraout_x9,0);
        if (iVar4 != 0) {
          uStack_68 = *(undefined8 *)(pwVar7 + 8);
          local_70 = *(undefined8 *)pwVar7;
          local_60 = *(undefined8 *)(pwVar7 + 0x10);
          *(undefined8 *)(pwVar7 + 8) = 0;
          *(undefined8 *)(pwVar7 + 0x10) = 0;
          *(undefined8 *)pwVar7 = 0;
          uVar12 = extraout_x9;
          lVar1 = lVar10;
          do {
            lVar11 = lVar1;
            wVar2 = SUB81(uVar12,0);
            if ((char)param_1[lVar11 + 0x5f] < '\0') {
              operator_delete(*(void **)(param_1 + lVar11 + 0x48));
              wVar2 = extraout_w9_00;
            }
            *(undefined8 *)(param_1 + lVar11 + 0x50) = *(undefined8 *)(param_1 + lVar11 + 0x38);
            *(undefined8 *)(param_1 + lVar11 + 0x48) = *(undefined8 *)(param_1 + lVar11 + 0x30);
            *(undefined8 *)(param_1 + lVar11 + 0x58) = *(undefined8 *)(param_1 + lVar11 + 0x40);
            param_1[lVar11 + 0x47] = (wstring)0x0;
            *(undefined4 *)(param_1 + lVar11 + 0x30) = 0;
            pwVar8 = param_1;
            if (lVar11 == -0x30) goto LAB_00012140;
            uVar5 = SortNGramProbabilitiesDescending::operator()
                              (param_3,(wstring *)&local_70,param_1 + lVar11 + 0x18);
            uVar12 = extraout_x9_00;
            lVar1 = lVar11 + -0x18;
          } while ((uVar5 & 1) != 0);
          wVar2 = param_1[lVar11 + 0x47];
          pwVar8 = param_1 + lVar11 + 0x30;
          if ((char)wVar2 < '\0') {
            operator_delete(*(void **)(param_1 + lVar11 + 0x30));
            wVar2 = extraout_w9_01;
          }
LAB_00012140:
          *(undefined8 *)(pwVar8 + 0x10) = local_60;
          *(undefined8 *)(pwVar8 + 8) = uStack_68;
          *(undefined8 *)pwVar8 = local_70;
          iVar3 = iVar3 + 1;
          if (iVar3 == 8) {
            bVar6 = 0;
            wVar2 = (wstring)(pwVar7 + 0x18 == param_2);
            goto LAB_00012210;
          }
        }
        lVar10 = lVar10 + 0x18;
        pwVar8 = pwVar7 + 0x18;
        pwVar9 = pwVar7;
      } while (pwVar7 + 0x18 != param_2);
    }
    bVar6 = 1;
LAB_00012210:
    bVar6 = bVar6 | (byte)wVar2;
    goto switchD_00012020_caseD_0;
  }
  bVar6 = 1;
switchD_00012020_caseD_0:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (bool)(bVar6 & 1);
}



/* ============================================================ */
/* Function: __throw_out_of_range @ 00012238 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_out_of_range(char const*) */

void std::__throw_out_of_range(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  out_of_range::out_of_range(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528030,PTR__out_of_range_00528010);
}



/* ============================================================ */
/* Function: find<std::wstring> @ 00012280 */

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::wstring, bool>, void*>*>
   std::__hash_table<std::__hash_value_type<std::wstring, bool>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring, bool>,
   std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, bool>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, bool> > >::find<std::wstring >(std::wstring
   const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
::find<std::wstring>
          (__hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
           *this,wstring *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar2 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar2;
    }
    else {
      uVar8 = uVar2;
      if (uVar6 <= uVar2) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar2 / uVar6;
        }
        uVar8 = uVar2 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar2 == uVar5) {
            uVar5 = equal_to<std::wstring>::operator()((wstring *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0001236c;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_00012370;
    }
  }
LAB_0001236c:
  plVar4 = (long *)0x0;
LAB_00012370:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}



/* ============================================================ */
/* Function: out_of_range @ 000123ac */

/* std::out_of_range::out_of_range(char const*) */

void __thiscall std::out_of_range::out_of_range(out_of_range *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,"unordered_map::at: key not found");
  *plVar1 = (long)(PTR_vtable_005280d0 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 0001240c */

/* std::less<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&)
   const */

uint std::less<std::wstring>::operator()(wstring *param_1,wstring *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  wstring *pwVar4;
  wstring *pwVar5;
  wstring wVar6;
  wstring wVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar6 = param_2[0x17];
  uVar1 = *(ulong *)(param_2 + 8);
  if (-1 < (char)wVar6) {
    uVar1 = (ulong)(byte)wVar6;
  }
  wVar7 = param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (char)wVar7) {
    uVar2 = (ulong)(byte)wVar7;
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    pwVar4 = *(wstring **)param_1;
    if (-1 < (char)wVar7) {
      pwVar4 = param_1;
    }
    pwVar5 = *(wstring **)param_2;
    if (-1 < (char)wVar6) {
      pwVar5 = param_2;
    }
    uVar8 = _wmemcmp((wchar_t *)pwVar4,(wchar_t *)pwVar5,sVar3);
    if (uVar8 != 0) goto LAB_00012490;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_00012490:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::wstring,std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>> @ 000124c0 */

/* std::pair<std::__tree_iterator<std::__value_type<std::wstring, double>,
   std::__tree_node<std::__value_type<std::wstring, double>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::wstring, double>, std::__map_value_compare<std::wstring,
   std::__value_type<std::wstring, double>, std::less<std::wstring >, true>,
   std::allocator<std::__value_type<std::wstring, double> >
   >::__emplace_unique_key_args<std::wstring, std::piecewise_construct_t const&,
   std::tuple<std::wstring const&>, std::tuple<> >(std::wstring const&, std::piecewise_construct_t
   const&, std::tuple<std::wstring const&>&&, std::tuple<>&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
::
__emplace_unique_key_args<std::wstring,std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
          (__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
           *this,wstring *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_end_node *local_68;
  __tree_node_base *local_60 [3];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __find_equal<std::wstring>(this,&local_68,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
              (this,param_2,param_3,param_4);
    __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
    ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                        *)this,local_68,pp_Var2,local_60[0]);
    p_Var3 = local_60[0];
    local_60[0] = (__tree_node_base *)0x0;
    pp_Var2 = (__tree_node_base **)
              unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
              ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
                             *)local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __construct_node<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>> @ 0001258c */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::wstring, double>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,
   double>, void*> > > > std::__tree<std::__value_type<std::wstring, double>,
   std::__map_value_compare<std::wstring, std::__value_type<std::wstring, double>,
   std::less<std::wstring >, true>, std::allocator<std::__value_type<std::wstring, double> >
   >::__construct_node<std::piecewise_construct_t const&, std::tuple<std::wstring const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::wstring const&>&&,
   std::tuple<>&&) */

void __thiscall
std::
__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
::__construct_node<std::piecewise_construct_t_const&,std::tuple<std::wstring_const&>,std::tuple<>>
          (__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x40);
  *in_x8 = pvVar1;
  in_x8[1] = this + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::wstring::wstring((wstring *)((long)pvVar1 + 0x20),*(wstring **)param_2);
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0001262c */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::wstring, double>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,
   double>, void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x37) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x20));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetNGramProbabilities @ 000126ac */

/* GetNGramProbabilities(std::wstring const&) */

void GetNGramProbabilities(wstring *param_1)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  long lVar5;
  wchar_t *pwVar6;
  long lVar7;
  
  lVar7 = 0;
  lVar5 = *(long *)PTR____stack_chk_guard_005280e8;
  while( true ) {
    pwVar6 = *(wchar_t **)((long)&languageToNGramProb + lVar7);
    sVar3 = _wcslen(pwVar6);
    sVar1 = *(size_t *)(param_1 + 8);
    if (-1 < (char)param_1[0x17]) {
      sVar1 = (ulong)(byte)param_1[0x17];
    }
    if ((sVar3 == sVar1) &&
       (iVar2 = std::wstring::compare((ulong)param_1,0,(wchar_t *)0xffffffffffffffff,(ulong)pwVar6),
       iVar2 == 0)) break;
    lVar7 = lVar7 + 0x10;
    if (lVar7 == 0x310) {
      uVar4 = 0;
LAB_00012740:
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar5) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail(uVar4);
    }
  }
  uVar4 = *(undefined8 *)((long)&DAT_00528770 + lVar7);
  goto LAB_00012740;
}



/* ============================================================ */
/* Function: GetSupportedLanguages @ 00012774 */

/* WARNING: Removing unreachable block (ram,0x000127c0) */
/* GetSupportedLanguages(std::vector<std::wstring, std::allocator<std::wstring > >&) */

void GetSupportedLanguages(vector *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  void *local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  for (lVar9 = *(long *)(param_1 + 8); lVar9 != *(long *)param_1; lVar9 = lVar9 + -0x18) {
  }
  *(long *)(param_1 + 8) = *(long *)param_1;
  puVar10 = &languageToNGramProb;
  do {
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_90,(wchar_t *)*puVar10);
    puVar2 = local_88;
    if (-1 < (char)uStack_80._7_1_) {
      puVar2 = (undefined8 *)(ulong)uStack_80._7_1_;
    }
    if (puVar2 == (undefined8 *)((long)&MACH_HEADER.cputype + 3)) {
      iVar4 = std::wstring::compare((ulong)&local_90,0,(wchar_t *)0xffffffffffffffff,0x21278);
      bVar3 = iVar4 == 0;
      if ((long)uStack_80 < 0) {
LAB_00012870:
        operator_delete(local_90);
      }
    }
    else {
      bVar3 = false;
      if (((uint)(int)(char)uStack_80._7_1_ >> 7 & 1) != 0) goto LAB_00012870;
    }
    if (!bVar3) {
      std::wstring::wstring<decltype(nullptr)>((wstring *)&local_a8,(wchar_t *)*puVar10);
      puVar2 = *(undefined8 **)(param_1 + 8);
      if (puVar2 < *(undefined8 **)(param_1 + 0x10)) {
        puVar2[2] = local_98;
        puVar2[1] = uStack_a0;
        *puVar2 = local_a8;
        uStack_a0 = 0;
        local_98 = 0;
        local_a8 = (void *)0x0;
        *(undefined8 **)(param_1 + 8) = puVar2 + 3;
      }
      else {
        uVar5 = ((long)puVar2 - *(long *)param_1 >> 3) * -0x5555555555555555;
        uVar1 = uVar5 + 1;
        if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar9 = (long)*(undefined8 **)(param_1 + 0x10) - *(long *)param_1 >> 3;
        uVar7 = lVar9 * 0x5555555555555556;
        if (uVar1 <= uVar7) {
          uVar1 = uVar7;
        }
        if (0x555555555555554 < (ulong)(lVar9 * -0x5555555555555555)) {
          uVar1 = 0xaaaaaaaaaaaaaaa;
        }
        std::__split_buffer<std::wstring,std::allocator<std::wstring>&>::__split_buffer
                  ((__split_buffer<std::wstring,std::allocator<std::wstring>&> *)&local_90,uVar1,
                   uVar5,(allocator *)(param_1 + 0x10));
        uStack_80[2] = local_98;
        uStack_80[1] = uStack_a0;
        *uStack_80 = local_a8;
        uStack_a0 = 0;
        local_98 = 0;
        local_a8 = (void *)0x0;
        puVar2 = uStack_80 + 3;
        local_90 = *(undefined8 **)param_1;
        puVar8 = *(undefined8 **)(param_1 + 8);
        uStack_80 = local_90;
        if (puVar8 != local_90) {
          do {
            uVar11 = puVar8[-2];
            uVar6 = puVar8[-3];
            local_88[-1] = puVar8[-1];
            local_88[-2] = uVar11;
            local_88[-3] = uVar6;
            puVar8[-2] = 0;
            puVar8[-1] = 0;
            puVar8[-3] = 0;
            puVar8 = puVar8 + -3;
            local_88 = local_88 + -3;
          } while (local_90 != puVar8);
          local_90 = *(undefined8 **)param_1;
          uStack_80 = *(undefined8 **)(param_1 + 8);
        }
        *(undefined8 **)param_1 = local_88;
        *(undefined8 **)(param_1 + 8) = puVar2;
        uVar6 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0x10) = local_78;
        local_88 = local_90;
        local_78 = uVar6;
        std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
                  ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_90);
        if (local_98 < 0) {
          operator_delete(local_a8);
        }
      }
    }
    puVar10 = puVar10 + 2;
    if (puVar10 == (undefined8 *)&Trie::vtable) {
      if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 00012a20 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_00012ab0;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_00012ab0:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00012af8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 00012b40 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageScore @ 00012ba0 */

/* LanguageScore::LanguageScore(std::wstring const&, double) */

void __thiscall LanguageScore::LanguageScore(LanguageScore *this,wstring *param_1,double param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::wstring::wstring((wstring *)this,param_1);
  *(double *)(lVar1 + 0x18) = param_2;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageScore @ 00012bf8 */

/* LanguageScore::LanguageScore(std::wstring const&, double) */

void __thiscall LanguageScore::LanguageScore(LanguageScore *this,wstring *param_1,double param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::wstring::wstring((wstring *)this,param_1);
  *(double *)(lVar1 + 0x18) = param_2;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageScore @ 00012c50 */

/* LanguageScore::LanguageScore(LanguageScore const&) */

void __thiscall LanguageScore::LanguageScore(LanguageScore *this,LanguageScore *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::wstring::wstring((wstring *)this,(wstring *)param_1);
  *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageScore @ 00012cac */

/* LanguageScore::LanguageScore(LanguageScore const&) */

void __thiscall LanguageScore::LanguageScore(LanguageScore *this,LanguageScore *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::wstring::wstring((wstring *)this,(wstring *)param_1);
  *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageScore @ 00012d08 */

/* LanguageScore::~LanguageScore() */

LanguageScore * __thiscall LanguageScore::~LanguageScore(LanguageScore *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if ((char)this[0x17] < '\0') {
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageScore @ 00012d6c */

/* LanguageScore::~LanguageScore() */

LanguageScore * __thiscall LanguageScore::~LanguageScore(LanguageScore *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if ((char)this[0x17] < '\0') {
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageScores @ 00012dd0 */

/* LanguageScores::LanguageScores() */

void __thiscall LanguageScores::LanguageScores(LanguageScores *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageScores @ 00012e1c */

/* LanguageScores::LanguageScores() */

void __thiscall LanguageScores::LanguageScores(LanguageScores *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageScores @ 00012e68 */

/* LanguageScores::~LanguageScores() */

LanguageScores * __thiscall LanguageScores::~LanguageScores(LanguageScores *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  clear(this);
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 8) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: clear @ 00012ed0 */

/* LanguageScores::clear() */

void __thiscall LanguageScores::clear(LanguageScores *this)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar4 = *(undefined8 **)this;
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar4 != puVar1) {
    do {
      puVar3 = (undefined8 *)*puVar4;
      if (puVar3 != (undefined8 *)0x0) {
        if (*(char *)((long)puVar3 + 0x17) < '\0') {
          operator_delete((void *)*puVar3);
        }
        operator_delete(puVar3);
      }
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
    puVar4 = *(undefined8 **)this;
  }
  *(undefined8 **)(this + 8) = puVar4;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageScores @ 00012f68 */

/* LanguageScores::~LanguageScores() */

void __thiscall LanguageScores::~LanguageScores(LanguageScores *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~LanguageScores(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Add @ 00012fac */

/* LanguageScores::Add(std::wstring const&, double) */

wstring * __thiscall LanguageScores::Add(LanguageScores *this,wstring *param_1,double param_2)

{
  ulong uVar1;
  size_t sVar2;
  wchar_t **ppwVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  wstring *pwVar10;
  wstring *pwVar11;
  wstring *extraout_x0;
  _Unwind_Exception *exception_object;
  long *extraout_x0_00;
  wchar_t *extraout_x1;
  long lVar12;
  long lVar13;
  ulong uVar14;
  wchar_t *pwVar15;
  void *pvVar16;
  size_t sVar17;
  wstring *pwVar18;
  long lVar19;
  wchar_t *pwStack_d0;
  size_t sStack_c8;
  byte bStack_b9;
  long lStack_b8;
  long lStack_b0;
  
  lVar12 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar10 = operator_new(0x20);
  pwVar11 = (wstring *)std::wstring::wstring(pwVar10,param_1);
  *(double *)(pwVar10 + 0x18) = param_2;
  puVar4 = *(undefined8 **)(this + 8);
  if (puVar4 < *(undefined8 **)(this + 0x10)) {
    *puVar4 = pwVar10;
    *(undefined8 **)(this + 8) = puVar4 + 1;
  }
  else {
    pvVar16 = *(void **)this;
    sVar17 = (long)puVar4 - (long)pvVar16;
    lVar19 = (long)sVar17 >> 3;
    uVar1 = lVar19 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar13 = (long)*(undefined8 **)(this + 0x10) - (long)pvVar16;
    uVar14 = lVar13 >> 2;
    if (uVar1 <= uVar14) {
      uVar1 = uVar14;
    }
    if (0xffffffffffffffe < (ulong)(lVar13 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pwVar18 = (wstring *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
        exception_object = (_Unwind_Exception *)std::__throw_length_error((char *)pwVar11);
        operator_delete(pwVar10);
        __Unwind_Resume(exception_object);
        lStack_b8 = *(long *)PTR____stack_chk_guard_005280e8;
        puVar5 = (undefined8 *)extraout_x0_00[1];
        lStack_b0 = lVar19;
        for (puVar4 = (undefined8 *)*extraout_x0_00; puVar4 != puVar5; puVar4 = puVar4 + 1) {
          pwVar10 = (wstring *)*puVar4;
          std::wstring::wstring((wstring *)&pwStack_d0,pwVar10);
          uVar7 = (uint)(char)bStack_b9;
          sVar17 = sStack_c8;
          if (-1 < (int)uVar7) {
            sVar17 = (ulong)bStack_b9;
          }
          bVar6 = *(byte *)((long)extraout_x1 + 0x17);
          sVar2 = *(size_t *)(extraout_x1 + 2);
          if (-1 < (char)bVar6) {
            sVar2 = (ulong)bVar6;
          }
          if (sVar17 == sVar2) {
            if (sVar17 == 0) {
              bVar8 = true;
              goto joined_r0x000131ec;
            }
            pwVar15 = *(wchar_t **)extraout_x1;
            if (-1 < (char)bVar6) {
              pwVar15 = extraout_x1;
            }
            ppwVar3 = (wchar_t **)pwStack_d0;
            if (-1 < (int)uVar7) {
              ppwVar3 = &pwStack_d0;
            }
            iVar9 = _wmemcmp((wchar_t *)ppwVar3,pwVar15,sVar17);
            bVar8 = iVar9 == 0;
            if ((char)bStack_b9 < '\0') goto LAB_000131f0;
          }
          else {
            bVar8 = false;
joined_r0x000131ec:
            if ((uVar7 >> 7 & 1) != 0) {
LAB_000131f0:
              operator_delete(pwStack_d0);
            }
          }
          if (bVar8) goto LAB_0001321c;
        }
        pwVar10 = (wstring *)0x0;
LAB_0001321c:
        if (*(long *)PTR____stack_chk_guard_005280e8 == lStack_b8) {
          return pwVar10;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      pwVar11 = operator_new(uVar1 << 3);
      pwVar18 = pwVar11;
    }
    *(wstring **)(pwVar18 + lVar19 * 8) = pwVar10;
    if (0 < (long)sVar17) {
      pwVar11 = _memcpy(pwVar18,pvVar16,sVar17);
    }
    *(wstring **)this = pwVar18;
    *(wstring **)(this + 8) = pwVar18 + lVar19 * 8 + 8;
    *(wstring **)(this + 0x10) = pwVar18 + uVar1 * 8;
    if (pvVar16 != (void *)0x0) {
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar12) {
        operator_delete(pvVar16);
        return extraout_x0;
      }
      goto LAB_00013114;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar12) {
    return pwVar11;
  }
LAB_00013114:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Find @ 00013138 */

/* LanguageScores::Find(std::wstring const&) const */

wstring * __thiscall LanguageScores::Find(LanguageScores *this,wstring *param_1)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wchar_t **ppwVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  wstring wVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  wstring *pwVar11;
  wchar_t *local_60;
  size_t local_58;
  byte local_49;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar6 = *(undefined8 **)(this + 8);
  for (puVar5 = *(undefined8 **)this; puVar5 != puVar6; puVar5 = puVar5 + 1) {
    pwVar11 = (wstring *)*puVar5;
    std::wstring::wstring((wstring *)&local_60,pwVar11);
    uVar8 = (uint)(char)local_49;
    sVar1 = local_58;
    if (-1 < (int)uVar8) {
      sVar1 = (ulong)local_49;
    }
    wVar7 = param_1[0x17];
    sVar2 = *(size_t *)(param_1 + 8);
    if (-1 < (char)wVar7) {
      sVar2 = (ulong)(byte)wVar7;
    }
    if (sVar1 == sVar2) {
      if (sVar1 == 0) {
        bVar9 = true;
        goto joined_r0x000131ec;
      }
      pwVar3 = *(wstring **)param_1;
      if (-1 < (char)wVar7) {
        pwVar3 = param_1;
      }
      ppwVar4 = (wchar_t **)local_60;
      if (-1 < (int)uVar8) {
        ppwVar4 = &local_60;
      }
      iVar10 = _wmemcmp((wchar_t *)ppwVar4,(wchar_t *)pwVar3,sVar1);
      bVar9 = iVar10 == 0;
      if ((char)local_49 < '\0') goto LAB_000131f0;
    }
    else {
      bVar9 = false;
joined_r0x000131ec:
      if ((uVar8 >> 7 & 1) != 0) {
LAB_000131f0:
        operator_delete(local_60);
      }
    }
    if (bVar9) goto LAB_0001321c;
  }
  pwVar11 = (wstring *)0x0;
LAB_0001321c:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_48) {
    return pwVar11;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Initialize @ 00013254 */

/* LanguageScores::Initialize(LanguageScores const&) */

void __thiscall LanguageScores::Initialize(LanguageScores *this,LanguageScores *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *local_50 [2];
  char local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  clear(this);
  puVar2 = *(undefined8 **)(param_1 + 8);
  for (puVar1 = *(undefined8 **)param_1; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    std::wstring::wstring((wstring *)local_50,(wstring *)*puVar1);
    Add(this,(wstring *)local_50,0.0);
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: Initialize @ 00013314 */

/* LanguageScores::Initialize(Languages const&) */

void __thiscall LanguageScores::Initialize(LanguageScores *this,Languages *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *local_50 [2];
  char local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  clear(this);
  puVar2 = *(undefined8 **)(param_1 + 8);
  for (puVar1 = *(undefined8 **)param_1; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    std::wstring::wstring((wstring *)local_50,(wstring *)*puVar1);
    Add(this,(wstring *)local_50,0.0);
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 000133d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 0001341c */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Parse @ 0001347c */

/* TextParser::Parse(std::wstring const&, StringOccurrenceMap<double>&) */

void __thiscall TextParser::Parse(TextParser *this,wstring *param_1,StringOccurrenceMap *param_2)

{
  double local_60;
  void *local_58;
  long local_50;
  char local_41;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = 0;
  do {
    ParseForNextWord(this,(wstring *)&local_40,(ulong *)param_2);
    if (local_41 < '\0') {
      if (local_50 == 0) {
        operator_delete(local_58);
LAB_00013508:
        if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
        return;
      }
    }
    else if (local_41 == '\0') goto LAB_00013508;
    local_60 = 1.0;
    param_2 = (StringOccurrenceMap *)&local_60;
    StringOccurrenceMap<double>::AddOccurrence
              ((StringOccurrenceMap<double> *)param_1,(wstring *)&local_58,&local_60);
    if (local_41 < '\0') {
      operator_delete(local_58);
    }
  } while( true );
}



/* ============================================================ */
/* Function: ParseForNextWord @ 00013554 */

/* TextParser::ParseForNextWord(std::wstring const&, unsigned long&) */

void __thiscall TextParser::ParseForNextWord(TextParser *this,wstring *param_1,ulong *param_2)

{
  long lVar1;
  ulong *puVar2;
  TextParser *pTVar3;
  ulong uVar4;
  byte bVar5;
  undefined *puVar6;
  uint uVar7;
  undefined8 *in_x8;
  ulong *puVar8;
  ulong *puVar9;
  long local_78;
  void *local_70 [2];
  char local_59;
  long local_58;
  
  puVar6 = PTR___DefaultRuneLocale_00528000;
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar2 = *(ulong **)(this + 8);
  if (-1 < (char)this[0x17]) {
    puVar2 = (ulong *)(ulong)(byte)this[0x17];
  }
  puVar8 = *(ulong **)param_1;
  while (puVar8 < puVar2) {
    if (puVar8 < puVar2) {
      do {
        pTVar3 = *(TextParser **)this;
        if (-1 < (char)this[0x17]) {
          pTVar3 = this;
        }
        uVar7 = *(uint *)(pTVar3 + (long)puVar8 * 4);
        if (uVar7 < 0x80) {
          uVar7 = *(uint *)(puVar6 + (ulong)uVar7 * 4 + 0x3c) & 0x4000;
        }
        else {
          uVar7 = ___maskrune(uVar7,0x4000);
        }
        puVar9 = puVar8;
      } while ((uVar7 == 0) &&
              (puVar8 = (ulong *)((long)puVar8 + 1), puVar9 = puVar2, puVar2 != puVar8));
      puVar8 = *(ulong **)param_1;
      if ((long)puVar9 - (long)puVar8 == 0) goto LAB_00013618;
      std::wstring::wstring
                ((wstring *)local_70,(wstring *)this,(ulong)puVar8,(long)puVar9 - (long)puVar8,
                 (allocator *)this);
      local_78 = 0;
      ParseTextWithoutWhitespaceForNextWord((TextParser *)local_70,(wstring *)&local_78,puVar8);
      bVar5 = *(byte *)((long)in_x8 + 0x17);
      uVar4 = in_x8[1];
      if (-1 < (char)bVar5) {
        uVar4 = (ulong)bVar5;
      }
      lVar1 = *(long *)param_1 + local_78;
      if (uVar4 == 0) {
        lVar1 = (long)puVar9 + 1;
      }
      *(long *)param_1 = lVar1;
      if (((char)bVar5 < '\0') && (uVar4 == 0)) {
        operator_delete((void *)*in_x8);
      }
      if (local_59 < '\0') {
        operator_delete(local_70[0]);
      }
      if (uVar4 != 0) goto LAB_000136ac;
    }
    else {
LAB_00013618:
      *(ulong *)param_1 = (long)puVar8 + 1;
    }
    puVar8 = *(ulong **)param_1;
  }
  *(undefined1 *)((long)in_x8 + 0x17) = 0;
  *(undefined4 *)in_x8 = 0;
LAB_000136ac:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ParseTextWithoutWhitespaceForNextWord @ 00013700 */

/* TextParser::ParseTextWithoutWhitespaceForNextWord(std::wstring const&, unsigned long&) */

void __thiscall
TextParser::ParseTextWithoutWhitespaceForNextWord(TextParser *this,wstring *param_1,ulong *param_2)

{
  ulong uVar1;
  TextParser *pTVar2;
  undefined8 *****pppppuVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  wchar_t *in_x8;
  uint uVar8;
  long lVar9;
  uint *****pppppuVar10;
  uint *****pppppuVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  bool bVar15;
  void *local_b0 [2];
  char local_99;
  undefined8 ****local_98 [2];
  char local_81;
  uint ****local_80;
  ulong local_78;
  byte local_69;
  long local_68;
  
  uVar12 = 0;
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  in_x8[0] = L'\0';
  in_x8[1] = L'\0';
  in_x8[2] = L'\0';
  in_x8[3] = L'\0';
  in_x8[4] = L'\0';
  in_x8[5] = L'\0';
  *(undefined8 *)param_1 = 0;
  puVar4 = PTR___DefaultRuneLocale_00528000;
  uVar1 = *(ulong *)(this + 8);
  if (-1 < (char)this[0x17]) {
    uVar1 = (ulong)(byte)this[0x17];
  }
  do {
    if (uVar1 <= uVar12) break;
    bVar15 = false;
    uVar13 = uVar12;
    do {
      pTVar2 = *(TextParser **)this;
      if (-1 < (char)this[0x17]) {
        pTVar2 = this;
      }
      uVar8 = *(uint *)(pTVar2 + uVar13 * 4);
      iVar6 = solid::pal::IsWAlpha(uVar8);
      bVar5 = bVar15;
      if (iVar6 == 0) {
        if (uVar8 < 0x100) {
          uVar7 = *(uint *)(puVar4 + (ulong)uVar8 * 4 + 0x3c) >> 10 & 1;
        }
        else {
          uVar7 = 0;
        }
        if (((uVar8 != 0x2d && uVar7 == 0) && (bVar5 = true, 1 < uVar8 - 0x2018)) &&
           (uVar14 = uVar13, uVar8 != 0x27)) break;
      }
      bVar15 = bVar5;
      uVar13 = uVar13 + 1;
      uVar14 = uVar1;
    } while (uVar1 != uVar13);
    if (uVar14 - uVar12 == 0) {
      iVar6 = 2;
      uVar14 = uVar12;
    }
    else {
      std::wstring::wstring
                ((wstring *)local_98,(wstring *)this,uVar12,uVar14 - uVar12,(allocator *)this);
      String::String((String *)&local_80,(wstring *)local_98);
      if (local_81 < '\0') {
        operator_delete(local_98[0]);
      }
      uVar12 = local_78;
      pppppuVar10 = (uint *****)local_80;
      if (-1 < (char)local_69) {
        uVar12 = (ulong)local_69;
        pppppuVar10 = &local_80;
      }
      if (uVar12 != 0) {
        lVar9 = uVar12 << 2;
        pppppuVar11 = pppppuVar10;
        do {
          if ((*(uint *)pppppuVar11 < 0x100) &&
             ((*(uint *)(puVar4 + (ulong)*(uint *)pppppuVar11 * 4 + 0x3c) >> 10 & 1) != 0))
          goto LAB_00013a58;
          pppppuVar11 = (uint *****)((long)pppppuVar11 + 4);
          lVar9 = lVar9 + -4;
        } while (lVar9 != 0);
      }
      if (!bVar15) goto LAB_00013a60;
      iVar6 = (int)uVar12;
      if (iVar6 < 2) goto LAB_00013a58;
      if ((char)local_69 < '\0') {
        bVar15 = true;
        if ((1 < *(uint *)local_80 - 0x2018) && (*(uint *)local_80 != 0x27)) {
          bVar15 = false;
        }
        uVar8 = *(uint *)((long)local_80 + (ulong)(iVar6 - 1) * 4);
      }
      else {
        bVar15 = true;
        if ((1 < (int)local_80 - 0x2018U) && ((int)local_80 != 0x27)) {
          bVar15 = false;
        }
        uVar8 = *(uint *)((long)&local_80 + (ulong)(iVar6 - 1) * 4);
      }
      bVar5 = true;
      if ((uVar8 != 0x27) && (uVar8 != 0x2019)) {
        bVar5 = uVar8 == 0x2018;
      }
      if (((bVar15) && (2 < iVar6)) && (bVar5)) {
        std::wstring::wstring
                  ((wstring *)local_b0,(wstring *)&local_80,1,(long)(iVar6 + -2),
                   (allocator *)&local_80);
        String::String((String *)local_98,(wstring *)local_b0);
        std::wstring::assign((wchar_t *)&local_80);
        if (local_81 < '\0') {
          operator_delete(local_98[0]);
        }
        if (local_99 < '\0') {
          operator_delete(local_b0[0]);
        }
        pppppuVar10 = (uint *****)local_80;
        if (-1 < (char)local_69) {
          pppppuVar10 = &local_80;
        }
        iVar6 = solid::pal::IsWAlpha(*(uint *)pppppuVar10);
LAB_000139dc:
        if (iVar6 == 0) goto LAB_00013a58;
LAB_000139e0:
        uVar7 = (uint)(char)local_69;
        uVar8 = (uint)local_78;
        if (-1 < (int)uVar7) {
          uVar8 = (uint)local_69;
        }
        if (0 < (int)uVar8) {
          lVar9 = 0;
          iVar6 = 0;
          uVar12 = local_78;
          do {
            pppppuVar10 = (uint *****)local_80;
            if ((uVar7 >> 7 & 1) == 0) {
              pppppuVar10 = &local_80;
            }
            if (*(uint *)((long)pppppuVar10 + lVar9 * 4) >> 1 == 0x100c) {
              *(uint *)((long)pppppuVar10 + lVar9 * 4) = 0x27;
              iVar6 = iVar6 + 1;
              uVar7 = (uint)local_69;
              uVar12 = local_78;
            }
            lVar9 = lVar9 + 1;
            uVar8 = (uint)uVar12;
            if (-1 < (char)uVar7) {
              uVar8 = uVar7 & 0xff;
            }
          } while (lVar9 < (int)uVar8);
          if (1 < iVar6) goto LAB_00013a58;
        }
LAB_00013a60:
        String::ToLower();
        pppppuVar3 = (undefined8 *****)local_98[0];
        if (-1 < local_81) {
          pppppuVar3 = local_98;
        }
        std::wstring::assign(in_x8,(ulong)pppppuVar3);
        if (local_81 < '\0') {
          operator_delete(local_98[0]);
        }
        iVar6 = 3;
      }
      else {
        if (bVar15) {
          if (iVar6 < 3) {
            iVar6 = solid::pal::IsWAlpha(*(uint *)((long)pppppuVar10 + 4));
            goto LAB_000139dc;
          }
        }
        else {
          if (!bVar5) goto LAB_000139e0;
          if (iVar6 < 3) {
            iVar6 = solid::pal::IsWAlpha(*(uint *)pppppuVar10);
            goto LAB_000139dc;
          }
        }
LAB_00013a58:
        iVar6 = 2;
      }
      if ((char)local_69 < '\0') {
        operator_delete(local_80);
      }
    }
    uVar12 = uVar14 + 1;
  } while (iVar6 == 2);
  *(ulong *)param_1 = uVar12;
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: operator() @ 00013b9c */

/* std::less<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&)
   const */

uint std::less<std::wstring>::operator()(wstring *param_1,wstring *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  wstring *pwVar4;
  wstring *pwVar5;
  wstring wVar6;
  wstring wVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar6 = param_2[0x17];
  uVar1 = *(ulong *)(param_2 + 8);
  if (-1 < (char)wVar6) {
    uVar1 = (ulong)(byte)wVar6;
  }
  wVar7 = param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (char)wVar7) {
    uVar2 = (ulong)(byte)wVar7;
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    pwVar4 = *(wstring **)param_1;
    if (-1 < (char)wVar7) {
      pwVar4 = param_1;
    }
    pwVar5 = *(wstring **)param_2;
    if (-1 < (char)wVar6) {
      pwVar5 = param_2;
    }
    uVar8 = _wmemcmp((wchar_t *)pwVar4,(wchar_t *)pwVar5,sVar3);
    if (uVar8 != 0) goto LAB_00013c20;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_00013c20:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: ~unique_ptr @ 00013c50 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::wstring, double>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,
   double>, void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__tree_node<std::__value_type<std::wstring,double>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::wstring,double>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x37) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x20));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Walk @ 00013cd0 */

/* TrieNode::Walk(unsigned char*, std::wstring const&, bool) const */

void __thiscall TrieNode::Walk(TrieNode *this,uchar *param_1,wstring *param_2,bool param_3)

{
  uint uVar1;
  uint uVar2;
  wstring *pwVar3;
  wchar_t wVar4;
  wchar_t wVar5;
  long lVar6;
  uint uVar7;
  wchar_t local_470 [256];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar7 = (uint)(char)param_2[0x17];
  uVar1 = *(uint *)(param_2 + 8);
  if (-1 < (int)uVar7) {
    uVar1 = (uint)(byte)param_2[0x17];
  }
  uVar2 = uVar1;
  if (0xfe < (int)uVar1) {
    uVar2 = 0xff;
  }
  _bzero(local_470,0x400);
  if (0 < (int)uVar1) {
    lVar6 = 0;
    if ((int)uVar2 < 2) {
      uVar2 = 1;
    }
    while( true ) {
      pwVar3 = *(wstring **)param_2;
      if (-1 < (char)uVar7) {
        pwVar3 = param_2;
      }
      wVar4 = *(wchar_t *)(pwVar3 + lVar6);
      wVar5 = L'\'';
      if (((wVar4 & 0xfffffffeU) != 0x2018) && (wVar5 = wVar4, !param_3)) {
        wVar5 = Char::ToLower(wVar4);
      }
      *(wchar_t *)((long)local_470 + lVar6) = wVar5;
      if ((ulong)uVar2 * 4 + -4 == lVar6) break;
      uVar7 = (uint)(byte)param_2[0x17];
      lVar6 = lVar6 + 4;
    }
  }
  if (param_3) {
    WalkInternal(this,param_1,local_470);
  }
  else {
    IWalkInternal(this,param_1,local_470,0);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: IWalkInternal @ 00013e08 */

/* TrieNode::IWalkInternal(unsigned char*, wchar_t const*, int) const */

TrieNode * __thiscall
TrieNode::IWalkInternal(TrieNode *this,uchar *param_1,wchar_t *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  TrieNode *pTVar4;
  int iVar5;
  locale alStack_50 [8];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*param_2 == L'\0') {
    pTVar4 = (TrieNode *)0x0;
    goto LAB_00013f34;
  }
  std::locale::locale(alStack_50);
  pTVar4 = this;
  if (*param_2 == (uint)*(ushort *)(this + 0xc)) {
    if (param_2[1] != L'\0') {
      iVar5 = param_3 + 1;
      if ((param_1 != (uchar *)0x0) && (*(uint *)(this + 4) != 0)) {
        pTVar4 = (TrieNode *)
                 IWalkInternal((TrieNode *)(param_1 + *(uint *)(this + 4)),param_1,param_2 + 1,0);
LAB_00013e8c:
        iVar5 = param_3 + 1;
        if (pTVar4 != (TrieNode *)0x0) goto LAB_00013f2c;
      }
      goto LAB_00013eec;
    }
  }
  else {
    iVar2 = Char::IsUpperAlpha(*param_2);
    iVar5 = param_3;
    if ((iVar2 != 0) &&
       (uVar1 = *(ushort *)(this + 0xc), uVar3 = Char::ToLower(*param_2), uVar3 == uVar1)) {
      if (param_2[1] == L'\0') goto LAB_00013f2c;
      iVar5 = param_3 + 1;
      if ((param_1 != (uchar *)0x0) && (*(uint *)(this + 4) != 0)) {
        pTVar4 = (TrieNode *)
                 IWalkInternal((TrieNode *)(param_1 + *(uint *)(this + 4)),param_1,param_2 + 1,0);
        goto LAB_00013e8c;
      }
    }
LAB_00013eec:
    if (iVar5 < 2) {
      pTVar4 = (TrieNode *)0x0;
      if ((param_1 != (uchar *)0x0) && (*(uint *)this != 0)) {
        pTVar4 = (TrieNode *)
                 IWalkInternal((TrieNode *)(param_1 + *(uint *)this),param_1,param_2,iVar5);
      }
    }
    else {
      pTVar4 = (TrieNode *)0x0;
    }
  }
LAB_00013f2c:
  std::locale::~locale(alStack_50);
LAB_00013f34:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pTVar4;
}



/* ============================================================ */
/* Function: WalkInternal @ 00013f8c */

/* TrieNode::WalkInternal(unsigned char*, wchar_t const*) const */

TrieNode * __thiscall TrieNode::WalkInternal(TrieNode *this,uchar *param_1,wchar_t *param_2)

{
  uint uVar1;
  TrieNode *pTVar2;
  wchar_t wVar3;
  
  wVar3 = *param_2;
  if ((wVar3 == L'\0') || (this == (TrieNode *)0x0)) {
    pTVar2 = (TrieNode *)0x0;
  }
  else {
    do {
      for (; wVar3 == (uint)*(ushort *)(this + 0xc);
          this = (TrieNode *)(param_1 + *(uint *)(this + 4))) {
        param_2 = param_2 + 1;
        wVar3 = *param_2;
        pTVar2 = this;
        if (((wVar3 == L'\0') || (pTVar2 = (TrieNode *)0x0, param_1 == (uchar *)0x0)) ||
           (*(uint *)(this + 4) == 0)) goto LAB_00013ffc;
      }
      pTVar2 = (TrieNode *)0x0;
    } while ((param_1 != (uchar *)0x0) &&
            (uVar1 = *(uint *)this, this = (TrieNode *)(param_1 + uVar1), uVar1 != 0));
  }
LAB_00013ffc:
  if (*(long *)PTR____stack_chk_guard_005280e8 != *(long *)PTR____stack_chk_guard_005280e8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pTVar2;
}



/* ============================================================ */
/* Function: IsStopWord @ 00014030 */

/* TrieNode::IsStopWord(unsigned char*, std::wstring const&, float&) const */

void __thiscall TrieNode::IsStopWord(TrieNode *this,uchar *param_1,wstring *param_2,float *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = Walk(this,param_1,param_2,true);
  *param_3 = 0.0;
  if ((lVar1 == 0) || (*param_3 = *(float *)(lVar1 + 8), *(float *)(lVar1 + 8) <= 0.03)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: Trie @ 000140b8 */

/* Trie::Trie() */

Trie * __thiscall Trie::Trie(Trie *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__Trie_00528a88;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x20));
  std::recursive_mutex::lock();
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::recursive_mutex::unlock();
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Trie @ 0001414c */

/* Trie::Trie() */

void __thiscall Trie::Trie(Trie *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    Trie(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Trie @ 00014190 */

/* Trie::~Trie() */

Trie * __thiscall Trie::~Trie(Trie *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__Trie_00528a88;
  std::recursive_mutex::lock();
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  *(undefined8 *)(this + 8) = 0;
  std::recursive_mutex::unlock();
  std::recursive_mutex::~recursive_mutex((recursive_mutex *)(this + 0x20));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Trie @ 00014230 */

/* Trie::~Trie() */

void __thiscall Trie::~Trie(Trie *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~Trie(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Trie @ 00014274 */

/* Trie::~Trie() */

void __thiscall Trie::~Trie(Trie *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = (void *)~Trie(this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetTrieData @ 000142bc */

/* Trie::SetTrieData(unsigned char*, int) */

void __thiscall Trie::SetTrieData(Trie *this,uchar *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  std::recursive_mutex::lock();
  *(uchar **)(this + 8) = param_1;
  iVar1 = param_2 + 0xf;
  if (-1 < param_2) {
    iVar1 = param_2;
  }
  *(int *)(this + 0x10) = param_2;
  *(int *)(this + 0x14) = iVar1 >> 4;
  *(int *)(this + 0x18) = iVar1 >> 4;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    std::recursive_mutex::unlock();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: AppendWord @ 00014348 */

/* WARNING: Removing unreachable block (ram,0x000144c4) */
/* TrieNode::AppendWord(unsigned char*, int, int&, std::wstring, float) */

void __thiscall
TrieNode::AppendWord
          (undefined8 param_1_00,TrieNode *this,long param_1,undefined8 param_4,int *param_3,
          wstring *param_6)

{
  uint uVar1;
  ushort uVar2;
  wstring wVar3;
  ulong uVar4;
  ulong uVar5;
  wstring *pwVar6;
  undefined2 uVar7;
  uint *puVar8;
  void *local_c0 [2];
  char local_a9;
  void *local_a8 [2];
  char local_91;
  void *local_90 [2];
  char local_79;
  void *local_78 [2];
  char local_61;
  wstring local_60 [24];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar3 = param_6[0x17];
  uVar4 = (ulong)(byte)wVar3;
  uVar5 = uVar4;
  if ((char)wVar3 < '\0') {
    uVar5 = *(ulong *)(param_6 + 8);
  }
  if (uVar5 == 0) goto LAB_000145d4;
  uVar2 = *(ushort *)(this + 0xc);
  if (uVar2 == 0) {
    pwVar6 = param_6;
    if ((char)wVar3 < '\0') {
      pwVar6 = *(wstring **)param_6;
    }
    *(short *)(this + 0xc) = (short)*(undefined4 *)pwVar6;
    std::wstring::wstring(local_60,param_6);
    AppendWord(param_1_00,this,param_1,param_4,param_3,local_60);
    goto LAB_000145d4;
  }
  if ((char)wVar3 < '\0') {
    puVar8 = *(uint **)param_6;
    if (*puVar8 != (uint)uVar2) goto LAB_000143f8;
    uVar4 = *(ulong *)(param_6 + 8);
LAB_000143e0:
    if (uVar4 == 1) {
      if (*(float *)(this + 8) != 0.0) goto LAB_000145d4;
      goto LAB_00014550;
    }
    uVar1 = *(uint *)(this + 4);
    if (uVar1 == 0) {
      *(int *)(this + 4) = *param_3 << 4;
      *param_3 = *param_3 + 1;
      uVar1 = *(uint *)(this + 4);
      pwVar6 = param_6;
      if ((char)param_6[0x17] < '\0') {
        pwVar6 = *(wstring **)param_6;
      }
      *(short *)(param_1 + (ulong)uVar1 + 0xc) = (short)*(undefined4 *)(pwVar6 + 4);
      std::wstring::wstring((wstring *)local_90,param_6,1,0xffffffffffffffff,(allocator *)param_6);
      AppendWord(param_1_00,param_1 + (ulong)uVar1,param_1,param_4,param_3,local_90);
      local_78[0] = local_90[0];
      local_61 = local_79;
    }
    else {
      std::wstring::wstring((wstring *)local_78,param_6,1,0xffffffffffffffff,(allocator *)param_6);
      AppendWord(param_1_00,param_1 + (ulong)uVar1,param_1,param_4,param_3,local_78);
    }
  }
  else {
    puVar8 = (uint *)(ulong)*(uint *)param_6;
    if (*(uint *)param_6 == (uint)uVar2) goto LAB_000143e0;
LAB_000143f8:
    uVar7 = SUB82(puVar8,0);
    uVar1 = *(uint *)this;
    if (uVar1 == 0) {
      *(int *)this = *param_3 << 4;
      *param_3 = *param_3 + 1;
      this = (TrieNode *)(param_1 + (ulong)*(uint *)this);
      if ((char)param_6[0x17] < '\0') {
        uVar7 = (undefined2)**(undefined4 **)param_6;
      }
      *(undefined2 *)(this + 0xc) = uVar7;
      if ((char)param_6[0x17] < '\0') {
        uVar5 = *(ulong *)(param_6 + 8);
      }
      else {
        uVar5 = (ulong)(byte)param_6[0x17];
      }
      if (uVar5 == 1) {
LAB_00014550:
        *(int *)(this + 8) = (int)param_1_00;
        goto LAB_000145d4;
      }
      std::wstring::wstring((wstring *)local_c0,param_6);
      AppendWord(param_1_00,this,param_1,param_4,param_3,local_c0);
      local_78[0] = local_c0[0];
      local_61 = local_a9;
    }
    else {
      std::wstring::wstring((wstring *)local_a8,param_6);
      AppendWord(param_1_00,param_1 + (ulong)uVar1,param_1,param_4,param_3,local_a8);
      local_78[0] = local_a8[0];
      local_61 = local_91;
    }
  }
  if (local_61 < '\0') {
    operator_delete(local_78[0]);
  }
LAB_000145d4:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: RemoveBadWord @ 0001467c */

/* Trie::RemoveBadWord(std::wstring) */

undefined8 __thiscall Trie::RemoveBadWord(Trie *this,wstring *param_2)

{
  wstring wVar1;
  TrieNode *this_00;
  long lVar2;
  long lVar3;
  ulong uVar4;
  wstring *pwVar5;
  wstring *pwVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar1 = param_2[0x17];
  uVar4 = (ulong)(char)wVar1;
  pwVar5 = param_2;
  if ((char)wVar1 < 0) {
    pwVar5 = *(wstring **)param_2;
  }
  if (((uint)(int)(char)wVar1 >> 7 & 1) != 0) goto LAB_000146d4;
  do {
    uVar7 = uVar4 & 0xff;
    pwVar6 = param_2;
    while( true ) {
      if (pwVar5 == pwVar6 + uVar7 * 4) {
        std::recursive_mutex::lock();
        this_00 = *(TrieNode **)(this + 8);
        if (((this_00 == (TrieNode *)0x0) ||
            (lVar2 = TrieNode::Walk(this_00,(uchar *)this_00,param_2,true), lVar2 == 0)) ||
           (*(float *)(lVar2 + 8) <= 0.0)) {
          uVar8 = 0;
        }
        else {
          *(undefined4 *)(lVar2 + 8) = 0;
          uVar8 = 1;
        }
        std::recursive_mutex::unlock();
        if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
          return uVar8;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      if (*(uint *)pwVar5 >> 1 == 0x100c) {
        *(uint *)pwVar5 = 0x27;
        uVar4 = (ulong)(byte)param_2[0x17];
      }
      pwVar5 = pwVar5 + 4;
      if (((uint)uVar4 >> 7 & 1) == 0) break;
LAB_000146d4:
      pwVar6 = *(wstring **)param_2;
      uVar7 = *(ulong *)(param_2 + 8);
    }
  } while( true );
}



/* ============================================================ */
/* Function: AddCustomWord @ 00014798 */

/* Trie::AddCustomWord(std::wstring const&, float) */

int __thiscall Trie::AddCustomWord(Trie *this,wstring *param_1,float param_2)

{
  uint uVar1;
  undefined8 *****pppppuVar2;
  int iVar3;
  void *pvVar4;
  wstring *pwVar5;
  ulong uVar6;
  Trie *pTVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  float fVar11;
  undefined4 in_register_00005004;
  void *local_a8 [2];
  char local_91;
  undefined8 ****local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  uVar6 = 0;
  local_78 = *(long *)PTR____stack_chk_guard_005280e8;
  local_90 = (undefined8 *****)0x0;
  local_88 = 0;
  local_80 = 0;
  do {
    if ((char)param_1[0x17] < '\0') {
      if (*(ulong *)(param_1 + 8) <= uVar6) {
LAB_00014924:
        fVar11 = (float)(**(code **)(*(long *)this + 0x20))(this,&local_90,1);
        if (fVar11 == 0.0) {
          std::recursive_mutex::lock();
          pTVar7 = this + 0x18;
          iVar10 = *(int *)pTVar7;
          iVar8 = *(int *)(this + 0x14);
          uVar1 = (uint)local_88;
          if (-1 < local_80) {
            uVar1 = (uint)local_80._7_1_;
          }
          if (iVar8 - iVar10 < (int)uVar1) {
            iVar3 = *(int *)(this + 0x10);
            uVar6 = (long)iVar3 + 0x80000;
            pvVar4 = operator_new__(uVar6);
            _bzero(pvVar4,uVar6);
            pvVar9 = *(void **)(this + 8);
            if (pvVar9 != (void *)0x0) {
              _memcpy(pvVar4,pvVar9,(long)iVar3);
              operator_delete__(pvVar9);
              iVar8 = *(int *)(this + 0x14);
              iVar10 = *(int *)(this + 0x18);
            }
            *(void **)(this + 8) = pvVar4;
            iVar8 = iVar8 + 0x8000;
            *(int *)(this + 0x10) = (int)uVar6;
            *(int *)(this + 0x14) = iVar8;
          }
          else {
            pvVar4 = *(void **)(this + 8);
          }
          if (*(short *)((long)pvVar4 + 0xc) == 0) {
            pppppuVar2 = (undefined8 *****)local_90;
            if (-1 < local_80) {
              pppppuVar2 = &local_90;
            }
            *(short *)((long)pvVar4 + 0xc) = (short)*(undefined4 *)pppppuVar2;
            *(int *)pTVar7 = iVar10 + 1;
          }
          std::wstring::wstring((wstring *)local_a8,(wstring *)&local_90);
          TrieNode::AppendWord
                    ((TrieNode *)CONCAT44(in_register_00005004,param_2),pvVar4,pvVar4,iVar8,pTVar7,
                     local_a8);
          if (local_91 < '\0') {
            operator_delete(local_a8[0]);
          }
          iVar10 = *(int *)pTVar7 - iVar10;
          std::recursive_mutex::unlock();
        }
        else {
          iVar10 = 0;
        }
        if (local_80 < 0) {
          operator_delete(local_90);
        }
        if (*(long *)PTR____stack_chk_guard_005280e8 == local_78) {
          return iVar10;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      pwVar5 = *(wstring **)param_1;
    }
    else {
      pwVar5 = param_1;
      if ((byte)param_1[0x17] <= uVar6) goto LAB_00014924;
    }
    switch(*(int *)(pwVar5 + uVar6 * 4)) {
    case 0xfb00:
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      break;
    case 0xfb01:
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      break;
    case 0xfb02:
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      break;
    case 0xfb03:
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      break;
    case 0xfb04:
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      std::wstring::push_back((wchar_t)&local_90);
      break;
    default:
      if (*(int *)(pwVar5 + uVar6 * 4) - 0x2018U < 2) {
        std::wstring::push_back((wchar_t)&local_90);
      }
      else {
        std::wstring::push_back((wchar_t)&local_90);
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: IsStopWord @ 00014af8 */

/* Trie::IsStopWord(std::wstring const&, float&, bool) const */

int __thiscall Trie::IsStopWord(Trie *this,wstring *param_1,float *param_2,bool param_3)

{
  wstring *pwVar1;
  wchar_t *****pppppwVar2;
  long lVar3;
  TrieNode *this_00;
  uchar *puVar4;
  int iVar5;
  void *local_88 [2];
  char local_71;
  wchar_t ****local_70 [2];
  char local_59;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(long *)(this + 8) == 0) {
    iVar5 = 0;
  }
  else {
    std::recursive_mutex::lock();
    this_00 = *(TrieNode **)(this + 8);
    pwVar1 = *(wstring **)param_1;
    if (-1 < (char)param_1[0x17]) {
      pwVar1 = param_1;
    }
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_70,(wchar_t *)pwVar1);
    lVar3 = TrieNode::Walk(this_00,(uchar *)this_00,(wstring *)local_70,true);
    *param_2 = 0.0;
    if ((lVar3 == 0) || (*param_2 = *(float *)(lVar3 + 8), *(float *)(lVar3 + 8) <= 0.03)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
    if (local_59 < '\0') {
      operator_delete(local_70[0]);
    }
    if (iVar5 == 0 && param_3) {
      String::String((String *)local_70,param_1);
      puVar4 = *(uchar **)(this + 8);
      pppppwVar2 = (wchar_t *****)local_70[0];
      if (-1 < local_59) {
        pppppwVar2 = local_70;
      }
      std::wstring::wstring<decltype(nullptr)>((wstring *)local_88,(wchar_t *)pppppwVar2);
      lVar3 = TrieNode::Walk(this_00,puVar4,(wstring *)local_88,true);
      *param_2 = 0.0;
      if ((lVar3 == 0) || (*param_2 = *(float *)(lVar3 + 8), *(float *)(lVar3 + 8) <= 0.03)) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
      if (local_71 < '\0') {
        operator_delete(local_88[0]);
      }
      if (local_59 < '\0') {
        operator_delete(local_70[0]);
      }
    }
    std::recursive_mutex::unlock();
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 00014cec */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_00014d7c;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_00014d7c:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: IsWord @ 00014dc4 */

/* Trie::IsWord(std::wstring const&, bool) const */

undefined1  [16] __thiscall Trie::IsWord(Trie *this,wstring *param_1,bool param_2)

{
  uint uVar1;
  uint uVar2;
  wstring wVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  wchar_t wVar12;
  undefined4 uVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  void **ppvVar17;
  wstring *pwVar18;
  uint uVar19;
  bool bVar20;
  TrieNode *this_00;
  uchar *puVar21;
  ulong uVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  ulong uVar30;
  undefined8 uVar31;
  void *local_498 [2];
  char local_481;
  void *local_480;
  undefined8 local_478;
  long local_470;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_005280e8;
  std::recursive_mutex::lock();
  this_00 = *(TrieNode **)(this + 8);
  wVar3 = param_1[0x17];
  uVar2 = *(uint *)(param_1 + 8);
  if (-1 < (char)wVar3) {
    uVar2 = (uint)(byte)wVar3;
  }
  uVar1 = uVar2;
  if (0xfe < (int)uVar2) {
    uVar1 = 0xff;
  }
  if (this_00 == (TrieNode *)0x0) goto LAB_00015164;
  _bzero(&local_480,0x400);
  if (0 < (int)uVar2) {
    puVar15 = *(uint **)param_1;
    uVar19 = uVar1;
    if ((int)uVar1 < 2) {
      uVar19 = 1;
    }
    uVar16 = (ulong)uVar19;
    ppvVar17 = &local_480;
    pwVar18 = param_1;
    do {
      if ((char)wVar3 < '\0') {
        uVar19 = *puVar15;
      }
      else {
        uVar19 = *(uint *)pwVar18;
      }
      if (uVar19 >> 1 == 0x100c) {
        uVar19 = 0x27;
      }
      *(uint *)ppvVar17 = uVar19;
      puVar15 = puVar15 + 1;
      pwVar18 = pwVar18 + 4;
      uVar16 = uVar16 - 1;
      ppvVar17 = (void **)((long)ppvVar17 + 4);
    } while (uVar16 != 0);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_498,(wchar_t *)&local_480);
  lVar14 = TrieNode::Walk(this_00,(uchar *)this_00,(wstring *)local_498,true);
  if (local_481 < '\0') {
    operator_delete(local_498[0]);
    if (lVar14 != 0) goto LAB_00014ec4;
LAB_00014eec:
    uVar22 = 0;
joined_r0x00014ed8:
    uVar16 = 0;
    if (!param_2) {
      if ((int)uVar2 < 1) {
        iVar11 = 0;
        iVar25 = 0;
        iVar24 = 0;
        iVar10 = 0;
      }
      else {
        uVar16 = 0;
        uVar22 = 0;
        iVar24 = 0;
        iVar25 = 0;
        iVar11 = 0;
        uVar2 = uVar1;
        if ((int)uVar1 < 2) {
          uVar2 = 1;
        }
        do {
          iVar10 = Char::IsAlpha(*(wchar_t *)((long)&local_480 + uVar16 * 4));
          wVar12 = *(wchar_t *)((long)&local_480 + uVar16 * 4);
          if (iVar10 == 0) {
            iVar10 = solid::pal::IsDigit0to9(wVar12);
            if (iVar10 == 0) {
              iVar10 = *(int *)((long)&local_480 + uVar16 * 4);
              if ((iVar10 == 0x2d) || (iVar10 == 0x27)) {
                iVar24 = iVar24 + 1;
                uVar22 = uVar16;
              }
            }
            else {
              iVar24 = iVar24 + 1;
            }
          }
          else {
            iVar10 = Char::IsLowerAlpha(wVar12);
            if (iVar10 == 0) {
              iVar10 = Char::IsUpperAlpha(*(wchar_t *)((long)&local_480 + uVar16 * 4));
              iVar25 = iVar25 + iVar10;
            }
            else {
              iVar11 = iVar11 + 1;
            }
          }
          iVar10 = (int)uVar22;
          uVar16 = uVar16 + 1;
        } while (uVar2 != uVar16);
      }
      if (iVar24 + iVar11 == uVar1) {
        bVar5 = 0;
        bVar20 = true;
LAB_00014fd8:
        bVar6 = 0;
      }
      else {
        if (iVar24 + iVar25 == uVar1) {
          bVar20 = false;
          bVar5 = 1;
          goto LAB_00014fd8;
        }
        uVar16 = 0;
        uVar23 = 0;
        uVar30 = 0;
        uVar22 = uVar23;
        if ((iVar25 != 1) || (iVar24 + iVar11 + 1U != uVar1)) goto LAB_00015168;
        uVar22 = Char::IsUpperAlpha((wchar_t)local_480);
        if ((uVar22 & 1) == 0) {
          uVar22 = uVar16;
          uVar16 = uVar30;
          if ((3 < (int)uVar1) && (uVar22 = uVar23, iVar10 == 1)) {
            iVar11 = Char::IsUpperAlpha((wchar_t)local_478);
            uVar16 = uVar30;
            if (iVar11 != 0) {
              bVar6 = 0;
              bVar5 = 0;
              bVar20 = false;
              goto LAB_00014fdc;
            }
          }
          goto LAB_00015168;
        }
        bVar5 = 0;
        bVar20 = false;
        bVar6 = 1;
      }
LAB_00014fdc:
      uVar22 = 0;
      uVar16 = 0;
      if ((2 < (int)uVar1) && (!param_2)) {
        uVar23 = (ulong)uVar1;
        ppvVar17 = &local_480;
        uVar16 = uVar23;
        do {
          iVar11 = Char::IsUpperAlpha(*(wchar_t *)ppvVar17);
          if (iVar11 != 0) {
            wVar12 = solid::pal::WToLower(*(wchar_t *)ppvVar17);
            *(wchar_t *)ppvVar17 = wVar12;
          }
          ppvVar17 = (void **)((long)ppvVar17 + 4);
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
        if (!bVar20) {
          puVar21 = *(uchar **)(this + 8);
          std::wstring::wstring<decltype(nullptr)>((wstring *)local_498,(wchar_t *)&local_480);
          lVar14 = TrieNode::Walk(this_00,puVar21,(wstring *)local_498,true);
          if (local_481 < '\0') {
            operator_delete(local_498[0]);
          }
          if (lVar14 != 0) {
            uVar22 = (ulong)(uint)*(float *)(lVar14 + 8);
            uVar16 = 0;
            if (*(float *)(lVar14 + 8) != 0.0) goto LAB_00015168;
          }
        }
        if (!(bool)(bVar6 | (int)uVar1 < 4 & bVar5)) {
          iVar11 = Char::IsAlpha((wchar_t)local_480);
          if (iVar11 != 0) {
            uVar13 = solid::pal::WToUpper((wchar_t)local_480);
            local_480 = (void *)CONCAT44(local_480._4_4_,uVar13);
            puVar21 = *(uchar **)(this + 8);
            std::wstring::wstring<decltype(nullptr)>((wstring *)local_498,(wchar_t *)&local_480);
            lVar14 = TrieNode::Walk(this_00,puVar21,(wstring *)local_498,true);
            if (local_481 < '\0') {
              operator_delete(local_498[0]);
            }
            if (lVar14 != 0) {
              uVar22 = (ulong)(uint)*(float *)(lVar14 + 8);
              uVar16 = 0;
              if (*(float *)(lVar14 + 8) != 0.0) goto LAB_00015168;
            }
          }
        }
        if ((4 < (int)uVar1) && ((bool)(bVar5 ^ 1))) {
          ppvVar17 = &local_480;
          do {
            iVar11 = Char::IsLowerAlpha(*(wchar_t *)ppvVar17);
            if (iVar11 != 0) {
              wVar12 = solid::pal::WToUpper(*(wchar_t *)ppvVar17);
              *(wchar_t *)ppvVar17 = wVar12;
            }
            ppvVar17 = (void **)((long)ppvVar17 + 4);
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
          puVar21 = *(uchar **)(this + 8);
          std::wstring::wstring<decltype(nullptr)>((wstring *)local_498,(wchar_t *)&local_480);
          lVar14 = TrieNode::Walk(this_00,puVar21,(wstring *)local_498,true);
          if (local_481 < '\0') {
            operator_delete(local_498[0]);
          }
          if (lVar14 != 0) {
            uVar22 = (ulong)(uint)*(float *)(lVar14 + 8);
            uVar16 = 0;
            if (*(float *)(lVar14 + 8) != 0.0) goto LAB_00015168;
          }
        }
LAB_00015164:
        uVar22 = 0;
        uVar16 = 0;
      }
    }
  }
  else {
    if (lVar14 == 0) goto LAB_00014eec;
LAB_00014ec4:
    fVar26 = *(float *)(lVar14 + 8);
    fVar4 = fVar26;
    if (fVar26 == 0.0) {
      fVar4 = 0.0;
    }
    uVar22 = (ulong)(uint)fVar4;
    uVar16 = 0;
    if (fVar26 == 0.0) goto joined_r0x00014ed8;
  }
LAB_00015168:
  auVar8._8_8_ = uVar16;
  auVar8._0_8_ = uVar22;
  auVar7._8_8_ = uVar16;
  auVar7._0_8_ = uVar22;
  auVar27._8_8_ = uVar16;
  auVar27._0_8_ = uVar22;
  if (((2 < (int)uVar1) && (auVar27 = auVar7, (uVar1 & 1) == 0)) &&
     (auVar27 = auVar8, (float)uVar22 == 0.0)) {
    lVar14 = 0;
    local_480 = (void *)0x0;
    local_478 = 0;
    local_470 = 0;
    do {
      auVar27._8_8_ = uVar16;
      if ((char)param_1[0x17] < '\0') {
        iVar11 = *(int *)(*(long *)param_1 + lVar14 * 4 + 4);
      }
      else {
        iVar11 = *(int *)(param_1 + lVar14 * 4 + 4);
      }
      if (iVar11 != 0x2e) {
        bVar20 = true;
        goto LAB_00015250;
      }
      std::wstring::push_back((wchar_t)&local_480);
      uVar23 = lVar14 + 3;
      lVar14 = lVar14 + 2;
    } while (uVar23 < uVar1);
    auVar27 = (**(code **)(*(long *)this + 0x20))(this,&local_480,1);
    bVar20 = false;
LAB_00015250:
    uVar31 = auVar27._8_8_;
    uVar29 = auVar27._0_8_;
    if (local_470 < 0) {
      operator_delete(local_480);
      auVar27._8_8_ = uVar31;
      auVar27._0_8_ = uVar29;
    }
    auVar9._8_8_ = uVar16;
    auVar9._0_8_ = uVar22;
    if (bVar20) goto LAB_00015200;
  }
  auVar9 = auVar27;
LAB_00015200:
  uVar29 = auVar9._8_8_;
  std::recursive_mutex::unlock();
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar28._8_8_ = uVar29;
  auVar28._0_8_ = auVar9._0_8_;
  return auVar28;
}



/* ============================================================ */
/* Function: IsWord @ 00015368 */

/* Dawg::IsWord(std::wstring const&, bool) const */

undefined1  [16] __thiscall Dawg::IsWord(Dawg *this,wstring *param_1,bool param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  lVar1 = std::
          __hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
          ::find<std::wstring>
                    ((__hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
                      *)(this + 0x60),param_1);
  if (lVar1 == 0) {
    auVar5 = Trie::IsWord((Trie *)this,param_1,param_2);
    uVar6 = auVar5._8_8_;
    uVar4 = auVar5._0_8_;
    if (auVar5._0_4_ == 0.0) {
      lVar1 = std::
              __hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
              ::find<std::wstring>
                        ((__hash_table<std::__hash_value_type<std::wstring,bool>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,bool>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,bool>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,bool>>>
                          *)(this + 0x88),param_1);
      auVar5._8_8_ = uVar6;
      auVar5._0_8_ = uVar4;
      if (lVar1 != 0) {
        auVar5 = ZEXT416(*(uint *)(lVar1 + 0x28));
      }
    }
    if (auVar5._0_4_ <= 0.0) goto LAB_000153e0;
  }
  else {
LAB_000153e0:
    auVar5 = Trie::IsWord((Trie *)(this + 0xb0),param_1,param_2);
    if ((auVar5._0_4_ <= 0.0) && (plVar2 = *(long **)(this + 0x110), plVar2 != (long *)0x0)) {
      if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
                    /* WARNING: Could not recover jumptable at 0x00015440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,param_1,param_2);
        return auVar5;
      }
      goto LAB_00015478;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return auVar5;
  }
LAB_00015478:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: AddCustomWord @ 0001547c */

/* Dawg::AddCustomWord(std::wstring const&, float) */

void __thiscall Dawg::AddCustomWord(Dawg *this,wstring *param_1,float param_2)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    Trie::AddCustomWord((Trie *)(this + 0xb0),param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: AddHarvestedWord @ 000154c4 */

/* Dawg::AddHarvestedWord(std::wstring const&, float) */

void __thiscall Dawg::AddHarvestedWord(Dawg *this,wstring *param_1,float param_2)

{
  long lVar1;
  Trie *this_00;
  undefined4 in_register_00005004;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  this_00 = *(Trie **)(this + 0x110);
  if (this_00 == (Trie *)0x0) {
    this_00 = operator_new(0x60);
    Trie::Trie(this_00);
    *(Trie **)(this + 0x110) = this_00;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
                    /* WARNING: Could not recover jumptable at 0x00015554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this_00 + 0x10))(CONCAT44(in_register_00005004,param_2),this_00,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ClearHarvestedWords @ 00015570 */

/* Dawg::ClearHarvestedWords() */

void __thiscall Dawg::ClearHarvestedWords(Dawg *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(long **)(this + 0x110) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x110) + 8))();
    *(undefined8 *)(this + 0x110) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Initialize @ 000155d8 */

/* Dawg::Initialize() */

void __thiscall Dawg::Initialize(Dawg *this)

{
  unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
  *this_00;
  undefined1 *puVar1;
  undefined4 *puVar2;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  this_00 = (unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
             *)(this + 0x60);
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"ltalia");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"lmage");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"lllinois");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"ln");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"EI");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Ie");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"ll");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"ilegó");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"ilegado");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"iuego");
  puVar1 = (undefined1 *)
           std::
           unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
           ::operator[](this_00,(wstring *)local_40);
  *puVar1 = 1;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Il");
  puVar2 = (undefined4 *)
           std::
           unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
           ::operator[]((unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
                         *)(this + 0x88),(wstring *)local_40);
  *puVar2 = 0x3f000000;
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator[] @ 000158b0 */

/* std::unordered_map<std::wstring, bool, std::hash<std::wstring >, std::equal_to<std::wstring >,
   std::allocator<std::pair<std::wstring const, bool> > >::operator[](std::wstring&&) */

long * __thiscall
std::
unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
::operator[](unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
             *this,wstring *param_1)

{
  unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
  *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x23;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long *local_70;
  unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
  *puStack_68;
  undefined1 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar3 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar8 = *(ulong *)(this + 8);
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x23 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x23 = uVar3;
      if (uVar8 <= uVar3) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar3 / uVar8;
        }
        unaff_x23 = uVar3 - uVar4 * uVar8;
      }
    }
    plVar9 = *(long **)(*(long *)this + unaff_x23 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00015994;
        uVar4 = plVar9[1];
        if (uVar4 != uVar3) {
          if (uVar7 < 2) {
            uVar4 = uVar4 & uVar8 - 1;
          }
          else if (uVar8 <= uVar4) {
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = uVar4 / uVar8;
            }
            uVar4 = uVar4 - uVar2 * uVar8;
          }
          if (uVar4 != unaff_x23) goto LAB_00015994;
        }
        uVar4 = equal_to<std::wstring>::operator()((wstring *)(plVar9 + 2),param_1);
      } while ((uVar4 & 1) == 0);
      goto LAB_00015aec;
    }
  }
LAB_00015994:
  puVar1 = this + 0x10;
  local_70 = operator_new(0x30);
  lVar5 = *(long *)(param_1 + 0x10);
  lVar12 = *(long *)param_1;
  local_70[3] = *(long *)(param_1 + 8);
  local_70[2] = lVar12;
  local_70[4] = lVar5;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined1 *)(local_70 + 5) = 0;
  local_60 = 1;
  *local_70 = 0;
  local_70[1] = uVar3;
  puStack_68 = puVar1;
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar7 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    __hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
    ::rehash((__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
              *)this,uVar7);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x23 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x23 = uVar3;
      if (uVar8 <= uVar3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        unaff_x23 = uVar3 - uVar7 * uVar8;
      }
    }
  }
  plVar9 = local_70;
  plVar6 = *(long **)(*(long *)this + unaff_x23 * 8);
  if (plVar6 == (long *)0x0) {
    *local_70 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_70;
    *(unordered_map<std::wstring,bool,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,bool>>>
      **)(*(long *)this + unaff_x23 * 8) = puVar1;
    if (*local_70 != 0) {
      uVar3 = *(ulong *)(*local_70 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar7 * uVar8;
      }
      *(long **)(*(long *)this + uVar3 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar6;
    *plVar6 = (long)local_70;
  }
  local_70 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>>>>
  ::~unique_ptr((unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>>>>
                 *)&local_70);
LAB_00015aec:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return plVar9 + 5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator[] @ 00015b3c */

/* std::unordered_map<std::wstring, float, std::hash<std::wstring >, std::equal_to<std::wstring >,
   std::allocator<std::pair<std::wstring const, float> > >::operator[](std::wstring&&) */

long * __thiscall
std::
unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
::operator[](unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
             *this,wstring *param_1)

{
  unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
  *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x23;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long *local_70;
  unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
  *puStack_68;
  undefined1 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  uVar3 = hash<std::wstring>::operator()((hash<std::wstring> *)(this + 0x18),param_1);
  uVar8 = *(ulong *)(this + 8);
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x23 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x23 = uVar3;
      if (uVar8 <= uVar3) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar3 / uVar8;
        }
        unaff_x23 = uVar3 - uVar4 * uVar8;
      }
    }
    plVar9 = *(long **)(*(long *)this + unaff_x23 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00015c20;
        uVar4 = plVar9[1];
        if (uVar4 != uVar3) {
          if (uVar7 < 2) {
            uVar4 = uVar4 & uVar8 - 1;
          }
          else if (uVar8 <= uVar4) {
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = uVar4 / uVar8;
            }
            uVar4 = uVar4 - uVar2 * uVar8;
          }
          if (uVar4 != unaff_x23) goto LAB_00015c20;
        }
        uVar4 = equal_to<std::wstring>::operator()((wstring *)(plVar9 + 2),param_1);
      } while ((uVar4 & 1) == 0);
      goto LAB_00015d78;
    }
  }
LAB_00015c20:
  puVar1 = this + 0x10;
  local_70 = operator_new(0x30);
  lVar5 = *(long *)(param_1 + 0x10);
  lVar12 = *(long *)param_1;
  local_70[3] = *(long *)(param_1 + 8);
  local_70[2] = lVar12;
  local_70[4] = lVar5;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(local_70 + 5) = 0;
  local_60 = 1;
  *local_70 = 0;
  local_70[1] = uVar3;
  puStack_68 = puVar1;
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar7 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    __hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
    ::rehash((__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
              *)this,uVar7);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x23 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x23 = uVar3;
      if (uVar8 <= uVar3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        unaff_x23 = uVar3 - uVar7 * uVar8;
      }
    }
  }
  plVar9 = local_70;
  plVar6 = *(long **)(*(long *)this + unaff_x23 * 8);
  if (plVar6 == (long *)0x0) {
    *local_70 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_70;
    *(unordered_map<std::wstring,float,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::pair<std::wstring_const,float>>>
      **)(*(long *)this + unaff_x23 * 8) = puVar1;
    if (*local_70 != 0) {
      uVar3 = *(ulong *)(*local_70 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar7 * uVar8;
      }
      *(long **)(*(long *)this + uVar3 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar6;
    *plVar6 = (long)local_70;
  }
  local_70 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>>>>
  ::~unique_ptr((unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>>>>
                 *)&local_70);
LAB_00015d78:
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_58) {
    return plVar9 + 5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Dawg @ 00015dc8 */

/* Dawg::~Dawg() */

void __thiscall Dawg::~Dawg(Dawg *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~Dawg(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Dawg @ 00015e0c */

/* Dawg::~Dawg() */

void __thiscall Dawg::~Dawg(Dawg *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = (void *)~Dawg(this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: RemoveBadWord @ 00015e54 */

/* Dawg::RemoveBadWord(std::wstring const&) */

void Dawg::RemoveBadWord(wstring *param_1)

{
  Trie *this;
  long lVar1;
  
  this = (Trie *)___cxa_rethrow();
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__Dawg_00528ac0;
  Trie::~Trie(this + 0xb0);
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 0x88));
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 0x60));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    Trie::~Trie(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~Dawg @ 00015e60 */

/* Dawg::~Dawg() */

void __thiscall Dawg::~Dawg(Dawg *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__Dawg_00528ac0;
  Trie::~Trie((Trie *)(this + 0xb0));
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 0x88));
  std::
  __hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::wstring,NGramProbability*>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,NGramProbability*>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,NGramProbability*>>>
                   *)(this + 0x60));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    Trie::~Trie((Trie *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00015edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 00015f24 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 00015f84 */

/* std::equal_to<std::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&)
   const */

void std::equal_to<std::wstring>::operator()(wstring *param_1,wstring *param_2)

{
  size_t sVar1;
  size_t sVar2;
  wstring *pwVar3;
  wstring *pwVar4;
  wstring wVar5;
  wstring wVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  wVar5 = param_1[0x17];
  sVar1 = *(size_t *)(param_1 + 8);
  if (-1 < (char)wVar5) {
    sVar1 = (ulong)(byte)wVar5;
  }
  wVar6 = param_2[0x17];
  sVar2 = *(size_t *)(param_2 + 8);
  if (-1 < (char)wVar6) {
    sVar2 = (ulong)(byte)wVar6;
  }
  if (sVar1 == sVar2) {
    if (sVar1 == 0) {
      bVar7 = true;
    }
    else {
      pwVar3 = *(wstring **)param_2;
      if (-1 < (char)wVar6) {
        pwVar3 = param_2;
      }
      pwVar4 = *(wstring **)param_1;
      if (-1 < (char)wVar5) {
        pwVar4 = param_1;
      }
      iVar8 = _wmemcmp((wchar_t *)pwVar4,(wchar_t *)pwVar3,sVar1);
      bVar7 = iVar8 == 0;
    }
  }
  else {
    bVar7 = false;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(bVar7);
}



/* ============================================================ */
/* Function: rehash @ 00016030 */

/* std::__hash_table<std::__hash_value_type<std::wstring, float>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring, float>,
   std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, float>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, float> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
::rehash(__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
         *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar4 = *(ulong *)(this + 8);
  if (uVar4 < param_1) {
    lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
joined_r0x00016130:
    if (lVar3 == lVar2) {
      __rehash(this,param_1);
      return;
    }
  }
  else {
    if (param_1 < uVar4) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar4 < 3) ||
         (uVar6 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar4 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar4 >> 8)),
                                                                  POPCOUNT((char)uVar4)))))))),
         uVar5 = NEON_uaddlv(uVar6,1), 1 < (uint)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar4) {
        lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
        param_1 = uVar1;
        goto joined_r0x00016130;
      }
    }
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0001617c */

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring, bool>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,
   bool>, void*> > > >::~unique_ptr() */

unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>>>>
* __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>>>>
::~unique_ptr(unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,bool>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x27) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x10));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __rehash @ 000161fc */

/* std::__hash_table<std::__hash_value_type<std::wstring, float>,
   std::__unordered_map_hasher<std::wstring, std::__hash_value_type<std::wstring, float>,
   std::hash<std::wstring >, std::equal_to<std::wstring >, true>,
   std::__unordered_map_equal<std::wstring, std::__hash_value_type<std::wstring, float>,
   std::equal_to<std::wstring >, std::hash<std::wstring >, true>,
   std::allocator<std::__hash_value_type<std::wstring, float> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
::__rehash(__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
           *this,ulong param_1)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  
  lVar5 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == 0) {
    pvVar3 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error((char *)this);
    }
    pvVar3 = operator_new(param_1 << 3);
    pvVar4 = *(void **)this;
    *(void **)this = pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar6 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_1);
    plVar9 = *(long **)(this + 0x10);
    if (plVar9 != (long *)0x0) {
      uVar6 = plVar9[1];
      uVar15 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar14 = NEON_uaddlv(uVar15,1);
      uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
      if (uVar11 < 2) {
        uVar6 = uVar6 & param_1 - 1;
      }
      else if (param_1 <= uVar6) {
        uVar13 = 0;
        if (param_1 != 0) {
          uVar13 = uVar6 / param_1;
        }
        uVar6 = uVar6 - uVar13 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::wstring,float>,std::__unordered_map_hasher<std::wstring,std::__hash_value_type<std::wstring,float>,std::hash<std::wstring>,std::equal_to<std::wstring>,true>,std::__unordered_map_equal<std::wstring,std::__hash_value_type<std::wstring,float>,std::equal_to<std::wstring>,std::hash<std::wstring>,true>,std::allocator<std::__hash_value_type<std::wstring,float>>>
        **)(*(long *)this + uVar6 * 8) = this + 0x10;
      if ((long *)*plVar9 != (long *)0x0) {
        plVar10 = (long *)*plVar9;
        do {
          uVar13 = plVar10[1];
          if (uVar11 < 2) {
            uVar13 = uVar13 & param_1 - 1;
          }
          else if (param_1 <= uVar13) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar13 / param_1;
            }
            uVar13 = uVar13 - uVar1 * param_1;
          }
          if (uVar13 != uVar6) {
            if (*(long *)(*(long *)this + uVar13 * 8) == 0) {
              *(long **)(*(long *)this + uVar13 * 8) = plVar9;
              uVar6 = uVar13;
            }
            else {
              lVar8 = *plVar10;
              plVar12 = plVar10;
              if (lVar8 == 0) {
                plVar7 = (long *)0x0;
              }
              else {
                do {
                  iVar2 = equal_to<std::wstring>::operator()
                                    ((wstring *)(plVar10 + 2),(wstring *)(lVar8 + 0x10));
                  plVar7 = (long *)*plVar12;
                  if (iVar2 == 0) goto LAB_0001637c;
                  lVar8 = *plVar7;
                  plVar12 = plVar7;
                } while (lVar8 != 0);
                plVar7 = (long *)0x0;
              }
LAB_0001637c:
              *plVar9 = (long)plVar7;
              *plVar12 = **(long **)(*(long *)this + uVar13 * 8);
              **(undefined8 **)(*(long *)this + uVar13 * 8) = plVar10;
              plVar10 = plVar9;
            }
          }
          plVar12 = (long *)*plVar10;
          plVar9 = plVar10;
          plVar10 = plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: ~unique_ptr @ 000163e4 */

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring, float>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,
   float>, void*> > > >::~unique_ptr() */

unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>>>>
* __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>>>>
::~unique_ptr(unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::wstring,float>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x27) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x10));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: WordDetector @ 00016464 */

/* WordDetector::WordDetector() */

void __thiscall WordDetector::WordDetector(WordDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 8) = 0;
  *(WordDetector **)this = this + 8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x32aaaba7;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x51) = 0;
  *(undefined8 *)(this + 0x49) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: WordDetector @ 000164d0 */

/* WordDetector::WordDetector() */

void __thiscall WordDetector::WordDetector(WordDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 8) = 0;
  *(WordDetector **)this = this + 8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x32aaaba7;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x51) = 0;
  *(undefined8 *)(this + 0x49) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~WordDetector @ 0001653c */

/* WordDetector::~WordDetector() */

WordDetector * __thiscall WordDetector::~WordDetector(WordDetector *this)

{
  bool bVar1;
  long lVar2;
  WordDetector *pWVar3;
  long lVar4;
  WordDetector *pWVar5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pWVar5 = *(WordDetector **)this;
  while (pWVar5 != this + 8) {
    if (*(long **)(pWVar5 + 0x38) != (long *)0x0) {
      (**(code **)(**(long **)(pWVar5 + 0x38) + 8))();
    }
    pWVar3 = *(WordDetector **)(pWVar5 + 8);
    if (*(WordDetector **)(pWVar5 + 8) == (WordDetector *)0x0) {
      pWVar3 = pWVar5 + 0x10;
      bVar1 = *(WordDetector **)*(WordDetector **)pWVar3 != pWVar5;
      pWVar5 = *(WordDetector **)pWVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pWVar3;
          pWVar3 = (WordDetector *)(lVar4 + 0x10);
          pWVar5 = *(WordDetector **)pWVar3;
        } while (*(long *)pWVar5 != lVar4);
      }
    }
    else {
      do {
        pWVar5 = pWVar3;
        pWVar3 = *(WordDetector **)pWVar5;
      } while (*(WordDetector **)pWVar5 != (WordDetector *)0x0);
    }
  }
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)this,*(__tree_node **)(this + 8));
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(WordDetector **)this = this + 8;
  std::mutex::~mutex((mutex *)(this + 0x18));
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)this,*(__tree_node **)(this + 8));
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: ~WordDetector @ 00016634 */

/* WordDetector::~WordDetector() */

void __thiscall WordDetector::~WordDetector(WordDetector *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~WordDetector(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Initialize @ 00016678 */

/* WARNING: Removing unreachable block (ram,0x000168e4) */
/* WordDetector::Initialize() */

void __thiscall WordDetector::Initialize(WordDetector *this)

{
  uint uVar1;
  PdfDItem *pPVar2;
  PdfDDictionary *pPVar3;
  char *pcVar4;
  size_t sVar5;
  undefined8 ****ppppuVar6;
  Dawg *this_00;
  PdfDDictionary *this_01;
  PdfDStream *this_02;
  byte *pbVar7;
  long lVar8;
  SolidLanguageException *pSVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined8 ***local_128;
  size_t local_120;
  undefined8 uStack_118;
  undefined *local_110;
  char local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  PdfDDictionary *local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  tuple atStack_80 [8];
  undefined8 ***local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_005280e8;
  std::mutex::lock();
  if (this[0x58] == (WordDetector)0x0) {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    local_110 = PTR_vtable_00528060 + 0x10;
    local_e0 = &local_d8;
    local_d8 = 0;
    uStack_d0 = 0;
    local_108 = '\0';
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = (PdfDDictionary *)0x0;
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    PdfDDocument::Open((PdfDDocument *)&local_110,&SolidLists_pdf,0x2dbbdc);
    if (local_108 == '\0') {
      PdfDDocument::~PdfDDocument((PdfDDocument *)&local_110);
      pSVar9 = (SolidLanguageException *)___cxa_allocate_exception(0x28);
      SolidLanguageException::SolidLanguageException(pSVar9,2,&local_98);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(pSVar9,&SolidLanguageException::typeinfo,
                   SolidLanguageException::~SolidLanguageException);
    }
    pPVar2 = (PdfDItem *)PdfDDictionary::GetValue(local_f0,"SolidDocuments");
    pPVar3 = (PdfDDictionary *)PdfDDocument::DeReference((PdfDDocument *)&local_110,pPVar2);
    pPVar2 = (PdfDItem *)PdfDDictionary::GetValue(pPVar3,"OCR");
    pPVar3 = (PdfDDictionary *)PdfDDocument::DeReference((PdfDDocument *)&local_110,pPVar2);
    uVar10 = *(ulong *)(pPVar3 + 0x18);
    if (0 < (int)uVar10) {
      uVar13 = 0;
      do {
        pcVar4 = (char *)PdfDDictionary::GetKey(pPVar3,uVar13);
        sVar5 = _strlen(pcVar4);
        if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar5 < 0x17) {
          ppppuVar6 = &local_128;
          uStack_118 = CONCAT17((char)sVar5,(undefined7)uStack_118);
          if (sVar5 != 0) goto LAB_000167d4;
        }
        else {
          uVar11 = sVar5 + 0x10 & 0xfffffffffffffff0;
          ppppuVar6 = operator_new(uVar11);
          uStack_118 = uVar11 | 0x8000000000000000;
          local_128 = ppppuVar6;
          local_120 = sVar5;
LAB_000167d4:
          _memcpy(ppppuVar6,pcVar4,sVar5);
        }
        *(undefined1 *)((long)ppppuVar6 + sVar5) = 0;
        this_00 = operator_new(0x118);
        Dawg::Dawg(this_00);
        pPVar2 = (PdfDItem *)PdfDDictionary::GetValue(pPVar3,uVar13);
        this_01 = (PdfDDictionary *)PdfDDocument::DeReference((PdfDDocument *)&local_110,pPVar2);
        pPVar2 = (PdfDItem *)PdfDDictionary::GetValue(this_01,"Words");
        this_02 = (PdfDStream *)PdfDDocument::DeReference((PdfDDocument *)&local_110,pPVar2);
        PdfDStream::Decode(this_02);
        uVar1 = *(uint *)(this_02 + 0x28);
        pbVar7 = operator_new__((long)(int)uVar1);
        _spal_MoveMemory(pbVar7,*(undefined8 *)(this_02 + 0x20),(long)(int)uVar1);
        if (0 < (int)uVar1) {
          uVar11 = (ulong)uVar1;
          pbVar12 = pbVar7;
          do {
            *pbVar12 = *pbVar12 ^ 0xb5;
            uVar11 = uVar11 - 1;
            pbVar12 = pbVar12 + 1;
          } while (uVar11 != 0);
        }
        Trie::SetTrieData((Trie *)this_00,pbVar7,uVar1);
        local_78 = &local_128;
        lVar8 = std::
                __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                ::
                __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                          ((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                            *)this,(string *)&local_128,
                           (piecewise_construct_t *)&std::piecewise_construct,(tuple *)&local_78,
                           atStack_80);
        *(Dawg **)(lVar8 + 0x38) = this_00;
        if ((long)uStack_118 < 0) {
          operator_delete(local_128);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != (uVar10 & 0xffffffff));
    }
    PdfDDocument::Close((PdfDDocument *)&local_110);
    PdfDDocument::~PdfDDocument((PdfDDocument *)&local_110);
    this[0x58] = (WordDetector)0x1;
  }
  std::mutex::unlock();
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDDocument @ 00016a04 */

/* PdfDDocument::~PdfDDocument() */

void __thiscall PdfDDocument::~PdfDDocument(PdfDDocument *this)

{
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    ~PdfDDocument(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetWords @ 00016a48 */

/* WordDetector::GetWords(std::string const&) */

void __thiscall WordDetector::GetWords(WordDetector *this,string *param_1)

{
  WordDetector *pWVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  if (this[0x58] == (WordDetector)0x0) {
    Initialize(this);
  }
  pWVar1 = (WordDetector *)
           std::
           __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           ::find<std::string>((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                                *)this,param_1);
  if (this + 8 == pWVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(pWVar1 + 0x38);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: IsWord @ 00016ad0 */

/* WordDetector::IsWord(std::wstring const&, std::string const&) */

void __thiscall WordDetector::IsWord(WordDetector *this,wstring *param_1,string *param_2)

{
  WordDetector *pWVar1;
  undefined4 uVar2;
  long lVar3;
  float fVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  if (this[0x58] == (WordDetector)0x0) {
    Initialize(this);
  }
  pWVar1 = (WordDetector *)
           std::
           __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           ::find<std::string>((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                                *)this,param_2);
  if (this + 8 == pWVar1) {
    uVar2 = 6;
  }
  else {
    fVar4 = (float)(**(code **)(**(long **)(pWVar1 + 0x38) + 0x20))
                             (*(long **)(pWVar1 + 0x38),param_1,0);
    uVar2 = 8;
    if (fVar4 <= 0.0) {
      uVar2 = 9;
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: TrimPrefixCharacters @ 00016b88 */

/* TrimPrefixCharacters(String) */

void TrimPrefixCharacters(wstring *param_1,wstring *param_2)

{
  uint uVar1;
  wstring *pwVar2;
  void *local_78 [2];
  char local_61;
  void *local_60 [2];
  char local_49;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  do {
    if ((char)param_2[0x17] < '\0') {
      if (*(int *)(param_2 + 8) < 2) {
LAB_00016c80:
        std::wstring::wstring(param_1,param_2);
        if (*(long *)PTR____stack_chk_guard_005280e8 == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      pwVar2 = *(wstring **)param_2;
    }
    else {
      pwVar2 = param_2;
      if ((byte)param_2[0x17] < 2) goto LAB_00016c80;
    }
    uVar1 = *(int *)pwVar2 - 0x22;
    if ((0x39 < uVar1 || (1L << ((ulong)uVar1 & 0x3f) & 0x200000000000041U) == 0) &&
       (*(int *)pwVar2 != 0x7b)) goto LAB_00016c80;
    std::wstring::wstring((wstring *)local_78,param_2,1,0xffffffffffffffff,(allocator *)param_2);
    String::String((String *)local_60,(wstring *)local_78);
    if ((wstring *)local_60 != param_2) {
      std::wstring::assign((wchar_t *)param_2);
    }
    if (local_49 < '\0') {
      operator_delete(local_60[0]);
    }
    if (local_61 < '\0') {
      operator_delete(local_78[0]);
    }
  } while( true );
}



/* ============================================================ */
/* Function: TrimSuffixCharacters @ 00016cf4 */

/* TrimSuffixCharacters(String) */

void TrimSuffixCharacters(wstring *param_1,wstring *param_2)

{
  wstring wVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  wstring *pwVar5;
  void *local_78 [2];
  char local_61;
  void *local_60 [2];
  char local_49;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  do {
    wVar1 = param_2[0x17];
    uVar4 = (ulong)(byte)wVar1;
    uVar3 = (uint)(byte)wVar1;
    if ((char)wVar1 < '\0') {
      uVar4 = *(ulong *)(param_2 + 8);
      if ((int)uVar4 < 2) {
LAB_00016e0c:
        std::wstring::wstring(param_1,param_2);
        if (*(long *)PTR____stack_chk_guard_005280e8 == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      pwVar5 = *(wstring **)param_2;
    }
    else {
      pwVar5 = param_2;
      if (uVar3 < 2) goto LAB_00016e0c;
    }
    uVar2 = *(int *)(pwVar5 + ((long)((uVar4 << 0x20) + -0x100000000) >> 0x1e)) - 0x21;
    if ((0x3c < uVar2 || (1L << ((ulong)uVar2 & 0x3f) & 0x1000000046006903U) == 0) &&
       (*(int *)(pwVar5 + ((long)((uVar4 << 0x20) + -0x100000000) >> 0x1e)) != 0x7d))
    goto LAB_00016e0c;
    if ((char)wVar1 < '\0') {
      uVar3 = (uint)*(undefined8 *)(param_2 + 8);
    }
    std::wstring::wstring((wstring *)local_78,param_2,0,(long)(int)(uVar3 - 1),(allocator *)param_2)
    ;
    String::String((String *)local_60,(wstring *)local_78);
    if ((wstring *)local_60 != param_2) {
      std::wstring::assign((wchar_t *)param_2);
    }
    if (local_49 < '\0') {
      operator_delete(local_60[0]);
    }
    if (local_61 < '\0') {
      operator_delete(local_78[0]);
    }
  } while( true );
}



/* ============================================================ */
/* Function: TrimLanguageSpecificSuffixes @ 00016e80 */

/* TrimLanguageSpecificSuffixes(String, std::string const&) */

void TrimLanguageSpecificSuffixes(wstring *param_1,wstring *param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  uint uVar8;
  void *local_68 [2];
  char local_51;
  void *local_50 [2];
  char local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  bVar7 = *(byte *)(param_3 + 0x17);
  uVar5 = (ulong)bVar7;
  uVar6 = *(ulong *)(param_3 + 8);
  uVar2 = uVar6;
  if (-1 < (char)bVar7) {
    uVar2 = uVar5;
  }
  if (uVar2 == 2) {
    iVar4 = std::string::compare(param_3,0,(char *)0xffffffffffffffff,0x527203);
    if (iVar4 == 0) {
      std::wstring::wstring<decltype(nullptr)>((wstring *)local_50,L"(s");
      iVar4 = String::EndsWith(param_2);
      if (iVar4 == 0) {
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
LAB_00016fd0:
        std::wstring::wstring<decltype(nullptr)>((wstring *)local_50,L"\'s");
        iVar4 = String::EndsWith(param_2);
        if (iVar4 == 0) {
          if (local_39 < '\0') {
            operator_delete(local_50[0]);
          }
        }
        else {
          if ((char)param_2[0x17] < '\0') {
            uVar8 = (uint)*(undefined8 *)(param_2 + 8);
          }
          else {
            uVar8 = (uint)(byte)param_2[0x17];
          }
          if (local_39 < '\0') {
            operator_delete(local_50[0]);
          }
          if (3 < (int)uVar8) {
            if ((char)param_2[0x17] < '\0') {
              uVar8 = (uint)*(undefined8 *)(param_2 + 8);
            }
            else {
              uVar8 = (uint)(byte)param_2[0x17];
            }
            std::wstring::wstring
                      ((wstring *)local_68,param_2,0,(long)(int)(uVar8 - 2),(allocator *)param_2);
            String::String((String *)local_50,(wstring *)local_68);
            if ((wstring *)local_50 != param_2) {
              std::wstring::assign((wchar_t *)param_2);
            }
            goto LAB_000171b0;
          }
        }
        std::wstring::wstring<decltype(nullptr)>((wstring *)local_50,L"/s");
        iVar4 = String::EndsWith(param_2);
        pvVar3 = local_50[0];
        if (iVar4 != 0) {
          if ((char)param_2[0x17] < '\0') {
            uVar8 = (uint)*(undefined8 *)(param_2 + 8);
          }
          else {
            uVar8 = (uint)(byte)param_2[0x17];
          }
          if (local_39 < '\0') {
            operator_delete(local_50[0]);
          }
          if ((int)uVar8 < 4) goto LAB_00016f28;
          if ((char)param_2[0x17] < '\0') {
            uVar8 = (uint)*(undefined8 *)(param_2 + 8);
          }
          else {
            uVar8 = (uint)(byte)param_2[0x17];
          }
          std::wstring::wstring
                    ((wstring *)local_68,param_2,0,(long)(int)(uVar8 - 2),(allocator *)param_2);
          String::String((String *)local_50,(wstring *)local_68);
          if ((wstring *)local_50 != param_2) {
            std::wstring::assign((wchar_t *)param_2);
          }
          goto LAB_000171b0;
        }
      }
      else {
        if ((char)param_2[0x17] < '\0') {
          uVar8 = (uint)*(undefined8 *)(param_2 + 8);
        }
        else {
          uVar8 = (uint)(byte)param_2[0x17];
        }
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
        if ((int)uVar8 < 4) goto LAB_00016fd0;
        if ((char)param_2[0x17] < '\0') {
          uVar8 = (uint)*(undefined8 *)(param_2 + 8);
        }
        else {
          uVar8 = (uint)(byte)param_2[0x17];
        }
        std::wstring::wstring
                  ((wstring *)local_68,param_2,0,(long)(int)(uVar8 - 2),(allocator *)param_2);
        String::String((String *)local_50,(wstring *)local_68);
        if ((wstring *)local_50 != param_2) {
          std::wstring::assign((wchar_t *)param_2);
        }
LAB_000171b0:
        bVar1 = local_39 < '\0';
        pvVar3 = local_68[0];
        local_39 = local_51;
        if (bVar1) {
          operator_delete(local_50[0]);
          pvVar3 = local_68[0];
          local_39 = local_51;
        }
      }
      if (local_39 < '\0') {
        operator_delete(pvVar3);
      }
      goto LAB_00016f28;
    }
    bVar7 = *(byte *)(param_3 + 0x17);
    uVar5 = (ulong)bVar7;
    uVar6 = *(ulong *)(param_3 + 8);
  }
  if (-1 < (char)bVar7) {
    uVar6 = uVar5;
  }
  if (uVar6 == 2) {
    std::string::compare(param_3,0,(char *)0xffffffffffffffff,0x527206);
  }
LAB_00016f28:
  std::wstring::wstring(param_1,param_2);
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 00017240 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_000172d0;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_000172d0:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: IsSoftHyphen @ 00017318 */

/* WARNING: Removing unreachable block (ram,0x000177c4) */
/* WordDetector::IsSoftHyphen(std::wstring const&, std::wstring const&, std::string const&) */

int __thiscall
WordDetector::IsSoftHyphen(WordDetector *this,wstring *param_1,wstring *param_2,string *param_3)

{
  uint uVar1;
  undefined8 *****pppppuVar2;
  wchar_t wVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  WordDetector *pWVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long *plVar11;
  bool bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  long lVar16;
  float fVar17;
  void *local_110 [2];
  char local_f9;
  void *local_f8 [2];
  char local_e1;
  void *local_e0 [2];
  char local_c9;
  undefined8 ****local_c8;
  long lStack_c0;
  char local_b1;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  undefined8 ****local_98;
  uint local_90;
  byte local_81;
  undefined8 ****local_80;
  uint local_78;
  byte local_69;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  if (this[0x58] == (WordDetector)0x0) {
    Initialize(this);
  }
  pWVar8 = (WordDetector *)
           std::
           __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           ::find<std::string>((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                                *)this,param_3);
  if (this + 8 == pWVar8) {
    iVar6 = 6;
    goto LAB_000177cc;
  }
  plVar11 = *(long **)(pWVar8 + 0x38);
  String::String((String *)&local_80,param_1);
  String::String((String *)&local_98,param_2);
  uVar7 = local_78;
  if (-1 < (char)local_69) {
    uVar7 = (uint)local_69;
  }
  if ((int)uVar7 < 2) {
LAB_000175f4:
    iVar6 = 9;
  }
  else {
    uVar1 = local_90;
    if (-1 < (char)local_81) {
      uVar1 = (uint)local_81;
    }
    if ((int)uVar1 < 1) goto LAB_000175f4;
    std::wstring::wstring
              ((wstring *)&local_c8,(wstring *)&local_80,0,(long)(int)(uVar7 - 1),
               (allocator *)&local_80);
    String::String((String *)&local_b0,(wstring *)&local_c8);
    std::wstring::assign((wchar_t *)&local_80);
    if ((long)local_a0 < 0) {
      operator_delete(local_b0);
    }
    if (local_b1 < '\0') {
      operator_delete(local_c8);
    }
    std::wstring::wstring((wstring *)local_e0,(wstring *)&local_80);
    TrimPrefixCharacters(&local_b0,local_e0);
    std::wstring::assign((wchar_t *)&local_80);
    if ((long)local_a0 < 0) {
      operator_delete(local_b0);
    }
    if (local_c9 < '\0') {
      operator_delete(local_e0[0]);
    }
    std::wstring::wstring((wstring *)local_f8,(wstring *)&local_98);
    TrimSuffixCharacters(&local_b0,local_f8);
    std::wstring::assign((wchar_t *)&local_98);
    if ((long)local_a0 < 0) {
      operator_delete(local_b0);
    }
    if (local_e1 < '\0') {
      operator_delete(local_f8[0]);
    }
    std::wstring::wstring((wstring *)local_110,(wstring *)&local_98);
    TrimLanguageSpecificSuffixes(&local_b0,local_110,param_3);
    std::wstring::assign((wchar_t *)&local_98);
    if (local_a0._7_1_ < '\0') {
      operator_delete(local_b0);
    }
    if (local_f9 < '\0') {
      operator_delete(local_110[0]);
    }
    local_b0 = (undefined4 *)0x0;
    local_a8 = (undefined4 *)0x0;
    local_a0 = (undefined4 *)0x0;
    puVar9 = operator_new(4);
    *puVar9 = 0x2f;
    local_a8 = puVar9 + 1;
    local_b0 = puVar9;
    local_a0 = local_a8;
    local_b0 = operator_new(8);
    local_a8 = local_b0 + 2;
    *local_b0 = *puVar9;
    local_b0[1] = 0x2d;
    local_a0 = local_a8;
    operator_delete(puVar9);
    iVar6 = String::IndexOfAny((vector *)&local_98);
    if (iVar6 == -1) {
      iVar6 = 8;
LAB_0001762c:
      uVar7 = local_78;
      if (-1 < (char)local_69) {
        uVar7 = (uint)local_69;
      }
      if ((int)uVar7 < 1) {
        bVar14 = 1;
        bVar13 = 1;
      }
      else {
        lVar16 = 0;
        bVar13 = 1;
        bVar14 = 1;
        do {
          pppppuVar2 = (undefined8 *****)local_80;
          if (-1 < (char)local_69) {
            pppppuVar2 = &local_80;
          }
          wVar3 = *(wchar_t *)((long)pppppuVar2 + lVar16 * 4);
          uVar10 = Char::IsAlpha(wVar3);
          if ((uVar10 & 1) == 0) goto LAB_00017798;
          bVar4 = Char::IsLowerAlpha(wVar3);
          bVar14 = bVar14 & (bVar4 ^ 1);
          bVar13 = bVar13 & (lVar16 == 0 | bVar4);
          lVar16 = lVar16 + 1;
          uVar7 = local_78;
          if (-1 < (char)local_69) {
            uVar7 = (uint)local_69;
          }
        } while (lVar16 < (int)uVar7);
      }
      if (iVar6 == 8) {
        uVar7 = local_90;
        if (-1 < (char)local_81) {
          uVar7 = (uint)local_81;
        }
        if ((int)uVar7 < 1) {
          uVar7 = 0;
          bVar15 = 1;
          if (bVar14 == 0) goto LAB_00017760;
LAB_000178a0:
          iVar6 = 9;
          if ((bVar13 != bVar15) || ((uVar7 & 1) != 0)) goto LAB_0001779c;
LAB_000178b0:
          String::operator+((String *)&local_80,(String *)&local_98);
          fVar17 = (float)(**(code **)(*plVar11 + 0x20))(plVar11,&local_c8,0);
          iVar6 = 9;
          if (fVar17 != 0.0) {
            iVar6 = 8;
          }
          if (local_b1 < '\0') {
            operator_delete(local_c8);
          }
          goto LAB_0001779c;
        }
        lVar16 = 0;
        bVar15 = 1;
        bVar4 = 1;
        do {
          pppppuVar2 = (undefined8 *****)local_98;
          if (-1 < (char)local_81) {
            pppppuVar2 = &local_98;
          }
          wVar3 = *(wchar_t *)((long)pppppuVar2 + lVar16 * 4);
          uVar7 = Char::IsAlpha(wVar3);
          if ((uVar7 & 1) == 0) break;
          bVar5 = Char::IsLowerAlpha(wVar3);
          bVar4 = bVar4 & (bVar5 ^ 1);
          bVar15 = bVar15 & bVar5;
          lVar16 = lVar16 + 1;
          uVar1 = local_90;
          if (-1 < (char)local_81) {
            uVar1 = (uint)local_81;
          }
        } while (lVar16 < (int)uVar1);
        uVar7 = uVar7 ^ 1;
        if (bVar14 == bVar4) goto LAB_000178a0;
LAB_00017760:
        if ((bVar14 & bVar15) == 1) {
          if (-1 < (char)local_69) {
            local_78 = (uint)local_69;
          }
          if ((uVar7 & 1) == 0 && (local_78 == 1 && bVar13 == 1)) goto LAB_000178b0;
        }
      }
LAB_00017798:
      iVar6 = 9;
    }
    else {
      pppppuVar2 = (undefined8 *****)local_98;
      if (-1 < (char)local_81) {
        pppppuVar2 = &local_98;
      }
      String::Split((wchar_t)&local_98,SUB41(*(undefined4 *)((long)pppppuVar2 + (long)iVar6 * 4),0))
      ;
      uVar10 = (lStack_c0 - (long)local_c8 >> 3) * -0x5555555555555555;
      if (uVar10 < 2) {
LAB_00017618:
        bVar12 = false;
        iVar6 = 9;
      }
      else {
        if ((char)*(byte *)((long)local_c8 + 0x17) < '\0') {
          uVar7 = (uint)local_c8[1];
        }
        else {
          uVar7 = (uint)*(byte *)((long)local_c8 + 0x17);
        }
        if ((int)uVar7 < 2) goto LAB_00017618;
        if (1 < uVar10) {
          uVar10 = 1;
          lVar16 = 0x18;
          do {
            fVar17 = (float)(**(code **)(*plVar11 + 0x20))(plVar11,(long)local_c8 + lVar16,0);
            if (fVar17 == 0.0) goto LAB_00017618;
            uVar10 = uVar10 + 1;
            lVar16 = lVar16 + 0x18;
          } while (uVar10 < (ulong)((lStack_c0 - (long)local_c8 >> 3) * -0x5555555555555555));
        }
        if (&local_98 != (undefined8 *****)local_c8) {
          std::wstring::assign((wchar_t *)&local_98);
        }
        iVar6 = 8;
        bVar12 = true;
      }
      std::__vector_base<String,std::allocator<String>>::~__vector_base
                ((__vector_base<String,std::allocator<String>> *)&local_c8);
      if (bVar12) goto LAB_0001762c;
    }
LAB_0001779c:
    if (local_b0 != (undefined4 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
    }
  }
  if ((char)local_81 < '\0') {
    operator_delete(local_98);
  }
LAB_000177cc:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar6;
}



/* ============================================================ */
/* Function: ~PdfDDocument @ 00017a58 */

/* PdfDDocument::~PdfDDocument() */

void __thiscall PdfDDocument::~PdfDDocument(PdfDDocument *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = (void *)~PdfDDocument(this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Dawg @ 00017aa0 */

/* Dawg::Dawg() */

Dawg * __thiscall Dawg::Dawg(Dawg *this)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  puVar1 = (undefined8 *)Trie::Trie((Trie *)this);
  *puVar1 = &PTR__Dawg_00528ac0;
  puVar1[0xd] = 0;
  puVar1[0xc] = 0;
  puVar1[0xf] = 0;
  puVar1[0xe] = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0x3f800000;
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  puVar1[0x14] = 0;
  puVar1[0x13] = 0;
  *(undefined4 *)(puVar1 + 0x15) = 0x3f800000;
  Trie::Trie((Trie *)(puVar1 + 0x16));
  *(undefined8 *)(this + 0x110) = 0;
  Initialize(this);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~PdfDDocument @ 00017b88 */

/* PdfDDocument::~PdfDDocument() */

PdfDDocument * __thiscall PdfDDocument::~PdfDDocument(PdfDDocument *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined **)this = PTR_vtable_00528060 + 0x10;
  if (this[8] != (PdfDDocument)0x0) {
    Close(this);
  }
  pvVar1 = *(void **)(this + 0x60);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x68) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x48);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x50) = pvVar1;
    operator_delete(pvVar1);
  }
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x30),*(__tree_node **)(this + 0x38));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~vector @ 00017c4c */

/* std::vector<PdfDItem*, std::allocator<PdfDItem*> >::~vector() */

vector<PdfDItem*,std::allocator<PdfDItem*>> * __thiscall
std::vector<PdfDItem*,std::allocator<PdfDItem*>>::~vector
          (vector<PdfDItem*,std::allocator<PdfDItem*>> *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 8) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~vector @ 00017cb0 */

/* std::vector<PdfDReference*, std::allocator<PdfDReference*> >::~vector() */

vector<PdfDReference*,std::allocator<PdfDReference*>> * __thiscall
std::vector<PdfDReference*,std::allocator<PdfDReference*>>::~vector
          (vector<PdfDReference*,std::allocator<PdfDReference*>> *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 8) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~map @ 00017d14 */

/* std::map<int, PdfDItem*, std::less<int>, std::allocator<std::pair<int const, PdfDItem*> >
   >::~map() */

map<int,PdfDItem*,std::less<int>,std::allocator<std::pair<int_const,PdfDItem*>>> * __thiscall
std::map<int,PdfDItem*,std::less<int>,std::allocator<std::pair<int_const,PdfDItem*>>>::~map
          (map<int,PdfDItem*,std::less<int>,std::allocator<std::pair<int_const,PdfDItem*>>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)this,*(__tree_node **)(this + 8));
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 00017d70 */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, Dawg*>,
   std::__tree_node<std::__value_type<std::string, Dawg*>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, Dawg*>, std::__map_value_compare<std::string,
   std::__value_type<std::string, Dawg*>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, Dawg*> > >::__emplace_unique_key_args<std::string,
   std::piecewise_construct_t const&, std::tuple<std::string const&>, std::tuple<> >(std::string
   const&, std::piecewise_construct_t const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           *this,string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_end_node *local_68;
  __tree_node_base *local_60 [3];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __find_equal<std::string>(this,&local_68,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
              (this,param_2,param_3,param_4);
    __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
    ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                        *)this,local_68,pp_Var2,local_60[0]);
    p_Var3 = local_60[0];
    local_60[0] = (__tree_node_base *)0x0;
    pp_Var2 = (__tree_node_base **)
              unique_ptr<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>>>>
              ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>>>>
                             *)local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 00017e3c */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, Dawg*>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,
   Dawg*>, void*> > > > std::__tree<std::__value_type<std::string, Dawg*>,
   std::__map_value_compare<std::string, std::__value_type<std::string, Dawg*>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, Dawg*> >
   >::__construct_node<std::piecewise_construct_t const&, std::tuple<std::string const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::string const&>&&,
   std::tuple<>&&) */

void __thiscall
std::
__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
::__construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x40);
  *in_x8 = pvVar1;
  in_x8[1] = this + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::string::string((string *)((long)pvVar1 + 0x20),*(string **)param_2);
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 00017edc */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, Dawg*>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,
   Dawg*>, void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,Dawg*>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x37) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x20));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 00017f5c */

/* std::less<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) const
    */

uint std::less<std::string>::operator()(string *param_1,string *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  string *psVar4;
  string *psVar5;
  string sVar6;
  string sVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar6 = param_2[0x17];
  uVar1 = *(ulong *)(param_2 + 8);
  if (-1 < (char)sVar6) {
    uVar1 = (ulong)(byte)sVar6;
  }
  sVar7 = param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (char)sVar7) {
    uVar2 = (ulong)(byte)sVar7;
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    psVar4 = *(string **)param_1;
    if (-1 < (char)sVar7) {
      psVar4 = param_1;
    }
    psVar5 = *(string **)param_2;
    if (-1 < (char)sVar6) {
      psVar5 = param_2;
    }
    uVar8 = _memcmp(psVar4,psVar5,sVar3);
    if (uVar8 != 0) goto LAB_00017fe0;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_00017fe0:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: LanguageDetector @ 00018010 */

/* LanguageDetector::LanguageDetector() */

void __thiscall LanguageDetector::LanguageDetector(LanguageDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__LanguageDetector_00528b58;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: LanguageDetector @ 0001806c */

/* LanguageDetector::LanguageDetector() */

void __thiscall LanguageDetector::LanguageDetector(LanguageDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__LanguageDetector_00528b58;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageDetector @ 000180c8 */

/* LanguageDetector::~LanguageDetector() */

LanguageDetector * __thiscall LanguageDetector::~LanguageDetector(LanguageDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__LanguageDetector_00528b58;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageDetector @ 00018138 */

/* LanguageDetector::~LanguageDetector() */

LanguageDetector * __thiscall LanguageDetector::~LanguageDetector(LanguageDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__LanguageDetector_00528b58;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~LanguageDetector @ 000181a8 */

/* LanguageDetector::~LanguageDetector() */

void __thiscall LanguageDetector::~LanguageDetector(LanguageDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined ***)this = &PTR__LanguageDetector_00528b58;
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Clear @ 00018218 */

/* LanguageDetector::Clear() */

void __thiscall LanguageDetector::Clear(LanguageDetector *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if ((char)this[0x1f] < '\0') {
    **(undefined4 **)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  else {
    *(undefined4 *)(this + 8) = 0;
    this[0x1f] = (LanguageDetector)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ErrorMessage @ 0001827c */

/* LanguageDetector::ErrorMessage() const */

void LanguageDetector::ErrorMessage(void)

{
  long in_x0;
  wstring *in_x8;
  
  if (*(long *)PTR____stack_chk_guard_005280e8 == *(long *)PTR____stack_chk_guard_005280e8) {
    std::wstring::wstring(in_x8,(wstring *)(in_x0 + 8));
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: InitializeStopLists @ 000182c8 */

/* InitializeStopLists(std::map<std::string, std::wstring, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::wstring > > >&) */

void InitializeStopLists(map *param_1)

{
  long lVar1;
  void *local_50 [2];
  char local_39;
  undefined1 *local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(long *)(param_1 + 0x10) == 0) {
    std::string::string<decltype(nullptr)>((string *)local_50,"en");
    local_30 = (undefined1 *)local_50;
    lVar1 = std::
            __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                      ((string *)param_1,(piecewise_construct_t *)local_50,
                       (tuple *)&std::piecewise_construct,(tuple *)&local_30);
    std::wstring::assign((wchar_t *)(lVar1 + 0x38));
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
    std::string::string<decltype(nullptr)>((string *)local_50,"fr");
    local_30 = (undefined1 *)local_50;
    lVar1 = std::
            __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                      ((string *)param_1,(piecewise_construct_t *)local_50,
                       (tuple *)&std::piecewise_construct,(tuple *)&local_30);
    std::wstring::assign((wchar_t *)(lVar1 + 0x38));
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
    std::string::string<decltype(nullptr)>((string *)local_50,"de");
    local_30 = (undefined1 *)local_50;
    lVar1 = std::
            __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                      ((string *)param_1,(piecewise_construct_t *)local_50,
                       (tuple *)&std::piecewise_construct,(tuple *)&local_30);
    std::wstring::assign((wchar_t *)(lVar1 + 0x38));
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
    std::string::string<decltype(nullptr)>((string *)local_50,"es");
    local_30 = (undefined1 *)local_50;
    lVar1 = std::
            __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                      ((string *)param_1,(piecewise_construct_t *)local_50,
                       (tuple *)&std::piecewise_construct,(tuple *)&local_30);
    std::wstring::assign((wchar_t *)(lVar1 + 0x38));
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: string<decltype(nullptr)> @ 00018498 */

/* std::string::string<decltype(nullptr)>(char const*) */

string * __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t sVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar1 = _strlen(param_1);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0x17) {
    this[0x17] = SUB81(sVar1,0);
    psVar2 = this;
    if (sVar1 == 0) goto LAB_00018524;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar4);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_00018524:
  psVar2[sVar1] = (string)0x0;
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: DetectLatinLanguageFast @ 00018568 */

/* LanguageDetector::DetectLatinLanguageFast(std::wstring const&, std::map<std::string,
   std::wstring, std::less<std::string >, std::allocator<std::pair<std::string const, std::wstring >
   > >&, bool, std::string&) */

undefined8 __thiscall
LanguageDetector::DetectLatinLanguageFast
          (LanguageDetector *this,wstring *param_1,map *param_2,bool param_3,string *param_4)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  wstring *pwVar3;
  size_t sVar4;
  wchar_t wVar5;
  char cVar6;
  string *psVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  map *pmVar11;
  long lVar12;
  wchar_t ****ppppwVar13;
  undefined8 *puVar14;
  wchar_t *pwVar15;
  ulong uVar16;
  void *pvVar17;
  bool bVar18;
  wchar_t *local_e8;
  void *local_c8 [2];
  char local_b1;
  wchar_t ***local_b0;
  size_t local_a8;
  undefined8 local_a0;
  string *local_98;
  ulong local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uVar10 = (**(code **)(*(long *)this + 0x30))();
  if ((((int)uVar10 != 0) ||
      (pmVar11 = (map *)std::
                        __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        ::find<std::string>((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                                             *)param_2,param_4), param_2 + 8 == pmVar11)) ||
     ((local_98 = param_4,
      lVar12 = std::
               __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                           *)param_2,param_4,(piecewise_construct_t *)&std::piecewise_construct,
                          (tuple *)&local_98,(tuple *)&local_b0), *(char *)(lVar12 + 0x4f) < '\0' &&
      (4 < *(ulong *)(lVar12 + 0x40) >> 0xb)))) goto LAB_000185cc;
  local_98 = (string *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_b0 = (wchar_t ***)0x0;
  local_a8 = 0;
  local_a0 = 0;
  pwVar3 = *(wstring **)param_1;
  sVar4 = *(size_t *)(param_1 + 8);
  if (-1 < (char)param_1[0x17]) {
    pwVar3 = param_1;
    sVar4 = (ulong)(byte)param_1[0x17];
  }
  if (0x3fffffffffffffef < sVar4 + 1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar4 + 1 < 5) {
    local_a0 = sVar4 << 0x38;
    ppppwVar13 = &local_b0;
    if (sVar4 != 0) goto LAB_000186d4;
  }
  else {
    uVar16 = sVar4 + 5 & 0xfffffffffffffffc;
    ppppwVar13 = operator_new(uVar16 << 2);
    local_a0 = uVar16 | 0x8000000000000000;
    local_b0 = (wchar_t ***)ppppwVar13;
    local_a8 = sVar4;
LAB_000186d4:
    _wmemcpy((wchar_t *)ppppwVar13,(wchar_t *)pwVar3,sVar4);
  }
  *(undefined4 *)((long)ppppwVar13 + sVar4 * 4) = 0;
  std::wstring::append((wchar_t *)&local_b0,0x52620c);
  bVar18 = false;
  pwVar1 = (wchar_t *)(lVar12 + 0x38);
  ppppwVar13 = (wchar_t ****)local_b0;
  if (-1 < (char)local_a0._7_1_) {
    ppppwVar13 = &local_b0;
  }
  if (((uint)(int)(char)local_a0._7_1_ >> 7 & 1) != 0) goto LAB_0001873c;
LAB_0001872c:
  if (ppppwVar13 != (wchar_t ****)((long)&local_b0 + (ulong)local_a0._7_1_ * 4)) {
    do {
      iVar9 = *(int *)ppppwVar13;
      iVar8 = solid::pal::IsWLower(iVar9);
      if (iVar8 == 0) {
        iVar8 = solid::pal::IsWUpper(iVar9);
        if (iVar8 == 0) {
          if (iVar9 < 0x27) {
            if (((iVar9 - 9U < 2) || (iVar9 == 0xd)) || (iVar9 == 0x20)) {
              if (!bVar18) {
                uVar16 = local_90;
                if (-1 < (long)local_88) {
                  uVar16 = local_88 >> 0x38;
                }
                if (3 < uVar16) {
                  std::operator+(L" ",(wstring *)&local_98);
                  puVar14 = (undefined8 *)std::wstring::append((wchar_t *)local_c8);
                  pvVar17 = (void *)*puVar14;
                  cVar6 = *(char *)((long)puVar14 + 0x17);
                  *puVar14 = 0;
                  puVar14[1] = 0;
                  puVar14[2] = 0;
                  if (local_b1 < '\0') {
                    operator_delete(local_c8[0]);
                  }
                  if ((char)*(byte *)(lVar12 + 0x4f) < '\0') {
                    local_e8 = *(wchar_t **)(lVar12 + 0x38);
                    uVar16 = *(ulong *)(lVar12 + 0x40);
                  }
                  else {
                    uVar16 = (ulong)*(byte *)(lVar12 + 0x4f);
                    local_e8 = pwVar1;
                  }
                  sVar4 = local_90;
                  psVar7 = local_98;
                  if (-1 < (long)local_88) {
                    sVar4 = local_88 >> 0x38;
                    psVar7 = (string *)&local_98;
                  }
                  if (sVar4 != 0) {
                    if ((long)sVar4 <= (long)uVar16) {
                      pwVar2 = local_e8 + uVar16;
                      wVar5 = *(wchar_t *)psVar7;
                      pwVar15 = local_e8;
                      do {
                        if ((0xfffffffffffffffe < uVar16 - sVar4) ||
                           (pwVar15 = _wmemchr(pwVar15,wVar5,(uVar16 - sVar4) + 1),
                           pwVar15 == (wchar_t *)0x0)) break;
                        iVar9 = _wmemcmp(pwVar15,(wchar_t *)psVar7,sVar4);
                        if (iVar9 == 0) {
                          if ((pwVar15 != pwVar2) && ((long)pwVar15 - (long)local_e8 != -4))
                          goto LAB_00018908;
                          break;
                        }
                        pwVar15 = pwVar15 + 1;
                        uVar16 = (long)pwVar2 - (long)pwVar15 >> 2;
                      } while ((long)sVar4 <= (long)uVar16);
                    }
                    psVar7 = local_98;
                    if (-1 < (long)local_88) {
                      psVar7 = (string *)&local_98;
                    }
                    std::wstring::append(pwVar1,(ulong)psVar7);
                    std::wstring::append(pwVar1);
                  }
LAB_00018908:
                  if (cVar6 < '\0') {
                    operator_delete(pvVar17);
                  }
                }
              }
              if ((long)local_88 < 0) {
                bVar18 = false;
                *(wchar_t *)local_98 = L'\0';
                local_90 = 0;
              }
              else {
                bVar18 = false;
                local_98 = (string *)((ulong)local_98 & 0xffffffff00000000);
                local_88 = local_88 & 0xffffffffffffff;
              }
            }
            else {
LAB_0001889c:
              bVar18 = true;
            }
          }
          else {
            uVar16 = (ulong)(iVar9 - 0x27U);
            if (iVar9 - 0x27U < 0x37) {
              if ((1L << (uVar16 & 0x3f) & 0x500000001800a6U) == 0) {
                if ((1L << (uVar16 & 0x3f) & 0x20000000000140U) == 0) {
                  if (uVar16 != 0) goto LAB_0001887c;
                  goto LAB_0001888c;
                }
                std::wstring::push_back((wchar_t)&local_98);
              }
            }
            else {
LAB_0001887c:
              if (1 < iVar9 - 0x2018U) goto LAB_0001889c;
LAB_0001888c:
              std::wstring::push_back((wchar_t)&local_98);
            }
          }
        }
        else {
          solid::pal::WToLower(iVar9);
          std::wstring::push_back((wchar_t)&local_98);
        }
      }
      else {
        std::wstring::push_back((wchar_t)&local_98);
      }
      ppppwVar13 = (wchar_t ****)((long)ppppwVar13 + 4);
      if (-1 < (long)local_a0) goto LAB_0001872c;
LAB_0001873c:
      if (ppppwVar13 == (wchar_t ****)((long)local_b0 + local_a8 * 4)) {
        operator_delete(local_b0);
        break;
      }
    } while( true );
  }
  if ((long)local_88 < 0) {
    operator_delete(local_98);
  }
LAB_000185cc:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_80);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_68) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DetectLanguage @ 00018a70 */

/* LanguageDetector::DetectLanguage(std::wstring const&, bool, std::string&) */

undefined8 __thiscall
LanguageDetector::DetectLanguage
          (LanguageDetector *this,wstring *param_1,bool param_2,string *param_3)

{
  undefined8 uVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uVar1 = (**(code **)(*(long *)this + 0x28))(this,param_1,&local_40,param_2,param_3);
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_40);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DetectLanguageUsingStopWords @ 00018b00 */

/* DetectLanguageUsingStopWords(std::wstring const&, std::map<std::string, std::wstring,
   std::less<std::string >, std::allocator<std::pair<std::string const, std::wstring > > >&,
   std::string&) */

undefined8 DetectLanguageUsingStopWords(wstring *param_1,map *param_2,string *param_3)

{
  string *psVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint uVar4;
  wchar_t wVar5;
  wstring wVar6;
  byte bVar7;
  wstring *pwVar8;
  wchar_t *pwVar9;
  undefined7 uVar10;
  undefined1 uVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  long lVar16;
  map *pmVar17;
  uint uVar18;
  ulong uVar19;
  map *pmVar20;
  ulong uVar21;
  wchar_t *pwVar22;
  undefined8 uVar23;
  wstring *pwVar24;
  map *pmVar25;
  __tree_node **local_c8;
  __tree_node *local_c0;
  long lStack_b8;
  undefined4 *local_b0;
  ulong local_a8;
  undefined7 local_a0;
  byte bStack_99;
  wchar_t *local_98;
  wchar_t *local_90;
  undefined8 local_88;
  tuple atStack_80 [8];
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  local_98 = (wchar_t *)0x0;
  local_90 = (wchar_t *)0x0;
  local_88 = 0;
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0;
  local_a0 = 0;
  bStack_99 = 0;
  wVar6 = param_1[0x17];
  uVar19 = *(ulong *)(param_1 + 8);
  if (-1 < (char)wVar6) {
    uVar19 = (ulong)(byte)wVar6;
  }
  if (uVar19 != 0) {
    bVar12 = false;
    pwVar24 = *(wstring **)param_1;
    if (-1 < (char)wVar6) {
      pwVar24 = param_1;
    }
    do {
      uVar4 = *(uint *)pwVar24;
      iVar13 = solid::pal::IsWLower(uVar4);
      if (iVar13 == 0) {
        iVar13 = solid::pal::IsWUpper(uVar4);
        if (iVar13 == 0) {
          if ((int)uVar4 < 0x5d) {
            if (uVar4 < 0x40) {
              if ((1L << ((ulong)uVar4 & 0x3f) & 0x8c00530600000000U) == 0) {
                if ((1L << ((ulong)uVar4 & 0x3f) & 0x100002600U) == 0) goto LAB_00018d5c;
                uVar18 = (uint)(char)bStack_99;
                uVar19 = local_a8;
                if (-1 < (int)uVar18) {
                  uVar19 = (ulong)bStack_99;
                }
                if (uVar19 != 0) {
                  std::operator+(L" ",(wstring *)&local_b0);
                  puVar15 = (undefined8 *)std::wstring::append((wchar_t *)&local_c8);
                  puVar3 = (undefined4 *)*puVar15;
                  uStack_70 = (undefined7)((ulong)*(undefined8 *)((long)puVar15 + 0xf) >> 8);
                  uStack_78 = (undefined7)puVar15[1];
                  local_71 = (undefined1)((ulong)puVar15[1] >> 0x38);
                  bVar7 = *(byte *)((long)puVar15 + 0x17);
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  if ((char)bStack_99 < '\0') {
                    operator_delete(local_b0);
                  }
                  local_b0 = puVar3;
                  bStack_99 = bVar7;
                  if (lStack_b8 < 0) {
                    operator_delete(local_c8);
                  }
                  std::vector<std::wstring,std::allocator<std::wstring>>::push_back
                            ((vector<std::wstring,std::allocator<std::wstring>> *)&local_98,
                             (wstring *)&local_b0);
                  uVar18 = (uint)bStack_99;
                }
                if ((uVar18 >> 7 & 1) == 0) {
                  local_b0 = (undefined4 *)((ulong)local_b0 & 0xffffffff00000000);
                  bStack_99 = 0;
                }
                else {
                  *local_b0 = 0;
                  local_a8 = 0;
                }
              }
            }
            else {
LAB_00018d5c:
              if (uVar4 != 0x5b) {
LAB_00018d64:
                std::wstring::push_back((wchar_t)&local_b0);
              }
            }
          }
          else if (uVar4 - 0x2018 < 2) {
            std::wstring::push_back((wchar_t)&local_b0);
          }
          else if ((1 < uVar4 - 0x201c) && (uVar4 != 0x5d)) goto LAB_00018d64;
        }
        else {
          solid::pal::WToLower(uVar4);
          std::wstring::push_back((wchar_t)&local_b0);
        }
      }
      else {
        std::wstring::push_back((wchar_t)&local_b0);
      }
      bVar12 = (bool)(uVar4 - 0x3040 < 0x3c0 |
                     uVar4 - 0xac00 >> 4 < 699 |
                     uVar4 - 0x4e00 >> 9 < 0x29 |
                     (uVar4 & 0xfffffd00) == 0x400 |
                     uVar4 - 0x590 < 0x70 | bVar12 | uVar4 - 0x370 < 0x90);
      pwVar24 = pwVar24 + 4;
      uVar19 = *(ulong *)(param_1 + 8);
      pwVar8 = *(wstring **)param_1;
      if (-1 < (char)param_1[0x17]) {
        uVar19 = (ulong)(byte)param_1[0x17];
        pwVar8 = param_1;
      }
    } while (pwVar24 != pwVar8 + uVar19 * 4);
    uVar19 = local_a8;
    if (-1 < (char)bStack_99) {
      uVar19 = (ulong)bStack_99;
    }
    if (uVar19 != 0) {
      std::operator+(L" ",(wstring *)&local_b0);
      puVar15 = (undefined8 *)std::wstring::append((wchar_t *)&local_c8);
      puVar3 = (undefined4 *)*puVar15;
      uStack_70 = (undefined7)((ulong)*(undefined8 *)((long)puVar15 + 0xf) >> 8);
      uStack_78 = (undefined7)puVar15[1];
      local_71 = (undefined1)((ulong)puVar15[1] >> 0x38);
      bVar7 = *(byte *)((long)puVar15 + 0x17);
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      if ((char)bStack_99 < '\0') {
        operator_delete(local_b0);
      }
      local_b0 = puVar3;
      bStack_99 = bVar7;
      if (lStack_b8 < 0) {
        operator_delete(local_c8);
      }
      std::vector<std::wstring,std::allocator<std::wstring>>::push_back
                ((vector<std::wstring,std::allocator<std::wstring>> *)&local_98,(wstring *)&local_b0
                );
    }
    if (bVar12) goto LAB_000190dc;
  }
  local_c8 = &local_c0;
  local_c0 = (__tree_node *)0x0;
  lStack_b8 = 0;
  pmVar25 = *(map **)param_2;
  pwVar22 = local_98;
  while (local_98 = pwVar22, pmVar25 != param_2 + 8) {
    psVar1 = (string *)(pmVar25 + 0x20);
    uStack_78 = SUB87(psVar1,0);
    local_71 = (undefined1)((ulong)psVar1 >> 0x38);
    lVar16 = std::
             __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             ::
             __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                       ((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                         *)&local_c8,psVar1,(piecewise_construct_t *)&std::piecewise_construct,
                        (tuple *)&uStack_78,atStack_80);
    *(undefined4 *)(lVar16 + 0x38) = 0;
    pmVar20 = *(map **)(pmVar25 + 8);
    pwVar22 = local_98;
    if (*(map **)(pmVar25 + 8) == (map *)0x0) {
      pmVar20 = pmVar25 + 0x10;
      bVar12 = *(map **)*(map **)pmVar20 != pmVar25;
      pmVar25 = *(map **)pmVar20;
      if (bVar12) {
        do {
          lVar16 = *(long *)pmVar20;
          pmVar20 = (map *)(lVar16 + 0x10);
          pmVar25 = *(map **)pmVar20;
        } while (*(long *)pmVar25 != lVar16);
      }
    }
    else {
      do {
        pmVar25 = pmVar20;
        pmVar20 = *(map **)pmVar25;
      } while (*(map **)pmVar25 != (map *)0x0);
    }
  }
  iVar14 = (int)((ulong)((long)local_90 - (long)pwVar22) >> 3) * -0x55555555;
  iVar13 = iVar14 + 3;
  if (-1 < iVar14) {
    iVar13 = iVar14;
  }
  iVar13 = iVar13 >> 2;
  if (iVar13 < 5) {
    iVar13 = 4;
  }
  if (local_90 != pwVar22) {
    do {
      pmVar25 = *(map **)param_2;
      while (pmVar25 != param_2 + 8) {
        if ((char)pmVar25[0x4f] < '\0') {
          pmVar20 = *(map **)(pmVar25 + 0x38);
          uVar19 = *(ulong *)(pmVar25 + 0x40);
        }
        else {
          pmVar20 = pmVar25 + 0x38;
          uVar19 = (ulong)(byte)pmVar25[0x4f];
        }
        bVar7 = *(byte *)((long)pwVar22 + 0x17);
        uVar21 = (ulong)(uint)(int)(char)bVar7;
        sVar2 = *(size_t *)(pwVar22 + 2);
        pwVar9 = *(wchar_t **)pwVar22;
        if (-1 < (char)bVar7) {
          sVar2 = (ulong)bVar7;
          pwVar9 = pwVar22;
        }
        if (sVar2 == 0) {
LAB_00018ff8:
          if (((uint)uVar21 >> 7 & 1) == 0) {
            uVar21 = uVar21 & 0xff;
          }
          else {
            uVar21 = *(ulong *)(pwVar22 + 2);
          }
          psVar1 = (string *)(pmVar25 + 0x20);
          uStack_78 = SUB87(psVar1,0);
          uVar10 = uStack_78;
          local_71 = (undefined1)((ulong)psVar1 >> 0x38);
          uVar11 = local_71;
          lVar16 = std::
                   __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                   ::
                   __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                             ((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                               *)&local_c8,psVar1,(piecewise_construct_t *)&std::piecewise_construct
                              ,(tuple *)&uStack_78,atStack_80);
          iVar14 = 4;
          if (uVar21 < 8) {
            iVar14 = 1;
          }
          *(int *)(lVar16 + 0x38) = *(int *)(lVar16 + 0x38) + iVar14;
          uStack_78 = uVar10;
          local_71 = uVar11;
          lVar16 = std::
                   __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                   ::
                   __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                             ((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                               *)&local_c8,psVar1,(piecewise_construct_t *)&std::piecewise_construct
                              ,(tuple *)&uStack_78,atStack_80);
          if (iVar13 <= *(int *)(lVar16 + 0x38)) {
            std::string::operator=(param_3,psVar1);
            std::
            __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
            ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
                       *)&local_c8,local_c0);
            uVar23 = 0;
            goto LAB_00019100;
          }
        }
        else if ((long)sVar2 <= (long)uVar19) {
          lVar16 = uVar19 * 4;
          wVar5 = *pwVar9;
          pmVar17 = pmVar20;
          do {
            if ((0xfffffffffffffffe < uVar19 - sVar2) ||
               (pmVar17 = (map *)_wmemchr((wchar_t *)pmVar17,wVar5,(uVar19 - sVar2) + 1),
               pmVar17 == (map *)0x0)) break;
            iVar14 = _wmemcmp((wchar_t *)pmVar17,pwVar9,sVar2);
            if (iVar14 == 0) {
              if ((pmVar17 != pmVar20 + lVar16) && ((long)pmVar17 - (long)pmVar20 != -4)) {
                uVar21 = (ulong)*(byte *)((long)pwVar22 + 0x17);
                goto LAB_00018ff8;
              }
              break;
            }
            pmVar17 = pmVar17 + 4;
            uVar19 = (long)(pmVar20 + lVar16) - (long)pmVar17 >> 2;
          } while ((long)sVar2 <= (long)uVar19);
        }
        pmVar20 = *(map **)(pmVar25 + 8);
        if (*(map **)(pmVar25 + 8) == (map *)0x0) {
          pmVar20 = pmVar25 + 0x10;
          bVar12 = *(map **)*(map **)pmVar20 != pmVar25;
          pmVar25 = *(map **)pmVar20;
          if (bVar12) {
            do {
              lVar16 = *(long *)pmVar20;
              pmVar20 = (map *)(lVar16 + 0x10);
              pmVar25 = *(map **)pmVar20;
            } while (*(long *)pmVar25 != lVar16);
          }
        }
        else {
          do {
            pmVar25 = pmVar20;
            pmVar20 = *(map **)pmVar25;
          } while (*(map **)pmVar25 != (map *)0x0);
        }
      }
      pwVar22 = pwVar22 + 6;
    } while (pwVar22 != local_90);
  }
  std::
  __tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
  ::destroy((__tree<std::__value_type<std::wstring,double>,std::__map_value_compare<std::wstring,std::__value_type<std::wstring,double>,std::less<std::wstring>,true>,std::allocator<std::__value_type<std::wstring,double>>>
             *)&local_c8,local_c0);
LAB_000190dc:
  uVar23 = 7;
LAB_00019100:
  if ((char)bStack_99 < '\0') {
    operator_delete(local_b0);
  }
  std::__vector_base<std::wstring,std::allocator<std::wstring>>::~__vector_base
            ((__vector_base<std::wstring,std::allocator<std::wstring>> *)&local_98);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_68) {
    return uVar23;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: push_back @ 000191c8 */

/* std::vector<std::wstring, std::allocator<std::wstring > >::push_back(std::wstring const&) */

void __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::push_back
          (vector<std::wstring,std::allocator<std::wstring>> *this,wstring *param_1)

{
  ulong uVar1;
  wstring *pwVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  wstring *pwVar7;
  undefined8 uVar8;
  wstring *local_60;
  wstring *local_58;
  wstring *pwStack_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pwVar2 = *(wstring **)(this + 8);
  if (pwVar2 == *(wstring **)(this + 0x10)) {
    lVar5 = (long)pwVar2 - *(long *)this >> 3;
    uVar3 = lVar5 * -0x5555555555555555;
    uVar1 = uVar3 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < uVar3) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    __split_buffer<std::wstring,std::allocator<std::wstring>&>::__split_buffer
              ((__split_buffer<std::wstring,std::allocator<std::wstring>&> *)&local_60,uVar1,uVar3,
               (allocator *)(this + 0x10));
    std::wstring::wstring(pwStack_50,param_1);
    pwVar2 = pwStack_50 + 0x18;
    local_60 = *(wstring **)this;
    pwVar7 = *(wstring **)(this + 8);
    pwStack_50 = local_60;
    if (pwVar7 != local_60) {
      do {
        uVar8 = *(undefined8 *)(pwVar7 + -0x10);
        uVar4 = *(undefined8 *)(pwVar7 + -0x18);
        *(undefined8 *)(local_58 + -8) = *(undefined8 *)(pwVar7 + -8);
        *(undefined8 *)(local_58 + -0x10) = uVar8;
        *(undefined8 *)(local_58 + -0x18) = uVar4;
        *(undefined8 *)(pwVar7 + -0x10) = 0;
        *(undefined8 *)(pwVar7 + -8) = 0;
        *(undefined8 *)(pwVar7 + -0x18) = 0;
        pwVar7 = pwVar7 + -0x18;
        local_58 = local_58 + -0x18;
      } while (local_60 != pwVar7);
      local_60 = *(wstring **)this;
      pwStack_50 = *(wstring **)(this + 8);
    }
    *(wstring **)this = local_58;
    *(wstring **)(this + 8) = pwVar2;
    uVar4 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    local_58 = local_60;
    local_48 = uVar4;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  }
  else {
    std::wstring::wstring(pwVar2,param_1);
    *(wstring **)(this + 8) = pwVar2 + 0x18;
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: DetectLanguage @ 00019350 */

/* LanguageDetector::DetectLanguage(std::wstring const&, std::vector<std::string,
   std::allocator<std::string > > const&, bool, std::string&) */

undefined8 __thiscall
LanguageDetector::DetectLanguage
          (LanguageDetector *this,wstring *param_1,vector *param_2,bool param_3,string *param_4)

{
  undefined8 uVar1;
  __tree_node **local_40;
  __tree_node *local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_005280e8;
  local_40 = &local_38;
  local_38 = (__tree_node *)0x0;
  uStack_30 = 0;
  uVar1 = (**(code **)(*(long *)this + 0x30))(this,param_1,&local_40,param_2,param_3,param_4);
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::destroy((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             *)&local_40,local_38);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_28) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DetectLanguage @ 000193f4 */

/* LanguageDetector::DetectLanguage(std::wstring const&, std::map<std::string, std::wstring,
   std::less<std::string >, std::allocator<std::pair<std::string const, std::wstring > > >&,
   std::vector<std::string, std::allocator<std::string > > const&, bool, std::string&) */

undefined8 __thiscall
LanguageDetector::DetectLanguage
          (LanguageDetector *this,wstring *param_1,map *param_2,vector *param_3,bool param_4,
          string *param_5)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  wstring *pwVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  void *local_78;
  ulong uStack_70;
  byte local_61;
  long local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_005280e8;
  if ((char)param_5[0x17] < '\0') {
    **(undefined1 **)param_5 = 0;
    *(undefined8 *)(param_5 + 8) = 0;
  }
  else {
    *param_5 = (string)0x0;
    param_5[0x17] = (string)0x0;
  }
  if ((char)this[0x1f] < '\0') {
    **(undefined4 **)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  else {
    *(undefined4 *)(this + 8) = 0;
    this[0x1f] = (LanguageDetector)0x0;
  }
  InitializeStopLists(param_2);
  if ((*(long *)(param_3 + 8) == *(long *)param_3) &&
     (iVar1 = DetectLanguageUsingStopWords(param_1,param_2,param_5), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    Languages::Initialize();
    LanguageDetectorImpl::LanguageDetectorImpl((LanguageDetectorImpl *)&local_60);
    if (*(long *)(this + 0x20) != 0) {
      local_60 = *(long *)(this + 0x20);
    }
    LanguageScores::LanguageScores((LanguageScores *)&local_a0);
    uVar2 = LanguageDetectorImpl::DetectLanguageUsingNGramProbabilities
                      ((LanguageDetectorImpl *)&local_60,param_1,param_3,param_4,
                       (LanguageScores *)&local_a0);
    if (((int)uVar2 == 0) && (local_a0 != puStack_98)) {
      pwVar4 = (wstring *)0x0;
      dVar6 = 0.0;
      do {
        dVar7 = *(double *)((wstring *)*local_a0 + 0x18);
        if ((pwVar4 == (wstring *)0x0) || ((dVar6 < dVar7 && (dVar7 < 0.0)))) {
          pwVar4 = (wstring *)*local_a0;
          dVar6 = dVar7;
        }
        local_a0 = local_a0 + 1;
      } while (puStack_98 != local_a0);
      if (pwVar4 != (wstring *)0x0) {
        std::wstring::wstring((wstring *)&local_78,pwVar4);
        uVar3 = (uint)(char)local_61;
        if (-1 < (int)uVar3) {
          uStack_70 = (ulong)local_61;
        }
        if (uStack_70 != 0) {
          lVar5 = uStack_70 << 2;
          do {
            std::string::push_back((char)param_5);
            lVar5 = lVar5 + -4;
          } while (lVar5 != 0);
          uVar3 = (uint)local_61;
        }
        if ((uVar3 >> 7 & 1) != 0) {
          operator_delete(local_78);
        }
      }
    }
    LanguageScores::~LanguageScores((LanguageScores *)&local_a0);
    LanguageDetectorImpl::~LanguageDetectorImpl((LanguageDetectorImpl *)&local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}



/* ============================================================ */
/* Function: DetectLanguages @ 000196f0 */

/* LanguageDetector::DetectLanguages(std::wstring const&, bool, std::vector<std::string,
   std::allocator<std::string > >&, std::vector<float, std::allocator<float> >&) */

int __thiscall
LanguageDetector::DetectLanguages
          (LanguageDetector *this,wstring *param_1,bool param_2,vector *param_3,vector *param_4)

{
  ulong uVar1;
  string *psVar2;
  float *pfVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  string *psVar10;
  wstring *pwVar11;
  void *pvVar12;
  long lVar13;
  size_t sVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  void *local_f8;
  ulong uStack_f0;
  byte local_e1;
  void *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  long local_b0;
  string *local_a8;
  string *local_a0;
  string *psStack_98;
  undefined8 local_90;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_005280e8;
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)param_3);
  *(undefined8 *)(param_4 + 8) = *(undefined8 *)param_4;
  if ((char)this[0x1f] < '\0') {
    **(undefined4 **)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  else {
    *(undefined4 *)(this + 8) = 0;
    this[0x1f] = (LanguageDetector)0x0;
  }
  Languages::Initialize();
  LanguageDetectorImpl::LanguageDetectorImpl((LanguageDetectorImpl *)&local_b0);
  if (*(long *)(this + 0x20) != 0) {
    local_b0 = *(long *)(this + 0x20);
  }
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  LanguageScores::LanguageScores((LanguageScores *)&local_c8);
  iVar4 = LanguageDetectorImpl::DetectLanguageUsingNGramProbabilities
                    ((LanguageDetectorImpl *)&local_b0,param_1,(vector *)&local_120,param_2,
                     (LanguageScores *)&local_c8);
  if (((iVar4 == 0) || (iVar4 == 7)) && (local_c8 != local_c0)) {
    puVar15 = local_c8;
    do {
      pwVar11 = (wstring *)*puVar15;
      local_e0 = (void *)0x0;
      uStack_d8 = 0;
      local_d0 = 0;
      std::wstring::wstring((wstring *)&local_f8,pwVar11);
      uVar1 = uStack_f0;
      if (-1 < (char)local_e1) {
        uVar1 = (ulong)local_e1;
      }
      if (uVar1 != 0) {
        lVar13 = uVar1 << 2;
        do {
          std::string::push_back((char)&local_e0);
          lVar13 = lVar13 + -4;
        } while (lVar13 != 0);
      }
      psVar2 = *(string **)(param_3 + 8);
      if (psVar2 == *(string **)(param_3 + 0x10)) {
        lVar13 = (long)psVar2 - *(long *)param_3 >> 3;
        uVar9 = lVar13 * -0x5555555555555555;
        uVar1 = uVar9 + 1;
        if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        uVar8 = lVar13 * 0x5555555555555556;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0x555555555555554 < uVar9) {
          uVar1 = 0xaaaaaaaaaaaaaaa;
        }
        std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
                  ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_a8,uVar1,uVar9
                   ,(allocator *)(param_3 + 0x10));
        std::string::string(psStack_98,(string *)&local_e0);
        psVar2 = psStack_98 + 0x18;
        local_a8 = *(string **)param_3;
        psVar10 = *(string **)(param_3 + 8);
        psStack_98 = local_a8;
        if (psVar10 != local_a8) {
          do {
            uVar16 = *(undefined8 *)(psVar10 + -0x10);
            uVar7 = *(undefined8 *)(psVar10 + -0x18);
            *(undefined8 *)(local_a0 + -8) = *(undefined8 *)(psVar10 + -8);
            *(undefined8 *)(local_a0 + -0x10) = uVar16;
            *(undefined8 *)(local_a0 + -0x18) = uVar7;
            *(undefined8 *)(psVar10 + -0x10) = 0;
            *(undefined8 *)(psVar10 + -8) = 0;
            *(undefined8 *)(psVar10 + -0x18) = 0;
            psVar10 = psVar10 + -0x18;
            local_a0 = local_a0 + -0x18;
          } while (local_a8 != psVar10);
          local_a8 = *(string **)param_3;
          psStack_98 = *(string **)(param_3 + 8);
        }
        *(string **)param_3 = local_a0;
        *(string **)(param_3 + 8) = psVar2;
        uVar7 = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_3 + 0x10) = local_90;
        local_a0 = local_a8;
        local_90 = uVar7;
        pcVar5 = (char *)std::__split_buffer<std::string,std::allocator<std::string>&>::
                         ~__split_buffer((__split_buffer<std::string,std::allocator<std::string>&> *
                                         )&local_a8);
      }
      else {
        pcVar5 = (char *)std::string::string(psVar2,(string *)&local_e0);
        *(string **)(param_3 + 8) = psVar2 + 0x18;
      }
      fVar17 = (float)*(double *)(pwVar11 + 0x18);
      pfVar3 = *(float **)(param_4 + 8);
      if (pfVar3 < *(float **)(param_4 + 0x10)) {
        *pfVar3 = fVar17;
        *(float **)(param_4 + 8) = pfVar3 + 1;
      }
      else {
        pvVar12 = *(void **)param_4;
        sVar14 = (long)pfVar3 - (long)pvVar12;
        uVar1 = ((long)sVar14 >> 2) + 1;
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar13 = (long)*(float **)(param_4 + 0x10) - (long)pvVar12;
        uVar9 = lVar13 >> 1;
        if (uVar1 <= uVar9) {
          uVar1 = uVar9;
        }
        if (0x1ffffffffffffffe < (ulong)(lVar13 >> 2)) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error(pcVar5);
          }
          pvVar6 = operator_new(uVar1 << 2);
        }
        pfVar3 = (float *)((long)pvVar6 + ((long)sVar14 >> 2) * 4);
        *pfVar3 = fVar17;
        if (0 < (long)sVar14) {
          _memcpy(pvVar6,pvVar12,sVar14);
        }
        *(void **)param_4 = pvVar6;
        *(float **)(param_4 + 8) = pfVar3 + 1;
        *(void **)(param_4 + 0x10) = (void *)((long)pvVar6 + uVar1 * 4);
        if (pvVar12 != (void *)0x0) {
          operator_delete(pvVar12);
        }
      }
      if ((char)local_e1 < '\0') {
        operator_delete(local_f8);
      }
      if (local_d0 < 0) {
        operator_delete(local_e0);
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != local_c0);
  }
  LanguageScores::~LanguageScores((LanguageScores *)&local_c8);
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_120);
  LanguageDetectorImpl::~LanguageDetectorImpl((LanguageDetectorImpl *)&local_b0);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_80) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ActivationThresold @ 00019c08 */

/* LanguageDetector::ActivationThresold(unsigned long) */

void __thiscall LanguageDetector::ActivationThresold(LanguageDetector *this,ulong param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  *(ulong *)(this + 0x20) = param_1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SupportsLanguage @ 00019c50 */

/* LanguageDetector::SupportsLanguage(std::string const&) */

undefined8 __thiscall LanguageDetector::SupportsLanguage(LanguageDetector *this,string *param_1)

{
  undefined8 uVar1;
  LanguageDetectorImpl aLStack_60 [40];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Initialize();
  LanguageDetectorImpl::LanguageDetectorImpl(aLStack_60);
  uVar1 = LanguageDetectorImpl::SupportsLanguage(param_1);
  LanguageDetectorImpl::~LanguageDetectorImpl(aLStack_60);
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_38) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Initialize @ 00019db4 */

/* LanguageDetector::Initialize() */

void LanguageDetector::Initialize(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Initialize();
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsSoftHyphen @ 00019e60 */

/* LanguageDetector::IsSoftHyphen(std::wstring, std::wstring, std::string) */

undefined8 __thiscall
LanguageDetector::IsSoftHyphen(undefined8 param_1,wstring *param_2,wstring *param_3,string *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Initialize();
  lVar1 = Languages::Instance();
  uVar2 = WordDetector::IsSoftHyphen((WordDetector *)(lVar1 + 0x88),param_2,param_3,param_4);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsWord @ 00019fb4 */

/* LanguageDetector::IsWord(std::wstring, std::string) */

undefined8 __thiscall LanguageDetector::IsWord(undefined8 param_1,wstring *param_2,string *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Initialize();
  lVar1 = Languages::Instance();
  uVar2 = WordDetector::IsWord((WordDetector *)(lVar1 + 0x88),param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar3) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ClearHarvestedWords @ 0001a100 */

/* LanguageDetector::ClearHarvestedWords(std::string) */

undefined8 __thiscall LanguageDetector::ClearHarvestedWords(undefined8 param_1,string *param_2)

{
  long lVar1;
  Dawg *this;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Initialize();
  lVar1 = Languages::Instance();
  this = (Dawg *)WordDetector::GetWords((WordDetector *)(lVar1 + 0x88),param_2);
  if (this != (Dawg *)0x0) {
    Dawg::ClearHarvestedWords(this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return 6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: HarvestWords @ 0001a250 */

/* LanguageDetector::HarvestWords(std::wstring, std::string, bool) */

undefined8 __thiscall
LanguageDetector::HarvestWords(undefined8 param_1,wstring *param_2,string *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  char *extraout_x0;
  char *extraout_x0_00;
  char *extraout_x0_01;
  char *extraout_x0_02;
  char *pcVar6;
  Dawg *this;
  ulong uVar7;
  uint uVar8;
  undefined8 *****pppppuVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  size_t sVar13;
  char *pcVar14;
  bool bVar15;
  uint uVar16;
  float fVar17;
  void *local_e8 [2];
  char local_d1;
  undefined8 ****local_c0;
  ulong local_b8;
  byte local_a9;
  long local_a8;
  long lStack_a0;
  char *local_90;
  char *local_88;
  char *local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_005280e8;
  Languages::Initialize();
  lVar4 = Languages::Instance();
  String::String((String *)local_e8,param_2);
  local_90 = (char *)0x0;
  local_88 = (char *)0x0;
  local_80 = (char *)0x0;
  pcVar5 = operator_new(4);
  pcVar5[0] = ' ';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  local_88 = pcVar5 + 4;
  local_90 = pcVar5;
  local_80 = local_88;
  local_90 = operator_new(8);
  local_88 = local_90 + 8;
  *(undefined4 *)local_90 = *(undefined4 *)pcVar5;
  local_90[4] = '\r';
  local_90[5] = '\0';
  local_90[6] = '\0';
  local_90[7] = '\0';
  local_80 = local_88;
  operator_delete(pcVar5);
  pcVar5 = local_90;
  pcVar6 = extraout_x0;
  if (local_88 < local_80) {
    local_88[0] = '\n';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_88 = local_88 + 4;
  }
  else {
    sVar13 = (long)local_88 - (long)local_90;
    uVar12 = ((long)sVar13 >> 2) + 1;
    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar10 = (long)local_80 - (long)local_90 >> 1;
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x1ffffffffffffffe < (ulong)((long)local_80 - (long)local_90 >> 2)) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 == 0) {
      pcVar14 = (char *)0x0;
    }
    else {
      if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error(extraout_x0);
      }
      pcVar6 = operator_new(uVar12 << 2);
      pcVar14 = pcVar6;
    }
    pcVar1 = pcVar14 + ((long)sVar13 >> 2) * 4;
    pcVar1[0] = '\n';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    if (0 < (long)sVar13) {
      pcVar6 = _memcpy(pcVar14,pcVar5,sVar13);
    }
    local_90 = pcVar14;
    local_88 = pcVar1 + 4;
    local_80 = pcVar14 + uVar12 * 4;
    if (pcVar5 != (char *)0x0) {
      operator_delete(pcVar5);
      pcVar6 = extraout_x0_00;
    }
  }
  pcVar5 = local_90;
  if (local_88 < local_80) {
    local_88[0] = '\t';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_88 = local_88 + 4;
  }
  else {
    sVar13 = (long)local_88 - (long)local_90;
    uVar12 = ((long)sVar13 >> 2) + 1;
    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar10 = (long)local_80 - (long)local_90 >> 1;
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x1ffffffffffffffe < (ulong)((long)local_80 - (long)local_90 >> 2)) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 == 0) {
      pcVar14 = (char *)0x0;
    }
    else {
      if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar6);
      }
      pcVar6 = operator_new(uVar12 << 2);
      pcVar14 = pcVar6;
    }
    pcVar1 = pcVar14 + ((long)sVar13 >> 2) * 4;
    pcVar1[0] = '\t';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    if (0 < (long)sVar13) {
      pcVar6 = _memcpy(pcVar14,pcVar5,sVar13);
    }
    local_90 = pcVar14;
    local_88 = pcVar1 + 4;
    local_80 = pcVar14 + uVar12 * 4;
    if (pcVar5 != (char *)0x0) {
      operator_delete(pcVar5);
      pcVar6 = extraout_x0_01;
    }
  }
  pcVar5 = local_90;
  if (local_88 < local_80) {
    local_88[0] = ',';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_88 = local_88 + 4;
  }
  else {
    sVar13 = (long)local_88 - (long)local_90;
    uVar12 = ((long)sVar13 >> 2) + 1;
    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar10 = (long)local_80 - (long)local_90 >> 1;
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x1ffffffffffffffe < (ulong)((long)local_80 - (long)local_90 >> 2)) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 == 0) {
      pcVar14 = (char *)0x0;
    }
    else {
      if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar6);
      }
      pcVar6 = operator_new(uVar12 << 2);
      pcVar14 = pcVar6;
    }
    pcVar1 = pcVar14 + ((long)sVar13 >> 2) * 4;
    pcVar1[0] = ',';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    if (0 < (long)sVar13) {
      pcVar6 = _memcpy(pcVar14,pcVar5,sVar13);
    }
    local_90 = pcVar14;
    local_88 = pcVar1 + 4;
    local_80 = pcVar14 + uVar12 * 4;
    if (pcVar5 != (char *)0x0) {
      operator_delete(pcVar5);
      pcVar6 = extraout_x0_02;
    }
  }
  pcVar5 = local_90;
  if (local_88 < local_80) {
    local_88[0] = '.';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_88 = local_88 + 4;
  }
  else {
    sVar13 = (long)local_88 - (long)local_90;
    uVar12 = ((long)sVar13 >> 2) + 1;
    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar10 = (long)local_80 - (long)local_90 >> 1;
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x1ffffffffffffffe < (ulong)((long)local_80 - (long)local_90 >> 2)) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 == 0) {
      pcVar6 = (char *)0x0;
    }
    else {
      if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar6);
      }
      pcVar6 = operator_new(uVar12 << 2);
    }
    pcVar14 = pcVar6 + ((long)sVar13 >> 2) * 4;
    pcVar14[0] = '.';
    pcVar14[1] = '\0';
    pcVar14[2] = '\0';
    pcVar14[3] = '\0';
    if (0 < (long)sVar13) {
      _memcpy(pcVar6,pcVar5,sVar13);
    }
    local_90 = pcVar6;
    local_88 = pcVar14 + 4;
    local_80 = pcVar6 + uVar12 * 4;
    if (pcVar5 != (char *)0x0) {
      operator_delete(pcVar5);
    }
  }
  this = (Dawg *)WordDetector::GetWords((WordDetector *)(lVar4 + 0x88),param_3);
  if (this == (Dawg *)0x0) {
    uVar11 = 6;
  }
  else {
    String::Split((vector *)local_e8,SUB81(&local_90,0));
    if (lStack_a0 != local_a8) {
      uVar12 = 0;
LAB_0001a60c:
      std::wstring::wstring((wstring *)&local_c0,(wstring *)(local_a8 + uVar12 * 0x18));
      uVar8 = (uint)(char)local_a9;
      uVar10 = local_b8;
      if (-1 < (int)uVar8) {
        uVar10 = (ulong)local_a9;
      }
      if (4 < uVar10) {
        uVar10 = 0;
        do {
          if ((uVar8 >> 7 & 1) == 0) {
            if ((uVar8 & 0xff) <= (uint)uVar10) {
LAB_0001a678:
              fVar17 = (float)(**(code **)(*(long *)this + 0x20))(this,&local_c0,0);
              if (fVar17 <= 0.0) {
                uVar8 = 0;
                uVar10 = 0;
                bVar15 = true;
                goto LAB_0001a6a4;
              }
              break;
            }
            pppppuVar9 = &local_c0;
          }
          else {
            pppppuVar9 = (undefined8 *****)local_c0;
            if (local_b8 <= uVar10) goto LAB_0001a678;
          }
          iVar2 = Char::IsAlpha(*(wchar_t *)((long)pppppuVar9 + uVar10 * 4));
          if (iVar2 == 0) break;
          uVar10 = (ulong)((uint)uVar10 + 1);
          uVar8 = (uint)local_a9;
        } while( true );
      }
      goto LAB_0001a748;
    }
LAB_0001a774:
    std::__vector_base<String,std::allocator<String>>::~__vector_base
              ((__vector_base<String,std::allocator<String>> *)&local_a8);
    uVar11 = 0;
  }
  if (local_90 != (char *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (local_d1 < '\0') {
    operator_delete(local_e8[0]);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == local_78) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
LAB_0001a6a4:
  uVar16 = (uint)uVar10;
  if ((char)local_a9 < '\0') {
    pppppuVar9 = (undefined8 *****)local_c0;
    if (local_b8 <= uVar10) goto LAB_0001a710;
  }
  else {
    if (local_a9 <= uVar16) goto LAB_0001a710;
    pppppuVar9 = &local_c0;
  }
  uVar7 = Char::IsLowerAlpha(*(wchar_t *)((long)pppppuVar9 + uVar10 * 4));
  if ((uVar7 & 1) == 0) {
    if (uVar16 != 0) {
      pppppuVar9 = (undefined8 *****)local_c0;
      if (-1 < (char)local_a9) {
        pppppuVar9 = &local_c0;
      }
      uVar3 = Char::IsUpperAlpha(*(wchar_t *)((long)pppppuVar9 + uVar10 * 4));
      uVar8 = uVar8 | uVar3;
    }
  }
  else {
    bVar15 = false;
  }
  uVar10 = (ulong)(uVar16 + 1);
  goto LAB_0001a6a4;
LAB_0001a710:
  if (bVar15 || ((uVar8 ^ 0xffffffff) & 1) != 0) {
    if (param_4 == 0) {
      (**(code **)(*(long *)this + 0x10))(0x3a83126f,this,&local_c0);
    }
    else {
      Dawg::AddHarvestedWord(this,(wstring *)&local_c0,0.001);
    }
  }
LAB_0001a748:
  if ((char)local_a9 < '\0') {
    operator_delete(local_c0);
  }
  uVar12 = (ulong)((int)uVar12 + 1);
  uVar10 = (lStack_a0 - local_a8 >> 3) * -0x5555555555555555;
  if (uVar10 < uVar12 || uVar10 - uVar12 == 0) goto LAB_0001a774;
  goto LAB_0001a60c;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0001a990 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00528028,PTR__length_error_00528008);
}



/* ============================================================ */
/* Function: length_error @ 0001a9d8 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_005280c8 + 0x10);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>> @ 0001aa38 */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, std::wstring >,
   std::__tree_node<std::__value_type<std::string, std::wstring >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::wstring >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::wstring >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::wstring > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  undefined8 *puVar3;
  undefined8 uVar4;
  __tree_node_base *p_Var5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  __tree_end_node *local_58;
  __tree_node_base *local_50;
  string *psStack_48;
  undefined1 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
            ::__find_equal<std::string>
                      ((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        *)param_1,&local_58,(string *)param_2);
  p_Var5 = *pp_Var2;
  bVar1 = p_Var5 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var5 = operator_new(0x50);
    puVar3 = *(undefined8 **)param_4;
    uVar4 = puVar3[2];
    uVar6 = *puVar3;
    *(undefined8 *)(p_Var5 + 0x28) = puVar3[1];
    *(undefined8 *)(p_Var5 + 0x20) = uVar6;
    *(undefined8 *)(p_Var5 + 0x30) = uVar4;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    *(undefined8 *)(p_Var5 + 0x40) = 0;
    *(undefined8 *)(p_Var5 + 0x48) = 0;
    *(undefined8 *)(p_Var5 + 0x38) = 0;
    local_40 = 1;
    local_50 = p_Var5;
    psStack_48 = param_1 + 8;
    __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
    ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                        *)param_1,local_58,pp_Var2,p_Var5);
    local_50 = (__tree_node_base *)0x0;
    unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
    ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
                   *)&local_50);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = p_Var5;
  auVar7._9_7_ = 0;
  return auVar7;
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0001ab18 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, std::wstring >, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::wstring >, void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
              *this)

{
  pair *in_x1;
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
         )0x0) {
      allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>
      ::destroy<std::pair<std::string_const,std::wstring>,void,void>
                ((allocator *)((long)pvVar2 + 0x20),in_x1);
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 0001ab90 */

/* std::less<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) const
    */

uint std::less<std::string>::operator()(string *param_1,string *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  string *psVar4;
  string *psVar5;
  string sVar6;
  string sVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)PTR____stack_chk_guard_005280e8;
  sVar6 = param_2[0x17];
  uVar1 = *(ulong *)(param_2 + 8);
  if (-1 < (char)sVar6) {
    uVar1 = (ulong)(byte)sVar6;
  }
  sVar7 = param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (char)sVar7) {
    uVar2 = (ulong)(byte)sVar7;
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    psVar4 = *(string **)param_1;
    if (-1 < (char)sVar7) {
      psVar4 = param_1;
    }
    psVar5 = *(string **)param_2;
    if (-1 < (char)sVar6) {
      psVar5 = param_2;
    }
    uVar8 = _memcmp(psVar4,psVar5,sVar3);
    if (uVar8 != 0) goto LAB_0001ac14;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_0001ac14:
  if (*(long *)PTR____stack_chk_guard_005280e8 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: destroy<std::pair<std::string_const,std::wstring>,void,void> @ 0001ac44 */

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::wstring >, void*> > >::destroy<std::pair<std::string const, std::wstring >, void,
   void>(std::allocator<std::__tree_node<std::__value_type<std::string, std::wstring >, void*> >&,
   std::pair<std::string const, std::wstring >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>
     ::destroy<std::pair<std::string_const,std::wstring>,void,void>
               (allocator *param_1,pair *param_2)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if ((char)param_1[0x2f] < '\0') {
    operator_delete(*(void **)(param_1 + 0x18));
  }
  if ((char)param_1[0x17] < '\0') {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      operator_delete(*(void **)param_1);
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__vector_base @ 0001acd8 */

/* std::__vector_base<std::string, std::allocator<std::string > >::~__vector_base() */

__vector_base<std::string,std::allocator<std::string>> * __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: clear @ 0001ad44 */

/* WARNING: Removing unreachable block (ram,0x0001ad84) */
/* std::__vector_base<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::clear
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  for (lVar2 = *(long *)(this + 8); lVar2 != *(long *)this; lVar2 = lVar2 + -0x18) {
  }
  *(long *)(this + 8) = *(long *)this;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 0001adcc */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, std::wstring >,
   std::__tree_node<std::__value_type<std::string, std::wstring >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::wstring >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::wstring >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::wstring > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
           *this,string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_end_node *local_68;
  __tree_node_base *local_60 [3];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
            ::__find_equal<std::string>
                      ((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        *)this,&local_68,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
              (this,param_2,param_3,param_4);
    __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
    ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                        *)this,local_68,pp_Var2,local_60[0]);
    p_Var3 = local_60[0];
    local_60[0] = (__tree_node_base *)0x0;
    pp_Var2 = (__tree_node_base **)
              unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
              ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>>
                             *)local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 0001ae98 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, std::wstring >, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::wstring >, void*> > > > std::__tree<std::__value_type<std::string, std::wstring >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::wstring >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::wstring > >
   >::__construct_node<std::piecewise_construct_t const&, std::tuple<std::string const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::string const&>&&,
   std::tuple<>&&) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::__construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x50);
  *in_x8 = pvVar1;
  in_x8[1] = this + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::string::string((string *)((long)pvVar1 + 0x20),*(string **)param_2);
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined8 *)((long)pvVar1 + 0x40) = 0;
  *(undefined8 *)((long)pvVar1 + 0x48) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 0001af3c */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, int>,
   std::__tree_node<std::__value_type<std::string, int>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, int>, std::__map_value_compare<std::string,
   std::__value_type<std::string, int>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, int> > >::__emplace_unique_key_args<std::string,
   std::piecewise_construct_t const&, std::tuple<std::string const&>, std::tuple<> >(std::string
   const&, std::piecewise_construct_t const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           *this,string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_end_node *local_68;
  __tree_node_base *local_60 [3];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_005280e8;
  pp_Var2 = __tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
            ::__find_equal<std::string>
                      ((__tree<std::__value_type<std::string,Dawg*>,std::__map_value_compare<std::string,std::__value_type<std::string,Dawg*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,Dawg*>>>
                        *)this,&local_68,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
              (this,param_2,param_3,param_4);
    __tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
    ::__insert_node_at((__tree<std::__value_type<std::string,PdfDItem*>,std::__map_value_compare<std::string,std::__value_type<std::string,PdfDItem*>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PdfDItem*>>>
                        *)this,local_68,pp_Var2,local_60[0]);
    p_Var3 = local_60[0];
    local_60[0] = (__tree_node_base *)0x0;
    pp_Var2 = (__tree_node_base **)
              unique_ptr<std::__tree_node<std::__value_type<std::string,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,int>,void*>>>>
              ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<std::string,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,int>,void*>>>>
                             *)local_60);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>> @ 0001b008 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, int>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string, int>,
   void*> > > > std::__tree<std::__value_type<std::string, int>,
   std::__map_value_compare<std::string, std::__value_type<std::string, int>, std::less<std::string
   >, true>, std::allocator<std::__value_type<std::string, int> >
   >::__construct_node<std::piecewise_construct_t const&, std::tuple<std::string const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::string const&>&&,
   std::tuple<>&&) */

void __thiscall
std::
__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
::__construct_node<std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  void *pvVar1;
  undefined8 *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar1 = operator_new(0x40);
  *in_x8 = pvVar1;
  in_x8[1] = this + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  std::string::string((string *)((long)pvVar1 + 0x20),*(string **)param_2);
  *(undefined4 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0001b0a8 */

/* std::unique_ptr<std::__tree_node<std::__value_type<std::string, int>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string, int>,
   void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<std::string,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,int>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<std::string,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,int>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<std::string,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,int>,void*>>>>
              *this)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 != (void *)0x0) {
    if ((this[0x10] !=
         (unique_ptr<std::__tree_node<std::__value_type<std::string,int>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::string,int>,void*>>>>
          )0x0) && (*(char *)((long)pvVar2 + 0x37) < '\0')) {
      operator_delete(*(void **)((long)pvVar2 + 0x20));
    }
    operator_delete(pvVar2);
  }
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: destroy @ 0001b128 */

/* std::__tree<std::__value_type<std::string, std::wstring >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::wstring >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::wstring > >
   >::destroy(std::__tree_node<std::__value_type<std::string, std::wstring >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::destroy(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
          *this,__tree_node *param_1)

{
  pair *extraout_x1;
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_005280e8;
  if (param_1 == (__tree_node *)0x0) {
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      return;
    }
  }
  else {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::wstring>,void*>>>
    ::destroy<std::pair<std::string_const,std::wstring>,void,void>
              ((allocator *)(param_1 + 0x20),extraout_x1);
    if (*(long *)PTR____stack_chk_guard_005280e8 == lVar1) {
      operator_delete(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __split_buffer @ 0001b1c8 */

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

__split_buffer<std::string,std::allocator<std::string>&> * __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_005280e8;
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error((char *)this);
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar3 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar3;
  *(void **)(this + 0x10) = pvVar3;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  if (*(long *)PTR____stack_chk_guard_005280e8 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _adler32_z @ 0001b274 */

ulong _adler32_z(ulong param_1,byte *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  bool bVar18;
  ulong uVar19;
  int iVar20;
  byte *pbVar21;
  
  uVar19 = param_1 >> 0x10 & 0xffff;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    uVar16 = param_1 - 0xfff1;
    if (param_1 < 0xfff1) {
      uVar16 = param_1;
    }
    uVar19 = uVar16 + uVar19;
    uVar17 = uVar19 * 0x10000 - 0xfff10000;
    if (uVar19 < 0xfff1) {
      uVar17 = uVar19 * 0x10000;
    }
    return uVar17 | uVar16;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar16 = param_1;
  if (param_3 < 0x10) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar19 = uVar16 + *param_2 + uVar19;
      uVar16 = uVar16 + *param_2;
      param_2 = param_2 + 1;
    }
    param_1 = uVar16 - 0xfff1;
    if (uVar16 < 0xfff1) {
      param_1 = uVar16;
    }
    uVar19 = uVar19 % 0xfff1;
  }
  else {
    if (param_3 >> 4 < 0x15b) {
LAB_0001b474:
      do {
        param_3 = param_3 - 0x10;
        lVar1 = param_1 + *param_2;
        lVar2 = lVar1 + (ulong)param_2[1];
        lVar3 = lVar2 + (ulong)param_2[2];
        lVar4 = lVar3 + (ulong)param_2[3];
        lVar5 = lVar4 + (ulong)param_2[4];
        lVar6 = lVar5 + (ulong)param_2[5];
        lVar7 = lVar6 + (ulong)param_2[6];
        lVar8 = lVar7 + (ulong)param_2[7];
        lVar9 = lVar8 + (ulong)param_2[8];
        lVar10 = lVar9 + (ulong)param_2[9];
        lVar11 = lVar10 + (ulong)param_2[10];
        lVar12 = lVar11 + (ulong)param_2[0xb];
        lVar13 = lVar12 + (ulong)param_2[0xc];
        lVar14 = lVar13 + (ulong)param_2[0xd];
        lVar15 = lVar14 + (ulong)param_2[0xe];
        param_1 = lVar15 + (ulong)param_2[0xf];
        uVar19 = lVar1 + uVar19 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 +
                 lVar10 + lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + param_1;
        param_2 = param_2 + 0x10;
        if (param_3 < 0x10) goto joined_r0x0001b544;
      } while( true );
    }
    do {
      param_3 = param_3 - 0x15b0;
      iVar20 = -0x15b;
      pbVar21 = param_2;
      do {
        lVar1 = param_1 + *pbVar21;
        lVar2 = lVar1 + (ulong)pbVar21[1];
        lVar3 = lVar2 + (ulong)pbVar21[2];
        lVar4 = lVar3 + (ulong)pbVar21[3];
        lVar5 = lVar4 + (ulong)pbVar21[4];
        lVar6 = lVar5 + (ulong)pbVar21[5];
        lVar7 = lVar6 + (ulong)pbVar21[6];
        lVar8 = lVar7 + (ulong)pbVar21[7];
        lVar9 = lVar8 + (ulong)pbVar21[8];
        lVar10 = lVar9 + (ulong)pbVar21[9];
        lVar11 = lVar10 + (ulong)pbVar21[10];
        lVar12 = lVar11 + (ulong)pbVar21[0xb];
        lVar13 = lVar12 + (ulong)pbVar21[0xc];
        lVar14 = lVar13 + (ulong)pbVar21[0xd];
        lVar15 = lVar14 + (ulong)pbVar21[0xe];
        param_1 = lVar15 + (ulong)pbVar21[0xf];
        uVar19 = lVar1 + uVar19 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 +
                 lVar10 + lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + param_1;
        pbVar21 = pbVar21 + 0x10;
        bVar18 = iVar20 != -1;
        iVar20 = iVar20 + 1;
      } while (bVar18);
      param_2 = param_2 + 0x15b0;
      param_1 = param_1 % 0xfff1;
      uVar19 = uVar19 % 0xfff1;
    } while (0x15a < param_3 >> 4);
    if (param_3 != 0) {
      if (0xf < param_3) goto LAB_0001b474;
      do {
        param_1 = param_1 + *param_2;
        uVar19 = param_1 + uVar19;
        param_3 = param_3 - 1;
        param_2 = param_2 + 1;
joined_r0x0001b544:
      } while (param_3 != 0);
      param_1 = param_1 % 0xfff1;
      uVar19 = uVar19 % 0xfff1;
    }
  }
  return param_1 | uVar19 << 0x10;
}



/* ============================================================ */
/* Function: _adler32 @ 0001b5a0 */

uLong _adler32(uLong adler,Bytef *buf,uInt len)

{
  uLong uVar1;
  
  uVar1 = _adler32_z(adler,buf,len);
  return uVar1;
}



/* ============================================================ */
/* Function: _adler32_combine @ 0001b5a8 */

ulong _adler32_combine(ulong param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  
  if (-1 < (long)param_3) {
    uVar6 = (param_3 % 0xfff1) * (param_1 & 0xffff);
    lVar1 = (param_1 & 0xffff) + (ulong)(ushort)param_2;
    lVar2 = (((param_1 >> 0x10 & 0xffff) + (ulong)(ushort)((uint)param_2 >> 0x10)) -
            param_3 % 0xfff1) + (ulong)(uint)((int)uVar6 + (int)(uVar6 / 0xfff1) * -0xfff1);
    uVar6 = lVar1 - 1;
    if (lVar1 + 0xfff0U < 0xfff1) {
      uVar6 = 0xfff0;
    }
    uVar4 = uVar6 - 0xfff1;
    if (uVar6 < 0xfff1) {
      uVar4 = uVar6;
    }
    puVar3 = (undefined *)(lVar2 + 0xfff1);
    puVar5 = (undefined *)(lVar2 + -0xfff1);
    if (puVar3 < &UNK_0001ffe2) {
      puVar5 = puVar3;
    }
    uVar6 = (long)puVar5 * 0x10000 - 0xfff10000;
    if (puVar5 < (undefined *)0xfff1) {
      uVar6 = (long)puVar5 << 0x10;
    }
    return uVar6 | uVar4;
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _adler32_combine_ @ 0001b5ac */

ulong _adler32_combine_(ulong param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  
  if (-1 < (long)param_3) {
    uVar6 = (param_3 % 0xfff1) * (param_1 & 0xffff);
    lVar1 = (param_1 & 0xffff) + (ulong)(ushort)param_2;
    lVar2 = (((param_1 >> 0x10 & 0xffff) + (ulong)(ushort)((uint)param_2 >> 0x10)) -
            param_3 % 0xfff1) + (ulong)(uint)((int)uVar6 + (int)(uVar6 / 0xfff1) * -0xfff1);
    uVar6 = lVar1 - 1;
    if (lVar1 + 0xfff0U < 0xfff1) {
      uVar6 = 0xfff0;
    }
    uVar4 = uVar6 - 0xfff1;
    if (uVar6 < 0xfff1) {
      uVar4 = uVar6;
    }
    puVar3 = (undefined *)(lVar2 + 0xfff1);
    puVar5 = (undefined *)(lVar2 + -0xfff1);
    if (puVar3 < &UNK_0001ffe2) {
      puVar5 = puVar3;
    }
    uVar6 = (long)puVar5 * 0x10000 - 0xfff10000;
    if (puVar5 < (undefined *)0xfff1) {
      uVar6 = (long)puVar5 << 0x10;
    }
    return uVar6 | uVar4;
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _adler32_combine64 @ 0001b670 */

ulong _adler32_combine64(ulong param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  
  if (-1 < (long)param_3) {
    uVar6 = (param_3 % 0xfff1) * (param_1 & 0xffff);
    lVar1 = (param_1 & 0xffff) + (ulong)(ushort)param_2;
    lVar2 = (((param_1 >> 0x10 & 0xffff) + (ulong)(ushort)((uint)param_2 >> 0x10)) -
            param_3 % 0xfff1) + (ulong)(uint)((int)uVar6 + (int)(uVar6 / 0xfff1) * -0xfff1);
    uVar6 = lVar1 - 1;
    if (lVar1 + 0xfff0U < 0xfff1) {
      uVar6 = 0xfff0;
    }
    uVar4 = uVar6 - 0xfff1;
    if (uVar6 < 0xfff1) {
      uVar4 = uVar6;
    }
    puVar3 = (undefined *)(lVar2 + 0xfff1);
    puVar5 = (undefined *)(lVar2 + -0xfff1);
    if (puVar3 < &UNK_0001ffe2) {
      puVar5 = puVar3;
    }
    uVar6 = (long)puVar5 * 0x10000 - 0xfff10000;
    if (puVar5 < (undefined *)0xfff1) {
      uVar6 = (long)puVar5 << 0x10;
    }
    return uVar6 | uVar4;
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _get_crc_table @ 0001b674 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uLongf * _get_crc_table(void)

{
  return (uLongf *)&_crc_table;
}



/* ============================================================ */
/* Function: _crc32_z @ 0001b680 */

uint _crc32_z(uint param_1,byte *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  byte *pbVar13;
  ulong uVar14;
  
  if (param_2 != (byte *)0x0) {
    param_1 = ~param_1;
    pbVar6 = param_2;
    while ((param_3 != 0 && (((ulong)param_2 & 7) != 0))) {
      param_2 = param_2 + 1;
      param_1 = crc32b(param_1,(uint)*pbVar6,0x4c11db7);
      param_3 = param_3 - 1;
      pbVar6 = pbVar6 + 1;
    }
    uVar14 = param_3 >> 3;
    if (0x1760f < param_3) {
      pbVar7 = pbVar6 + 0x7cb0;
      do {
        uVar8 = 0;
        uVar9 = 0;
        lVar11 = -0x7cb0;
        pbVar13 = pbVar7;
        do {
          param_1 = crc32x(param_1,*(undefined8 *)(pbVar6 + lVar11 + 0x7cb0),0x4c11db7);
          uVar9 = crc32x(uVar9,*(undefined8 *)pbVar13,0x4c11db7);
          uVar8 = crc32x(uVar8,*(undefined8 *)(pbVar13 + 0x7cb0),0x4c11db7);
          pbVar13 = pbVar13 + 8;
          lVar11 = lVar11 + 8;
        } while (lVar11 != 0);
        uVar12 = 0;
        pbVar6 = pbVar6 + 0x17610;
        uVar10 = 0x80000000;
        while (((uVar10 & 0xa10d3d0c) == 0 ||
               (uVar12 = uVar12 ^ param_1, (uVar10 - 1 & 0xa10d3d0c) != 0))) {
          uVar10 = uVar10 >> 1;
          uVar3 = param_1 >> 1;
          uVar1 = param_1 & 1;
          param_1 = param_1 >> 1;
          if (uVar1 != 0) {
            param_1 = uVar3 ^ 0xedb88320;
          }
        }
        param_1 = 0;
        uVar10 = 0x80000000;
        uVar9 = uVar12 ^ uVar9;
        while (((uVar10 & 0xa10d3d0c) == 0 ||
               (param_1 = param_1 ^ uVar9, (uVar10 - 1 & 0xa10d3d0c) != 0))) {
          uVar10 = uVar10 >> 1;
          uVar12 = uVar9 >> 1;
          uVar3 = uVar9 & 1;
          uVar9 = uVar9 >> 1;
          if (uVar3 != 0) {
            uVar9 = uVar12 ^ 0xedb88320;
          }
        }
        param_1 = uVar8 ^ param_1;
        pbVar7 = pbVar7 + 0x17610;
        uVar14 = uVar14 - 0x2ec2;
      } while (0x2ec1 < uVar14);
    }
    param_3 = param_3 & 7;
    uVar4 = uVar14;
    pbVar7 = pbVar6;
    if (0x95f < uVar14) {
      uVar9 = (uint)uVar14 & 0xffff;
      uVar4 = (ulong)uVar9 / 3;
      if (uVar9 < 3) {
        uVar9 = 0;
        uVar8 = 0;
      }
      else {
        uVar5 = 0;
        uVar8 = 0;
        uVar9 = 0;
        do {
          param_1 = crc32x(param_1,*(undefined8 *)(pbVar6 + uVar5 * 8),0x4c11db7);
          uVar9 = crc32x(uVar9,*(undefined8 *)(pbVar6 + uVar5 * 8 + uVar4 * 8),0x4c11db7);
          uVar8 = crc32x(uVar8,*(undefined8 *)(pbVar6 + uVar5 * 8 + uVar4 * 0x10),0x4c11db7);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
      pbVar6 = pbVar6 + uVar4 * 0x18;
      uVar3 = _x2nmodp(uVar4,6);
      uVar12 = 0;
      uVar10 = 0x80000000;
      while (((uVar10 & uVar3) == 0 || (uVar12 = uVar12 ^ param_1, (uVar10 - 1 & uVar3) != 0))) {
        uVar10 = uVar10 >> 1;
        uVar1 = param_1 >> 1;
        uVar2 = param_1 & 1;
        param_1 = param_1 >> 1;
        if (uVar2 != 0) {
          param_1 = uVar1 ^ 0xedb88320;
        }
      }
      param_1 = 0;
      uVar14 = uVar14 + uVar4 * -3;
      uVar10 = 0x80000000;
      uVar9 = uVar12 ^ uVar9;
      while (((uVar10 & uVar3) == 0 || (param_1 = param_1 ^ uVar9, (uVar10 - 1 & uVar3) != 0))) {
        uVar10 = uVar10 >> 1;
        uVar12 = uVar9 >> 1;
        uVar1 = uVar9 & 1;
        uVar9 = uVar9 >> 1;
        if (uVar1 != 0) {
          uVar9 = uVar12 ^ 0xedb88320;
        }
      }
      param_1 = uVar8 ^ param_1;
      uVar4 = uVar14;
      pbVar7 = pbVar6;
    }
    for (; uVar14 != 0; uVar14 = uVar14 - 1) {
      param_1 = crc32x(param_1,*(undefined8 *)pbVar6,0x4c11db7);
      pbVar6 = pbVar6 + 8;
    }
    if (param_3 != 0) {
      pbVar6 = pbVar7 + uVar4 * 8;
      do {
        param_1 = crc32b(param_1,(uint)*pbVar6,0x4c11db7);
        param_3 = param_3 - 1;
        pbVar6 = pbVar6 + 1;
      } while (param_3 != 0);
    }
    return param_1 ^ 0xffffffff;
  }
  return 0;
}



/* ============================================================ */
/* Function: _x2nmodp @ 0001b92c */

uint _x2nmodp(ulong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    uVar3 = 0x80000000;
  }
  else {
    uVar3 = 0x80000000;
    do {
      if ((param_1 & 1) != 0) {
        uVar5 = 0x80000000;
        uVar4 = uVar3;
        uVar3 = 0;
        while (((uVar5 & *(uint *)(&_x2n_table + (ulong)(param_2 & 0x1f) * 4)) == 0 ||
               (uVar3 = uVar3 ^ uVar4,
               (uVar5 - 1 & *(uint *)(&_x2n_table + (ulong)(param_2 & 0x1f) * 4)) != 0))) {
          uVar5 = uVar5 >> 1;
          uVar1 = uVar4 >> 1;
          uVar2 = uVar4 & 1;
          uVar4 = uVar4 >> 1;
          if (uVar2 != 0) {
            uVar4 = uVar1 ^ 0xedb88320;
          }
        }
      }
      param_1 = (long)param_1 >> 1;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return uVar3;
}



/* ============================================================ */
/* Function: _crc32 @ 0001b9ac */

uLong _crc32(uLong crc,Bytef *buf,uInt len)

{
  uLong uVar1;
  
  uVar1 = _crc32_z(crc,buf,len);
  return uVar1;
}



/* ============================================================ */
/* Function: _crc32_combine64 @ 0001b9b4 */

uint _crc32_combine64(uint param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = _x2nmodp(param_3,3);
  uVar4 = 0;
  uVar5 = 0x80000000;
  while (((uVar5 & uVar3) == 0 || (uVar4 = uVar4 ^ param_1, (uVar5 - 1 & uVar3) != 0))) {
    uVar5 = uVar5 >> 1;
    uVar1 = param_1 >> 1;
    uVar2 = param_1 & 1;
    param_1 = param_1 >> 1;
    if (uVar2 != 0) {
      param_1 = uVar1 ^ 0xedb88320;
    }
  }
  return param_2 ^ uVar4;
}



/* ============================================================ */
/* Function: _crc32_combine @ 0001ba2c */

uint _crc32_combine(uint param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = _x2nmodp(param_3,3);
  uVar4 = 0;
  uVar5 = 0x80000000;
  while (((uVar5 & uVar3) == 0 || (uVar4 = uVar4 ^ param_1, (uVar5 - 1 & uVar3) != 0))) {
    uVar5 = uVar5 >> 1;
    uVar1 = param_1 >> 1;
    uVar2 = param_1 & 1;
    param_1 = param_1 >> 1;
    if (uVar2 != 0) {
      param_1 = uVar1 ^ 0xedb88320;
    }
  }
  return param_2 ^ uVar4;
}



/* ============================================================ */
/* Function: _crc32_combine_gen64 @ 0001ba30 */

undefined4 _crc32_combine_gen64(undefined8 param_1)

{
  undefined4 uVar1;
  
  uVar1 = _x2nmodp(param_1,3);
  return uVar1;
}



/* ============================================================ */
/* Function: _crc32_combine_gen @ 0001ba4c */

undefined4 _crc32_combine_gen(undefined8 param_1)

{
  undefined4 uVar1;
  
  uVar1 = _x2nmodp(param_1,3);
  return uVar1;
}



/* ============================================================ */
/* Function: _crc32_combine_op @ 0001ba68 */

uint _crc32_combine_op(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0x80000000;
  while (((uVar4 & param_3) == 0 || (uVar3 = uVar3 ^ param_1, (uVar4 - 1 & param_3) != 0))) {
    uVar4 = uVar4 >> 1;
    uVar1 = param_1 >> 1;
    uVar2 = param_1 & 1;
    param_1 = param_1 >> 1;
    if (uVar2 != 0) {
      param_1 = uVar1 ^ 0xedb88320;
    }
  }
  return param_2 ^ uVar3;
}



/* ============================================================ */
/* Function: _inflate_fast @ 0001bab8 */

void _inflate_fast(long *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  long lVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  long lVar20;
  undefined4 uVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  
  lVar16 = param_1[7];
  pbVar18 = (byte *)*param_1;
  pbVar1 = pbVar18 + ((int)param_1[1] - 5);
  pbVar22 = (byte *)param_1[3];
  lVar14 = param_1[4];
  iVar13 = (int)pbVar22;
  pbVar2 = pbVar22 + ((int)lVar14 - 0x101);
  iVar5 = *(int *)(lVar16 + 0x3c);
  uVar7 = *(uint *)(lVar16 + 0x40);
  uVar11 = *(uint *)(lVar16 + 0x44);
  pbVar9 = *(byte **)(lVar16 + 0x48);
  uVar17 = *(ulong *)(lVar16 + 0x50);
  uVar25 = (ulong)*(uint *)(lVar16 + 0x58);
  uVar6 = *(uint *)(lVar16 + 0x78);
  uVar8 = *(uint *)(lVar16 + 0x7c);
  lVar20 = *(long *)(lVar16 + 0x68);
  lVar10 = *(long *)(lVar16 + 0x70);
LAB_0001bb3c:
  uVar24 = (uint)uVar25;
  if (uVar24 < 0xf) {
    bVar12 = *pbVar18;
    pbVar23 = pbVar18 + 1;
    pbVar18 = pbVar18 + 2;
    uVar17 = ((ulong)bVar12 << (uVar25 & 0x3f)) + uVar17 +
             ((ulong)*pbVar23 << ((ulong)(uVar24 + 8) & 0x3f));
    uVar25 = (ulong)(uVar24 + 0x10);
  }
  pbVar23 = (byte *)(lVar20 + (uVar17 & (uint)~(-1 << (ulong)(uVar6 & 0x1f))) * 4);
  while( true ) {
    uVar17 = uVar17 >> ((ulong)pbVar23[1] & 0x3f);
    uVar24 = (int)uVar25 - (uint)pbVar23[1];
    uVar25 = (ulong)uVar24;
    bVar12 = *pbVar23;
    uVar27 = (uint)bVar12;
    if (uVar27 == 0) break;
    pbVar19 = pbVar18;
    if ((bVar12 >> 4 & 1) != 0) {
      uVar26 = (uint)*(ushort *)(pbVar23 + 2);
      uVar27 = uVar27 & 0xf;
      if ((bVar12 & 0xf) != 0) {
        if (uVar24 < uVar27) {
          pbVar19 = pbVar18 + 1;
          uVar17 = ((ulong)*pbVar18 << (uVar25 & 0x3f)) + uVar17;
          uVar24 = uVar24 + 8;
        }
        uVar26 = ((uint)uVar17 & (-1 << (ulong)uVar27 ^ 0xffffffffU)) + uVar26;
        uVar17 = uVar17 >> uVar27;
        uVar25 = (ulong)(uVar24 - uVar27);
      }
      uVar24 = (uint)uVar25;
      if (uVar24 < 0xf) {
        bVar12 = *pbVar19;
        pbVar18 = pbVar19 + 1;
        pbVar19 = pbVar19 + 2;
        uVar17 = ((ulong)bVar12 << (uVar25 & 0x3f)) + uVar17 +
                 ((ulong)*pbVar18 << ((ulong)(uVar24 + 8) & 0x3f));
        uVar25 = (ulong)(uVar24 + 0x10);
      }
      pbVar23 = (byte *)(lVar10 + (uVar17 & (uint)~(-1 << (ulong)(uVar8 & 0x1f))) * 4);
      goto LAB_0001bc38;
    }
    if ((bVar12 >> 6 & 1) != 0) {
      if ((bVar12 >> 5 & 1) != 0) {
        uVar21 = 0x3f3f;
        goto LAB_0001bee4;
      }
      pcVar15 = "invalid literal/length code";
      goto LAB_0001bedc;
    }
    pbVar23 = (byte *)(lVar20 + (ulong)*(ushort *)(pbVar23 + 2) * 4 +
                      (uVar17 & (uint)~(-1 << (ulong)(uVar27 & 0x1f))) * 4);
  }
  *pbVar22 = pbVar23[2];
  pbVar23 = pbVar22 + 1;
  goto LAB_0001bbb8;
LAB_0001bc38:
  uVar17 = uVar17 >> ((ulong)pbVar23[1] & 0x3f);
  uVar24 = (int)uVar25 - (uint)pbVar23[1];
  uVar25 = (ulong)uVar24;
  bVar12 = *pbVar23;
  if ((bVar12 >> 4 & 1) != 0) goto LAB_0001bc6c;
  pcVar15 = "invalid distance code";
  if ((bVar12 >> 6 & 1) != 0) goto LAB_0001bedc;
  pbVar23 = (byte *)(lVar10 + (ulong)*(ushort *)(pbVar23 + 2) * 4 +
                    (uVar17 & (uint)~(-1 << (ulong)(bVar12 & 0x1f))) * 4);
  goto LAB_0001bc38;
LAB_0001bc6c:
  uVar4 = bVar12 & 0xf;
  pbVar18 = pbVar19;
  uVar27 = uVar24;
  if (uVar24 < uVar4) {
    pbVar18 = pbVar19 + 1;
    uVar17 = ((ulong)*pbVar19 << (uVar25 & 0x3f)) + uVar17;
    uVar27 = uVar24 + 8;
    if (uVar27 < uVar4) {
      uVar17 = ((ulong)pbVar19[1] << ((ulong)uVar27 & 0x3f)) + uVar17;
      pbVar18 = pbVar19 + 2;
      uVar27 = uVar24 + 0x10;
    }
  }
  uVar3 = (uVar17 & (uint)~(-1 << uVar4)) + (ulong)*(ushort *)(pbVar23 + 2);
  uVar17 = uVar17 >> uVar4;
  uVar25 = (ulong)(uVar27 - uVar4);
  uVar27 = (int)pbVar22 - (iVar13 - (param_2 - (int)lVar14));
  uVar24 = (uint)uVar3 - uVar27;
  if ((uint)uVar3 < uVar27 || uVar24 == 0) {
    lVar29 = 0;
    uVar24 = uVar26;
    do {
      lVar28 = lVar29;
      pbVar23 = pbVar22 + lVar28 + (1 - (uVar3 & 0xffffffff));
      pbVar19 = pbVar22 + lVar28;
      *pbVar19 = pbVar23[-1];
      pbVar19[1] = *pbVar23;
      pbVar19[2] = pbVar23[1];
      uVar24 = uVar24 - 3;
      lVar29 = lVar28 + 3;
    } while (2 < uVar24);
    pbVar23 = pbVar22 + lVar29;
    if (uVar26 != (uint)lVar29) {
      *pbVar23 = pbVar22[lVar29 + -(uVar3 & 0xffffffff)];
      if (uVar26 - 1 == (uint)lVar29) {
        pbVar23 = pbVar23 + 1;
      }
      else {
        pbVar23[1] = pbVar22[lVar29 + -(uVar3 & 0xffffffff) + 1];
        pbVar23 = pbVar22 + lVar28 + 5;
      }
    }
  }
  else {
    if ((uVar7 < uVar24) &&
       (pcVar15 = "invalid distance too far back", pbVar19 = pbVar18,
       *(int *)(&DAT_00001be8 + lVar16) != 0)) {
LAB_0001bedc:
      param_1[6] = (long)pcVar15;
      uVar21 = 0x3f51;
      pbVar18 = pbVar19;
LAB_0001bee4:
      *(undefined4 *)(lVar16 + 8) = uVar21;
      goto LAB_0001beec;
    }
    uVar27 = uVar26;
    if (uVar11 == 0) {
      uVar4 = uVar26 - uVar24;
      pbVar23 = pbVar22;
      pbVar19 = pbVar9 + (iVar5 - uVar24);
      if (uVar24 <= uVar26 && uVar4 != 0) {
        do {
          pbVar22 = pbVar23 + 1;
          *pbVar23 = *pbVar19;
          uVar24 = uVar24 - 1;
          pbVar23 = pbVar22;
          pbVar19 = pbVar19 + 1;
        } while (uVar24 != 0);
        pbVar19 = pbVar22 + -uVar3;
        uVar27 = uVar4;
      }
    }
    else if (uVar11 < uVar24) {
      uVar30 = (ulong)((uVar11 + iVar5) - uVar24);
      uVar27 = uVar26 - (uVar24 - uVar11);
      pbVar23 = pbVar22;
      if (uVar26 < uVar24 - uVar11 || uVar27 == 0) {
        pbVar19 = pbVar9 + uVar30;
        uVar27 = uVar26;
      }
      else {
        do {
          pbVar22 = pbVar23 + 1;
          *pbVar23 = pbVar9[uVar30];
          uVar24 = uVar24 - 1;
          uVar30 = uVar30 + 1;
          pbVar23 = pbVar22;
        } while (uVar11 != uVar24);
        pbVar19 = pbVar9;
        if (uVar11 < uVar27) {
          lVar29 = 0;
          do {
            pbVar22[lVar29] = pbVar9[lVar29];
            lVar29 = lVar29 + 1;
          } while (uVar11 != (uint)lVar29);
          pbVar19 = pbVar22 + (lVar29 - (uVar3 & 0xffffffff));
          pbVar22 = pbVar22 + lVar29;
          uVar27 = uVar27 - uVar11;
        }
      }
    }
    else {
      uVar4 = uVar26 - uVar24;
      pbVar23 = pbVar22;
      pbVar19 = pbVar9 + (uVar11 - uVar24);
      if (uVar24 <= uVar26 && uVar4 != 0) {
        do {
          pbVar22 = pbVar23 + 1;
          *pbVar23 = *pbVar19;
          uVar24 = uVar24 - 1;
          pbVar23 = pbVar22;
          pbVar19 = pbVar19 + 1;
        } while (uVar24 != 0);
        pbVar19 = pbVar22 + -(uVar3 & 0xffffffff);
        uVar27 = uVar4;
      }
    }
    for (; 2 < uVar27; uVar27 = uVar27 - 3) {
      *pbVar22 = *pbVar19;
      pbVar22[1] = pbVar19[1];
      pbVar22[2] = pbVar19[2];
      pbVar22 = pbVar22 + 3;
      pbVar19 = pbVar19 + 3;
    }
    pbVar23 = pbVar22;
    if (uVar27 != 0) {
      *pbVar22 = *pbVar19;
      pbVar23 = pbVar22 + 1;
      if (uVar27 != 1) {
        pbVar22[1] = pbVar19[1];
        pbVar23 = pbVar22 + 2;
      }
    }
  }
LAB_0001bbb8:
  pbVar22 = pbVar23;
  if (pbVar2 <= pbVar22 || pbVar1 <= pbVar18) {
LAB_0001beec:
    uVar6 = (uint)uVar25 & 7;
    lVar20 = (long)pbVar18 - (uVar25 >> 3);
    *param_1 = lVar20;
    param_1[3] = (long)pbVar22;
    *(int *)(param_1 + 1) = ((int)pbVar1 - (int)lVar20) + 5;
    *(int *)(param_1 + 4) = ((int)pbVar2 - (int)pbVar22) + 0x101;
    *(ulong *)(lVar16 + 0x50) = uVar17 & (uint)~(-1 << (ulong)uVar6);
    *(uint *)(lVar16 + 0x58) = uVar6;
    return;
  }
  goto LAB_0001bb3c;
}



/* ============================================================ */
/* Function: _inflateResetKeep @ 0001bf4c */

undefined8 _inflateResetKeep(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  iVar2 = _inflateStateCheck();
  if (iVar2 == 0) {
    lVar4 = *(long *)(param_1 + 0x38);
    *(undefined8 *)(lVar4 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (*(uint *)(lVar4 + 0x10) != 0) {
      *(ulong *)(param_1 + 0x60) = (ulong)*(uint *)(lVar4 + 0x10) & 1;
    }
    uVar3 = 0;
    *(undefined8 *)(lVar4 + 8) = 0x3f34;
    *(undefined8 *)(lVar4 + 0x14) = 0xffffffff00000000;
    *(undefined4 *)(lVar4 + 0x1c) = 0x8000;
    lVar1 = lVar4 + 0x558;
    *(long *)(lVar4 + 0x90) = lVar1;
    *(long *)(lVar4 + 0x68) = lVar1;
    *(long *)(lVar4 + 0x70) = lVar1;
    *(undefined8 *)(lVar4 + 0x30) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined4 *)(lVar4 + 0x58) = 0;
    *(undefined8 *)(&DAT_00001be8 + lVar4) = 0xffffffff00000001;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}



/* ============================================================ */
/* Function: _inflateStateCheck @ 0001bfdc */

bool _inflateStateCheck(long param_1)

{
  long *plVar1;
  
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) && (*(long *)(param_1 + 0x48) != 0)) &&
     ((plVar1 = *(long **)(param_1 + 0x38), plVar1 != (long *)0x0 && (*plVar1 == param_1)))) {
    return 0x1f < (int)plVar1[1] - 0x3f34U;
  }
  return true;
}



/* ============================================================ */
/* Function: _inflateReset @ 0001c024 */

int _inflateReset(z_streamp strm)

{
  int iVar1;
  internal_state *piVar2;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 != 0) {
    return -2;
  }
  piVar2 = strm->state;
  *(undefined8 *)(piVar2 + 0x10) = 0;
  piVar2[0xf].dummy = 0;
  iVar1 = _inflateResetKeep(strm);
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateReset2 @ 0001c068 */

int _inflateReset2(z_streamp strm,int windowBits)

{
  uint uVar1;
  int iVar2;
  internal_state *piVar3;
  
  iVar2 = _inflateStateCheck();
  if (iVar2 == 0) {
    piVar3 = strm->state;
    if (windowBits < 0) {
      if (windowBits < -0xf) {
        return -2;
      }
      iVar2 = 0;
      uVar1 = -windowBits;
    }
    else {
      iVar2 = ((uint)windowBits >> 4) + 5;
      uVar1 = windowBits & 0xf;
      if (0x2f < windowBits) {
        uVar1 = windowBits;
      }
    }
    if ((uVar1 == 0) || ((uVar1 & 0xfffffff8) == 8)) {
      if ((*(voidpf *)(piVar3 + 0x12) != (voidpf)0x0) && (piVar3[0xe].dummy != uVar1)) {
        (*strm->zfree)(strm->opaque,*(voidpf *)(piVar3 + 0x12));
        *(undefined8 *)(piVar3 + 0x12) = 0;
      }
      piVar3[4].dummy = iVar2;
      piVar3[0xe].dummy = uVar1;
      iVar2 = _inflateReset(strm);
      return iVar2;
    }
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateInit2_ @ 0001c11c */

int _inflateInit2_(z_streamp strm,int windowBits,char *version,int stream_size)

{
  int iVar1;
  internal_state *address;
  code *pcVar2;
  
  iVar1 = -6;
  if (((version != (char *)0x0) && (stream_size == 0x70)) && (*version == '1')) {
    if (strm == (z_streamp)0x0) {
      iVar1 = -2;
    }
    else {
      strm->msg = (char *)0x0;
      pcVar2 = strm->zalloc;
      if (pcVar2 == (alloc_func)0x0) {
        pcVar2 = _zcalloc;
        strm->zalloc = _zcalloc;
        strm->opaque = (voidpf)0x0;
      }
      if (strm->zfree == (free_func)0x0) {
        strm->zfree = _zcfree;
      }
      address = (*pcVar2)(strm->opaque,1,0x1bf8);
      if (address == (internal_state *)0x0) {
        iVar1 = -4;
      }
      else {
        strm->state = address;
        *(z_streamp *)address = strm;
        *(undefined8 *)(address + 0x12) = 0;
        address[2].dummy = 0x3f34;
        iVar1 = _inflateReset2(strm,windowBits);
        if (iVar1 != 0) {
          (*strm->zfree)(strm->opaque,address);
          strm->state = (internal_state *)0x0;
        }
      }
    }
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateInit_ @ 0001c1f8 */

int _inflateInit_(z_streamp strm,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = _inflateInit2_(strm,0xf,version,stream_size);
  return iVar1;
}



/* ============================================================ */
/* Function: _inflatePrime @ 0001c208 */

int _inflatePrime(z_streamp strm,int bits,int value)

{
  uint uVar1;
  int iVar2;
  internal_state *piVar3;
  
  iVar2 = _inflateStateCheck();
  if (iVar2 == 0) {
    piVar3 = strm->state;
    if (bits < 0) {
      *(undefined8 *)(piVar3 + 0x14) = 0;
      piVar3[0x16].dummy = 0;
      return 0;
    }
    if (bits < 0x11) {
      uVar1 = piVar3[0x16].dummy + bits;
      if (uVar1 < 0x21) {
        *(ulong *)(piVar3 + 0x14) =
             *(long *)(piVar3 + 0x14) +
             (ulong)((value & ((uint)(-1L << ((ulong)(uint)bits & 0x3f)) ^ 0xffffffff)) <<
                    (ulong)(piVar3[0x16].dummy & 0x1f));
        piVar3[0x16].dummy = uVar1;
        return 0;
      }
    }
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflate @ 0001c298 */

int _inflate(z_streamp strm,int flush)

{
  ushort *puVar1;
  internal_state *piVar2;
  internal_state *piVar3;
  internal_state *piVar4;
  internal_state *piVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uLong uVar13;
  uInt uVar14;
  ulong uVar15;
  internal_state *piVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  Bytef *pBVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  ulong uVar28;
  undefined2 uVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  Bytef *pBVar34;
  Bytef *pBVar35;
  byte *pbVar36;
  uInt uVar37;
  ulong uVar38;
  uInt uVar39;
  internal_state *piVar40;
  undefined4 local_64;
  
  iVar11 = _inflateStateCheck();
  if (((iVar11 != 0) || (pBVar34 = strm->next_out, pBVar34 == (Bytef *)0x0)) ||
     ((pbVar36 = strm->next_in, pbVar36 == (byte *)0x0 && (strm->avail_in != 0)))) {
LAB_0001c2cc:
    return -2;
  }
  piVar40 = strm->state;
  piVar16 = piVar40 + 2;
  iVar11 = piVar16->dummy;
  if (iVar11 == 0x3f3f) {
    iVar11 = 0x3f40;
    piVar16->dummy = 0x3f40;
  }
  iVar12 = 0;
  uVar14 = strm->avail_out;
  uVar7 = strm->avail_in;
  uVar22 = (ulong)uVar7;
  uVar38 = *(ulong *)(piVar40 + 0x14);
  piVar2 = piVar40 + 8;
  piVar3 = piVar40 + 0x156;
  piVar4 = piVar40 + 0x24;
  uVar33 = (ulong)(uint)piVar40[0x16].dummy;
  piVar5 = piVar40 + 0xc6;
  uVar37 = uVar14;
  do {
    uVar32 = (uint)uVar33;
    uVar39 = (uInt)uVar22;
    pbVar30 = pbVar36;
    iVar25 = 1;
    switch(iVar11) {
    case 0x3f34:
      uVar31 = piVar40[4].dummy;
      if (uVar31 == 0) {
        iVar11 = 0x3f40;
        goto LAB_0001da98;
      }
      if (uVar32 < 0x10) {
        uVar15 = uVar33 & 0xffffffff;
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          uVar33 = uVar15 + 8;
          bVar10 = uVar15 < 8;
          uVar15 = uVar33;
          pbVar30 = pbVar36;
        } while (bVar10);
      }
      if (((uVar31 >> 1 & 1) == 0) || (uVar38 != 0x8b1f)) {
        if (*(long *)(piVar40 + 0xc) != 0) {
          *(undefined4 *)(*(long *)(piVar40 + 0xc) + 0x48) = 0xffffffff;
        }
        if (((uVar31 & 1) == 0) ||
           (0x842108421084210 <
            (((ulong)(uint)((int)uVar38 << 8) & 0xff00) + (uVar38 >> 8)) * -0x1084210842108421)) {
          pcVar20 = "incorrect header check";
        }
        else {
          if ((uVar38 & 0xf) != 8) goto LAB_0001da84;
          uVar15 = uVar38 >> 4 & 0xf;
          uVar17 = (uint)uVar15;
          uVar32 = uVar17 + 8;
          uVar31 = piVar40[0xe].dummy;
          if (piVar40[0xe].dummy == 0) {
            piVar40[0xe].dummy = uVar32;
            uVar31 = uVar32;
          }
          if ((uVar17 < 8) && (uVar32 <= uVar31)) {
            piVar40[6].dummy = 0;
            piVar40[7].dummy = 0x100 << uVar15;
            uVar13 = _adler32(0,(Bytef *)0x0,0);
            uVar33 = 0;
            *(uLong *)(piVar40 + 8) = uVar13;
            strm->adler = uVar13;
            iVar11 = 0x3f3f;
            if ((uVar38 & 0x2000) != 0) {
              iVar11 = 0x3f3d;
            }
            piVar40[2].dummy = iVar11;
            uVar38 = 0;
            goto LAB_0001da9c;
          }
          uVar33 = (ulong)((int)uVar33 - 4);
          uVar38 = uVar38 >> 4;
          pcVar20 = "invalid window size";
        }
        break;
      }
      if (piVar40[0xe].dummy == 0) {
        piVar40[0xe].dummy = 0xf;
      }
      uVar13 = _crc32(0,(Bytef *)0x0,0);
      *(uLong *)piVar2 = uVar13;
      local_64 = CONCAT22(local_64._2_2_,0x8b1f);
      uVar13 = _crc32(uVar13,(Bytef *)&local_64,2);
      uVar38 = 0;
      *(uLong *)piVar2 = uVar13;
      piVar16->dummy = 0x3f35;
      uVar33 = 0;
      goto LAB_0001da9c;
    case 0x3f35:
      if (uVar32 < 0x10) {
        uVar15 = uVar33 & 0xffffffff;
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          uVar33 = uVar15 + 8;
          bVar10 = uVar15 < 8;
          uVar15 = uVar33;
          pbVar30 = pbVar36;
        } while (bVar10);
      }
      uVar32 = (uint)uVar38;
      piVar40[6].dummy = uVar32;
      if ((uVar32 & 0xff) == 8) {
        if ((uVar38 & 0xe000) == 0) {
          if (*(uint **)(piVar40 + 0xc) != (uint *)0x0) {
            **(uint **)(piVar40 + 0xc) = uVar32 >> 8 & 1;
          }
          if (((uVar32 >> 9 & 1) != 0) && (((byte)piVar40[4].dummy >> 2 & 1) != 0)) {
            local_64 = CONCAT22(local_64._2_2_,(short)uVar38);
            uVar13 = _crc32(*(uLong *)piVar2,(Bytef *)&local_64,2);
            *(uLong *)piVar2 = uVar13;
          }
          uVar33 = 0;
          uVar38 = 0;
          piVar16->dummy = 0x3f36;
          goto LAB_0001ce7c;
        }
        pcVar20 = "unknown header flags set";
      }
      else {
LAB_0001da84:
        pcVar20 = "unknown compression method";
      }
      break;
    case 0x3f36:
      if (uVar32 < 0x20) {
LAB_0001ce7c:
        uVar15 = uVar33 & 0xffffffff;
        pbVar30 = pbVar36;
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          bVar10 = uVar15 < 0x18;
          uVar15 = uVar15 + 8;
          pbVar30 = pbVar36;
        } while (bVar10);
      }
      if (*(long *)(piVar40 + 0xc) != 0) {
        *(ulong *)(*(long *)(piVar40 + 0xc) + 8) = uVar38;
      }
      if (((*(byte *)((long)&piVar40[6].dummy + 1) >> 1 & 1) != 0) &&
         (((byte)piVar40[4].dummy >> 2 & 1) != 0)) {
        local_64 = (undefined4)uVar38;
        uVar13 = _crc32(*(uLong *)piVar2,(Bytef *)&local_64,4);
        *(uLong *)piVar2 = uVar13;
      }
      uVar38 = 0;
      piVar16->dummy = 0x3f37;
      uVar33 = 0;
LAB_0001cf0c:
      uVar15 = uVar33 & 0xffffffff;
      pbVar30 = pbVar36;
      do {
        if ((int)uVar22 == 0) goto LAB_0001dad8;
        pbVar36 = pbVar30 + 1;
        uVar22 = (ulong)((int)uVar22 - 1);
        uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
        bVar10 = uVar15 < 8;
        uVar15 = uVar15 + 8;
        pbVar30 = pbVar36;
      } while (bVar10);
      goto LAB_0001cf34;
    case 0x3f37:
      if (uVar32 < 0x10) goto LAB_0001cf0c;
LAB_0001cf34:
      lVar19 = *(long *)(piVar40 + 0xc);
      if (lVar19 != 0) {
        *(uint *)(lVar19 + 0x10) = (uint)uVar38 & 0xff;
        *(int *)(lVar19 + 0x14) = (int)(uVar38 >> 8);
      }
      if (((*(byte *)((long)&piVar40[6].dummy + 1) >> 1 & 1) != 0) &&
         (((byte)piVar40[4].dummy >> 2 & 1) != 0)) {
        local_64 = CONCAT22(local_64._2_2_,(short)uVar38);
        uVar13 = _crc32(*(uLong *)piVar2,(Bytef *)&local_64,2);
        *(uLong *)piVar2 = uVar13;
      }
      uVar38 = 0;
      uVar33 = 0;
      piVar40[2].dummy = 0x3f38;
      uVar31 = piVar40[6].dummy;
      uVar15 = 0;
      if ((uVar31 >> 10 & 1) == 0) {
LAB_0001cfa8:
        if (*(long *)(piVar40 + 0xc) != 0) {
          *(undefined8 *)(*(long *)(piVar40 + 0xc) + 0x18) = 0;
        }
      }
      else {
LAB_0001cfb8:
        uVar15 = uVar15 & 0xffffffff;
        pbVar30 = pbVar36;
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          bVar10 = uVar15 < 8;
          uVar15 = uVar15 + 8;
          pbVar30 = pbVar36;
        } while (bVar10);
LAB_0001cfe8:
        piVar40[0x17].dummy = (int)uVar38;
        if (*(long *)(piVar40 + 0xc) != 0) {
          *(int *)(*(long *)(piVar40 + 0xc) + 0x20) = (int)uVar38;
        }
        if (((uVar31 >> 9 & 1) == 0) || (((byte)piVar40[4].dummy >> 2 & 1) == 0)) {
          uVar38 = 0;
          uVar33 = 0;
        }
        else {
          local_64 = CONCAT22(local_64._2_2_,(short)uVar38);
          uVar13 = _crc32(*(uLong *)piVar2,(Bytef *)&local_64,2);
          uVar38 = 0;
          uVar33 = 0;
          *(uLong *)piVar2 = uVar13;
        }
      }
      piVar16->dummy = 0x3f39;
switchD_0001c3b8_caseD_3f39:
      uVar32 = (uint)uVar33;
      uVar31 = piVar40[6].dummy;
      if ((uVar31 >> 10 & 1) != 0) {
        uVar17 = piVar40[0x17].dummy;
        uVar23 = (uint)uVar22;
        uVar39 = uVar23;
        if (uVar17 <= uVar23) {
          uVar39 = uVar17;
        }
        if (uVar39 != 0) {
          lVar19 = *(long *)(piVar40 + 0xc);
          if ((lVar19 != 0) && (*(long *)(lVar19 + 0x18) != 0)) {
            uVar6 = *(uint *)(lVar19 + 0x24);
            uVar17 = *(int *)(lVar19 + 0x20) - uVar17;
            if (uVar17 <= uVar6 && uVar6 - uVar17 != 0) {
              uVar31 = uVar6 - uVar17;
              if (uVar17 + uVar39 <= uVar6) {
                uVar31 = uVar39;
              }
              _memcpy((void *)(*(long *)(lVar19 + 0x18) + (ulong)uVar17),pbVar36,(ulong)uVar31);
              uVar31 = piVar40[6].dummy;
            }
          }
          if (((uVar31 >> 9 & 1) != 0) && (((byte)piVar40[4].dummy >> 2 & 1) != 0)) {
            uVar13 = _crc32(*(uLong *)piVar2,pbVar36,uVar39);
            *(uLong *)piVar2 = uVar13;
          }
          uVar22 = (ulong)(uVar23 - uVar39);
          pbVar36 = pbVar36 + uVar39;
          uVar17 = piVar40[0x17].dummy - uVar39;
          piVar40[0x17].dummy = uVar17;
        }
        uVar39 = (uInt)uVar22;
        iVar25 = iVar12;
        if (uVar17 != 0) goto switchD_0001c3b8_caseD_3f50;
      }
      piVar40[0x17].dummy = 0;
      piVar40[2].dummy = 0x3f3a;
switchD_0001c3b8_caseD_3f3a:
      uVar32 = (uint)uVar33;
      iVar11 = (int)uVar22;
      if ((*(byte *)((long)&piVar40[6].dummy + 1) >> 3 & 1) == 0) {
        if (*(long *)(piVar40 + 0xc) != 0) {
          *(undefined8 *)(*(long *)(piVar40 + 0xc) + 0x28) = 0;
        }
LAB_0001d220:
        piVar40[0x17].dummy = 0;
        piVar40[2].dummy = 0x3f3b;
switchD_0001c3b8_caseD_3f3b:
        uVar32 = (uint)uVar33;
        iVar11 = (int)uVar22;
        if ((*(byte *)((long)&piVar40[6].dummy + 1) >> 4 & 1) == 0) {
          if (*(long *)(piVar40 + 0xc) != 0) {
            *(undefined8 *)(*(long *)(piVar40 + 0xc) + 0x38) = 0;
          }
        }
        else {
          uVar39 = 0;
          iVar25 = iVar12;
          if (iVar11 == 0) goto switchD_0001c3b8_caseD_3f50;
          uVar15 = 0;
          do {
            bVar8 = pbVar36[uVar15];
            lVar19 = *(long *)(piVar40 + 0xc);
            if ((lVar19 != 0) && (lVar18 = *(long *)(lVar19 + 0x38), lVar18 != 0)) {
              uVar31 = piVar40[0x17].dummy;
              if (uVar31 < *(uint *)(lVar19 + 0x40)) {
                piVar40[0x17].dummy = uVar31 + 1;
                *(byte *)(lVar18 + (ulong)uVar31) = bVar8;
              }
            }
            uVar15 = uVar15 + 1;
          } while (bVar8 != 0 && uVar15 < (uVar22 & 0xffffffff));
          if (((*(byte *)((long)&piVar40[6].dummy + 1) >> 1 & 1) != 0) &&
             (((byte)piVar40[4].dummy >> 2 & 1) != 0)) {
            uVar13 = _crc32(*(uLong *)piVar2,pbVar36,(uInt)uVar15);
            *(uLong *)piVar2 = uVar13;
          }
          pbVar36 = pbVar36 + uVar15;
          if (bVar8 != 0) goto LAB_0001db20;
          uVar22 = (uVar22 & 0xffffffff) - uVar15;
        }
        piVar16->dummy = 0x3f3c;
switchD_0001c3b8_caseD_3f3c:
        if (((uint)piVar40[6].dummy >> 9 & 1) != 0) {
          if ((uint)uVar33 < 0x10) {
            uVar15 = uVar33 & 0xffffffff;
            pbVar30 = pbVar36;
            do {
              if ((int)uVar22 == 0) goto LAB_0001dad8;
              pbVar36 = pbVar30 + 1;
              uVar22 = (ulong)((int)uVar22 - 1);
              uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
              uVar33 = uVar15 + 8;
              bVar10 = uVar15 < 8;
              uVar15 = uVar33;
              pbVar30 = pbVar36;
            } while (bVar10);
          }
          if ((((byte)piVar40[4].dummy >> 2 & 1) != 0) && (uVar38 != (ushort)piVar2->dummy)) {
            pcVar20 = "header crc mismatch";
            break;
          }
          uVar38 = 0;
          uVar33 = 0;
        }
        lVar19 = *(long *)(piVar40 + 0xc);
        if (lVar19 != 0) {
          *(uint *)(lVar19 + 0x44) = (uint)piVar40[6].dummy >> 9 & 1;
          *(undefined4 *)(lVar19 + 0x48) = 1;
        }
        uVar13 = _crc32(0,(Bytef *)0x0,0);
        *(uLong *)piVar2 = uVar13;
        strm->adler = uVar13;
        piVar16->dummy = 0x3f3f;
        goto LAB_0001da9c;
      }
      uVar39 = 0;
      iVar25 = iVar12;
      if (iVar11 != 0) {
        uVar15 = 0;
        do {
          bVar8 = pbVar36[uVar15];
          lVar19 = *(long *)(piVar40 + 0xc);
          if ((lVar19 != 0) && (lVar18 = *(long *)(lVar19 + 0x28), lVar18 != 0)) {
            uVar31 = piVar40[0x17].dummy;
            if (uVar31 < *(uint *)(lVar19 + 0x30)) {
              piVar40[0x17].dummy = uVar31 + 1;
              *(byte *)(lVar18 + (ulong)uVar31) = bVar8;
            }
          }
          uVar15 = uVar15 + 1;
        } while (bVar8 != 0 && uVar15 < (uVar22 & 0xffffffff));
        if (((*(byte *)((long)&piVar40[6].dummy + 1) >> 1 & 1) != 0) &&
           (((byte)piVar40[4].dummy >> 2 & 1) != 0)) {
          uVar13 = _crc32(*(uLong *)piVar2,pbVar36,(uInt)uVar15);
          *(uLong *)piVar2 = uVar13;
        }
        pbVar36 = pbVar36 + uVar15;
        if (bVar8 == 0) {
          uVar22 = (uVar22 & 0xffffffff) - uVar15;
          goto LAB_0001d220;
        }
LAB_0001db20:
        uVar39 = iVar11 - (int)uVar15;
        iVar25 = iVar12;
      }
    case 0x3f50:
switchD_0001c3b8_caseD_3f50:
      strm->next_out = pBVar34;
      strm->avail_out = uVar14;
      strm->next_in = pbVar36;
      strm->avail_in = uVar39;
      *(ulong *)(piVar40 + 0x14) = uVar38;
      piVar40[0x16].dummy = uVar32;
      if ((piVar40[0xf].dummy != 0) ||
         (((uVar37 != uVar14 && ((uint)piVar16->dummy < 0x3f51)) &&
          ((flush != 4 || ((uint)piVar16->dummy < 0x3f4e)))))) {
        iVar11 = _updatewindow(strm,pBVar34,uVar37 - uVar14);
        if (iVar11 != 0) {
          piVar16->dummy = 0x3f52;
LAB_0001c2cc:
          return -4;
        }
        uVar39 = strm->avail_in;
        uVar14 = strm->avail_out;
      }
      uVar7 = uVar7 - uVar39;
      strm->total_in = strm->total_in + (ulong)uVar7;
      uVar32 = uVar37 - uVar14;
      uVar33 = (ulong)uVar32;
      strm->total_out = strm->total_out + uVar33;
      *(ulong *)(piVar40 + 10) = *(long *)(piVar40 + 10) + uVar33;
      if ((uVar32 != 0) && (((uint)piVar40[4].dummy >> 2 & 1) != 0)) {
        if (piVar40[6].dummy == 0) {
          uVar13 = _adler32(*(uLong *)(piVar40 + 8),strm->next_out + -uVar33,uVar32);
        }
        else {
          uVar13 = _crc32(*(uLong *)(piVar40 + 8),strm->next_out + -uVar33,uVar32);
        }
        *(uLong *)piVar2 = uVar13;
        strm->adler = uVar13;
      }
      iVar12 = piVar40[2].dummy;
      iVar11 = 0x100;
      if (iVar12 != 0x3f42 && iVar12 != 0x3f47) {
        iVar11 = 0;
      }
      strm->data_type =
           piVar40[0x16].dummy + (uint)(piVar40[3].dummy != 0) * 0x40 +
           (uint)(iVar12 == 0x3f3f) * 0x80 + iVar11;
      if ((uVar32 == 0 && uVar7 == 0 || flush == 4) && iVar25 == 0) {
        return -5;
      }
      return iVar25;
    case 0x3f38:
      uVar31 = piVar40[6].dummy;
      if ((uVar31 >> 10 & 1) != 0) {
        uVar15 = uVar33;
        if (uVar32 < 0x10) goto LAB_0001cfb8;
        goto LAB_0001cfe8;
      }
      goto LAB_0001cfa8;
    case 0x3f39:
      goto switchD_0001c3b8_caseD_3f39;
    case 0x3f3a:
      goto switchD_0001c3b8_caseD_3f3a;
    case 0x3f3b:
      goto switchD_0001c3b8_caseD_3f3b;
    case 0x3f3c:
      goto switchD_0001c3b8_caseD_3f3c;
    case 0x3f3d:
      if (uVar32 < 0x20) {
        uVar15 = uVar33 & 0xffffffff;
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          bVar10 = uVar15 < 0x18;
          uVar15 = uVar15 + 8;
          pbVar30 = pbVar36;
        } while (bVar10);
      }
      uVar33 = 0;
      uVar32 = ((uint)uVar38 & 0xff00ff00) >> 8 | ((uint)uVar38 & 0xff00ff) << 8;
      uVar38 = (ulong)(uVar32 >> 0x10 | uVar32 << 0x10);
      *(ulong *)piVar2 = uVar38;
      strm->adler = uVar38;
      piVar16->dummy = 0x3f3e;
      uVar38 = 0;
    case 0x3f3e:
      if (piVar40[5].dummy == 0) {
        strm->next_out = pBVar34;
        strm->avail_out = uVar14;
        strm->next_in = pbVar36;
        strm->avail_in = (uInt)uVar22;
        *(ulong *)(piVar40 + 0x14) = uVar38;
        piVar40[0x16].dummy = (int)uVar33;
        return 2;
      }
      uVar13 = _adler32(0,(Bytef *)0x0,0);
      *(uLong *)piVar2 = uVar13;
      strm->adler = uVar13;
      piVar16->dummy = 0x3f3f;
switchD_0001c3b8_caseD_3f3f:
      uVar32 = (uint)uVar33;
      uVar39 = (uInt)uVar22;
      iVar25 = iVar12;
      if (flush - 5U < 2) goto switchD_0001c3b8_caseD_3f50;
switchD_0001c3b8_caseD_3f40:
      uVar32 = (uint)uVar33;
      if (piVar40[3].dummy != 0) {
        uVar38 = uVar38 >> (uVar32 & 7);
        uVar33 = (ulong)(uVar32 & 0xfffffff8);
        iVar11 = 0x3f4e;
        goto LAB_0001da98;
      }
      if (uVar32 < 3) {
        uVar39 = 0;
        iVar25 = iVar12;
        if ((int)uVar22 == 0) goto switchD_0001c3b8_caseD_3f50;
        uVar32 = uVar32 + 8;
        uVar22 = (ulong)((int)uVar22 - 1);
        uVar38 = ((ulong)*pbVar36 << (uVar33 & 0x3f)) + uVar38;
        pbVar36 = pbVar36 + 1;
      }
      uVar39 = (uInt)uVar22;
      piVar40[3].dummy = (uint)uVar38 & 1;
      iVar11 = 0x3f41;
      switch((uint)uVar38 >> 1 & 3) {
      case 1:
        *(undefined **)(piVar40 + 0x1a) = &_fixedtables_lenfix;
        *(undefined **)(piVar40 + 0x1c) = &_fixedtables_distfix;
        *(undefined8 *)(piVar40 + 0x1e) = 0x500000009;
        piVar40[2].dummy = 0x3f47;
        if (flush != 6) goto LAB_0001cd20;
        uVar38 = uVar38 >> 3;
        uVar32 = uVar32 - 3;
        iVar25 = iVar12;
        goto switchD_0001c3b8_caseD_3f50;
      case 2:
        iVar11 = 0x3f44;
        break;
      case 3:
        strm->msg = "invalid block type";
        iVar11 = 0x3f51;
      }
      piVar16->dummy = iVar11;
LAB_0001cd20:
      uVar38 = uVar38 >> 3;
      uVar33 = (ulong)(uVar32 - 3);
      goto LAB_0001da9c;
    case 0x3f3f:
      goto switchD_0001c3b8_caseD_3f3f;
    case 0x3f40:
      goto switchD_0001c3b8_caseD_3f40;
    case 0x3f41:
      uVar38 = uVar38 >> (uVar32 & 7);
      uVar33 = (ulong)(uVar32 & 0xfffffff8);
      uVar15 = uVar33;
      if ((uVar32 & 0xfffffff8) < 0x20) {
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          uVar33 = uVar15 + 8;
          bVar10 = uVar15 < 0x18;
          uVar15 = uVar33;
          pbVar30 = pbVar36;
        } while (bVar10);
      }
      uVar39 = (uInt)uVar22;
      if ((uVar38 >> 0x10 ^ 0xffff) == (uVar38 & 0xffff)) {
        uVar33 = 0;
        uVar32 = 0;
        piVar40[0x17].dummy = (uint)uVar38 & 0xffff;
        piVar40[2].dummy = 0x3f42;
        uVar38 = 0;
        iVar25 = iVar12;
        if (flush != 6) goto switchD_0001c3b8_caseD_3f42;
        goto switchD_0001c3b8_caseD_3f50;
      }
      pcVar20 = "invalid stored block lengths";
      break;
    case 0x3f42:
switchD_0001c3b8_caseD_3f42:
      piVar16->dummy = 0x3f43;
    case 0x3f43:
      uVar32 = (uint)uVar33;
      uVar39 = (uInt)uVar22;
      uVar31 = piVar40[0x17].dummy;
      if (uVar31 == 0) {
        iVar11 = 0x3f3f;
        goto LAB_0001da98;
      }
      uVar17 = uVar39;
      if (uVar31 <= uVar39) {
        uVar17 = uVar31;
      }
      uVar31 = uVar14;
      if (uVar17 <= uVar14) {
        uVar31 = uVar17;
      }
      iVar25 = iVar12;
      if (uVar31 != 0) {
        _memcpy(pBVar34,pbVar36,(ulong)uVar31);
        uVar22 = (ulong)(uVar39 - uVar31);
        pbVar36 = pbVar36 + uVar31;
        uVar14 = uVar14 - uVar31;
        pBVar34 = pBVar34 + uVar31;
        piVar40[0x17].dummy = piVar40[0x17].dummy - uVar31;
        goto LAB_0001da9c;
      }
      goto switchD_0001c3b8_caseD_3f50;
    case 0x3f44:
      if (uVar32 < 0xe) {
        uVar15 = uVar33 & 0xffffffff;
        do {
          if ((int)uVar22 == 0) goto LAB_0001dad8;
          pbVar36 = pbVar30 + 1;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          uVar33 = uVar15 + 8;
          bVar10 = uVar15 < 6;
          uVar15 = uVar33;
          pbVar30 = pbVar36;
        } while (bVar10);
      }
      uVar17 = (uint)uVar38;
      uVar31 = uVar17 >> 5 & 0x1f;
      piVar40[0x21].dummy = (uVar17 & 0x1f) + 0x101;
      piVar40[0x22].dummy = uVar31 + 1;
      uVar32 = (uVar17 >> 10 & 0xf) + 4;
      piVar40[0x20].dummy = uVar32;
      uVar38 = uVar38 >> 0xe;
      uVar33 = (ulong)((int)uVar33 - 0xe);
      if (((uVar17 & 0x1f) < 0x1e) && (uVar31 < 0x1e)) {
        uVar24 = 0;
        piVar40[0x23].dummy = 0;
        piVar40[2].dummy = 0x3f45;
        uVar15 = uVar33;
        pbVar30 = pbVar36;
LAB_0001c810:
        do {
          uVar31 = (uint)uVar15;
          pbVar36 = pbVar30;
          if (uVar31 < 3) {
            if ((int)uVar22 == 0) goto LAB_0001dad8;
            pbVar36 = pbVar30 + 1;
            uVar31 = uVar31 + 8;
            uVar22 = (ulong)((int)uVar22 - 1);
            uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
          }
          uVar9 = (&_inflate_order)[uVar24];
          uVar24 = uVar24 + 1;
          piVar40[0x23].dummy = (uint)uVar24;
          *(ushort *)((long)&piVar40[0x26].dummy + (ulong)uVar9 * 2) = (ushort)uVar38 & 7;
          uVar38 = uVar38 >> 3;
          uVar33 = (ulong)(uVar31 - 3);
          uVar15 = uVar33;
          pbVar30 = pbVar36;
        } while ((uint)uVar24 < uVar32);
        goto LAB_0001c864;
      }
      pcVar20 = "too many length or distance symbols";
      break;
    case 0x3f45:
      uVar24 = (ulong)(uint)piVar40[0x23].dummy;
      uVar32 = piVar40[0x20].dummy;
      uVar15 = uVar33;
      if ((uint)piVar40[0x23].dummy < uVar32) goto LAB_0001c810;
LAB_0001c864:
      if ((uint)uVar24 < 0x13) {
        uVar24 = uVar24 & 0xffffffff;
        do {
          puVar1 = &_inflate_order + uVar24;
          uVar24 = uVar24 + 1;
          *(undefined2 *)((long)&piVar40[0x26].dummy + (ulong)*puVar1 * 2) = 0;
        } while ((int)uVar24 != 0x13);
        piVar40[0x23].dummy = 0x13;
      }
      *(internal_state **)(piVar40 + 0x24) = piVar3;
      *(internal_state **)(piVar40 + 0x1a) = piVar3;
      piVar40[0x1e].dummy = 7;
      iVar12 = _inflate_table(0,piVar40 + 0x26,0x13,piVar4,piVar40 + 0x1e,piVar5);
      if (iVar12 != 0) {
        strm->msg = "invalid code lengths set";
        piVar16->dummy = 0x3f51;
        goto LAB_0001da9c;
      }
      uVar32 = 0;
      piVar40[0x23].dummy = 0;
      piVar40[2].dummy = 0x3f46;
      goto LAB_0001ca3c;
    case 0x3f46:
      uVar32 = piVar40[0x23].dummy;
LAB_0001ca3c:
      iVar11 = piVar40[0x21].dummy;
      uVar31 = piVar40[0x22].dummy + iVar11;
      if (uVar32 < uVar31) {
        lVar19 = *(long *)(piVar40 + 0x1a);
        uVar17 = ~(-1 << (ulong)(piVar40[0x1e].dummy & 0x1f));
        do {
          uVar24 = (ulong)(uVar17 & (uint)uVar38);
          bVar8 = *(byte *)(lVar19 + uVar24 * 4 + 1);
          uVar15 = (ulong)bVar8;
          uVar23 = (uint)uVar33;
          if (uVar23 < bVar8) {
            uVar33 = uVar33 & 0xffffffff;
            uVar28 = uVar22;
            pbVar30 = pbVar36;
            do {
              if ((int)uVar28 == 0) {
                uVar33 = (ulong)(uVar23 + (int)uVar22 * 8);
                pbVar30 = pbVar36 + (uVar22 & 0xffffffff);
                goto LAB_0001db18;
              }
              uVar28 = (ulong)((int)uVar28 - 1);
              pbVar26 = pbVar30 + 1;
              uVar15 = uVar33 & 0x3f;
              uVar33 = uVar33 + 8;
              uVar38 = ((ulong)*pbVar30 << uVar15) + uVar38;
              uVar6 = uVar17 & (uint)uVar38;
              uVar15 = (ulong)*(byte *)(lVar19 + (ulong)uVar6 * 4 + 1);
              pbVar30 = pbVar26;
            } while (uVar33 < uVar15);
            uVar24 = (ulong)uVar6;
            pbVar36 = pbVar26;
            uVar22 = uVar28;
          }
          uVar9 = *(ushort *)(lVar19 + uVar24 * 4 + 2);
          iVar25 = (int)uVar15;
          uVar23 = (uint)uVar33;
          if (0xf < uVar9) {
            pbVar30 = pbVar36;
            if (uVar9 == 0x10) {
              if (uVar23 < iVar25 + 2U) {
                uVar33 = uVar33 & 0xffffffff;
                do {
                  if ((int)uVar22 == 0) goto LAB_0001db18;
                  uVar22 = (ulong)((int)uVar22 - 1);
                  pbVar36 = pbVar30 + 1;
                  uVar38 = ((ulong)*pbVar30 << (uVar33 & 0x3f)) + uVar38;
                  uVar33 = uVar33 + 8;
                  pbVar30 = pbVar36;
                } while (uVar33 < iVar25 + 2U);
              }
              uVar38 = uVar38 >> (uVar15 & 0x3f);
              uVar23 = (int)uVar33 - iVar25;
              uVar33 = (ulong)uVar23;
              if (uVar32 != 0) {
                uVar29 = *(undefined2 *)((long)&piVar40[0x26].dummy + (ulong)(uVar32 - 1) * 2);
                iVar27 = ((uint)uVar38 & 3) + 3;
                uVar38 = uVar38 >> 2;
                uVar33 = (ulong)(uVar23 - 2);
                goto LAB_0001cc20;
              }
            }
            else {
              if (uVar9 == 0x11) {
                if (uVar23 < iVar25 + 3U) {
                  uVar33 = uVar33 & 0xffffffff;
                  do {
                    if ((int)uVar22 == 0) goto LAB_0001db18;
                    uVar22 = (ulong)((int)uVar22 - 1);
                    pbVar36 = pbVar30 + 1;
                    uVar38 = ((ulong)*pbVar30 << (uVar33 & 0x3f)) + uVar38;
                    uVar33 = uVar33 + 8;
                    pbVar30 = pbVar36;
                  } while (uVar33 < iVar25 + 3U);
                }
                uVar29 = 0;
                uVar38 = uVar38 >> (uVar15 & 0x3f);
                iVar27 = ((uint)uVar38 & 7) + 3;
                uVar38 = uVar38 >> 3;
                uVar33 = (ulong)(((int)uVar33 - iVar25) - 3);
              }
              else {
                if (uVar23 < iVar25 + 7U) {
                  uVar33 = uVar33 & 0xffffffff;
                  do {
                    if ((int)uVar22 == 0) goto LAB_0001db18;
                    uVar22 = (ulong)((int)uVar22 - 1);
                    pbVar36 = pbVar30 + 1;
                    uVar38 = ((ulong)*pbVar30 << (uVar33 & 0x3f)) + uVar38;
                    uVar33 = uVar33 + 8;
                    pbVar30 = pbVar36;
                  } while (uVar33 < iVar25 + 7U);
                }
                uVar29 = 0;
                uVar38 = uVar38 >> (uVar15 & 0x3f);
                iVar27 = ((uint)uVar38 & 0x7f) + 0xb;
                uVar38 = uVar38 >> 7;
                uVar33 = (ulong)(((int)uVar33 - iVar25) - 7);
              }
LAB_0001cc20:
              if (iVar27 + uVar32 <= uVar31) {
                do {
                  uVar15 = (ulong)uVar32;
                  uVar32 = uVar32 + 1;
                  *(undefined2 *)((long)&piVar40[0x26].dummy + uVar15 * 2) = uVar29;
                  iVar27 = iVar27 + -1;
                } while (iVar27 != 0);
                piVar40[0x23].dummy = uVar32;
                goto LAB_0001cc44;
              }
            }
            strm->msg = "invalid bit length repeat";
            piVar16->dummy = 0x3f51;
            goto LAB_0001da9c;
          }
          uVar38 = uVar38 >> (uVar15 & 0x3f);
          uVar33 = (ulong)(uVar23 - iVar25);
          uVar15 = (ulong)uVar32;
          uVar32 = uVar32 + 1;
          piVar40[0x23].dummy = uVar32;
          *(ushort *)((long)&piVar40[0x26].dummy + uVar15 * 2) = uVar9;
LAB_0001cc44:
        } while (uVar32 < uVar31);
      }
      uVar32 = (uint)uVar33;
      uVar39 = (uInt)uVar22;
      if ((short)piVar40[0xa6].dummy == 0) {
        strm->msg = "invalid code -- missing end-of-block";
        piVar16->dummy = 0x3f51;
        goto LAB_0001da9c;
      }
      *(internal_state **)(piVar40 + 0x24) = piVar3;
      *(internal_state **)(piVar40 + 0x1a) = piVar3;
      piVar40[0x1e].dummy = 9;
      iVar12 = _inflate_table(1,piVar40 + 0x26,iVar11,piVar4,piVar40 + 0x1e,piVar5);
      if (iVar12 != 0) {
        pcVar20 = "invalid literal/lengths set";
LAB_0001cde4:
        strm->msg = pcVar20;
        piVar16->dummy = 0x3f51;
        goto LAB_0001da9c;
      }
      *(undefined8 *)(piVar40 + 0x1c) = *(undefined8 *)(piVar40 + 0x24);
      piVar40[0x1f].dummy = 6;
      iVar12 = _inflate_table(2,(long)&piVar40[0x26].dummy + (ulong)(uint)piVar40[0x21].dummy * 2,
                              piVar40[0x22].dummy,piVar4,piVar40 + 0x1f,piVar5);
      if (iVar12 != 0) {
        pcVar20 = "invalid distances set";
        goto LAB_0001cde4;
      }
      iVar12 = 0;
      piVar16->dummy = 0x3f47;
      iVar25 = 0;
      if (flush == 6) goto switchD_0001c3b8_caseD_3f50;
switchD_0001c3b8_caseD_3f47:
      piVar16->dummy = 0x3f48;
      pbVar30 = pbVar36;
switchD_0001c3b8_caseD_3f48:
      uVar17 = (uint)uVar22;
      uVar32 = (uint)uVar33;
      if ((0x101 < uVar14) && (5 < uVar17)) {
        strm->next_out = pBVar34;
        strm->avail_out = uVar14;
        strm->next_in = pbVar30;
        strm->avail_in = uVar17;
        *(ulong *)(piVar40 + 0x14) = uVar38;
        piVar40[0x16].dummy = uVar32;
        _inflate_fast(strm,uVar37);
        pBVar34 = strm->next_out;
        uVar14 = strm->avail_out;
        pbVar36 = strm->next_in;
        uVar22 = (ulong)strm->avail_in;
        uVar38 = *(ulong *)(piVar40 + 0x14);
        uVar33 = (ulong)(uint)piVar40[0x16].dummy;
        if (piVar40[2].dummy == 0x3f3f) {
          piVar40[0x6fb].dummy = -1;
        }
        goto LAB_0001da9c;
      }
      piVar40[0x6fb].dummy = 0;
      lVar19 = *(long *)(piVar40 + 0x1a);
      uVar31 = -1 << (ulong)(piVar40[0x1e].dummy & 0x1f);
      uVar24 = (ulong)((uint)uVar38 & (uVar31 ^ 0xffffffff));
      bVar8 = *(byte *)(lVar19 + uVar24 * 4 + 1);
      uVar15 = (ulong)bVar8;
      if (uVar32 < bVar8) {
        uVar33 = uVar33 & 0xffffffff;
        pbVar36 = pbVar30;
        do {
          if ((int)uVar22 == 0) goto LAB_0001daf4;
          uVar22 = (ulong)((int)uVar22 - 1);
          pbVar26 = pbVar36 + 1;
          uVar15 = uVar33 & 0x3f;
          uVar33 = uVar33 + 8;
          uVar38 = ((ulong)*pbVar36 << uVar15) + uVar38;
          uVar23 = ~uVar31 & (uint)uVar38;
          uVar15 = (ulong)*(byte *)(lVar19 + (ulong)uVar23 * 4 + 1);
          pbVar36 = pbVar26;
        } while (uVar33 < uVar15);
        uVar24 = (ulong)uVar23;
        pbVar30 = pbVar26;
      }
      uVar17 = (uint)uVar22;
      uVar31 = (uint)uVar15;
      uVar32 = (uint)uVar33;
      pbVar36 = (byte *)(lVar19 + uVar24 * 4);
      uVar9 = *(ushort *)(pbVar36 + 2);
      bVar8 = *pbVar36;
      pbVar36 = pbVar30;
      if (bVar8 == 0 || (bVar8 & 0xf0) != 0) {
        uVar31 = 0;
        uVar24 = uVar15;
      }
      else {
        uVar23 = -1 << (ulong)(uVar31 + bVar8 & 0x1f);
        uVar28 = (ulong)((((uint)uVar38 & (uVar23 ^ 0xffffffff)) >> (ulong)(uVar31 & 0x1f)) +
                        (uint)uVar9);
        bVar8 = *(byte *)(lVar19 + uVar28 * 4 + 1);
        uVar24 = (ulong)bVar8;
        if (uVar32 < uVar31 + bVar8) {
          uVar33 = uVar33 & 0xffffffff;
          pbVar26 = pbVar30;
          do {
            if ((int)uVar22 == 0) goto LAB_0001daf4;
            uVar22 = (ulong)((int)uVar22 - 1);
            pbVar36 = pbVar26 + 1;
            uVar24 = uVar33 & 0x3f;
            uVar33 = uVar33 + 8;
            uVar38 = ((ulong)*pbVar26 << uVar24) + uVar38;
            uVar6 = (((uint)uVar38 & ~uVar23) >> (ulong)(uVar31 & 0x1f)) + (uint)uVar9;
            uVar24 = (ulong)*(byte *)(lVar19 + (ulong)uVar6 * 4 + 1);
            pbVar26 = pbVar36;
          } while (uVar33 < uVar24 + uVar15);
          uVar28 = (ulong)uVar6;
        }
        pbVar30 = (byte *)(lVar19 + uVar28 * 4);
        uVar9 = *(ushort *)(pbVar30 + 2);
        bVar8 = *pbVar30;
        uVar38 = uVar38 >> (uVar15 & 0x3f);
        uVar32 = (int)uVar33 - uVar31;
        piVar40[0x6fb].dummy = uVar31;
      }
      uVar38 = uVar38 >> (uVar24 & 0x3f);
      uVar33 = (ulong)(uVar32 - (int)uVar24);
      piVar40[0x6fb].dummy = uVar31 + (int)uVar24;
      piVar40[0x17].dummy = (uint)uVar9;
      if (bVar8 == 0) {
        iVar11 = 0x3f4d;
        goto LAB_0001da98;
      }
      if ((bVar8 >> 5 & 1) != 0) {
        piVar40[0x6fb].dummy = -1;
        iVar11 = 0x3f3f;
LAB_0001c96c:
        piVar40[2].dummy = iVar11;
        goto LAB_0001da9c;
      }
      if ((bVar8 >> 6 & 1) != 0) {
        pcVar20 = "invalid literal/length code";
        break;
      }
      uVar31 = bVar8 & 0xf;
      piVar40[0x19].dummy = uVar31;
      piVar40[2].dummy = 0x3f49;
      if ((bVar8 & 0xf) == 0) {
LAB_0001d700:
        iVar11 = piVar40[0x17].dummy;
      }
      else {
LAB_0001c914:
        uVar17 = (uint)uVar22;
        uVar32 = (uint)uVar33;
        uVar23 = uVar32;
        pbVar26 = pbVar36;
        while (uVar23 < uVar31) {
          pbVar30 = pbVar36;
          if ((int)uVar22 == 0) goto LAB_0001daf4;
          uVar22 = (ulong)((int)uVar22 - 1);
          uVar38 = ((ulong)*pbVar26 << (uVar33 & 0x3f)) + uVar38;
          uVar23 = (int)uVar33 + 8;
          uVar33 = (ulong)uVar23;
          pbVar26 = pbVar26 + 1;
        }
        iVar11 = piVar40[0x17].dummy + ((uint)uVar38 & (-1 << (ulong)(uVar31 & 0x1f) ^ 0xffffffffU))
        ;
        piVar40[0x17].dummy = iVar11;
        uVar38 = uVar38 >> ((ulong)uVar31 & 0x3f);
        uVar33 = (ulong)(uVar23 - uVar31);
        piVar40[0x6fb].dummy = piVar40[0x6fb].dummy + uVar31;
        pbVar36 = pbVar26;
      }
      piVar40[0x6fc].dummy = iVar11;
      piVar40[2].dummy = 0x3f4a;
      pbVar30 = pbVar36;
switchD_0001c3b8_caseD_3f4a:
      uVar17 = (uint)uVar22;
      lVar19 = *(long *)(piVar40 + 0x1c);
      uVar31 = -1 << (ulong)(piVar40[0x1f].dummy & 0x1f);
      uVar24 = (ulong)((uint)uVar38 & (uVar31 ^ 0xffffffff));
      bVar8 = *(byte *)(lVar19 + uVar24 * 4 + 1);
      uVar15 = (ulong)bVar8;
      uVar32 = (uint)uVar33;
      if (uVar32 < bVar8) {
        uVar33 = uVar33 & 0xffffffff;
        pbVar36 = pbVar30;
        do {
          if ((int)uVar22 == 0) goto LAB_0001daf4;
          uVar22 = (ulong)((int)uVar22 - 1);
          pbVar26 = pbVar36 + 1;
          uVar15 = uVar33 & 0x3f;
          uVar33 = uVar33 + 8;
          uVar38 = ((ulong)*pbVar36 << uVar15) + uVar38;
          uVar23 = ~uVar31 & (uint)uVar38;
          uVar15 = (ulong)*(byte *)(lVar19 + (ulong)uVar23 * 4 + 1);
          pbVar36 = pbVar26;
        } while (uVar33 < uVar15);
        uVar24 = (ulong)uVar23;
        pbVar30 = pbVar26;
      }
      uVar17 = (uint)uVar22;
      uVar32 = (uint)uVar33;
      pbVar36 = (byte *)(lVar19 + uVar24 * 4);
      uVar9 = *(ushort *)(pbVar36 + 2);
      bVar8 = *pbVar36;
      pbVar36 = pbVar30;
      if ((bVar8 & 0xf0) == 0) {
        uVar23 = (uint)uVar15;
        uVar31 = -1 << (ulong)(uVar23 + bVar8 & 0x1f);
        uVar28 = (ulong)((((uint)uVar38 & (uVar31 ^ 0xffffffff)) >> (ulong)(uVar23 & 0x1f)) +
                        (uint)uVar9);
        bVar8 = *(byte *)(lVar19 + uVar28 * 4 + 1);
        uVar24 = (ulong)bVar8;
        if (uVar32 < uVar23 + bVar8) {
          uVar33 = uVar33 & 0xffffffff;
          pbVar26 = pbVar30;
          do {
            if ((int)uVar22 == 0) goto LAB_0001daf4;
            uVar22 = (ulong)((int)uVar22 - 1);
            pbVar36 = pbVar26 + 1;
            uVar24 = uVar33 & 0x3f;
            uVar33 = uVar33 + 8;
            uVar38 = ((ulong)*pbVar26 << uVar24) + uVar38;
            uVar6 = (((uint)uVar38 & ~uVar31) >> (ulong)(uVar23 & 0x1f)) + (uint)uVar9;
            uVar24 = (ulong)*(byte *)(lVar19 + (ulong)uVar6 * 4 + 1);
            pbVar26 = pbVar36;
          } while (uVar33 < uVar24 + uVar15);
          uVar28 = (ulong)uVar6;
        }
        pbVar30 = (byte *)(lVar19 + uVar28 * 4);
        uVar9 = *(ushort *)(pbVar30 + 2);
        bVar8 = *pbVar30;
        uVar38 = uVar38 >> (uVar15 & 0x3f);
        uVar32 = (int)uVar33 - uVar23;
        iVar11 = piVar40[0x6fb].dummy + uVar23;
        piVar40[0x6fb].dummy = iVar11;
      }
      else {
        iVar11 = piVar40[0x6fb].dummy;
        uVar24 = uVar15;
      }
      uVar38 = uVar38 >> (uVar24 & 0x3f);
      uVar33 = (ulong)(uVar32 - (int)uVar24);
      piVar40[0x6fb].dummy = iVar11 + (int)uVar24;
      if ((bVar8 >> 6 & 1) == 0) {
        uVar31 = bVar8 & 0xf;
        piVar40[0x18].dummy = (uint)uVar9;
        piVar40[0x19].dummy = uVar31;
        piVar40[2].dummy = 0x3f4b;
        if ((bVar8 & 0xf) != 0) {
LAB_0001d878:
          uVar17 = (uint)uVar22;
          uVar32 = (uint)uVar33;
          uVar23 = uVar32;
          pbVar26 = pbVar36;
          while (uVar23 < uVar31) {
            pbVar30 = pbVar36;
            if ((int)uVar22 == 0) goto LAB_0001daf4;
            uVar22 = (ulong)((int)uVar22 - 1);
            uVar38 = ((ulong)*pbVar26 << (uVar33 & 0x3f)) + uVar38;
            uVar23 = (int)uVar33 + 8;
            uVar33 = (ulong)uVar23;
            pbVar26 = pbVar26 + 1;
          }
          piVar40[0x18].dummy =
               piVar40[0x18].dummy + ((uint)uVar38 & (-1 << (ulong)(uVar31 & 0x1f) ^ 0xffffffffU));
          uVar38 = uVar38 >> ((ulong)uVar31 & 0x3f);
          uVar33 = (ulong)(uVar23 - uVar31);
          piVar40[0x6fb].dummy = piVar40[0x6fb].dummy + uVar31;
          pbVar36 = pbVar26;
        }
LAB_0001d8fc:
        piVar16->dummy = 0x3f4c;
switchD_0001c3b8_caseD_3f4c:
        uVar32 = (uint)uVar33;
        uVar39 = (uInt)uVar22;
        iVar25 = iVar12;
        if (uVar14 != 0) {
          uVar32 = piVar40[0x18].dummy;
          if (uVar37 - uVar14 < uVar32) {
            uVar32 = uVar32 - (uVar37 - uVar14);
            if (((uint)piVar40[0x10].dummy < uVar32) && (piVar40[0x6fa].dummy != 0)) {
              pcVar20 = "invalid distance too far back";
              break;
            }
            uVar31 = piVar40[0x11].dummy;
            uVar17 = uVar32 - uVar31;
            if (uVar32 < uVar31 || uVar17 == 0) {
              uVar31 = uVar31 - uVar32;
            }
            else {
              uVar31 = piVar40[0xf].dummy - uVar17;
              uVar32 = uVar17;
            }
            pBVar21 = (Bytef *)(*(long *)(piVar40 + 0x12) + (ulong)uVar31);
            uVar31 = piVar40[0x17].dummy;
            uVar17 = uVar31;
            if (uVar32 <= uVar31) {
              uVar17 = uVar32;
            }
          }
          else {
            pBVar21 = pBVar34 + -(ulong)uVar32;
            uVar31 = piVar40[0x17].dummy;
            uVar17 = uVar31;
          }
          uVar32 = uVar14;
          if (uVar17 <= uVar14) {
            uVar32 = uVar17;
          }
          piVar40[0x17].dummy = uVar31 - uVar32;
          pBVar35 = pBVar34;
          uVar31 = uVar32;
          do {
            pBVar34 = pBVar35 + 1;
            *pBVar35 = *pBVar21;
            uVar31 = uVar31 - 1;
            pBVar21 = pBVar21 + 1;
            pBVar35 = pBVar34;
          } while (uVar31 != 0);
          uVar14 = uVar14 - uVar32;
          if (piVar40[0x17].dummy == 0) {
            iVar11 = 0x3f48;
            goto LAB_0001da98;
          }
          goto LAB_0001da9c;
        }
        goto switchD_0001c3b8_caseD_3f50;
      }
      pcVar20 = "invalid distance code";
      break;
    case 0x3f47:
      goto switchD_0001c3b8_caseD_3f47;
    case 0x3f48:
      goto switchD_0001c3b8_caseD_3f48;
    case 0x3f49:
      uVar31 = piVar40[0x19].dummy;
      if (uVar31 != 0) goto LAB_0001c914;
      goto LAB_0001d700;
    case 0x3f4a:
      goto switchD_0001c3b8_caseD_3f4a;
    case 0x3f4b:
      uVar31 = piVar40[0x19].dummy;
      if (uVar31 != 0) goto LAB_0001d878;
      goto LAB_0001d8fc;
    case 0x3f4c:
      goto switchD_0001c3b8_caseD_3f4c;
    case 0x3f4d:
      iVar25 = iVar12;
      if (uVar14 != 0) {
        *pBVar34 = (Bytef)piVar40[0x17].dummy;
        uVar14 = uVar14 - 1;
        iVar11 = 0x3f48;
        pBVar34 = pBVar34 + 1;
        goto LAB_0001c96c;
      }
      goto switchD_0001c3b8_caseD_3f50;
    case 0x3f4e:
      uVar31 = piVar40[4].dummy;
      if (uVar31 != 0) {
        if (uVar32 < 0x20) {
          uVar15 = uVar33 & 0xffffffff;
          do {
            if ((int)uVar22 == 0) goto LAB_0001dad8;
            pbVar36 = pbVar30 + 1;
            uVar22 = (ulong)((int)uVar22 - 1);
            uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
            uVar33 = uVar15 + 8;
            bVar10 = uVar15 < 0x18;
            uVar15 = uVar33;
            pbVar30 = pbVar36;
          } while (bVar10);
        }
        uVar17 = uVar37 - uVar14;
        uVar15 = (ulong)uVar17;
        strm->total_out = strm->total_out + uVar15;
        *(ulong *)(piVar40 + 10) = *(long *)(piVar40 + 10) + uVar15;
        uVar32 = uVar31 & 4;
        if ((uVar17 != 0) && (uVar32 != 0)) {
          if (piVar40[6].dummy == 0) {
            uVar13 = _adler32(*(uLong *)(piVar40 + 8),pBVar34 + -uVar15,uVar17);
          }
          else {
            uVar13 = _crc32(*(uLong *)(piVar40 + 8),pBVar34 + -uVar15,uVar17);
          }
          *(uLong *)(piVar40 + 8) = uVar13;
          strm->adler = uVar13;
          uVar31 = piVar40[4].dummy;
          uVar32 = uVar31 & 4;
        }
        uVar37 = uVar14;
        if (uVar32 == 0) {
          uVar38 = 0;
          uVar33 = 0;
        }
        else {
          uVar32 = ((uint)uVar38 & 0xff00ff00) >> 8 | ((uint)uVar38 & 0xff00ff) << 8;
          uVar15 = (ulong)(uVar32 >> 0x10 | uVar32 << 0x10);
          if (piVar40[6].dummy != 0) {
            uVar15 = uVar38;
          }
          if (uVar15 != *(ulong *)(piVar40 + 8)) {
            strm->msg = "incorrect data check";
            piVar16->dummy = 0x3f51;
            goto LAB_0001da9c;
          }
          uVar38 = 0;
          uVar33 = 0;
        }
      }
      piVar16->dummy = 0x3f4f;
      goto LAB_0001d44c;
    case 0x3f4f:
      uVar31 = piVar40[4].dummy;
LAB_0001d44c:
      uVar32 = (uint)uVar33;
      uVar39 = (uInt)uVar22;
      if ((uVar31 != 0) && (piVar40[6].dummy != 0)) {
        if (uVar32 < 0x20) {
          uVar15 = uVar33 & 0xffffffff;
          pbVar30 = pbVar36;
          do {
            if ((int)uVar22 == 0) goto LAB_0001dad8;
            pbVar36 = pbVar30 + 1;
            uVar22 = (ulong)((int)uVar22 - 1);
            uVar38 = ((ulong)*pbVar30 << (uVar15 & 0x3f)) + uVar38;
            uVar33 = uVar15 + 8;
            bVar10 = uVar15 < 0x18;
            uVar15 = uVar33;
            pbVar30 = pbVar36;
          } while (bVar10);
        }
        uVar39 = (uInt)uVar22;
        if (((uVar31 >> 2 & 1) != 0) && (uVar38 != (uint)piVar40[10].dummy)) {
          pcVar20 = "incorrect length check";
          break;
        }
        uVar38 = 0;
        uVar32 = 0;
      }
      piVar16->dummy = 0x3f50;
      iVar25 = 1;
      goto switchD_0001c3b8_caseD_3f50;
    case 0x3f51:
      iVar25 = -3;
      goto switchD_0001c3b8_caseD_3f50;
    case 0x3f52:
      goto LAB_0001c2cc;
    default:
      goto LAB_0001c2cc;
    }
    strm->msg = pcVar20;
    iVar11 = 0x3f51;
LAB_0001da98:
    piVar16->dummy = iVar11;
LAB_0001da9c:
    iVar11 = piVar16->dummy;
  } while( true );
LAB_0001db18:
  uVar32 = (uint)uVar33;
  uVar39 = 0;
  pbVar36 = pbVar30;
  iVar25 = iVar12;
  goto switchD_0001c3b8_caseD_3f50;
LAB_0001daf4:
  uVar32 = uVar32 + uVar17 * 8;
  uVar39 = 0;
  pbVar36 = pbVar30 + uVar17;
  iVar25 = iVar12;
  goto switchD_0001c3b8_caseD_3f50;
LAB_0001dad8:
  uVar32 = (uint)uVar15;
  uVar39 = 0;
  pbVar36 = pbVar30;
  iVar25 = iVar12;
  goto switchD_0001c3b8_caseD_3f50;
}



/* ============================================================ */
/* Function: _updatewindow @ 0001dd10 */

undefined8 _updatewindow(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x38);
  pvVar3 = *(void **)(lVar6 + 0x48);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)(**(code **)(param_1 + 0x40))
                               (*(undefined8 *)(param_1 + 0x50),
                                1 << (ulong)(*(uint *)(lVar6 + 0x38) & 0x1f),1);
    *(void **)(lVar6 + 0x48) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 1;
    }
  }
  uVar4 = *(uint *)(lVar6 + 0x3c);
  if (uVar4 == 0) {
    uVar4 = 1 << (ulong)(*(uint *)(lVar6 + 0x38) & 0x1f);
    *(undefined8 *)(lVar6 + 0x40) = 0;
    *(uint *)(lVar6 + 0x3c) = uVar4;
  }
  if (param_3 < uVar4) {
    uVar4 = uVar4 - *(uint *)(lVar6 + 0x44);
    uVar1 = param_3;
    if (uVar4 <= param_3) {
      uVar1 = uVar4;
    }
    _memcpy((void *)((long)pvVar3 + (ulong)*(uint *)(lVar6 + 0x44)),
            (void *)(param_2 - (ulong)param_3),(ulong)uVar1);
    param_3 = param_3 - uVar1;
    if (param_3 == 0) {
      uVar4 = *(int *)(lVar6 + 0x44) + uVar1;
      uVar2 = 0;
      if (uVar4 != *(uint *)(lVar6 + 0x3c)) {
        uVar2 = uVar4;
      }
      *(uint *)(lVar6 + 0x44) = uVar2;
      if (*(uint *)(lVar6 + 0x3c) <= *(uint *)(lVar6 + 0x40)) {
        return 0;
      }
      iVar5 = *(uint *)(lVar6 + 0x40) + uVar1;
    }
    else {
      _memcpy(*(void **)(lVar6 + 0x48),(void *)(param_2 - (ulong)param_3),(ulong)param_3);
      iVar5 = *(int *)(lVar6 + 0x3c);
      *(uint *)(lVar6 + 0x44) = param_3;
    }
  }
  else {
    _memcpy(pvVar3,(void *)(param_2 - (ulong)uVar4),(ulong)uVar4);
    iVar5 = *(int *)(lVar6 + 0x3c);
    *(undefined4 *)(lVar6 + 0x44) = 0;
  }
  *(int *)(lVar6 + 0x40) = iVar5;
  return 0;
}



/* ============================================================ */
/* Function: _inflateEnd @ 0001de30 */

int _inflateEnd(z_streamp strm)

{
  int iVar1;
  internal_state *address;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 == 0) {
    address = strm->state;
    if (*(voidpf *)(address + 0x12) != (voidpf)0x0) {
      (*strm->zfree)(strm->opaque,*(voidpf *)(address + 0x12));
      address = strm->state;
    }
    (*strm->zfree)(strm->opaque,address);
    iVar1 = 0;
    strm->state = (internal_state *)0x0;
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateGetDictionary @ 0001de88 */

undefined8 _inflateGetDictionary(long param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 == 0) {
    lVar3 = *(long *)(param_1 + 0x38);
    if ((param_2 != (void *)0x0) && (*(int *)(lVar3 + 0x40) != 0)) {
      _memcpy(param_2,(void *)(*(long *)(lVar3 + 0x48) + (ulong)*(uint *)(lVar3 + 0x44)),
              (ulong)(*(int *)(lVar3 + 0x40) - *(uint *)(lVar3 + 0x44)));
      _memcpy((void *)((long)param_2 +
                      ((ulong)*(uint *)(lVar3 + 0x40) - (ulong)*(uint *)(lVar3 + 0x44))),
              *(void **)(lVar3 + 0x48),(ulong)*(uint *)(lVar3 + 0x44));
    }
    uVar2 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar3 + 0x40);
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}



/* ============================================================ */
/* Function: _inflateSetDictionary @ 0001df10 */

int _inflateSetDictionary(z_streamp strm,Bytef *dictionary,uInt dictLength)

{
  int iVar1;
  uLong uVar2;
  internal_state *piVar3;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 == 0) {
    piVar3 = strm->state;
    if (piVar3[4].dummy == 0) {
      if (piVar3[2].dummy == 0x3f3e) goto LAB_0001df74;
    }
    else {
      if (piVar3[2].dummy != 0x3f3e) goto LAB_0001df34;
LAB_0001df74:
      uVar2 = _adler32(0,(Bytef *)0x0,0);
      uVar2 = _adler32(uVar2,dictionary,dictLength);
      if (uVar2 != *(uLong *)(piVar3 + 8)) {
        return -3;
      }
    }
    iVar1 = _updatewindow(strm,dictionary + dictLength,(ulong)dictLength);
    if (iVar1 == 0) {
      piVar3[5].dummy = 1;
      iVar1 = 0;
    }
    else {
      piVar3[2].dummy = 0x3f52;
      iVar1 = -4;
    }
  }
  else {
LAB_0001df34:
    iVar1 = -2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateGetHeader @ 0001dfd4 */

int _inflateGetHeader(z_streamp strm,gz_headerp head)

{
  int iVar1;
  
  iVar1 = _inflateStateCheck();
  if ((iVar1 == 0) && (((byte)strm->state[4].dummy >> 1 & 1) != 0)) {
    iVar1 = 0;
    *(gz_headerp *)(strm->state + 0xc) = head;
    head->done = 0;
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateSync @ 0001e01c */

int _inflateSync(z_streamp strm)

{
  uLong uVar1;
  uInt uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  internal_state *piVar8;
  uLong uVar9;
  undefined1 local_44 [4];
  
  iVar4 = _inflateStateCheck();
  if (iVar4 == 0) {
    piVar8 = strm->state;
    uVar2 = strm->avail_in;
    if ((uVar2 == 0) && ((uint)piVar8[0x16].dummy < 8)) {
      iVar4 = -5;
    }
    else {
      if (piVar8[2].dummy != 0x3f53) {
        piVar8[2].dummy = 0x3f53;
        uVar5 = piVar8[0x16].dummy;
        uVar7 = *(long *)(piVar8 + 0x14) << (uVar5 & 7);
        *(ulong *)(piVar8 + 0x14) = uVar7;
        piVar8[0x16].dummy = uVar5 & 0xfffffff8;
        if ((uVar5 & 0xfffffff8) == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = 0;
          iVar4 = -(uVar5 & 0xfffffff8);
          do {
            local_44[lVar6] = (char)uVar7;
            lVar6 = lVar6 + 1;
            uVar7 = uVar7 >> 8;
            iVar4 = iVar4 + 8;
          } while (iVar4 != 0);
          *(ulong *)(piVar8 + 0x14) = uVar7;
          piVar8[0x16].dummy = 0;
        }
        piVar8[0x23].dummy = 0;
        _syncsearch(piVar8 + 0x23,local_44,lVar6);
        uVar2 = strm->avail_in;
      }
      uVar5 = _syncsearch(piVar8 + 0x23,strm->next_in,uVar2);
      strm->avail_in = strm->avail_in - uVar5;
      strm->next_in = strm->next_in + uVar5;
      uVar1 = strm->total_in + (ulong)uVar5;
      strm->total_in = uVar1;
      if (piVar8[0x23].dummy == 4) {
        iVar3 = piVar8[6].dummy;
        if (iVar3 == -1) {
          uVar5 = 0;
        }
        else {
          uVar5 = piVar8[4].dummy & 0xfffffffb;
        }
        piVar8[4].dummy = uVar5;
        uVar9 = strm->total_out;
        _inflateReset(strm);
        iVar4 = 0;
        strm->total_in = uVar1;
        strm->total_out = uVar9;
        piVar8[6].dummy = iVar3;
        piVar8[2].dummy = 0x3f3f;
      }
      else {
        iVar4 = -3;
      }
    }
  }
  else {
    iVar4 = -2;
  }
  return iVar4;
}



/* ============================================================ */
/* Function: _syncsearch @ 0001e184 */

ulong _syncsearch(uint *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  
  uVar3 = *param_1;
  if (uVar3 < 4 && param_3 != 0) {
    uVar1 = 0;
    uVar2 = uVar3;
    do {
      cVar4 = '\0';
      if (1 < uVar2) {
        cVar4 = -1;
      }
      uVar3 = 4 - uVar2;
      if (*(char *)(param_2 + uVar1) != '\0') {
        uVar3 = 0;
      }
      if (cVar4 == *(char *)(param_2 + uVar1)) {
        uVar3 = uVar2 + 1;
      }
      uVar1 = uVar1 + 1;
      uVar2 = uVar3;
    } while (uVar3 < 4 && uVar1 < param_3);
  }
  else {
    uVar1 = 0;
  }
  *param_1 = uVar3;
  return uVar1;
}



/* ============================================================ */
/* Function: _inflateSyncPoint @ 0001e1e8 */

int _inflateSyncPoint(z_streamp param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 == 0) {
    if (param_1->state[2].dummy == 0x3f41) {
      uVar2 = (uint)(param_1->state[0x16].dummy == 0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}



/* ============================================================ */
/* Function: _inflateCopy @ 0001e23c */

int _inflateCopy(z_streamp dest,z_streamp source)

{
  internal_state *piVar1;
  uInt uVar2;
  undefined4 uVar3;
  uInt uVar4;
  undefined4 uVar5;
  int iVar6;
  internal_state *address;
  voidpf pvVar7;
  internal_state *piVar8;
  Bytef *pBVar9;
  char *pcVar10;
  internal_state *piVar11;
  uLong uVar12;
  alloc_func paVar13;
  free_func pfVar14;
  voidpf pvVar15;
  uLong uVar16;
  
  iVar6 = _inflateStateCheck(source);
  if (dest == (z_streamp)0x0) {
    return -2;
  }
  if (iVar6 != 0) {
    return -2;
  }
  piVar1 = source->state;
  address = (*source->zalloc)(source->opaque,1,0x1bf8);
  if (address == (internal_state *)0x0) {
LAB_0001e2c4:
    iVar6 = -4;
  }
  else {
    if (*(long *)(piVar1 + 0x12) == 0) {
      pvVar7 = (void *)0x0;
    }
    else {
      pvVar7 = (*source->zalloc)(source->opaque,1 << (ulong)(piVar1[0xe].dummy & 0x1f),1);
      if (pvVar7 == (voidpf)0x0) {
        (*source->zfree)(source->opaque,address);
        goto LAB_0001e2c4;
      }
    }
    uVar4 = source->avail_in;
    uVar5 = *(undefined4 *)&source->field_0xc;
    pBVar9 = source->next_in;
    uVar12 = source->total_in;
    uVar16 = source->total_out;
    uVar2 = source->avail_out;
    uVar3 = *(undefined4 *)&source->field_0x24;
    dest->next_out = source->next_out;
    dest->total_in = uVar12;
    dest->total_out = uVar16;
    dest->avail_out = uVar2;
    *(undefined4 *)&dest->field_0x24 = uVar3;
    dest->avail_in = uVar4;
    *(undefined4 *)&dest->field_0xc = uVar5;
    dest->next_in = pBVar9;
    piVar11 = source->state;
    pcVar10 = source->msg;
    pfVar14 = source->zfree;
    paVar13 = source->zalloc;
    uVar3 = *(undefined4 *)&source->field_0x5c;
    pvVar15 = source->opaque;
    uVar16 = source->reserved;
    uVar12 = source->adler;
    dest->data_type = source->data_type;
    *(undefined4 *)&dest->field_0x5c = uVar3;
    dest->opaque = pvVar15;
    dest->reserved = uVar16;
    dest->adler = uVar12;
    dest->state = piVar11;
    dest->msg = pcVar10;
    dest->zfree = pfVar14;
    dest->zalloc = paVar13;
    _memcpy(address,piVar1,0x1bf8);
    *(z_streamp *)address = dest;
    piVar8 = *(internal_state **)(piVar1 + 0x1a);
    piVar11 = piVar1 + 0x156;
    if ((piVar11 <= piVar8) && (piVar8 <= piVar1 + 0x6f9)) {
      *(long *)(address + 0x1a) = (long)address + (long)piVar8 + (0x558 - (long)piVar11);
      *(long *)(address + 0x1c) = (long)address + (*(long *)(piVar1 + 0x1c) - (long)piVar11) + 0x558
      ;
    }
    *(long *)(address + 0x24) = (long)address + (*(long *)(piVar1 + 0x24) - (long)piVar11) + 0x558;
    if (pvVar7 != (void *)0x0) {
      _memcpy(pvVar7,*(void **)(piVar1 + 0x12),1L << ((ulong)(uint)piVar1[0xe].dummy & 0x3f));
    }
    iVar6 = 0;
    *(voidpf *)(address + 0x12) = pvVar7;
    dest->state = address;
  }
  return iVar6;
}



/* ============================================================ */
/* Function: _inflateUndermine @ 0001e390 */

int _inflateUndermine(z_streamp param_1,int param_2)

{
  int iVar1;
  
  iVar1 = _inflateStateCheck(param_1,param_2);
  if (iVar1 == 0) {
    param_1->state[0x6fa].dummy = 1;
    iVar1 = -3;
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateValidate @ 0001e3cc */

undefined8 _inflateValidate(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  
  iVar2 = _inflateStateCheck();
  if (iVar2 == 0) {
    uVar1 = *(uint *)(*(long *)(param_1 + 0x38) + 0x10);
    if (param_2 == 0) {
      uVar4 = uVar1 & 0xfffffffb;
    }
    else {
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = uVar1 | 4;
      }
    }
    uVar3 = 0;
    *(uint *)(*(long *)(param_1 + 0x38) + 0x10) = uVar4;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}



/* ============================================================ */
/* Function: _inflateMark @ 0001e424 */

long _inflateMark(z_streamp strm)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  internal_state *piVar4;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 == 0) {
    piVar4 = strm->state;
    if (piVar4[2].dummy == 0x3f4c) {
      uVar3 = piVar4[0x6fc].dummy - piVar4[0x17].dummy;
    }
    else if (piVar4[2].dummy == 0x3f43) {
      uVar3 = piVar4[0x17].dummy;
    }
    else {
      uVar3 = 0;
    }
    lVar2 = (long)piVar4[0x6fb].dummy * 0x10000 + (ulong)uVar3;
  }
  else {
    lVar2 = -0x10000;
  }
  return lVar2;
}



/* ============================================================ */
/* Function: _inflateCodesUsed @ 0001e498 */

long _inflateCodesUsed(long param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = _inflateStateCheck();
  if (iVar1 == 0) {
    lVar2 = (*(long *)(*(long *)(param_1 + 0x38) + 0x90) - *(long *)(param_1 + 0x38)) + -0x558 >> 2;
  }
  else {
    lVar2 = -1;
  }
  return lVar2;
}



/* ============================================================ */
/* Function: _inflate_table @ 0001e4d8 */

undefined8
_inflate_table(int param_1,ushort *param_2,uint param_3,long *param_4,uint *param_5,
              undefined *param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  ushort *puVar20;
  ulong uVar21;
  ulong uVar22;
  short sVar23;
  uint uVar24;
  long lVar25;
  undefined *puVar26;
  undefined *puVar27;
  uint uVar28;
  ushort uVar29;
  undefined1 uVar30;
  uint uVar31;
  ushort auStack_b0 [16];
  ushort local_90 [20];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_005280e8;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[6] = 0;
  local_90[7] = 0;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[0xc] = 0;
  local_90[0xd] = 0;
  local_90[0xe] = 0;
  local_90[0xf] = 0;
  local_90[8] = 0;
  local_90[9] = 0;
  local_90[10] = 0;
  local_90[0xb] = 0;
  if (param_3 != 0) {
    uVar13 = (ulong)param_3;
    puVar20 = param_2;
    do {
      local_90[*puVar20] = local_90[*puVar20] + 1;
      uVar13 = uVar13 - 1;
      puVar20 = puVar20 + 1;
    } while (uVar13 != 0);
  }
  uVar13 = 0xf;
  do {
    uVar16 = (uint)uVar13;
    if (local_90[uVar13] != 0) {
      uVar24 = uVar16;
      if (*param_5 <= uVar16) {
        uVar24 = *param_5;
      }
      if (uVar16 < 2) {
        uVar22 = 1;
        goto LAB_0001e5c4;
      }
      uVar21 = 1;
      goto LAB_0001e5a4;
    }
    uVar13 = (ulong)(uVar16 - 1);
  } while (uVar16 - 1 != 0);
  uVar14 = 0;
  puVar17 = (undefined4 *)*param_4;
  *param_4 = (long)(puVar17 + 1);
  *puVar17 = 0x140;
  puVar17 = (undefined4 *)*param_4;
  *param_4 = (long)(puVar17 + 1);
  *puVar17 = 0x140;
  *param_5 = 1;
  goto LAB_0001e8d4;
  while (uVar21 = uVar21 + 1, uVar22 = uVar13, uVar13 != uVar21) {
LAB_0001e5a4:
    uVar22 = uVar21;
    if (local_90[uVar21] != 0) break;
  }
LAB_0001e5c4:
  uVar2 = (uint)uVar22;
  if ((uint)uVar22 <= uVar24) {
    uVar2 = uVar24;
  }
  iVar11 = 1;
  lVar25 = 2;
  do {
    iVar11 = iVar11 * 2 - (uint)*(ushort *)((long)local_90 + lVar25);
    if (iVar11 < 0) {
      uVar14 = 0xffffffff;
      goto LAB_0001e8d4;
    }
    lVar25 = lVar25 + 2;
  } while (lVar25 != 0x20);
  if ((iVar11 < 1) || ((uVar14 = 0xffffffff, param_1 != 0 && (uVar16 == 1)))) {
    lVar25 = 0;
    sVar23 = 0;
    auStack_b0[1] = 0;
    do {
      sVar23 = *(short *)(((ulong)local_90 | 2) + lVar25) + sVar23;
      *(short *)((long)auStack_b0 + lVar25 + 4) = sVar23;
      lVar25 = lVar25 + 2;
    } while (lVar25 != 0x1c);
    if (param_3 != 0) {
      uVar13 = 0;
      do {
        uVar21 = (ulong)param_2[uVar13];
        if (uVar21 != 0) {
          uVar29 = auStack_b0[uVar21];
          auStack_b0[uVar21] = uVar29 + 1;
          *(short *)(param_6 + (ulong)uVar29 * 2) = (short)uVar13;
        }
        uVar13 = uVar13 + 1;
      } while (param_3 != uVar13);
    }
    if (param_1 == 0) {
      bVar8 = false;
      bVar7 = 0;
      uVar24 = 0x14;
      puVar26 = param_6;
      puVar27 = param_6;
LAB_0001e704:
      uVar13 = 0;
      uVar10 = 0;
      uVar28 = 1 << (ulong)(uVar2 & 0x1f);
      uVar6 = uVar28 - 1;
      lVar25 = *param_4;
      uVar18 = uVar2;
      uVar12 = 0xffffffff;
      uVar9 = 0;
      do {
        uVar4 = 1 << (ulong)(uVar18 & 0x1f);
        do {
          uVar18 = (uint)uVar22;
          uVar29 = *(ushort *)(param_6 + uVar13 * 2);
          if (uVar29 + 1 < uVar24) {
            uVar30 = 0;
          }
          else if (uVar24 < uVar29 || uVar24 == uVar29) {
            uVar21 = (ulong)(uVar29 - uVar24);
            uVar30 = puVar26[uVar21 * 2];
            uVar29 = *(ushort *)(puVar27 + uVar21 * 2);
          }
          else {
            uVar29 = 0;
            uVar30 = 0x60;
          }
          iVar11 = -1 << (ulong)(uVar18 - uVar9 & 0x1f);
          uVar19 = uVar4;
          do {
            puVar1 = (undefined1 *)
                     (lVar25 + (ulong)((uVar10 >> (ulong)(uVar9 & 0x1f)) + iVar11 + uVar19) * 4);
            *puVar1 = uVar30;
            uVar5 = (undefined1)(uVar18 - uVar9);
            puVar1[1] = uVar5;
            *(ushort *)(puVar1 + 2) = uVar29;
            uVar19 = uVar19 + iVar11;
          } while (uVar19 != 0);
          uVar19 = 1 << (ulong)(uVar18 - 1 & 0x1f);
          do {
            uVar31 = uVar19;
            uVar19 = uVar31 >> 1;
          } while ((uVar31 & uVar10) != 0);
          uVar19 = uVar31 - 1 & uVar10;
          uVar10 = 0;
          if (uVar31 != 0) {
            uVar10 = uVar19 + uVar31;
          }
          uVar13 = (ulong)((int)uVar13 + 1);
          uVar29 = local_90[uVar22 & 0xffffffff];
          local_90[uVar22 & 0xffffffff] = uVar29 - 1;
          if ((ushort)(uVar29 - 1) == 0) {
            if (uVar18 == uVar16) {
              if (uVar10 != 0) {
                puVar1 = (undefined1 *)(lVar25 + (ulong)uVar10 * 4);
                *puVar1 = 0x40;
                puVar1[1] = uVar5;
                *(undefined2 *)(puVar1 + 2) = 0;
              }
              uVar14 = 0;
              *param_4 = *param_4 + (ulong)uVar28 * 4;
              *param_5 = uVar2;
              goto LAB_0001e8d4;
            }
            uVar22 = (ulong)param_2[*(ushort *)(param_6 + uVar13 * 2)];
          }
          uVar19 = (uint)uVar22;
        } while ((uVar19 <= uVar2) || (uVar31 = uVar10 & uVar6, uVar31 == uVar12));
        uVar3 = uVar2;
        if (uVar9 != 0) {
          uVar3 = uVar9;
        }
        uVar18 = uVar19 - uVar3;
        iVar11 = 1 << (ulong)(uVar18 & 0x1f);
        if (uVar19 < uVar16) {
          uVar18 = uVar16 - uVar3;
          uVar21 = uVar22 & 0xffffffff;
          do {
            if ((int)(iVar11 - (uint)local_90[uVar21]) < 1) {
              uVar18 = (int)uVar21 - uVar3;
              break;
            }
            iVar11 = (iVar11 - (uint)local_90[uVar21]) * 2;
            uVar21 = uVar21 + 1;
          } while ((uint)uVar21 < uVar16);
          iVar11 = 1 << (ulong)(uVar18 & 0x1f);
        }
        uVar28 = iVar11 + uVar28;
        uVar14 = 1;
        if (((bool)(bVar7 & 0x354 < uVar28)) || ((bool)(bVar8 & 0x250 < uVar28))) goto LAB_0001e8d4;
        lVar25 = lVar25 + (ulong)uVar4 * 4;
        lVar15 = *param_4;
        puVar1 = (undefined1 *)(lVar15 + (ulong)uVar31 * 4);
        *puVar1 = (char)uVar18;
        puVar1[1] = (char)uVar2;
        *(short *)(puVar1 + 2) = (short)((uint)((int)lVar25 - (int)lVar15) >> 2);
        uVar12 = uVar31;
        uVar9 = uVar3;
      } while( true );
    }
    if (param_1 == 1) {
      uVar14 = 1;
      if (uVar2 < 10) {
        bVar8 = false;
        uVar24 = 0x101;
        bVar7 = 1;
        puVar26 = &_inflate_table_lext;
        puVar27 = &_inflate_table_lbase;
        goto LAB_0001e704;
      }
    }
    else {
      uVar24 = 0;
      bVar8 = param_1 == 2;
      bVar7 = 0;
      puVar26 = &_inflate_table_dext;
      puVar27 = &_inflate_table_dbase;
      if ((!bVar8) || (puVar26 = &_inflate_table_dext, puVar27 = &_inflate_table_dbase, uVar2 < 10))
      goto LAB_0001e704;
      uVar14 = 1;
    }
  }
LAB_0001e8d4:
  if (*(long *)PTR____stack_chk_guard_005280e8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar14;
}



/* ============================================================ */
/* Function: _zlibVersion @ 0001e914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _zlibVersion(void)

{
  return "1.2.13";
}



/* ============================================================ */
/* Function: _zlibCompileFlags @ 0001e920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uLong _zlibCompileFlags(void)

{
  return 0xa9;
}



/* ============================================================ */
/* Function: _zError @ 0001e928 */

char * _zError(int param_1)

{
  return *(char **)(&_z_errmsg + (2 - (long)param_1) * 8);
}



/* ============================================================ */
/* Function: _zcalloc @ 0001e940 */

void _zcalloc(undefined8 param_1,int param_2,int param_3)

{
  _malloc((ulong)(uint)(param_3 * param_2));
  return;
}



/* ============================================================ */
/* Function: _zcfree @ 0001e948 */

void _zcfree(undefined8 param_1,void *param_2)

{
  _free(param_2);
  return;
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 0001e950 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x0001e958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_0052c000)();
  return;
}



/* ============================================================ */
/* Function: IsLowerAlpha @ 0001e95c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Char::IsLowerAlpha(wchar_t) */

void Char::IsLowerAlpha(wchar_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsLowerAlpha_0052c008)(param_1);
  return;
}



/* ============================================================ */
/* Function: IsUpperAlpha @ 0001e968 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Char::IsUpperAlpha(wchar_t) */

void Char::IsUpperAlpha(wchar_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsUpperAlpha_0052c010)(param_1);
  return;
}



/* ============================================================ */
/* Function: IsAlpha @ 0001e974 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Char::IsAlpha(wchar_t) */

void Char::IsAlpha(wchar_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e97c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsAlpha_0052c018)(param_1);
  return;
}



/* ============================================================ */
/* Function: ToLower @ 0001e980 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Char::ToLower(wchar_t) */

void Char::ToLower(wchar_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_ToLower_0052c020)(param_1);
  return;
}



/* ============================================================ */
/* Function: IsDigit0to9 @ 0001e98c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::IsDigit0to9(int) */

void solid::pal::IsDigit0to9(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsDigit0to9_0052c028)(param_1);
  return;
}



/* ============================================================ */
/* Function: IsWAlpha @ 0001e998 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::IsWAlpha(int) */

void solid::pal::IsWAlpha(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsWAlpha_0052c030)(param_1);
  return;
}



/* ============================================================ */
/* Function: IsWLower @ 0001e9a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::IsWLower(int) */

void solid::pal::IsWLower(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsWLower_0052c038)(param_1);
  return;
}



/* ============================================================ */
/* Function: IsWUpper @ 0001e9b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::IsWUpper(int) */

void solid::pal::IsWUpper(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsWUpper_0052c040)(param_1);
  return;
}



/* ============================================================ */
/* Function: WToLower @ 0001e9bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::WToLower(int) */

void solid::pal::WToLower(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_WToLower_0052c048)(param_1);
  return;
}



/* ============================================================ */
/* Function: WToUpper @ 0001e9c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::WToUpper(int) */

void solid::pal::WToUpper(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_WToUpper_0052c050)(param_1);
  return;
}



/* ============================================================ */
/* Function: IndexOfAny @ 0001e9d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* String::IndexOfAny(std::vector<wchar_t, std::allocator<wchar_t> > const&) const */

void String::IndexOfAny(vector *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IndexOfAny_0052c058)();
  return;
}



/* ============================================================ */
/* Function: Split @ 0001e9e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* String::Split(std::vector<wchar_t, std::allocator<wchar_t> > const&, bool) const */

void String::Split(vector *param_1,bool param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Split_0052c060)(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: Split @ 0001e9ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* String::Split(wchar_t, bool) const */

void String::Split(wchar_t param_1,bool param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001e9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Split_0052c068)(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: Replace @ 0001e9f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* String::Replace(std::wstring const&, std::wstring const&) const */

void String::Replace(wstring *param_1,wstring *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Replace_0052c070)();
  return;
}



/* ============================================================ */
/* Function: ToLower @ 0001ea04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* String::ToLower() const */

void String::ToLower(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_ToLower_0052c078)();
  return;
}



/* ============================================================ */
/* Function: EndsWith @ 0001ea10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* String::EndsWith(std::wstring const&) const */

void String::EndsWith(wstring *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_EndsWith_0052c080)();
  return;
}



/* ============================================================ */
/* Function: compare @ 0001ea1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

void std::string::compare(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_0052c088)();
  return;
}



/* ============================================================ */
/* Function: find @ 0001ea28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::find(wchar_t, unsigned long) const */

void std::wstring::find(wchar_t param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_find_0052c090)(param_1);
  return;
}



/* ============================================================ */
/* Function: compare @ 0001ea34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::compare(unsigned long, unsigned long, wchar_t const*, unsigned long) const */

void std::wstring::compare(ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_0052c098)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0001ea40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_0052c0a0)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0001ea4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__basic_string_common<true>::__throw_length_error() const */

void std::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_0052c0a8)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 0001ea58 */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_0052c0b0)();
  return;
}



/* ============================================================ */
/* Function: to_wstring @ 0001ea64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::to_wstring(long) */

void std::to_wstring(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_to_wstring_0052c0b8)();
  return;
}



/* ============================================================ */
/* Function: __next_prime @ 0001ea70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__next_prime(unsigned long) */

void std::__next_prime(ulong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___next_prime_0052c0c0)();
  return;
}



/* ============================================================ */
/* Function: resize @ 0001ea7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::resize(unsigned long, char) */

void std::string::resize(ulong param_1,char param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_resize_0052c0c8)(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: push_back @ 0001ea88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::push_back(char) */

void std::string::push_back(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_push_back_0052c0d0)(param_1);
  return;
}



/* ============================================================ */
/* Function: string @ 0001ea94 */

/* std::string::string(std::string const&) */

void __thiscall std::string::string(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ea9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_string_0052c0d8)();
  return;
}



/* ============================================================ */
/* Function: string @ 0001eaa0 */

/* std::string::string(std::string const&, unsigned long, unsigned long, std::allocator<char>
   const&) */

void __thiscall
std::string::string(string *this,string *param_1,ulong param_2,ulong param_3,allocator *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001eaa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_string_0052c0e0)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 0001eaac */

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001eab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__0052c0e8)();
  return;
}



/* ============================================================ */
/* Function: append @ 0001eab8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::append(wchar_t const*) */

void std::wstring::append(wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001eac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_0052c0f0)();
  return;
}



/* ============================================================ */
/* Function: append @ 0001eac4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::append(wchar_t const*, unsigned long) */

void std::wstring::append(wchar_t *param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001eacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_0052c0f8)();
  return;
}



/* ============================================================ */
/* Function: assign @ 0001ead0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::assign(wchar_t const*) */

void std::wstring::assign(wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ead8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_assign_0052c100)();
  return;
}



/* ============================================================ */
/* Function: assign @ 0001eadc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::assign(wchar_t const*, unsigned long) */

void std::wstring::assign(wchar_t *param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001eae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_assign_0052c108)();
  return;
}



/* ============================================================ */
/* Function: push_back @ 0001eae8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::push_back(wchar_t) */

void std::wstring::push_back(wchar_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001eaf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_push_back_0052c110)(param_1);
  return;
}



/* ============================================================ */
/* Function: wstring @ 0001eaf4 */

/* std::wstring::wstring(std::wstring const&) */

void __thiscall std::wstring::wstring(wstring *this,wstring *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001eafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_wstring_0052c118)();
  return;
}



/* ============================================================ */
/* Function: wstring @ 0001eb00 */

/* std::wstring::wstring(std::wstring const&, unsigned long, unsigned long, std::allocator<wchar_t>
   const&) */

void __thiscall
std::wstring::wstring(wstring *this,wstring *param_1,ulong param_2,ulong param_3,allocator *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_wstring_0052c120)();
  return;
}



/* ============================================================ */
/* Function: wstring @ 0001eb0c */

/* std::wstring::wstring(std::wstring const&) */

void __thiscall std::wstring::wstring(wstring *this,wstring *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_wstring_0052c128)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 0001eb18 */

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&) */

void __thiscall std::wstring::operator=(wstring *this,wstring *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__0052c130)();
  return;
}



/* ============================================================ */
/* Function: read @ 0001eb24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream::read(char*, long) */

void std::istream::read(char *param_1,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_read_0052c138)();
  return;
}



/* ============================================================ */
/* Function: write @ 0001eb30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream::write(char const*, long) */

void std::ostream::write(char *param_1,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_write_0052c140)();
  return;
}



/* ============================================================ */
/* Function: ~iostream @ 0001eb3c */

/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__iostream_0052c148)();
  return;
}



/* ============================================================ */
/* Function: streambuf @ 0001eb48 */

/* std::streambuf::streambuf() */

void __thiscall std::streambuf::streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_streambuf_0052c150)();
  return;
}



/* ============================================================ */
/* Function: ~streambuf @ 0001eb54 */

/* std::streambuf::~streambuf() */

void __thiscall std::streambuf::~streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__streambuf_0052c158)();
  return;
}



/* ============================================================ */
/* Function: lock @ 0001eb60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::recursive_mutex::lock() */

void std::recursive_mutex::lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_lock_0052c160)();
  return;
}



/* ============================================================ */
/* Function: unlock @ 0001eb6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::recursive_mutex::unlock() */

void std::recursive_mutex::unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_unlock_0052c168)();
  return;
}



/* ============================================================ */
/* Function: recursive_mutex @ 0001eb78 */

/* std::recursive_mutex::recursive_mutex() */

void __thiscall std::recursive_mutex::recursive_mutex(recursive_mutex *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_recursive_mutex_0052c170)();
  return;
}



/* ============================================================ */
/* Function: ~recursive_mutex @ 0001eb84 */

/* std::recursive_mutex::~recursive_mutex() */

void __thiscall std::recursive_mutex::~recursive_mutex(recursive_mutex *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__recursive_mutex_0052c178)();
  return;
}



/* ============================================================ */
/* Function: lock @ 0001eb90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::mutex::lock() */

void std::mutex::lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eb98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_lock_0052c180)();
  return;
}



/* ============================================================ */
/* Function: unlock @ 0001eb9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::mutex::unlock() */

void std::mutex::unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_unlock_0052c188)();
  return;
}



/* ============================================================ */
/* Function: ~mutex @ 0001eba8 */

/* std::mutex::~mutex() */

void __thiscall std::mutex::~mutex(mutex *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__mutex_0052c190)();
  return;
}



/* ============================================================ */
/* Function: locale @ 0001ebb4 */

/* std::locale::locale() */

void __thiscall std::locale::locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_locale_0052c198)();
  return;
}



/* ============================================================ */
/* Function: ~locale @ 0001ebc0 */

/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__locale_0052c1a0)();
  return;
}



/* ============================================================ */
/* Function: init @ 0001ebcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::init(void*) */

void std::ios_base::init(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_init_0052c1a8)();
  return;
}



/* ============================================================ */
/* Function: clear @ 0001ebd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::clear(unsigned int) */

void std::ios_base::clear(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_clear_0052c1b0)(param_1);
  return;
}



/* ============================================================ */
/* Function: ~ios @ 0001ebe4 */

/* std::ios::~ios() */

void __thiscall std::ios::~ios(ios *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ios_0052c1b8)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 0001ebf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ebf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_0052c1c0)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 0001ebfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___0052c1c8)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 0001ec08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_0052c1d0)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 0001ec14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ec1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___0052c1d8)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 0001ec20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ec28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_0052c1e0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 0001ec2c */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_0052c1e8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 0001ec38 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_0052c1f0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 0001ec44 */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_0052c1f8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 0001ec50 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_0052c200)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 0001ec5c */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_0052c208)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_get_exception_ptr @ 0001ec68 */

void ___cxa_get_exception_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_get_exception_ptr_0052c210)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_abort @ 0001ec74 */

void ___cxa_guard_abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_abort_0052c218)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_acquire @ 0001ec80 */

void ___cxa_guard_acquire(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_acquire_0052c220)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_release @ 0001ec8c */

void ___cxa_guard_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ec94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_release_0052c228)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_rethrow @ 0001ec98 */

void ___cxa_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_rethrow_0052c230)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 0001eca4 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ecac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_0052c238)();
  return;
}



/* ============================================================ */
/* Function: ___maskrune @ 0001ecb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ___maskrune(__darwin_ct_rune_t param_1,ulong param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ecb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR____maskrune_0052c240)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 0001ecbc */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ecc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_0052c248)();
  return;
}



/* ============================================================ */
/* Function: __wfopen_s @ 0001ecc8 */

void __wfopen_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ecd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___wfopen_s_0052c250)();
  return;
}



/* ============================================================ */
/* Function: _atof @ 0001ecd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double _atof(char *param_1)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ecdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = (double)(*(code *)PTR__atof_0052c258)();
  return dVar1;
}



/* ============================================================ */
/* Function: _atol @ 0001ece0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _atol(char *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ece8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__atol_0052c260)();
  return lVar1;
}



/* ============================================================ */
/* Function: _bzero @ 0001ecec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001ecf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_0052c268)();
  return;
}



/* ============================================================ */
/* Function: _fclose @ 0001ecf8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fclose_0052c270)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fread @ 0001ed04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fread_0052c278)();
  return sVar1;
}



/* ============================================================ */
/* Function: _free @ 0001ed10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ed18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_0052c280)();
  return;
}



/* ============================================================ */
/* Function: _fseek @ 0001ed1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseek_0052c288)((int)param_1,param_2,param_3);
  return iVar1;
}



/* ============================================================ */
/* Function: _ftell @ 0001ed28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _ftell(FILE *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__ftell_0052c290)();
  return lVar1;
}



/* ============================================================ */
/* Function: _log @ 0001ed34 */

void _log(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ed3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__log_0052c298)();
  return;
}



/* ============================================================ */
/* Function: _malloc @ 0001ed40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_0052c2a0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memchr @ 0001ed4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memchr(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memchr_0052c2a8)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _memcmp @ 0001ed58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_0052c2b0)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 0001ed64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ed6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_0052c2b8)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _pow @ 0001ed70 */

void _pow(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ed78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__pow_0052c2c0)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_CreateDirectory @ 0001ed7c */

void _spal_Directory_CreateDirectory(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ed84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_CreateDirectory_0052c2c8)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_Exists @ 0001ed88 */

void _spal_Directory_Exists(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ed90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_Exists_0052c2d0)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_GetColorProfileDirectory @ 0001ed94 */

void _spal_Directory_GetColorProfileDirectory(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ed9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_GetColorProfileDirectory_0052c2d8)();
  return;
}



/* ============================================================ */
/* Function: _spal_Double_TryParse @ 0001eda0 */

void _spal_Double_TryParse(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Double_TryParse_0052c2e0)();
  return;
}



/* ============================================================ */
/* Function: _spal_Environment_NewLine @ 0001edac */

void _spal_Environment_NewLine(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001edb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Environment_NewLine_0052c2e8)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_AppendAllText @ 0001edb8 */

void _spal_File_AppendAllText(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001edc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_AppendAllText_0052c2f0)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_Copy @ 0001edc4 */

void _spal_File_Copy(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001edcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_Copy_0052c2f8)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_Delete @ 0001edd0 */

void _spal_File_Delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001edd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_Delete_0052c300)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_Exists @ 0001eddc */

void _spal_File_Exists(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ede4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_Exists_0052c308)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_ReadAllText @ 0001ede8 */

void _spal_File_ReadAllText(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001edf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_ReadAllText_0052c310)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_WriteAllText @ 0001edf4 */

void _spal_File_WriteAllText(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001edfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_WriteAllText_0052c318)();
  return;
}



/* ============================================================ */
/* Function: _spal_GetNumberOfCPUCores @ 0001ee00 */

void _spal_GetNumberOfCPUCores(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_GetNumberOfCPUCores_0052c320)();
  return;
}



/* ============================================================ */
/* Function: _spal_GetTickCount @ 0001ee0c */

void _spal_GetTickCount(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_GetTickCount_0052c328)();
  return;
}



/* ============================================================ */
/* Function: _spal_Integer_TryParse @ 0001ee18 */

void _spal_Integer_TryParse(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Integer_TryParse_0052c330)();
  return;
}



/* ============================================================ */
/* Function: _spal_Month_TryParse @ 0001ee24 */

void _spal_Month_TryParse(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Month_TryParse_0052c338)();
  return;
}



/* ============================================================ */
/* Function: _spal_MoveMemory @ 0001ee30 */

void _spal_MoveMemory(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_MoveMemory_0052c340)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_ChangeExtension @ 0001ee3c */

void _spal_Path_ChangeExtension(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_ChangeExtension_0052c348)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_Combine @ 0001ee48 */

void _spal_Path_Combine(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_Combine_0052c350)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_DirectorySeparatorChar @ 0001ee54 */

void _spal_Path_DirectorySeparatorChar(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_DirectorySeparatorChar_0052c358)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetDirectoryName @ 0001ee60 */

void _spal_Path_GetDirectoryName(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetDirectoryName_0052c360)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetExecutablePath @ 0001ee6c */

void _spal_Path_GetExecutablePath(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetExecutablePath_0052c368)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetExtension @ 0001ee78 */

void _spal_Path_GetExtension(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetExtension_0052c370)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetFileName @ 0001ee84 */

void _spal_Path_GetFileName(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetFileName_0052c378)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetFileNameWithoutExtension @ 0001ee90 */

void _spal_Path_GetFileNameWithoutExtension(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ee98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetFileNameWithoutExtension_0052c380)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetFullPath @ 0001ee9c */

void _spal_Path_GetFullPath(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetFullPath_0052c388)();
  return;
}



/* ============================================================ */
/* Function: _spal_SetNumberOfCPUCores @ 0001eea8 */

void _spal_SetNumberOfCPUCores(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_SetNumberOfCPUCores_0052c390)();
  return;
}



/* ============================================================ */
/* Function: _strcmp @ 0001eeb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001eebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strcmp_0052c398)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _strlen @ 0001eec0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001eec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_0052c3a0)();
  return sVar1;
}



/* ============================================================ */
/* Function: _swprintf_s @ 0001eecc */

void _swprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__swprintf_s_0052c3a8)();
  return;
}



/* ============================================================ */
/* Function: _wcscpy_s @ 0001eed8 */

void _wcscpy_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001eee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__wcscpy_s_0052c3b0)();
  return;
}



/* ============================================================ */
/* Function: _wcslen @ 0001eee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _wcslen(wchar_t *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001eeec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__wcslen_0052c3b8)();
  return sVar1;
}



/* ============================================================ */
/* Function: _wmemchr @ 0001eef0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * _wmemchr(wchar_t *param_1,wchar_t param_2,size_t param_3)

{
  wchar_t *pwVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001eef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pwVar1 = (wchar_t *)(*(code *)PTR__wmemchr_0052c3c0)(param_1,param_2);
  return pwVar1;
}



/* ============================================================ */
/* Function: _wmemcmp @ 0001eefc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _wmemcmp(wchar_t *param_1,wchar_t *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ef04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__wmemcmp_0052c3c8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _wmemcpy @ 0001ef08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * _wmemcpy(wchar_t *param_1,wchar_t *param_2,size_t param_3)

{
  wchar_t *pwVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ef10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pwVar1 = (wchar_t *)(*(code *)PTR__wmemcpy_0052c3d0)();
  return pwVar1;
}



/* ============================================================ */
/* Function: ~length_error @ 0084c008 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~out_of_range @ 0084c010 */

/* WARNING: Control flow encountered bad instruction data */
/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0084c018 */

/* WARNING: Control flow encountered bad instruction data */
/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0084c020 */

/* WARNING: Control flow encountered bad instruction data */
/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0084c028 */

/* WARNING: Control flow encountered bad instruction data */
/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0084c030 */

/* WARNING: Control flow encountered bad instruction data */
/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0084c038 */

/* WARNING: Control flow encountered bad instruction data */
/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0084c040 */

/* WARNING: Control flow encountered bad instruction data */
/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: sync @ 0084c048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::sync() */

void std::streambuf::sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: imbue @ 0084c050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::imbue(std::locale const&) */

void std::streambuf::imbue(locale *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: uflow @ 0084c058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::uflow() */

void std::streambuf::uflow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: setbuf @ 0084c060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::setbuf(char*, long) */

void std::streambuf::setbuf(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsgetn @ 0084c068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::xsgetn(char*, long) */

void std::streambuf::xsgetn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsputn @ 0084c070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::xsputn(char const*, long) */

void std::streambuf::xsputn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: showmanyc @ 0084c078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::showmanyc() */

void std::streambuf::showmanyc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0084c0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* non-virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0084c0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* non-virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0084c0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::istream::~istream() */

void std::istream::~istream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 0084c0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::istream::~istream() */

void std::istream::~istream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0084c0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::ostream::~ostream() */

void std::ostream::~ostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 0084c0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::ostream::~ostream() */

void std::ostream::~ostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0084c100 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 0084c108 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ___chkstk_darwin @ 0084c110 */

/* WARNING: Control flow encountered bad instruction data */

void ___chkstk_darwin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 594 of 594 functions */
