/*
 * Program: idrsdmtx15
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section2_inputs/PaperCapture.acroplugin/Contents/Frameworks/OCRLibrary.framework/Versions/A/Frameworks/iDRS15.framework/Versions/A/Resources/idrsdmtx15.framework/Versions/A/idrsdmtx15
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: _dmtxEncodeCreate @ 00001644 */

void * _dmtxEncodeCreate(void)

{
  undefined8 local_18;
  
  local_18 = _calloc(1,0x298);
  if (local_18 == (void *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    *(undefined4 *)((long)local_18 + 4) = 0;
    *(undefined4 *)((long)local_18 + 8) = 0xfffffffe;
    *(undefined4 *)((long)local_18 + 0xc) = 10;
    *(undefined4 *)((long)local_18 + 0x10) = 5;
    *(undefined4 *)((long)local_18 + 0x14) = 500;
    *(undefined4 *)((long)local_18 + 0x18) = 0;
    *(undefined4 *)((long)local_18 + 0x1c) = 0;
    *(undefined4 *)((long)local_18 + 0x20) = 0xffffffff;
    _dmtxMatrix3Identity((long)local_18 + 0x208);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _dmtxMatrix3Identity @ 000016ec */

void _dmtxMatrix3Identity(undefined8 param_1)

{
  _dmtxMatrix3Copy(param_1,&_dmtxMatrix3Identity_tmp);
  return;
}



/* ============================================================ */
/* Function: _dmtxEncodeDestroy @ 00001718 */

undefined4 _dmtxEncodeDestroy(long *param_1)

{
  undefined4 local_14;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    local_14 = 0;
  }
  else {
    if ((*(long *)(*param_1 + 0x30) != 0) && (*(long *)(*(long *)(*param_1 + 0x30) + 0x48) != 0)) {
      _free(*(void **)(*(long *)(*param_1 + 0x30) + 0x48));
      *(undefined8 *)(*(long *)(*param_1 + 0x30) + 0x48) = 0;
    }
    _dmtxImageDestroy(*param_1 + 0x30);
    _dmtxMessageDestroy(*param_1 + 0x28);
    _free((void *)*param_1);
    *param_1 = 0;
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxImageDestroy @ 000017e8 */

undefined4 _dmtxImageDestroy(long *param_1)

{
  undefined4 local_14;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    local_14 = 0;
  }
  else {
    _free((void *)*param_1);
    *param_1 = 0;
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxMessageDestroy @ 00001844 */

undefined4 _dmtxMessageDestroy(long *param_1)

{
  undefined4 local_14;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    local_14 = 0;
  }
  else {
    if (*(long *)(*param_1 + 0x28) != 0) {
      _free(*(void **)(*param_1 + 0x28));
    }
    if (*(long *)(*param_1 + 0x30) != 0) {
      _free(*(void **)(*param_1 + 0x30));
    }
    if (*(long *)(*param_1 + 0x38) != 0) {
      _free(*(void **)(*param_1 + 0x38));
    }
    _free((void *)*param_1);
    *param_1 = 0;
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxEncodeSetProp @ 00001900 */

undefined4 _dmtxEncodeSetProp(long param_1,int param_2,int param_3)

{
  if (param_2 == 100) {
    *(int *)(param_1 + 4) = param_3;
  }
  else if (param_2 == 0x65) {
    if (param_3 == -1) {
      return 0;
    }
    *(int *)(param_1 + 8) = param_3;
  }
  else if (param_2 == 0x66) {
    *(int *)(param_1 + 0xc) = param_3;
  }
  else if (param_2 == 0x67) {
    *(int *)(param_1 + 0x10) = param_3;
  }
  else if (param_2 == 0x68) {
    *(int *)(param_1 + 0x20) = param_3;
  }
  else if (param_2 == 0x12e) {
    *(int *)(param_1 + 0x14) = param_3;
  }
  else if (param_2 == 0x131) {
    *(int *)(param_1 + 0x1c) = param_3;
  }
  else if (param_2 == 0x133) {
    *(int *)(param_1 + 0x18) = param_3;
  }
  return 1;
}



/* ============================================================ */
/* Function: _dmtxEncodeGetProp @ 00001a3c */

undefined4 _dmtxEncodeGetProp(long param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  switch(param_2) {
  case 100:
    local_4 = *(undefined4 *)(param_1 + 4);
    break;
  default:
    local_4 = 0xffffffff;
    break;
  case 0x66:
    local_4 = *(undefined4 *)(param_1 + 0xc);
    break;
  case 0x67:
    local_4 = *(undefined4 *)(param_1 + 0x10);
    break;
  case 0x68:
    local_4 = *(undefined4 *)(param_1 + 0x20);
  }
  return local_4;
}



/* ============================================================ */
/* Function: _dmtxEncodeDataMatrix @ 00001ae4 */

undefined4 _dmtxEncodeDataMatrix(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined1 auVar3 [12];
  undefined4 local_1080;
  undefined4 uStack_107c;
  undefined8 local_1078;
  undefined1 local_1070 [16];
  void *local_1060;
  int local_1058;
  int local_1054;
  int local_1050;
  int local_104c;
  undefined8 local_1048;
  undefined4 local_103c;
  long local_1038;
  undefined4 local_102c;
  undefined1 auStack_1028 [4096];
  long local_28;
  
  auVar3 = (*(code *)PTR____chkstk_darwin_00014000)();
  local_103c = auVar3._8_4_;
  local_1038 = auVar3._0_8_;
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_1048 = param_3;
  local_1070 = _dmtxByteListBuild(auStack_1028,0x1000);
  _dmtxByteListBuild(local_1048,local_103c);
  _local_1080 = CONCAT44(extraout_var,local_103c);
  local_1078 = extraout_x1;
  local_104c = _EncodeDataCodewords
                         (&local_1080,local_1070,*(undefined4 *)(local_1038 + 8),
                          *(undefined4 *)(local_1038 + 4),*(undefined4 *)(local_1038 + 0x20));
  if ((local_104c == -1) || ((int)local_1070._0_4_ < 1)) {
    local_102c = 0;
  }
  else {
    *(int *)(local_1038 + 0x160) = local_104c;
    uVar1 = _dmtxGetSymbolAttribute(0,local_104c);
    *(undefined4 *)(local_1038 + 0x164) = uVar1;
    uVar1 = _dmtxGetSymbolAttribute(1,local_104c);
    *(undefined4 *)(local_1038 + 0x168) = uVar1;
    uVar1 = _dmtxGetSymbolAttribute(6,local_104c);
    *(undefined4 *)(local_1038 + 0x16c) = uVar1;
    uVar1 = _dmtxGetSymbolAttribute(7,local_104c);
    *(undefined4 *)(local_1038 + 0x170) = uVar1;
    uVar2 = _dmtxMessageCreate(local_104c,0);
    *(undefined8 *)(local_1038 + 0x28) = uVar2;
    *(undefined4 *)(*(long *)(local_1038 + 0x28) + 0x1c) = 0;
    ___memcpy_chk(*(undefined8 *)(*(long *)(local_1038 + 0x28) + 0x30),local_1070._8_8_,
                  (long)(int)local_1070._0_4_,0xffffffffffffffff);
    _RsEncode(*(undefined8 *)(local_1038 + 0x28),*(undefined4 *)(local_1038 + 0x160));
    _ModulePlacementEcc200
              (*(undefined8 *)(*(long *)(local_1038 + 0x28) + 0x28),
               *(undefined8 *)(*(long *)(local_1038 + 0x28) + 0x30),
               *(undefined4 *)(local_1038 + 0x160),7);
    local_1050 = *(int *)(local_1038 + 0xc) * 2 +
                 *(int *)(local_1038 + 0x168) * *(int *)(local_1038 + 0x10);
    local_1054 = *(int *)(local_1038 + 0xc) * 2 +
                 *(int *)(local_1038 + 0x164) * *(int *)(local_1038 + 0x10);
    local_1058 = _GetBitsPerPixel(*(undefined4 *)(local_1038 + 0x14));
    if (local_1058 == -1) {
      local_102c = 0;
    }
    else {
      local_1060 = _malloc((long)(((local_1050 * local_1058) / 8 + *(int *)(local_1038 + 0x1c)) *
                                 local_1054));
      if (local_1060 == (void *)0x0) {
        _perror("pixel malloc error");
        local_102c = 0;
      }
      else {
        uVar2 = _dmtxImageCreate(local_1060,local_1050,local_1054,*(undefined4 *)(local_1038 + 0x14)
                                );
        *(undefined8 *)(local_1038 + 0x30) = uVar2;
        if (*(long *)(local_1038 + 0x30) == 0) {
          _perror("image malloc error");
          local_102c = 0;
        }
        else {
          _dmtxImageSetProp(*(undefined8 *)(local_1038 + 0x30),0x133,
                            *(undefined4 *)(local_1038 + 0x18));
          _dmtxImageSetProp(*(undefined8 *)(local_1038 + 0x30),0x131,
                            *(undefined4 *)(local_1038 + 0x1c));
          _PrintPattern(local_1038);
          local_102c = 1;
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_102c;
}



/* ============================================================ */
/* Function: _dmtxByteListBuild @ 00001e38 */

undefined1  [16] _dmtxByteListBuild(undefined8 param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._4_8_ = param_1;
  auVar1._0_4_ = param_2;
  auVar1._12_4_ = 0;
  return auVar1 << 0x20;
}



/* ============================================================ */
/* Function: _EncodeDataCodewords @ 00001e6c */

undefined4
_EncodeDataCodewords
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 local_30;
  
  if (param_4 == -2) {
    local_30 = 0xffffffff;
  }
  else if (param_4 == -1) {
    local_30 = _EncodeOptimizeBest(param_1,param_2,param_3,param_5);
  }
  else {
    local_30 = _EncodeSingleScheme(param_1,param_2,param_3,param_4,param_5);
  }
  return local_30;
}



/* ============================================================ */
/* Function: _dmtxGetSymbolAttribute @ 00001f14 */

int _dmtxGetSymbolAttribute(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_3c;
  int local_14;
  
  if ((param_2 < 0) || (0x1d < param_2)) {
    local_14 = -1;
  }
  else {
    switch(param_1) {
    case 0:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_symbolRows + (long)param_2 * 4);
      break;
    case 1:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_symbolCols + (long)param_2 * 4);
      break;
    case 2:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_dataRegionRows + (long)param_2 * 4);
      break;
    case 3:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_dataRegionCols + (long)param_2 * 4);
      break;
    case 4:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_horizDataRegions + (long)param_2 * 4);
      break;
    case 5:
      if (param_2 < 0x18) {
        local_3c = *(int *)(&_dmtxGetSymbolAttribute_horizDataRegions + (long)param_2 * 4);
      }
      else {
        local_3c = 1;
      }
      local_14 = local_3c;
      break;
    case 6:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_dataRegionRows + (long)param_2 * 4);
      iVar1 = _dmtxGetSymbolAttribute(5,param_2);
      local_14 = local_14 * iVar1;
      break;
    case 7:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_dataRegionCols + (long)param_2 * 4) *
                 *(int *)(&_dmtxGetSymbolAttribute_horizDataRegions + (long)param_2 * 4);
      break;
    case 8:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_interleavedBlocks + (long)param_2 * 4);
      break;
    case 9:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_blockErrorWords + (long)param_2 * 4);
      break;
    case 10:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_blockMaxCorrectable + (long)param_2 * 4);
      break;
    case 0xb:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_symbolDataWords + (long)param_2 * 4);
      break;
    case 0xc:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_blockErrorWords + (long)param_2 * 4) *
                 *(int *)(&_dmtxGetSymbolAttribute_interleavedBlocks + (long)param_2 * 4);
      break;
    case 0xd:
      local_14 = *(int *)(&_dmtxGetSymbolAttribute_blockMaxCorrectable + (long)param_2 * 4) *
                 *(int *)(&_dmtxGetSymbolAttribute_interleavedBlocks + (long)param_2 * 4);
      break;
    default:
      local_14 = -1;
    }
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxMessageCreate @ 00002198 */

size_t * _dmtxMessageCreate(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  size_t *local_28;
  int local_20;
  undefined4 local_1c;
  size_t *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  iVar1 = _dmtxGetSymbolAttribute(6,param_1);
  iVar2 = _dmtxGetSymbolAttribute(7,local_1c);
  local_28 = _calloc(1,0x40);
  if (local_28 == (size_t *)0x0) {
    local_18 = (size_t *)0x0;
  }
  else {
    *local_28 = (long)iVar1 * (long)iVar2;
    pvVar3 = _calloc(1,*local_28);
    local_28[5] = (size_t)pvVar3;
    if (local_28[5] == 0) {
      _perror("Calloc failed");
      _dmtxMessageDestroy(&local_28);
      local_18 = (size_t *)0x0;
    }
    else {
      iVar1 = _dmtxGetSymbolAttribute(0xb,local_1c);
      iVar2 = _dmtxGetSymbolAttribute(0xc,local_1c);
      local_28[1] = (long)iVar1 + (long)iVar2;
      if (local_20 == 1) {
        local_28[1] = local_28[1] * 3;
      }
      pvVar3 = _calloc(local_28[1],1);
      local_28[6] = (size_t)pvVar3;
      if (local_28[6] == 0) {
        _perror("Calloc failed");
        _dmtxMessageDestroy(&local_28);
        local_18 = (size_t *)0x0;
      }
      else {
        local_28[2] = local_28[1] * 10;
        pvVar3 = _calloc(local_28[2],1);
        local_28[7] = (size_t)pvVar3;
        if (local_28[7] == 0) {
          _perror("Calloc failed");
          _dmtxMessageDestroy(&local_28);
          local_18 = (size_t *)0x0;
        }
        else {
          local_18 = local_28;
        }
      }
    }
  }
  return local_18;
}



/* ============================================================ */
/* Function: _RsEncode @ 0000236c */

undefined4 _RsEncode(long param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 *local_f8;
  byte local_e9;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  long local_c0;
  undefined4 local_b4;
  undefined1 auStack_b0 [68];
  undefined1 auStack_6c [68];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_c4 = param_2;
  local_c0 = param_1;
  local_108 = _dmtxByteListBuild(auStack_6c,0x44);
  local_118 = _dmtxByteListBuild(auStack_b0,0x44);
  local_d0 = _dmtxGetSymbolAttribute(8,local_c4);
  local_d8 = _dmtxGetSymbolAttribute(9,local_c4);
  local_dc = _dmtxGetSymbolAttribute(0xb,local_c4);
  local_e0 = _dmtxGetSymbolAttribute(0xc,local_c4);
  local_e4 = local_dc + local_e0;
  _RsGenPoly(local_108,local_d8);
  local_d4 = 0;
  do {
    if (local_d0 <= local_d4) {
      local_b4 = 1;
LAB_000026c0:
      if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return local_b4;
    }
    _dmtxByteListInit(local_118,local_d8,0,&local_e8);
    if (local_e8 == 0) {
      local_b4 = 0;
      goto LAB_000026c0;
    }
    for (local_c8 = local_d4; local_c8 < local_dc; local_c8 = local_c8 + local_d0) {
      local_e9 = *(byte *)(local_118._8_8_ + (long)(local_d8 + -1)) ^
                 *(byte *)(*(long *)(local_c0 + 0x30) + (long)local_c8);
      iVar3 = local_d8;
      while (local_cc = iVar3 + -1, 0 < local_cc) {
        if ((*(byte *)(local_108._8_8_ + (long)local_cc) == 0) || (local_e9 == 0)) {
          bVar1 = 0;
        }
        else {
          bVar1 = (&_antilog301)
                  [(int)(((uint)(byte)(&_log301)[*(byte *)(local_108._8_8_ + (long)local_cc)] +
                         (uint)(byte)(&_log301)[local_e9]) % 0xff)];
        }
        *(byte *)(local_118._8_8_ + (long)local_cc) =
             *(byte *)(local_118._8_8_ + (long)(iVar3 + -2)) ^ bVar1;
        iVar3 = local_cc;
      }
      if ((*(byte *)local_108._8_8_ == 0) || (local_e9 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = (&_antilog301)
                [(int)(((uint)(byte)(&_log301)[*(byte *)local_108._8_8_] +
                       (uint)(byte)(&_log301)[local_e9]) % 0xff)];
      }
      *(undefined1 *)local_118._8_8_ = uVar2;
    }
    local_f8 = (undefined1 *)(local_118._8_8_ + (long)local_d8);
    for (local_c8 = local_dc + local_d4; local_c8 < local_e4; local_c8 = local_c8 + local_d0) {
      local_f8 = local_f8 + -1;
      *(undefined1 *)(*(long *)(local_c0 + 0x30) + (long)local_c8) = *local_f8;
    }
    local_d4 = local_d4 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: _ModulePlacementEcc200 @ 000026f8 */

int _ModulePlacementEcc200(long param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar4 = _dmtxGetSymbolAttribute(6,param_3);
  iVar5 = _dmtxGetSymbolAttribute(7,param_3);
  local_34 = 0;
  local_2c = 4;
  local_30 = 0;
  do {
    iVar2 = local_30;
    iVar3 = local_2c;
    if ((local_2c == iVar4) && (local_30 == 0)) {
      lVar6 = (long)local_34;
      local_34 = local_34 + 1;
      _PatternShapeSpecial1(param_1,iVar4,iVar5,param_2 + lVar6,param_4);
    }
    else if ((local_2c == iVar4 + -2) && ((local_30 == 0 && (iVar5 % 4 != 0)))) {
      lVar6 = (long)local_34;
      local_34 = local_34 + 1;
      _PatternShapeSpecial2(param_1,iVar4,iVar5,param_2 + lVar6,param_4);
    }
    else if ((local_2c == iVar4 + -2) && ((local_30 == 0 && (iVar5 % 8 == 4)))) {
      lVar6 = (long)local_34;
      local_34 = local_34 + 1;
      _PatternShapeSpecial3(param_1,iVar4,iVar5,param_2 + lVar6,param_4);
    }
    else if ((local_2c == iVar4 + 4) && ((local_30 == 2 && (iVar5 % 8 == 0)))) {
      lVar6 = (long)local_34;
      local_34 = local_34 + 1;
      _PatternShapeSpecial4(param_1,iVar4,iVar5,param_2 + lVar6,param_4);
    }
    do {
      local_2c = iVar3;
      local_30 = iVar2;
      if (((local_2c < iVar4) && (-1 < local_30)) &&
         ((*(byte *)(param_1 + (local_2c * iVar5 + local_30)) & 0x20) == 0)) {
        lVar6 = (long)local_34;
        local_34 = local_34 + 1;
        _PatternShapeStandard(param_1,iVar4,iVar5,local_2c,local_30,param_2 + lVar6,param_4);
      }
      iVar2 = local_30 + 2;
      iVar3 = local_2c + -2;
    } while (-1 < local_2c + -2 && local_30 + 2 < iVar5);
    iVar2 = local_30 + 5;
    iVar3 = local_2c + -1;
    do {
      local_2c = iVar3;
      local_30 = iVar2;
      if (((-1 < local_2c) && (local_30 < iVar5)) &&
         ((*(byte *)(param_1 + (local_2c * iVar5 + local_30)) & 0x20) == 0)) {
        lVar6 = (long)local_34;
        local_34 = local_34 + 1;
        _PatternShapeStandard(param_1,iVar4,iVar5,local_2c,local_30,param_2 + lVar6,param_4);
      }
      iVar2 = local_30 + -2;
      iVar3 = local_2c + 2;
    } while (local_2c + 2 < iVar4 && -1 < local_30 + -2);
    local_2c = local_2c + 5;
    local_30 = local_30 + -1;
  } while (local_2c < iVar4 || local_30 < iVar5);
  if ((*(byte *)(param_1 + (iVar4 * iVar5 + -1)) & 0x20) == 0) {
    pbVar1 = (byte *)(param_1 + (iVar4 * iVar5 + -1));
    *pbVar1 = *pbVar1 | (byte)param_4;
    pbVar1 = (byte *)(param_1 + ((iVar4 * iVar5 - iVar5) + -2));
    *pbVar1 = *pbVar1 | (byte)param_4;
  }
  return local_34;
}



/* ============================================================ */
/* Function: _GetBitsPerPixel @ 00002b44 */

undefined4 _GetBitsPerPixel(int param_1)

{
  undefined4 local_4;
  
  if (param_1 == 200) {
    local_4 = 1;
  }
  else if (param_1 == 300) {
    local_4 = 8;
  }
  else if (param_1 - 400U < 7) {
    local_4 = 0x10;
  }
  else if (param_1 - 500U < 3) {
    local_4 = 0x18;
  }
  else if (param_1 - 600U < 5) {
    local_4 = 0x20;
  }
  else {
    local_4 = 0xffffffff;
  }
  return local_4;
}



/* ============================================================ */
/* Function: _dmtxImageCreate @ 00002bfc */

int * _dmtxImageCreate(long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 == 0) || (param_2 < 1)) || (param_3 < 1)) {
    return (int *)0x0;
  }
  piVar2 = _calloc(1,0x50);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *(long *)(piVar2 + 0x12) = param_1;
  *piVar2 = param_2;
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  iVar1 = _GetBitsPerPixel(param_4);
  piVar2[3] = iVar1;
  piVar2[4] = piVar2[3] / 8;
  piVar2[5] = 0;
  piVar2[6] = *piVar2 * piVar2[4] + piVar2[5];
  piVar2[7] = 0;
  piVar2[8] = 0;
  if (param_4 == 100) {
    return piVar2;
  }
  if (param_4 == 200) {
    _dmtxImageSetChannel(piVar2,0,1);
    return (int *)0x0;
  }
  if (param_4 == 300) {
    _dmtxImageSetChannel(piVar2,0,8);
    return piVar2;
  }
  if (param_4 == 400) {
LAB_00002e44:
    _dmtxImageSetChannel(piVar2,0,5);
    _dmtxImageSetChannel(piVar2,5,5);
    _dmtxImageSetChannel(piVar2,10,5);
    return piVar2;
  }
  if (param_4 == 0x191) {
LAB_00002ed4:
    _dmtxImageSetChannel(piVar2,0,5);
    _dmtxImageSetChannel(piVar2,5,5);
    _dmtxImageSetChannel(piVar2,10,5);
    return piVar2;
  }
  if (param_4 == 0x192) {
LAB_00002f1c:
    _dmtxImageSetChannel(piVar2,1,5);
    _dmtxImageSetChannel(piVar2,6,5);
    _dmtxImageSetChannel(piVar2,0xb,5);
    return piVar2;
  }
  if (param_4 == 0x193) goto LAB_00002e44;
  if (param_4 == 0x194) goto LAB_00002ed4;
  if (param_4 == 0x195) goto LAB_00002f1c;
  if (param_4 == 0x196) goto LAB_00002e44;
  if ((param_4 - 500U < 3) || (param_4 == 600)) {
LAB_00002e8c:
    _dmtxImageSetChannel(piVar2,0,8);
    _dmtxImageSetChannel(piVar2,8,8);
    _dmtxImageSetChannel(piVar2,0x10,8);
  }
  else {
    if (param_4 != 0x259) {
      if (param_4 == 0x25a) goto LAB_00002e8c;
      if (param_4 != 0x25b) {
        if (param_4 == 0x25c) {
          _dmtxImageSetChannel(piVar2,0,8);
          _dmtxImageSetChannel(piVar2,8,8);
          _dmtxImageSetChannel(piVar2,0x10,8);
          _dmtxImageSetChannel(piVar2,0x18,8);
          return piVar2;
        }
        return (int *)0x0;
      }
    }
    _dmtxImageSetChannel(piVar2,8,8);
    _dmtxImageSetChannel(piVar2,0x10,8);
    _dmtxImageSetChannel(piVar2,0x18,8);
  }
  return piVar2;
}



/* ============================================================ */
/* Function: _dmtxImageSetProp @ 00003024 */

undefined4 _dmtxImageSetProp(int *param_1,int param_2,int param_3)

{
  undefined4 local_4;
  
  if (param_1 == (int *)0x0) {
    local_4 = 0;
  }
  else {
    if (param_2 == 0x131) {
      param_1[5] = param_3;
      param_1[6] = *param_1 * (param_1[3] / 8) + param_1[5];
    }
    else if (param_2 == 0x133) {
      param_1[7] = param_3;
    }
    local_4 = 1;
  }
  return local_4;
}



/* ============================================================ */
/* Function: _PrintPattern @ 000030cc */

void _PrintPattern(long param_1)

{
  int iVar1;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  long local_100;
  long local_f8;
  uint local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  long local_d0;
  undefined1 auStack_c8 [72];
  undefined1 auStack_80 [76];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_110 = (double)*(int *)(param_1 + 0xc);
  local_108 = 1.0 / (double)*(int *)(param_1 + 0x10);
  local_d0 = param_1;
  _dmtxMatrix3Translate(-local_110,-local_110,auStack_80);
  _dmtxMatrix3Scale(local_108,-local_108,auStack_c8);
  _dmtxMatrix3Multiply(local_d0 + 0x208,auStack_80,auStack_c8);
  _dmtxMatrix3Translate(local_110,local_110,auStack_80);
  _dmtxMatrix3Scale((double)*(int *)(local_d0 + 0x10),(double)*(int *)(local_d0 + 0x10),auStack_c8);
  _dmtxMatrix3Multiply(local_d0 + 0x250,auStack_c8,auStack_80);
  iVar1 = _dmtxImageGetProp(*(undefined8 *)(local_d0 + 0x30),0x132);
  local_f8 = (long)iVar1;
  iVar1 = _dmtxImageGetProp(*(undefined8 *)(local_d0 + 0x30),0x12d);
  local_100 = (long)iVar1;
  ___memset_chk(*(undefined8 *)(*(long *)(local_d0 + 0x30) + 0x48),0xff,local_f8 * local_100,
                0xffffffffffffffff);
  for (local_dc = 0; local_dc < *(int *)(local_d0 + 0x164); local_dc = local_dc + 1) {
    for (local_e0 = 0; local_e0 < *(int *)(local_d0 + 0x168); local_e0 = local_e0 + 1) {
      local_120 = (double)local_e0;
      local_118 = (double)local_dc;
      _dmtxMatrix3VMultiply(&local_130,&local_120,local_d0 + 0x250);
      local_e8 = (int)local_130;
      local_e4 = (int)local_128;
      local_ec = _dmtxSymbolModuleStatus
                           (*(undefined8 *)(local_d0 + 0x28),*(undefined4 *)(local_d0 + 0x160),
                            local_dc,local_e0);
      if (*(int *)(*(long *)(local_d0 + 0x30) + 0x10) == 1) {
        for (local_d4 = local_e4; local_d4 < local_e4 + *(int *)(local_d0 + 0x10);
            local_d4 = local_d4 + 1) {
          for (local_d8 = local_e8; local_d8 < local_e8 + *(int *)(local_d0 + 0x10);
              local_d8 = local_d8 + 1) {
            local_34 = 0;
            if ((local_ec & 1) == 0) {
              local_34 = 0xff;
            }
            _dmtxImageSetPixelValue(*(undefined8 *)(local_d0 + 0x30),local_d8,local_d4,0,local_34);
          }
        }
      }
      else {
        for (local_d4 = local_e4; local_d4 < local_e4 + *(int *)(local_d0 + 0x10);
            local_d4 = local_d4 + 1) {
          for (local_d8 = local_e8; local_d8 < local_e8 + *(int *)(local_d0 + 0x10);
              local_d8 = local_d8 + 1) {
            local_30 = 0;
            local_34 = local_30;
            if ((local_ec & 1) == 0) {
              local_34 = 0xff;
            }
            if ((local_ec & 2) == 0) {
              local_30 = 0xff;
            }
            local_2c = 0;
            if ((local_ec & 4) == 0) {
              local_2c = 0xff;
            }
            _dmtxImageSetPixelValue(*(undefined8 *)(local_d0 + 0x30),local_d8,local_d4,0,local_34);
            _dmtxImageSetPixelValue(*(undefined8 *)(local_d0 + 0x30),local_d8,local_d4,1,local_30);
            _dmtxImageSetPixelValue(*(undefined8 *)(local_d0 + 0x30),local_d8,local_d4,2,local_2c);
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: _dmtxEncodeDataMosaic @ 000034ac */

undefined4 _dmtxEncodeDataMosaic(void *param_1,int param_2,long param_3)

{
  byte *pbVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *local_90;
  void *local_88;
  void *local_80;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  int local_24;
  void *local_20;
  undefined4 local_14;
  
  local_54 = (param_2 + 2) / 3;
  local_58 = param_2 + local_54 * -2;
  local_40 = param_3 + local_54;
  local_48 = local_40 + local_54;
  local_50 = local_54;
  local_4c = local_54;
  local_38 = param_3;
  local_30 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_60 = _FindSymbolSize(local_54,*(undefined4 *)((long)param_1 + 8));
  if (local_60 == -1) {
    local_14 = 0;
  }
  else {
    if (*(int *)((long)local_20 + 8) == -2) {
      local_64 = 0x17;
    }
    else {
      local_64 = local_60;
      if (*(int *)((long)local_20 + 8) == -3) {
        local_64 = 0x1d;
      }
    }
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    for (local_5c = local_60; local_5c <= local_64; local_5c = local_5c + 1) {
      _dmtxEncodeDestroy(&local_80);
      _dmtxEncodeDestroy(&local_88);
      _dmtxEncodeDestroy(&local_90);
      local_80 = (void *)_dmtxEncodeCreate();
      local_88 = (void *)_dmtxEncodeCreate();
      pvVar4 = (void *)_dmtxEncodeCreate();
      pvVar3 = local_80;
      pvVar2 = local_88;
      local_90 = pvVar4;
      _memcpy(pvVar4,local_20,0x298);
      _memcpy(pvVar2,pvVar4,0x298);
      _memcpy(pvVar3,pvVar2,0x298);
      _dmtxEncodeSetProp(local_80,0x65,local_5c);
      _dmtxEncodeSetProp(local_88,0x65,local_5c);
      _dmtxEncodeSetProp(local_90,0x65,local_5c);
      _dmtxEncodeDataMatrix(local_80,local_50,local_38);
      if (((*(int *)((long)local_80 + 0x160) == local_5c) &&
          (_dmtxEncodeDataMatrix(local_88,local_54,local_40),
          *(int *)((long)local_88 + 0x160) == local_5c)) &&
         (_dmtxEncodeDataMatrix(local_90,local_58,local_48),
         *(int *)((long)local_90 + 0x160) == local_5c)) break;
    }
    if (((local_80 == (void *)0x0) || (local_88 == (void *)0x0)) || (local_90 == (void *)0x0)) {
      _dmtxEncodeDestroy(&local_80);
      _dmtxEncodeDestroy(&local_88);
      _dmtxEncodeDestroy(&local_90);
      local_14 = 0;
    }
    else {
      _dmtxEncodeSetProp(local_20,0x65,local_5c);
      _dmtxEncodeDataMatrix(local_20,local_50,local_38);
      local_70 = _dmtxGetSymbolAttribute(6,local_5c);
      local_74 = _dmtxGetSymbolAttribute(7,local_5c);
      ___memset_chk(*(undefined8 *)(*(long *)((long)local_20 + 0x28) + 0x28),0,
                    (long)*(int *)((long)local_20 + 0x16c) * (long)*(int *)((long)local_20 + 0x170),
                    0xffffffffffffffff);
      _ModulePlacementEcc200
                (*(undefined8 *)(*(long *)((long)local_20 + 0x28) + 0x28),
                 *(undefined8 *)(*(long *)((long)local_80 + 0x28) + 0x30),local_5c,1);
      for (local_68 = 0; local_68 < local_70; local_68 = local_68 + 1) {
        for (local_6c = 0; local_6c < local_74; local_6c = local_6c + 1) {
          pbVar1 = (byte *)(*(long *)(*(long *)((long)local_20 + 0x28) + 0x28) +
                           (long)(local_68 * local_74 + local_6c));
          *pbVar1 = *pbVar1 & 0xcf;
        }
      }
      _ModulePlacementEcc200
                (*(undefined8 *)(*(long *)((long)local_20 + 0x28) + 0x28),
                 *(undefined8 *)(*(long *)((long)local_88 + 0x28) + 0x30),local_5c,2);
      for (local_68 = 0; local_68 < local_70; local_68 = local_68 + 1) {
        for (local_6c = 0; local_6c < local_74; local_6c = local_6c + 1) {
          pbVar1 = (byte *)(*(long *)(*(long *)((long)local_20 + 0x28) + 0x28) +
                           (long)(local_68 * local_74 + local_6c));
          *pbVar1 = *pbVar1 & 0xcf;
        }
      }
      _ModulePlacementEcc200
                (*(undefined8 *)(*(long *)((long)local_20 + 0x28) + 0x28),
                 *(undefined8 *)(*(long *)((long)local_90 + 0x28) + 0x30),local_5c,4);
      _dmtxEncodeDestroy(&local_80);
      _dmtxEncodeDestroy(&local_88);
      _dmtxEncodeDestroy(&local_90);
      _PrintPattern(local_20);
      local_14 = 1;
    }
  }
  return local_14;
}



/* ============================================================ */
/* Function: _FindSymbolSize @ 00003994 */

int _FindSymbolSize(int param_1,int param_2)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_14;
  
  if (param_1 < 1) {
    local_14 = -1;
  }
  else {
    if ((param_2 == -2) || (local_20 = param_2, param_2 == -3)) {
      if (param_2 == -2) {
        local_24 = 0;
        local_28 = 0x18;
      }
      else {
        local_24 = 0x18;
        local_28 = 0x1e;
      }
      local_20 = local_24;
      while ((local_20 < local_28 &&
             (iVar1 = _dmtxGetSymbolAttribute(0xb,local_20), iVar1 < param_1))) {
        local_20 = local_20 + 1;
      }
      if (local_20 == local_28) {
        return -1;
      }
    }
    iVar1 = _dmtxGetSymbolAttribute(0xb,local_20);
    if (iVar1 < param_1) {
      local_14 = -1;
    }
    else {
      local_14 = local_20;
    }
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxDecodeCreate @ 00003ac4 */

undefined4 * _dmtxDecodeCreate(undefined8 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [64];
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_24;
  undefined8 local_20;
  undefined4 *local_18;
  
  local_24 = param_2;
  local_20 = param_1;
  local_30 = _calloc(1,0x88);
  if (local_30 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    iVar2 = _dmtxImageGetProp(local_20,300);
    local_34 = 0;
    if (local_24 != 0) {
      local_34 = iVar2 / local_24;
    }
    iVar2 = _dmtxImageGetProp(local_20,0x12d);
    local_38 = 0;
    if (local_24 != 0) {
      local_38 = iVar2 / local_24;
    }
    local_30[3] = 0xffffffff;
    *local_30 = 0xffffffff;
    local_30[1] = 0xffffffff;
    local_30[2] = 1;
    uVar4 = _cos(0x3febecde5da115a9);
    *(undefined8 *)(local_30 + 4) = uVar4;
    local_30[6] = 0xffffffff;
    local_30[7] = 10;
    local_30[8] = 0;
    local_30[9] = local_34 + -1;
    local_30[10] = 0;
    local_30[0xb] = local_38 + -1;
    local_30[0xc] = local_24;
    pvVar3 = _calloc((long)(local_34 * local_38),1);
    *(void **)(local_30 + 0xe) = pvVar3;
    if (*(long *)(local_30 + 0xe) == 0) {
      _free(local_30);
      local_18 = (undefined4 *)0x0;
    }
    else {
      *(undefined8 *)(local_30 + 0x10) = local_20;
      puVar1 = local_30 + 0x12;
      _InitScanGrid(auStack_78,local_30);
      _memcpy(puVar1,auStack_78,0x40);
      local_18 = local_30;
    }
  }
  return local_18;
}



/* ============================================================ */
/* Function: _dmtxImageGetProp @ 00003c70 */

undefined4 _dmtxImageGetProp(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    local_4 = 0xffffffff;
  }
  else {
    switch(param_2) {
    case 300:
      local_4 = *param_1;
      break;
    case 0x12d:
      local_4 = param_1[1];
      break;
    case 0x12e:
      local_4 = param_1[2];
      break;
    case 0x12f:
      local_4 = param_1[3];
      break;
    case 0x130:
      local_4 = param_1[4];
      break;
    case 0x131:
      local_4 = param_1[5];
      break;
    case 0x132:
      local_4 = param_1[6];
      break;
    case 0x133:
      local_4 = param_1[7];
      break;
    case 0x134:
      local_4 = param_1[8];
      break;
    default:
      local_4 = 0xffffffff;
    }
  }
  return local_4;
}



/* ============================================================ */
/* Function: _InitScanGrid @ 00003d8c */

void _InitScanGrid(int *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_3c;
  int local_30;
  
  _memset(param_1,0,0x40);
  iVar2 = _dmtxDecodeGetProp(param_2,0x194);
  iVar3 = _dmtxDecodeGetProp(param_2,0xca);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar3 / iVar2;
  }
  iVar2 = _dmtxDecodeGetProp(param_2,400);
  param_1[4] = iVar2;
  iVar2 = _dmtxDecodeGetProp(param_2,0x191);
  param_1[5] = iVar2;
  iVar2 = _dmtxDecodeGetProp(param_2,0x192);
  param_1[6] = iVar2;
  iVar2 = _dmtxDecodeGetProp(param_2,0x193);
  param_1[7] = iVar2;
  local_3c = param_1[7] - param_1[6];
  if (local_3c < param_1[5] - param_1[4]) {
    local_3c = param_1[5] - param_1[4];
  }
  for (local_30 = 1; local_30 < local_3c; local_30 = (local_30 + 1) * 2 + -1) {
    if (local_30 <= iVar1) {
      *param_1 = local_30;
    }
  }
  param_1[1] = local_30;
  param_1[2] = ((param_1[4] + param_1[5]) - param_1[1]) / 2;
  param_1[3] = ((param_1[6] + param_1[7]) - param_1[1]) / 2;
  param_1[8] = 1;
  param_1[9] = param_1[1];
  _SetDerivedFields(param_1);
  return;
}



/* ============================================================ */
/* Function: _dmtxDecodeDestroy @ 00003f30 */

undefined4 _dmtxDecodeDestroy(long *param_1)

{
  undefined4 local_14;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    local_14 = 0;
  }
  else {
    if (*(long *)(*param_1 + 0x38) != 0) {
      _free(*(void **)(*param_1 + 0x38));
    }
    _free((void *)*param_1);
    *param_1 = 0;
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxDecodeSetProp @ 00003fac */

undefined4 _dmtxDecodeSetProp(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [64];
  int local_28;
  int local_24;
  int *local_20;
  undefined4 local_14;
  
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  if (param_2 == 0x68) {
    param_1[3] = param_3;
  }
  else if (param_2 == 200) {
    *param_1 = param_3;
  }
  else if (param_2 == 0xc9) {
    param_1[1] = param_3;
  }
  else if (param_2 == 0xca) {
    param_1[2] = param_3;
  }
  else if (param_2 == 0xcb) {
    uVar3 = _cos((double)param_3 * 0.017453292519943295);
    *(undefined8 *)(local_20 + 4) = uVar3;
  }
  else if (param_2 == 0xcc) {
    param_1[6] = param_3;
  }
  else if (param_2 == 0xcd) {
    param_1[7] = param_3;
  }
  else if (param_2 == 400) {
    iVar2 = 0;
    if (param_1[0xc] != 0) {
      iVar2 = param_3 / param_1[0xc];
    }
    param_1[8] = iVar2;
  }
  else if (param_2 == 0x191) {
    iVar2 = 0;
    if (param_1[0xc] != 0) {
      iVar2 = param_3 / param_1[0xc];
    }
    param_1[9] = iVar2;
  }
  else if (param_2 == 0x192) {
    iVar2 = 0;
    if (param_1[0xc] != 0) {
      iVar2 = param_3 / param_1[0xc];
    }
    param_1[10] = iVar2;
  }
  else if (param_2 == 0x193) {
    iVar2 = 0;
    if (param_1[0xc] != 0) {
      iVar2 = param_3 / param_1[0xc];
    }
    param_1[0xb] = iVar2;
  }
  if ((*(double *)(local_20 + 4) <= 0.0) || (1.0 <= *(double *)(local_20 + 4))) {
    local_14 = 0;
  }
  else if (local_20[2] < 1) {
    local_14 = 0;
  }
  else if ((local_20[7] < 1) || (100 < local_20[7])) {
    local_14 = 0;
  }
  else {
    piVar1 = local_20 + 0x12;
    _InitScanGrid(auStack_68,local_20);
    _memcpy(piVar1,auStack_68,0x40);
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxDecodeGetProp @ 00004244 */

int _dmtxDecodeGetProp(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  int local_14;
  
  if (param_2 == 0x68) {
    local_14 = param_1[3];
  }
  else if (param_2 == 200) {
    local_14 = *param_1;
  }
  else if (param_2 == 0xc9) {
    local_14 = param_1[1];
  }
  else if (param_2 == 0xca) {
    local_14 = param_1[2];
  }
  else if (param_2 == 0xcb) {
    dVar2 = (double)_acos(*(undefined8 *)(param_1 + 4));
    local_14 = (int)((dVar2 * 180.0) / 3.141592653589793);
  }
  else if (param_2 == 0xcc) {
    local_14 = param_1[6];
  }
  else if (param_2 == 0xcd) {
    local_14 = param_1[7];
  }
  else if (param_2 == 300) {
    iVar1 = _dmtxImageGetProp(*(undefined8 *)(param_1 + 0x10),300);
    local_14 = 0;
    if (param_1[0xc] != 0) {
      local_14 = iVar1 / param_1[0xc];
    }
  }
  else if (param_2 == 0x12d) {
    iVar1 = _dmtxImageGetProp(*(undefined8 *)(param_1 + 0x10),0x12d);
    local_14 = 0;
    if (param_1[0xc] != 0) {
      local_14 = iVar1 / param_1[0xc];
    }
  }
  else if (param_2 == 400) {
    local_14 = param_1[8];
  }
  else if (param_2 == 0x191) {
    local_14 = param_1[9];
  }
  else if (param_2 == 0x192) {
    local_14 = param_1[10];
  }
  else if (param_2 == 0x193) {
    local_14 = param_1[0xb];
  }
  else if (param_2 == 0x194) {
    local_14 = param_1[0xc];
  }
  else {
    local_14 = -1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxDecodeGetCache @ 0000448c */

long _dmtxDecodeGetCache(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 local_18;
  
  iVar1 = _dmtxDecodeGetProp(param_1,300);
  iVar2 = _dmtxDecodeGetProp(param_1,0x12d);
  if ((((param_2 < 0) || (iVar1 <= param_2)) || (param_3 < 0)) || (iVar2 <= param_3)) {
    local_18 = 0;
  }
  else {
    local_18 = *(long *)(param_1 + 0x38) + (long)(param_3 * iVar1 + param_2);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _dmtxDecodeGetPixelValue @ 00004544 */

undefined4
_dmtxDecodeGetPixelValue(long param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5)

{
  undefined4 uVar1;
  
  uVar1 = _dmtxImageGetPixelValue
                    (*(undefined8 *)(param_1 + 0x40),param_2 * *(int *)(param_1 + 0x30),
                     param_3 * *(int *)(param_1 + 0x30),param_4,param_5);
  return uVar1;
}



/* ============================================================ */
/* Function: _dmtxImageGetPixelValue @ 000045bc */

undefined4
_dmtxImageGetPixelValue
          (long param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  
  iVar2 = _dmtxImageGetByteOffset(param_1,param_2,param_3);
  if (iVar2 == -1) {
    local_14 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x34 + (long)param_4 * 4);
    if (((iVar1 != 1) && (iVar1 != 5)) && (iVar1 == 8)) {
      *param_5 = (uint)*(byte *)(*(long *)(param_1 + 0x48) + (long)(iVar2 + param_4));
    }
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxDecodeMatrixRegion @ 00004690 */

undefined8 _dmtxDecodeMatrixRegion(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  long local_38;
  undefined4 local_2c;
  long local_28;
  long local_20;
  undefined8 local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_38 = _dmtxMessageCreate(*(undefined4 *)(param_2 + 0x128),0);
  if (local_38 == 0) {
    local_18 = 0;
  }
  else {
    iVar1 = _PopulateArrayFromMatrix(local_20,local_28,local_38);
    if (iVar1 == 1) {
      *(undefined4 *)(local_38 + 0x20) = *(undefined4 *)(local_20 + 0xc);
      local_50 = -0.1;
      local_40 = -0.1;
      local_68 = -0.1;
      local_48 = -0.1;
      local_70 = 1.1;
      local_60 = 1.1;
      local_78 = 1.1;
      local_58 = 1.1;
      _dmtxMatrix3VMultiplyBy(&local_48,local_28 + 0x188);
      _dmtxMatrix3VMultiplyBy(&local_58,local_28 + 0x188);
      _dmtxMatrix3VMultiplyBy(&local_68,local_28 + 0x188);
      _dmtxMatrix3VMultiplyBy(&local_78,local_28 + 0x188);
      _CacheFillQuad(local_20,CONCAT44((int)(local_40 + 0.5),(int)(local_48 + 0.5)),
                     CONCAT44((int)(local_50 + 0.5),(int)(local_58 + 0.5)),
                     CONCAT44((int)(local_70 + 0.5),(int)(local_78 + 0.5)),
                     CONCAT44((int)(local_60 + 0.5),(int)(local_68 + 0.5)));
      local_18 = _dmtxDecodePopulatedArray(*(undefined4 *)(local_28 + 0x128),local_38,local_2c);
    }
    else {
      _dmtxMessageDestroy(&local_38);
      local_18 = 0;
    }
  }
  return local_18;
}



/* ============================================================ */
/* Function: _PopulateArrayFromMatrix @ 00004880 */

undefined8 _PopulateArrayFromMatrix(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_96c;
  int local_968;
  int local_95c;
  int local_958;
  int aiStack_928 [576];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  iVar4 = _dmtxGetSymbolAttribute(4,*(undefined4 *)(param_2 + 0x128));
  iVar5 = _dmtxGetSymbolAttribute(5,*(undefined4 *)(param_2 + 0x128));
  iVar6 = _dmtxGetSymbolAttribute(3,*(undefined4 *)(param_2 + 0x128));
  iVar7 = _dmtxGetSymbolAttribute(2,*(undefined4 *)(param_2 + 0x128));
  for (local_95c = 0; local_95c < iVar5; local_95c = local_95c + 1) {
    iVar1 = local_95c * (iVar7 + 2) + 1;
    for (local_958 = 0; local_958 < iVar4; local_958 = local_958 + 1) {
      iVar2 = local_958 * (iVar6 + 2) + 1;
      _memset(aiStack_928,0,0x900);
      _TallyModuleJumps(param_1,param_2,aiStack_928,iVar2,iVar1,iVar6,iVar7,1);
      _TallyModuleJumps(param_1,param_2,aiStack_928,iVar2,iVar1,iVar6,iVar7,2);
      _TallyModuleJumps(param_1,param_2,aiStack_928,iVar2,iVar1,iVar6,iVar7,4);
      _TallyModuleJumps(param_1,param_2,aiStack_928,iVar2,iVar1,iVar6,iVar7,8);
      for (local_96c = 0; local_96c < iVar7; local_96c = local_96c + 1) {
        for (local_968 = 0; local_968 < iVar6; local_968 = local_968 + 1) {
          iVar2 = ((iVar5 * iVar7 - (local_95c * iVar7 + local_96c)) + -1) * iVar4 * iVar6 +
                  local_958 * iVar6 + local_968;
          if (0.5 <= (double)aiStack_928[(long)local_96c * 0x18 + (long)local_968] /
                     (double)((iVar7 + iVar6 + 2) * 2)) {
            *(undefined1 *)(*(long *)(param_3 + 0x28) + (long)iVar2) = 7;
          }
          else {
            *(undefined1 *)(*(long *)(param_3 + 0x28) + (long)iVar2) = 0;
          }
          pbVar3 = (byte *)(*(long *)(param_3 + 0x28) + (long)iVar2);
          *pbVar3 = *pbVar3 | 0x10;
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _dmtxMatrix3VMultiplyBy @ 00004bc8 */

undefined4 _dmtxMatrix3VMultiplyBy(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_20;
  undefined8 *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _dmtxMatrix3VMultiply(&local_38,param_1,param_2);
  local_18[1] = uStack_30;
  *local_18 = local_38;
  return uVar1;
}



/* ============================================================ */
/* Function: _CacheFillQuad @ 00004c0c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _CacheFillQuad(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  bool bVar1;
  int local_30c;
  int local_308;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  undefined1 auStack_28c [64];
  undefined1 auStack_24c [64];
  undefined1 auStack_20c [64];
  undefined1 auStack_1cc [64];
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  void *local_170;
  void *local_168;
  byte *local_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 auStack_128 [40];
  int aiStack_100 [4];
  int aiStack_f0 [2];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_158 = 0;
  local_150 = param_1;
  local_148 = param_5;
  local_140 = param_4;
  local_138 = param_3;
  local_130 = param_2;
  _BresLineInit(auStack_1cc,param_2,param_3,0);
  _memcpy(auStack_128,auStack_1cc,0x40);
  _BresLineInit(auStack_20c,local_138,local_140,local_158);
  _memcpy(auStack_e8,auStack_20c,0x40);
  _BresLineInit(auStack_24c,local_140,local_148,local_158);
  _memcpy(auStack_a8,auStack_24c,0x40);
  _BresLineInit(auStack_28c,local_148,local_130,local_158);
  _memcpy(auStack_68,auStack_28c,0x40);
  local_2e4 = *(int *)(local_150 + 0x2c);
  if (local_130._4_4_ <= local_2e4) {
    local_2e4 = local_130._4_4_;
  }
  if (local_130 < 0) {
    local_2e8 = 0;
  }
  else {
    local_2e8 = local_130._4_4_;
  }
  if (local_2e4 < local_138._4_4_) {
    local_2ec = local_2e4;
  }
  else {
    local_2ec = local_138._4_4_;
  }
  if (local_138._4_4_ < local_2e8) {
    local_2f0 = local_2e8;
  }
  else {
    local_2f0 = local_138._4_4_;
  }
  if (local_2ec < local_140._4_4_) {
    local_2f4 = local_2ec;
  }
  else {
    local_2f4 = local_140._4_4_;
  }
  if (local_140._4_4_ < local_2f0) {
    local_2f8 = local_2f0;
  }
  else {
    local_2f8 = local_140._4_4_;
  }
  if (local_2f4 < local_148._4_4_) {
    local_2fc = local_2f4;
  }
  else {
    local_2fc = local_148._4_4_;
  }
  local_174 = local_2fc;
  if (local_148._4_4_ < local_2f8) {
    local_300 = local_2f8;
  }
  else {
    local_300 = local_148._4_4_;
  }
  local_178 = local_300;
  local_17c = (local_300 - local_2fc) + 1;
  local_168 = _malloc((long)local_17c << 2);
  local_170 = _calloc((long)local_17c,4);
  for (local_188 = 0; local_188 < local_17c; local_188 = local_188 + 1) {
    *(undefined4 *)((long)local_168 + (long)local_188 * 4) = *(undefined4 *)(local_150 + 0x24);
  }
  for (local_188 = 0; local_188 < 4; local_188 = local_188 + 1) {
    while( true ) {
      bVar1 = true;
      if (aiStack_100[(long)local_188 * 0x10] == *(int *)(auStack_e8 + (long)local_188 * 0x40 + -8))
      {
        bVar1 = aiStack_100[(long)local_188 * 0x10 + 1] !=
                *(int *)(auStack_e8 + (long)local_188 * 0x40 + -4);
      }
      if (!bVar1) break;
      local_18c = aiStack_100[(long)local_188 * 0x10 + 1] - local_174;
      if (*(int *)((long)local_168 + (long)local_18c * 4) < aiStack_100[(long)local_188 * 0x10]) {
        local_308 = *(int *)((long)local_168 + (long)local_18c * 4);
      }
      else {
        local_308 = aiStack_100[(long)local_188 * 0x10];
      }
      *(int *)((long)local_168 + (long)local_18c * 4) = local_308;
      if (aiStack_100[(long)local_188 * 0x10] < *(int *)((long)local_170 + (long)local_18c * 4)) {
        local_30c = *(int *)((long)local_170 + (long)local_18c * 4);
      }
      else {
        local_30c = aiStack_100[(long)local_188 * 0x10];
      }
      *(int *)((long)local_170 + (long)local_18c * 4) = local_30c;
      _BresLineStep(auStack_128 + (long)local_188 * 0x40,1,0);
    }
  }
  local_180 = local_174;
  while( true ) {
    bVar1 = false;
    if (local_180 < local_178) {
      bVar1 = local_180 < *(int *)(local_150 + 0x2c);
    }
    if (!bVar1) break;
    local_18c = local_180 - local_174;
    local_184 = *(int *)((long)local_168 + (long)local_18c * 4);
    while( true ) {
      bVar1 = false;
      if (local_184 < *(int *)((long)local_170 + (long)local_18c * 4)) {
        bVar1 = local_184 < *(int *)(local_150 + 0x24);
      }
      if (!bVar1) break;
      local_160 = (byte *)_dmtxDecodeGetCache(local_150,local_184,local_180);
      if (local_160 != (byte *)0x0) {
        *local_160 = *local_160 | 0x80;
      }
      local_184 = local_184 + 1;
    }
    local_180 = local_180 + 1;
  }
  _free(local_168);
  _free(local_170);
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: _dmtxDecodePopulatedArray @ 00005218 */

long _dmtxDecodePopulatedArray(undefined4 param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  long local_28;
  undefined4 local_1c;
  long local_18;
  
  local_28 = param_2;
  local_1c = param_1;
  _ModulePlacementEcc200(*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),param_1,7);
  iVar1 = _RsDecode(*(undefined8 *)(local_28 + 0x30),local_1c,param_3);
  if (iVar1 == 0) {
    _dmtxMessageDestroy(&local_28);
    local_18 = 0;
  }
  else {
    iVar1 = _DecodeDataStream(local_28,local_1c,0);
    if (iVar1 == 0) {
      _dmtxMessageDestroy(&local_28);
      local_18 = 0;
    }
    else {
      local_18 = local_28;
    }
  }
  return local_18;
}



/* ============================================================ */
/* Function: _RsDecode @ 000052c8 */

undefined4 _RsDecode(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 local_340 [16];
  undefined1 local_330 [16];
  undefined1 local_320 [16];
  undefined1 local_310 [16];
  undefined1 *local_300;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  undefined4 local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  long local_2c0;
  undefined4 local_2b4;
  undefined1 auStack_2af [255];
  undefined1 auStack_1b0 [255];
  undefined1 auStack_b1 [69];
  undefined1 auStack_6c [68];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_2c8 = param_3;
  local_2c4 = param_2;
  local_2c0 = param_1;
  local_310 = _dmtxByteListBuild(auStack_6c,0x44);
  local_320 = _dmtxByteListBuild(auStack_b1,0x45);
  local_330 = _dmtxByteListBuild(auStack_1b0,0xff);
  local_340 = _dmtxByteListBuild(auStack_2af,0xff);
  local_2d0 = _dmtxGetSymbolAttribute(8,local_2c4);
  local_2dc = _dmtxGetSymbolAttribute(9,local_2c4);
  local_2e0 = _dmtxGetSymbolAttribute(10,local_2c4);
  local_2e4 = _dmtxGetSymbolAttribute(0xb,local_2c4);
  local_2e8 = _dmtxGetSymbolAttribute(0xc,local_2c4);
  local_2ec = local_2e4 + local_2e8;
  local_2d4 = 0;
  do {
    if (local_2d0 <= local_2d4) {
      local_2b4 = 1;
LAB_00005670:
      if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
        return local_2b4;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    local_2d8 = _dmtxGetBlockDataSize(local_2c4,local_2d4);
    _dmtxByteListInit(local_330,0,0,&local_2f8);
    if (local_2f8 == 0) {
      local_2b4 = 0;
      goto LAB_00005670;
    }
    local_300 = (undefined1 *)((local_2c0 + local_2ec + (long)local_2d4) - (long)local_2d0);
    for (local_2cc = 0; local_2cc < local_2dc; local_2cc = local_2cc + 1) {
      _dmtxByteListPush(local_330,*local_300,&local_2f8);
      if (local_2f8 == 0) {
        local_2b4 = 0;
        goto LAB_00005670;
      }
      local_300 = local_300 + -(long)local_2d0;
    }
    local_300 = (undefined1 *)(local_2c0 + local_2d4 + (long)(local_2d0 * (local_2d8 + -1)));
    for (local_2cc = 0; local_2cc < local_2d8; local_2cc = local_2cc + 1) {
      _dmtxByteListPush(local_330,*local_300,&local_2f8);
      if (local_2f8 == 0) {
        local_2b4 = 0;
        goto LAB_00005670;
      }
      local_300 = local_300 + -(long)local_2d0;
    }
    local_2f0 = _RsComputeSyndromes(local_320,local_330,local_2dc);
    if (local_2f0 != 0) {
      local_2f4 = _RsFindErrorLocatorPoly(local_310,local_320,local_2dc,local_2e0);
      if (local_2f4 == 0) {
        local_2b4 = 0;
        local_2f4 = 0;
        goto LAB_00005670;
      }
      local_2f4 = _RsFindErrorLocations(local_340,local_310);
      if (local_2f4 == 0) {
        local_2b4 = 0;
        goto LAB_00005670;
      }
      _RsRepairErrors(local_330,local_340,local_310,local_320);
    }
    local_300 = (undefined1 *)(local_2c0 + local_2d4);
    for (local_2cc = 0; local_2cc < local_2d8; local_2cc = local_2cc + 1) {
      uVar1 = _dmtxByteListPop(local_330,&local_2f8);
      *local_300 = uVar1;
      if (local_2f8 == 0) {
        local_2b4 = 0;
        goto LAB_00005670;
      }
      local_300 = local_300 + local_2d0;
    }
    local_300 = (undefined1 *)(local_2c0 + local_2e4 + (long)local_2d4);
    for (local_2cc = 0; local_2cc < local_2dc; local_2cc = local_2cc + 1) {
      uVar1 = _dmtxByteListPop(local_330,&local_2f8);
      *local_300 = uVar1;
      if (local_2f8 == 0) {
        local_2b4 = 0;
        goto LAB_00005670;
      }
      local_300 = local_300 + local_2d0;
    }
    local_2d4 = local_2d4 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: _DecodeDataStream @ 000056a8 */

undefined4 _DecodeDataStream(long param_1,undefined4 param_2,long param_3)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  long local_50;
  char *local_40;
  
  bVar2 = false;
  local_50 = param_3;
  if (param_3 == 0) {
    local_50 = *(long *)(param_1 + 0x38);
  }
  *(long *)(param_1 + 0x38) = local_50;
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_40 = *(char **)(param_1 + 0x30);
  iVar3 = _dmtxGetSymbolAttribute(0xb,param_2);
  pcVar1 = local_40 + iVar3;
  if ((*local_40 == -0x14) || (*local_40 == -0x13)) {
    _PushOutputMacroHeader(param_1,*local_40);
    bVar2 = true;
  }
  do {
    if (pcVar1 <= local_40) {
      if (bVar2) {
        _PushOutputMacroTrailer(param_1);
      }
      return 1;
    }
    iVar3 = _GetEncodationScheme(*local_40);
    if (iVar3 != 0) {
      local_40 = local_40 + 1;
    }
    switch(iVar3) {
    case 0:
      local_40 = (char *)_DecodeSchemeAscii(param_1,local_40,pcVar1);
      break;
    case 1:
    case 2:
      local_40 = (char *)_DecodeSchemeC40Text(param_1,local_40,pcVar1,iVar3);
      break;
    case 3:
      local_40 = (char *)_DecodeSchemeX12(param_1,local_40,pcVar1);
      break;
    case 4:
      local_40 = (char *)_DecodeSchemeEdifact(param_1,local_40,pcVar1);
      break;
    case 5:
      local_40 = (char *)_DecodeSchemeBase256(param_1,local_40,pcVar1);
    }
  } while (local_40 != (char *)0x0);
  return 0;
}



/* ============================================================ */
/* Function: _dmtxDecodeMosaicRegion @ 00005898 */

long _dmtxDecodeMosaicRegion(undefined8 param_1,long param_2,undefined4 param_3)

{
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  long local_28;
  undefined8 local_20;
  long local_18;
  
  local_34 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = 0;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_48 = _dmtxDecodeMatrixRegion(param_1,param_2,param_3);
  *(undefined4 *)(local_28 + 0x2c) = 1;
  local_50 = _dmtxDecodeMatrixRegion(local_20,local_28,local_2c);
  *(undefined4 *)(local_28 + 0x2c) = 2;
  local_58 = _dmtxDecodeMatrixRegion(local_20,local_28,local_2c);
  *(undefined4 *)(local_28 + 0x2c) = local_34;
  local_40 = _dmtxMessageCreate(*(undefined4 *)(local_28 + 0x128),1);
  if ((((local_40 == 0) || (local_48 == 0)) || (local_50 == 0)) || (local_58 == 0)) {
    _dmtxMessageDestroy(&local_40);
    _dmtxMessageDestroy(&local_48);
    _dmtxMessageDestroy(&local_50);
    _dmtxMessageDestroy(&local_58);
    local_18 = 0;
  }
  else {
    local_30 = 0;
    ___memcpy_chk(*(undefined8 *)(local_40 + 0x38),*(undefined8 *)(local_48 + 0x38),
                  (long)*(int *)(local_48 + 0x18),0xffffffffffffffff);
    local_30 = local_30 + *(int *)(local_48 + 0x18);
    ___memcpy_chk(*(long *)(local_40 + 0x38) + (long)local_30,*(undefined8 *)(local_50 + 0x38),
                  (long)*(int *)(local_50 + 0x18),0xffffffffffffffff);
    local_30 = local_30 + *(int *)(local_50 + 0x18);
    ___memcpy_chk(*(long *)(local_40 + 0x38) + (long)local_30,*(undefined8 *)(local_58 + 0x38),
                  (long)*(int *)(local_58 + 0x18),0xffffffffffffffff);
    local_30 = local_30 + *(int *)(local_58 + 0x18);
    *(int *)(local_40 + 0x18) = local_30;
    _dmtxMessageDestroy(&local_48);
    _dmtxMessageDestroy(&local_50);
    _dmtxMessageDestroy(&local_58);
    local_18 = local_40;
  }
  return local_18;
}



/* ============================================================ */
/* Function: _dmtxDecodeCreateDiagnostic @ 00005abc */

void * _dmtxDecodeCreateDiagnostic(long param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  double dVar6;
  undefined1 *local_88;
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  int local_50;
  void *local_30;
  int local_24 [3];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  iVar2 = _dmtxDecodeGetProp(param_1,300);
  local_54 = _dmtxDecodeGetProp(param_1,0x12d);
  iVar3 = _dmtxImageGetProp(*(undefined8 *)(param_1 + 0x40),0x134);
  local_64 = 0;
  for (local_50 = iVar2; 0 < local_50; local_50 = local_50 / 10) {
    local_64 = local_64 + 1;
  }
  local_68 = 0;
  for (local_50 = local_54; 0 < local_50; local_50 = local_50 / 10) {
    local_68 = local_68 + 1;
  }
  *param_3 = local_64 + local_68 + 9;
  *param_2 = *param_3 + iVar2 * local_54 * 3;
  local_30 = _malloc((long)*param_2);
  if (local_30 == (void *)0x0) {
    local_30 = (void *)0x0;
  }
  else {
    iVar4 = ___snprintf_chk(local_30,(long)(*param_3 + 1),0,0xffffffffffffffff,"P6\n%d %d\n255\n");
    if (iVar4 == *param_3) {
      local_88 = (undefined1 *)((long)local_30 + (long)*param_3);
      while (local_54 = local_54 + -1, -1 < local_54) {
        for (local_58 = 0; local_58 < iVar2; local_58 = local_58 + 1) {
          pbVar5 = (byte *)_dmtxDecodeGetCache(param_1,local_58,local_54);
          if (pbVar5 == (byte *)0x0) {
            local_24[0] = 0;
            local_24[1] = 0;
            local_24[2] = 0x80;
          }
          else if ((*pbVar5 & 0x40) == 0) {
            dVar6 = 0.0;
            if ((*pbVar5 & 0x80) == 0) {
              dVar6 = 0.7;
            }
            for (local_50 = 0; local_50 < 3; local_50 = local_50 + 1) {
              if (local_50 < iVar3) {
                _dmtxDecodeGetPixelValue(param_1,local_58,local_54,local_50,local_24 + local_50);
              }
              else {
                _dmtxDecodeGetPixelValue(param_1,local_58,local_54,0,local_24 + local_50);
              }
              local_24[local_50] =
                   local_24[local_50] + (int)(dVar6 * (double)(0xff - local_24[local_50]) + 0.5);
              if (0xff < local_24[local_50]) {
                local_24[local_50] = 0xff;
              }
            }
          }
          else {
            local_24[0] = 0xff;
            local_24[1] = 0;
            local_24[2] = 0;
          }
          *local_88 = (char)local_24[0];
          puVar1 = local_88 + 2;
          local_88[1] = (char)local_24[1];
          local_88 = local_88 + 3;
          *puVar1 = (char)local_24[2];
        }
      }
    }
    else {
      _free(local_30);
      local_30 = (void *)0x0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00014008 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_30;
}



/* ============================================================ */
/* Function: _dmtxRegionCreate @ 00005ebc */

void * _dmtxRegionCreate(undefined8 param_1)

{
  undefined8 local_18;
  
  local_18 = _malloc(0x1d0);
  if (local_18 == (void *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    ___memcpy_chk(local_18,param_1,0x1d0,0xffffffffffffffff);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _dmtxRegionDestroy @ 00005f18 */

undefined4 _dmtxRegionDestroy(long *param_1)

{
  undefined4 local_14;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    local_14 = 0;
  }
  else {
    _free((void *)*param_1);
    *param_1 = 0;
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxRegionFindNext @ 00005f74 */

long _dmtxRegionFindNext(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined8 *local_28;
  long local_20;
  
  local_28 = param_2;
  local_20 = param_1;
  while( true ) {
    local_2c = _PopGridLocation(local_20 + 0x48,&local_34);
    if (local_2c == 2) {
      return 0;
    }
    lVar2 = _dmtxRegionScanPixel(local_20,local_34,local_30);
    if (lVar2 != 0) break;
    if ((local_28 != (undefined8 *)0x0) &&
       (iVar1 = _dmtxTimeExceeded(*local_28,local_28[1]), iVar1 != 0)) {
      return 0;
    }
  }
  return lVar2;
}



/* ============================================================ */
/* Function: _PopGridLocation @ 00006010 */

int _PopGridLocation(long param_1,undefined8 param_2)

{
  int iVar1;
  
  do {
    iVar1 = _GetGridCoordinates(param_1,param_2);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  } while (iVar1 == 1);
  return iVar1;
}



/* ============================================================ */
/* Function: _dmtxRegionScanPixel @ 00006060 */

undefined8 _dmtxRegionScanPixel(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined1 auStack_210 [464];
  byte *local_40;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  undefined8 local_28;
  
  local_238 = param_2;
  uStack_234 = param_3;
  local_38 = param_3;
  local_34 = param_2;
  local_30 = param_1;
  local_40 = (byte *)_dmtxDecodeGetCache(param_1,param_2,param_3);
  if (local_40 == (byte *)0x0) {
    local_28 = 0;
  }
  else if ((*local_40 & 0x80) == 0) {
    _MatrixRegionSeekEdge(&local_250,local_30,CONCAT44(uStack_234,local_238));
    uStack_228 = uStack_248;
    uVar1 = uStack_228;
    local_230 = local_250;
    local_220 = local_240;
    uStack_228._4_4_ = (int)((ulong)uStack_248 >> 0x20);
    if (uStack_228._4_4_ < (int)((double)*(int *)(local_30 + 0x1c) * 7.65 + 0.5)) {
      local_28 = 0;
    }
    else {
      uStack_228 = uVar1;
      _memset(auStack_210,0,0x1d0);
      uStack_268 = uStack_228;
      local_270 = local_230;
      local_260 = local_220;
      iVar2 = _MatrixRegionOrientation(local_30,auStack_210,&local_270);
      if (iVar2 == 0) {
        local_28 = 0;
      }
      else {
        iVar2 = _dmtxRegionUpdateXfrms(local_30,auStack_210);
        if (iVar2 == 0) {
          local_28 = 0;
        }
        else {
          iVar2 = _MatrixRegionAlignCalibEdge(local_30,auStack_210,1);
          if (iVar2 == 0) {
            local_28 = 0;
          }
          else {
            iVar2 = _dmtxRegionUpdateXfrms(local_30,auStack_210);
            if (iVar2 == 0) {
              local_28 = 0;
            }
            else {
              iVar2 = _MatrixRegionAlignCalibEdge(local_30,auStack_210,8);
              if (iVar2 == 0) {
                local_28 = 0;
              }
              else {
                iVar2 = _dmtxRegionUpdateXfrms(local_30,auStack_210);
                if (iVar2 == 0) {
                  local_28 = 0;
                }
                else {
                  iVar2 = _MatrixRegionFindSize(local_30,auStack_210);
                  if (iVar2 == 0) {
                    local_28 = 0;
                  }
                  else {
                    local_28 = _dmtxRegionCreate(auStack_210);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    local_28 = 0;
  }
  return local_28;
}



/* ============================================================ */
/* Function: _dmtxTimeExceeded @ 00006250 */

bool _dmtxTimeExceeded(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  
  auVar1 = _dmtxTimeNow();
  return param_1 < auVar1._0_8_ || auVar1._0_8_ == param_1 && param_2 < auVar1._8_8_;
}



/* ============================================================ */
/* Function: _MatrixRegionSeekEdge @ 000062d8 */

void _MatrixRegionSeekEdge(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  int local_8c;
  int local_88;
  int local_84;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  int iStack_64;
  undefined8 auStack_60 [7];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_8c = *(int *)(*(long *)(param_2 + 0x40) + 0x20);
  local_88 = 0;
  local_80 = param_2;
  local_78 = param_3;
  for (local_84 = 0; local_84 < local_8c; local_84 = local_84 + 1) {
    lVar4 = (long)local_84;
    _GetPointFlow(&local_148,local_80,local_84,local_78,8);
    *(undefined8 *)(&stack0xffffffffffffff98 + lVar4 * 0x18) = uStack_140;
    (&uStack_70)[lVar4 * 3] = local_148;
    auStack_60[lVar4 * 3] = local_138;
    if ((0 < local_84) && ((&iStack_64)[(long)local_88 * 6] < (&iStack_64)[(long)local_84 * 6])) {
      local_88 = local_84;
    }
  }
  if ((&iStack_64)[(long)local_88 * 6] < 10) {
    param_1[1] = 0xffffffff00000000;
    *param_1 = 0;
    param_1[2] = 0xffffffffffffffff;
  }
  else {
    lVar4 = (long)local_88;
    uStack_178 = *(undefined8 *)(&stack0xffffffffffffff98 + lVar4 * 0x18);
    local_180 = (&uStack_70)[lVar4 * 3];
    local_170 = auStack_60[lVar4 * 3];
    local_b0 = local_180;
    uStack_a8 = uStack_178;
    local_a0 = local_170;
    _FindStrongestNeighbor(&local_160,local_80,&local_180,1);
    uStack_c8 = uStack_158;
    local_d0 = local_160;
    local_c0 = local_150;
    uStack_1a8 = uStack_a8;
    local_1b0 = local_b0;
    local_1a0 = local_a0;
    _FindStrongestNeighbor(&local_198,local_80,&local_1b0,0xffffffff);
    uStack_108 = uStack_190;
    local_110 = local_198;
    local_100 = local_188;
    if ((uStack_c8._4_4_ != 0) &&
       (uStack_108._4_4_ = (int)((ulong)uStack_190 >> 0x20), bVar2 = uStack_108._4_4_ != 0, bVar2))
    {
      uStack_1d8 = uStack_c8;
      local_1e0 = local_d0;
      local_1d0 = local_c0;
      _FindStrongestNeighbor(&local_1c8,local_80,&local_1e0,0xffffffff);
      uStack_e8 = uStack_1c0;
      local_f0 = local_1c8;
      local_e0 = local_1b8;
      uStack_208 = uStack_108;
      local_210 = local_110;
      local_200 = local_100;
      _FindStrongestNeighbor(&local_1f8,local_80,&local_210,1);
      uStack_128 = uStack_1f0;
      local_130 = local_1f8;
      uVar3 = local_130;
      local_120 = local_1e8;
      local_130 = uVar3;
      if (local_d0._4_4_ == (local_f0._4_4_ + 4) % 8) {
        local_130._4_4_ = (int)((ulong)local_1f8 >> 0x20);
        iVar1 = local_130._4_4_ + 4;
        if (local_110._4_4_ == iVar1 % 8) {
          local_b0 = CONCAT44(8,(undefined4)local_b0);
          param_1[1] = uStack_a8;
          *param_1 = local_b0;
          param_1[2] = local_a0;
          goto LAB_0000659c;
        }
      }
    }
    param_1[1] = 0xffffffff00000000;
    *param_1 = 0;
    param_1[2] = 0xffffffffffffffff;
  }
LAB_0000659c:
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: _MatrixRegionOrientation @ 000065c8 */

undefined4 _MatrixRegionOrientation(int *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  double dVar3;
  int local_2ac;
  undefined1 auStack_280 [64];
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined1 auStack_228 [64];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined1 auStack_1d0 [64];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined1 auStack_150 [8];
  int local_148;
  undefined1 auStack_110 [8];
  int local_108;
  undefined4 local_d0 [4];
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  double local_b0;
  undefined8 local_a8;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  undefined4 local_90 [2];
  int local_88;
  int local_80;
  int local_7c;
  int local_78;
  double local_70;
  undefined8 local_68;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  long local_38;
  int *local_30;
  undefined4 local_24;
  
  if ((param_1[6] == -2) || ((-1 < param_1[6] && (param_1[6] < 0x18)))) {
    local_48 = -2;
  }
  else if ((param_1[6] == -3) || ((0x17 < param_1[6] && (param_1[6] < 0x1e)))) {
    local_48 = -3;
  }
  else {
    local_48 = -1;
  }
  if (param_1[1] == -1) {
    local_4c = -1;
  }
  else {
    if (local_48 == -3) {
      dVar3 = (double)param_1[1] * 1.23;
    }
    else {
      dVar3 = (double)param_1[1] * 1.56;
    }
    local_4c = (int)(dVar3 + 0.5);
  }
  uStack_188 = param_3[1];
  local_190 = *param_3;
  local_180 = param_3[2];
  local_38 = param_2;
  local_30 = param_1;
  local_50 = _TrailBlazeContinuous(param_1,param_2,&local_190,local_4c);
  if ((local_50 == 0) || (*(int *)(local_38 + 8) < 0x28)) {
    _TrailClear(local_30,local_38,0x40);
    local_24 = 0;
  }
  else {
    if (*local_30 != -1) {
      local_44 = _dmtxDecodeGetProp(local_30,0x194);
      if (local_48 == -2) {
        local_40 = 0;
        if (local_44 * local_44 != 0) {
          local_40 = (*local_30 * *local_30) / (local_44 * local_44);
        }
      }
      else {
        local_40 = 0;
        if (local_44 * local_44 != 0) {
          local_40 = (*local_30 * 2 * *local_30) / (local_44 * local_44);
        }
      }
      if ((*(int *)(local_38 + 0x24) - *(int *)(local_38 + 0x1c)) *
          (*(int *)(local_38 + 0x28) - *(int *)(local_38 + 0x20)) < local_40) {
        _TrailClear(local_30,local_38,0x40);
        return 0;
      }
    }
    _FindBestSolidLine(local_30,local_38,0,0,1,0xffffffff);
    _memcpy(local_90,auStack_1d0,0x40);
    if (local_88 < 5) {
      _TrailClear(local_30,local_38,0x40);
      local_24 = 0;
    }
    else {
      local_50 = _FindTravelLimits(local_30,local_38,local_90);
      if ((local_78 < 100) || (SQRT((double)local_78) <= local_70 * 10.0)) {
        _TrailClear(local_30,local_38,0x40);
        local_24 = 0;
      }
      else {
        _FollowSeek(&local_1e8,local_30,local_38,local_80 + 5);
        uStack_168 = uStack_1e0;
        uVar1 = uStack_168;
        local_170 = local_1e8;
        local_160 = local_1d8;
        uStack_168._4_4_ = (undefined4)((ulong)uStack_1e0 >> 0x20);
        uVar2 = uStack_168._4_4_;
        uStack_168 = uVar1;
        _FindBestSolidLine(local_30,local_38,uVar2,local_7c,1,local_90[0]);
        _memcpy(auStack_150,auStack_228,0x40);
        _FollowSeek(&local_240,local_30,local_38,local_7c + -5);
        uStack_168 = uStack_238;
        uVar1 = uStack_168;
        local_170 = local_240;
        local_160 = local_230;
        uStack_168._4_4_ = (undefined4)((ulong)uStack_238 >> 0x20);
        uVar2 = uStack_168._4_4_;
        uStack_168 = uVar1;
        _FindBestSolidLine(local_30,local_38,uVar2,local_80,0xffffffff,local_90[0]);
        _memcpy(auStack_110,auStack_280,0x40);
        if (local_108 < local_148) {
          local_2ac = local_148;
        }
        else {
          local_2ac = local_108;
        }
        if (local_2ac < 5) {
          local_24 = 0;
        }
        else {
          if (local_108 < local_148) {
            _memcpy(local_d0,auStack_150,0x40);
            local_50 = _FindTravelLimits(local_30,local_38,local_d0);
            if ((local_b8 < 100) || (SQRT((double)local_b8) <= local_b0 * 10.0)) {
              return 0;
            }
            local_3c = (local_60 - local_58) * (iStack_9c - iStack_94) -
                       (iStack_5c - iStack_54) * (local_a0 - local_98);
            if (local_3c < 1) {
              *(undefined4 *)(local_38 + 0x44) = 0xffffffff;
              *(ulong *)(local_38 + 0x50) = CONCAT44(iStack_54,local_58);
              *(int *)(local_38 + 0x48) = local_7c;
              *(ulong *)(local_38 + 0x58) = CONCAT44(iStack_9c,local_a0);
              *(undefined4 *)(local_38 + 0x4c) = local_c0;
              *(undefined8 *)(local_38 + 0x68) = local_a8;
              *(undefined4 *)(local_38 + 100) = local_d0[0];
              *(undefined8 *)(local_38 + 0xb8) = local_68;
              *(undefined4 *)(local_38 + 0xb4) = local_90[0];
              _memcpy((void *)(local_38 + 0x70),local_d0,0x40);
              _memcpy((void *)(local_38 + 0xc0),local_90,0x40);
            }
            else {
              *(undefined4 *)(local_38 + 0x44) = 1;
              *(ulong *)(local_38 + 0x50) = CONCAT44(iStack_9c,local_a0);
              *(undefined4 *)(local_38 + 0x48) = local_c0;
              *(ulong *)(local_38 + 0x58) = CONCAT44(iStack_54,local_58);
              *(int *)(local_38 + 0x4c) = local_7c;
              *(undefined8 *)(local_38 + 0x68) = local_68;
              *(undefined4 *)(local_38 + 100) = local_90[0];
              *(undefined8 *)(local_38 + 0xb8) = local_a8;
              *(undefined4 *)(local_38 + 0xb4) = local_d0[0];
              _memcpy((void *)(local_38 + 0x70),local_90,0x40);
              _memcpy((void *)(local_38 + 0xc0),local_d0,0x40);
            }
          }
          else {
            _memcpy(local_d0,auStack_110,0x40);
            local_50 = _FindTravelLimits(local_30,local_38,local_d0);
            if ((local_b8 < 100) || (0.1 <= local_b0 / SQRT((double)local_b8))) {
              return 0;
            }
            local_3c = (local_58 - local_60) * (iStack_94 - iStack_9c) -
                       (iStack_54 - iStack_5c) * (local_98 - local_a0);
            if (local_3c < 1) {
              *(undefined4 *)(local_38 + 0x44) = 1;
              *(ulong *)(local_38 + 0x50) = CONCAT44(iStack_5c,local_60);
              *(int *)(local_38 + 0x48) = local_80;
              *(ulong *)(local_38 + 0x58) = CONCAT44(iStack_94,local_98);
              *(undefined4 *)(local_38 + 0x4c) = local_bc;
              *(undefined8 *)(local_38 + 0x68) = local_a8;
              *(undefined4 *)(local_38 + 100) = local_d0[0];
              *(undefined8 *)(local_38 + 0xb8) = local_68;
              *(undefined4 *)(local_38 + 0xb4) = local_90[0];
              _memcpy((void *)(local_38 + 0x70),local_d0,0x40);
              _memcpy((void *)(local_38 + 0xc0),local_90,0x40);
            }
            else {
              *(undefined4 *)(local_38 + 0x44) = 0xffffffff;
              *(ulong *)(local_38 + 0x50) = CONCAT44(iStack_94,local_98);
              *(undefined4 *)(local_38 + 0x48) = local_bc;
              *(ulong *)(local_38 + 0x58) = CONCAT44(iStack_5c,local_60);
              *(int *)(local_38 + 0x4c) = local_80;
              *(undefined8 *)(local_38 + 0x68) = local_68;
              *(undefined4 *)(local_38 + 100) = local_90[0];
              *(undefined8 *)(local_38 + 0xb8) = local_a8;
              *(undefined4 *)(local_38 + 0xb4) = local_d0[0];
              _memcpy((void *)(local_38 + 0x70),local_90,0x40);
              _memcpy((void *)(local_38 + 0xc0),local_d0,0x40);
            }
          }
          *(undefined4 *)(local_38 + 0xb0) = 1;
          *(undefined4 *)(local_38 + 0x60) = 1;
          local_24 = 1;
        }
      }
    }
  }
  return local_24;
}



/* ============================================================ */
/* Function: _dmtxRegionUpdateXfrms @ 00006e64 */

undefined4 _dmtxRegionUpdateXfrms(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  double local_f0;
  double local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  double local_c0;
  double local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  double local_90;
  double local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  double local_60;
  double local_58;
  undefined8 local_50;
  undefined8 local_48;
  double local_40;
  long local_38;
  undefined8 local_30;
  undefined4 local_24;
  
  local_60 = (double)*(int *)(param_2 + 0x68);
  local_58 = (double)*(int *)(param_2 + 0x6c);
  local_40 = (double)*(int *)(param_2 + 100) * 0.017453292519943295;
  local_38 = param_2;
  local_30 = param_1;
  local_50 = _cos(local_40);
  local_48 = _sin(local_40);
  local_70 = 0;
  local_68 = _dmtxVector2Norm(&local_50);
  local_90 = (double)*(int *)(local_38 + 0xb8);
  local_88 = (double)*(int *)(local_38 + 0xbc);
  local_40 = (double)*(int *)(local_38 + 0xb4) * 0.017453292519943295;
  local_80 = _cos(local_40);
  local_78 = _sin(local_40);
  local_a0 = 0;
  local_98 = _dmtxVector2Norm(&local_80);
  if (*(int *)(local_38 + 0x100) == 0) {
    local_c0 = (double)*(int *)(local_38 + 0x58);
    local_b8 = (double)*(int *)(local_38 + 0x5c);
    local_40 = (double)*(int *)(local_38 + 0xb4) * 0.017453292519943295;
    local_b0 = _cos(local_40);
    local_a8 = _sin(local_40);
    local_d0 = 0;
    local_c8 = local_98;
  }
  else {
    local_c0 = (double)*(int *)(local_38 + 0x108);
    local_b8 = (double)*(int *)(local_38 + 0x10c);
    local_40 = (double)*(int *)(local_38 + 0x104) * 0.017453292519943295;
    local_b0 = _cos(local_40);
    local_a8 = _sin(local_40);
    local_d0 = 0;
    local_c8 = _dmtxVector2Norm(&local_b0);
  }
  if (*(int *)(local_38 + 0x110) == 0) {
    local_f0 = (double)*(int *)(local_38 + 0x50);
    local_e8 = (double)*(int *)(local_38 + 0x54);
    local_40 = (double)*(int *)(local_38 + 100) * 0.017453292519943295;
    local_e0 = _cos(local_40);
    local_d8 = _sin(local_40);
    local_100 = 0;
    local_f8 = local_68;
  }
  else {
    local_f0 = (double)*(int *)(local_38 + 0x118);
    local_e8 = (double)*(int *)(local_38 + 0x11c);
    local_40 = (double)*(int *)(local_38 + 0x114) * 0.017453292519943295;
    local_e0 = _cos(local_40);
    local_d8 = _sin(local_40);
    local_100 = 0;
    local_f8 = _dmtxVector2Norm(&local_e0);
  }
  iVar1 = _dmtxRay2Intersect(&local_110,&local_70,&local_a0);
  if (iVar1 == 0) {
    local_24 = 0;
  }
  else {
    iVar1 = _dmtxRay2Intersect(&local_120,&local_a0,&local_100);
    if (iVar1 == 0) {
      local_24 = 0;
    }
    else {
      iVar1 = _dmtxRay2Intersect(&local_130,&local_100,&local_d0);
      if (iVar1 == 0) {
        local_24 = 0;
      }
      else {
        iVar1 = _dmtxRay2Intersect(&local_140,&local_d0,&local_70);
        if (iVar1 == 0) {
          local_24 = 0;
        }
        else {
          iVar1 = _dmtxRegionUpdateCorners
                            (local_110,local_108,local_120,local_118,local_130,local_128,local_140,
                             local_138,local_30,local_38);
          if (iVar1 == 1) {
            local_24 = 1;
          }
          else {
            local_24 = 0;
          }
        }
      }
    }
  }
  return local_24;
}



/* ============================================================ */
/* Function: _MatrixRegionAlignCalibEdge @ 0000723c */

undefined8 _MatrixRegionAlignCalibEdge(long param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_200 [64];
  undefined1 auStack_1c0 [64];
  undefined1 auStack_180 [64];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined4 local_110 [10];
  undefined8 local_e8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 auStack_b0 [64];
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  undefined8 local_60;
  double local_58;
  double local_50;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  long local_30;
  long local_28;
  
  local_58 = 0.0;
  local_50 = 0.0;
  local_34 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  _dmtxMatrix3VMultiplyBy(&local_58,param_2 + 0x188);
  local_70 = (int)(local_58 + 0.5);
  iStack_6c = (int)(local_50 + 0.5);
  if ((*(int *)(local_28 + 0x18) == -2) ||
     ((-1 < *(int *)(local_28 + 0x18) && (*(int *)(local_28 + 0x18) < 0x18)))) {
    local_44 = -2;
  }
  else if ((*(int *)(local_28 + 0x18) == -3) ||
          ((0x17 < *(int *)(local_28 + 0x18) && (*(int *)(local_28 + 0x18) < 0x1e)))) {
    local_44 = -3;
  }
  else {
    local_44 = -1;
  }
  if (local_34 == 1) {
    local_38 = -*(int *)(local_30 + 0x44);
    local_40 = *(undefined4 *)(local_30 + 0x70);
    _FollowSeekLoc(&local_128,local_28,*(undefined8 *)(local_30 + 0x58));
    uStack_c8 = uStack_120;
    local_d0 = local_128;
    local_c0 = local_118;
    local_58 = 0.8;
    local_50 = 0.2;
    if (local_44 != -3) {
      local_50 = 0.6;
    }
  }
  else {
    local_38 = *(int *)(local_30 + 0x44);
    local_40 = *(undefined4 *)(local_30 + 0xc0);
    _FollowSeekLoc(&local_140,local_28,*(undefined8 *)(local_30 + 0x50));
    uStack_c8 = uStack_138;
    local_d0 = local_140;
    local_c0 = local_130;
    local_58 = 0.7;
    if (local_44 != -2) {
      local_58 = 0.9;
    }
    local_50 = 0.8;
  }
  _dmtxMatrix3VMultiplyBy(&local_58,local_30 + 0x188);
  local_68 = (int)(local_58 + 0.5);
  iStack_64 = (int)(local_50 + 0.5);
  local_60 = local_c0;
  _BresLineInit(auStack_180,local_c0,CONCAT44(iStack_64,local_68),CONCAT44(iStack_6c,local_70));
  _memcpy(auStack_b0,auStack_180,0x40);
  lVar3 = local_28;
  lVar2 = local_30;
  iVar1 = local_38;
  _memcpy(auStack_1c0,auStack_b0,0x40);
  local_3c = _TrailBlazeGapped(lVar3,lVar2,auStack_1c0,iVar1);
  _FindBestSolidLine2(local_28,local_60,local_3c,local_38,local_40);
  _memcpy(local_110,auStack_200,0x40);
  if (local_34 == 1) {
    *(undefined4 *)(local_30 + 0x100) = 1;
    *(undefined4 *)(local_30 + 0x104) = local_110[0];
    *(undefined8 *)(local_30 + 0x108) = local_e8;
  }
  else {
    *(undefined4 *)(local_30 + 0x110) = 1;
    *(undefined4 *)(local_30 + 0x114) = local_110[0];
    *(undefined8 *)(local_30 + 0x118) = local_e8;
  }
  return 1;
}



/* ============================================================ */
/* Function: _MatrixRegionFindSize @ 000075b8 */

undefined4 _MatrixRegionFindSize(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_6c;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_14;
  
  local_40 = -1;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  if (*(int *)(param_1 + 0x18) == -1) {
    local_34 = 0;
    local_38 = 0x1e;
  }
  else if (*(int *)(param_1 + 0x18) == -2) {
    local_34 = 0;
    local_38 = 0x18;
  }
  else if (*(int *)(param_1 + 0x18) == -3) {
    local_34 = 0x18;
    local_38 = 0x1e;
  }
  else {
    local_34 = *(int *)(param_1 + 0x18);
    local_38 = *(int *)(param_1 + 0x18) + 1;
  }
  for (local_3c = local_34; local_3c < local_38; local_3c = local_3c + 1) {
    iVar2 = _dmtxGetSymbolAttribute(0,local_3c);
    iVar3 = _dmtxGetSymbolAttribute(1,local_3c);
    local_60 = 0;
    local_58 = 0;
    for (local_30 = 0; (int)local_30 < iVar3; local_30 = local_30 + 1) {
      iVar4 = _ReadModuleColor(param_1,param_2,iVar2 + -1,local_30,local_3c,
                               *(undefined4 *)(param_2 + 0x2c));
      if ((local_30 & 1) == 0) {
        local_58 = local_58 + iVar4;
      }
      else {
        local_60 = local_60 + iVar4;
      }
    }
    for (local_2c = 0; (int)local_2c < iVar2; local_2c = local_2c + 1) {
      iVar4 = _ReadModuleColor(param_1,param_2,local_2c,iVar3 + -1,local_3c,
                               *(undefined4 *)(param_2 + 0x2c));
      if ((local_2c & 1) == 0) {
        local_58 = local_58 + iVar4;
      }
      else {
        local_60 = local_60 + iVar4;
      }
    }
    iVar4 = 0;
    if (iVar2 + iVar3 != 0) {
      iVar4 = (local_58 << 1) / (iVar2 + iVar3);
    }
    iVar1 = 0;
    if (iVar2 + iVar3 != 0) {
      iVar1 = (local_60 << 1) / (iVar2 + iVar3);
    }
    iVar2 = _abs(iVar4 - iVar1);
    if ((0x13 < iVar2) && (local_6c < iVar2)) {
      local_40 = local_3c;
      local_6c = iVar2;
      local_64 = iVar1;
      local_5c = iVar4;
    }
  }
  if ((local_40 == -1) || (local_6c < 0x14)) {
    local_14 = 0;
  }
  else {
    *(int *)(param_2 + 0x128) = local_40;
    *(int *)(param_2 + 0x120) = local_5c;
    *(int *)(param_2 + 0x124) = local_64;
    uVar5 = _dmtxGetSymbolAttribute(0,*(undefined4 *)(param_2 + 0x128));
    *(undefined4 *)(param_2 + 300) = uVar5;
    uVar5 = _dmtxGetSymbolAttribute(1,*(undefined4 *)(param_2 + 0x128));
    *(undefined4 *)(param_2 + 0x130) = uVar5;
    uVar5 = _dmtxGetSymbolAttribute(6,*(undefined4 *)(param_2 + 0x128));
    *(undefined4 *)(param_2 + 0x134) = uVar5;
    uVar5 = _dmtxGetSymbolAttribute(7,*(undefined4 *)(param_2 + 0x128));
    *(undefined4 *)(param_2 + 0x138) = uVar5;
    iVar2 = _CountJumpTally(param_1,param_2,0,*(int *)(param_2 + 300) + -1,8);
    iVar3 = _abs((iVar2 + 1) - *(int *)(param_2 + 0x130));
    if ((iVar2 < 0) || (2 < iVar3)) {
      local_14 = 0;
    }
    else {
      iVar2 = _CountJumpTally(param_1,param_2,*(int *)(param_2 + 0x130) + -1,0,1);
      iVar3 = _abs((iVar2 + 1) - *(int *)(param_2 + 300));
      if ((iVar2 < 0) || (2 < iVar3)) {
        local_14 = 0;
      }
      else {
        iVar3 = _CountJumpTally(param_1,param_2,0,0,8);
        if ((iVar2 < 0) || (2 < iVar3)) {
          local_14 = 0;
        }
        else {
          iVar2 = _CountJumpTally(param_1,param_2,0,0,1);
          if ((iVar2 < 0) || (2 < iVar2)) {
            local_14 = 0;
          }
          else {
            iVar2 = _CountJumpTally(param_1,param_2,0,0xffffffff,8);
            if ((iVar2 < 0) || (2 < iVar2)) {
              local_14 = 0;
            }
            else {
              iVar2 = _CountJumpTally(param_1,param_2,0xffffffff,0,1);
              if ((iVar2 < 0) || (2 < iVar2)) {
                local_14 = 0;
              }
              else {
                iVar2 = _CountJumpTally(param_1,param_2,0,*(undefined4 *)(param_2 + 300),8);
                if ((iVar2 < 0) || (2 < iVar2)) {
                  local_14 = 0;
                }
                else {
                  iVar2 = _CountJumpTally(param_1,param_2,*(undefined4 *)(param_2 + 0x130),0,1);
                  if ((iVar2 < 0) || (2 < iVar2)) {
                    local_14 = 0;
                  }
                  else {
                    local_14 = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxRegionUpdateCorners @ 00007b84 */

undefined4
_dmtxRegionUpdateCorners
          (double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
          undefined8 param_6,double param_7,double param_8,long param_9,long param_10)

{
  int iVar1;
  double dVar2;
  double local_3d0;
  double local_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 local_390;
  undefined8 local_388;
  double local_380;
  double local_378;
  double local_370;
  double local_368;
  double local_360;
  double local_358;
  double local_350;
  double local_348;
  double local_340;
  double local_338;
  double local_330;
  double local_328;
  double local_320;
  double local_318;
  double local_310;
  long local_308;
  long local_300;
  double local_2f8;
  double local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  undefined4 local_2b4;
  undefined1 auStack_2b0 [72];
  undefined1 auStack_268 [72];
  undefined1 auStack_220 [72];
  undefined1 auStack_1d8 [72];
  undefined1 auStack_190 [72];
  undefined1 auStack_148 [72];
  undefined1 auStack_100 [72];
  undefined1 auStack_b8 [72];
  undefined1 auStack_70 [72];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_308 = param_10;
  local_300 = param_9;
  local_2f8 = param_7;
  local_2f0 = param_8;
  local_2e8 = param_5;
  local_2e0 = param_6;
  local_2d8 = param_3;
  local_2d0 = param_4;
  local_2c8 = param_1;
  local_2c0 = param_2;
  iVar1 = _dmtxDecodeGetProp(param_9,300);
  local_310 = (double)(iVar1 + -1);
  iVar1 = _dmtxDecodeGetProp(local_300,0x12d);
  local_318 = (double)(iVar1 + -1);
  if (((((((local_2c8 < 0.0) || (local_2c0 < 0.0)) || (local_310 < local_2c8)) ||
        ((local_318 < local_2c0 || (local_2f8 < 0.0)))) ||
       ((local_2f0 < 0.0 || ((local_310 < local_2f8 || (local_318 < local_2f0)))))) ||
      (local_2d8 < 0.0)) ||
     (((local_2d0 < 0.0 || (local_310 < local_2d8)) || (local_318 < local_2d0)))) {
    local_2b4 = 0;
  }
  else {
    _dmtxVector2Sub(&local_390,&local_2f8,&local_2c8);
    local_360 = (double)_dmtxVector2Mag();
    _dmtxVector2Sub(auStack_3a0,&local_2d8,&local_2c8);
    local_368 = (double)_dmtxVector2Mag();
    _dmtxVector2Sub(auStack_3b0,&local_2e8,&local_2f8);
    local_370 = (double)_dmtxVector2Mag();
    _dmtxVector2Sub(auStack_3c0,&local_2e8,&local_2d8);
    local_378 = (double)_dmtxVector2Mag();
    if (((local_360 <= 8.0) || (local_368 <= 8.0)) || ((local_370 <= 8.0 || (local_378 <= 8.0)))) {
      local_2b4 = 0;
    }
    else {
      local_380 = local_360 / local_378;
      if ((local_380 <= 0.5) || (2.0 <= local_380)) {
        local_2b4 = 0;
      }
      else {
        local_380 = local_368 / local_370;
        if ((local_380 <= 0.5) || (2.0 <= local_380)) {
          local_2b4 = 0;
        }
        else {
          dVar2 = (double)_dmtxVector2Cross(auStack_3a0,auStack_3c0);
          if ((dVar2 <= 0.0) ||
             (dVar2 = (double)_dmtxVector2Cross(&local_390,auStack_3b0), 0.0 <= dVar2)) {
            local_2b4 = 0;
          }
          else {
            dVar2 = (double)_RightAngleTrueness(local_2c8,local_2c0,local_2d8,local_2d0,local_2e8,
                                                local_2e0,0x3ff921fb54442d18);
            if (dVar2 <= *(double *)(local_300 + 0x10)) {
              local_2b4 = 0;
            }
            else {
              dVar2 = (double)_RightAngleTrueness(local_2d8,local_2d0,local_2e8,local_2e0,local_2f8,
                                                  local_2f0,0x3ff921fb54442d18);
              if (dVar2 <= *(double *)(local_300 + 0x10)) {
                local_2b4 = 0;
              }
              else {
                local_320 = local_2c8 * -1.0;
                local_328 = local_2c0 * -1.0;
                _dmtxMatrix3Translate(local_320,local_328,auStack_b8);
                local_330 = (double)_atan2(local_390,local_388);
                _dmtxMatrix3Rotate(local_330,auStack_100);
                _dmtxMatrix3Multiply(auStack_70,auStack_b8,auStack_100);
                _dmtxMatrix3VMultiply(&local_3d0,&local_2d8,auStack_70);
                local_338 = -local_3c8 / local_3d0;
                _dmtxMatrix3Shear(0,local_338,auStack_148);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_148);
                local_340 = 1.0 / local_3d0;
                _dmtxMatrix3Scale(local_340,auStack_190);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_190);
                _dmtxMatrix3VMultiply(&local_3d0,&local_2e8,auStack_70);
                local_348 = 1.0 / local_3c8;
                _dmtxMatrix3Scale(0x3ff0000000000000,local_348,auStack_1d8);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_1d8);
                _dmtxMatrix3VMultiply(&local_3d0,&local_2e8,auStack_70);
                local_350 = local_3d0;
                _dmtxMatrix3LineSkewSide
                          (0x3ff0000000000000,local_3d0,0x3ff0000000000000,auStack_2b0);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_2b0);
                _dmtxMatrix3VMultiply(&local_3d0,&local_2f8,auStack_70);
                local_358 = local_3c8;
                _dmtxMatrix3LineSkewTop(local_3c8,0x3ff0000000000000,0x3ff0000000000000,auStack_268)
                ;
                _dmtxMatrix3Multiply(local_308 + 0x140,auStack_70,auStack_268);
                _dmtxMatrix3LineSkewTopInv
                          (local_358,0x3ff0000000000000,0x3ff0000000000000,auStack_268);
                _dmtxMatrix3LineSkewSideInv
                          (0x3ff0000000000000,local_350,0x3ff0000000000000,auStack_2b0);
                _dmtxMatrix3Multiply(auStack_70,auStack_268,auStack_2b0);
                _dmtxMatrix3Scale(1.0 / local_340,1.0 / local_348,auStack_220);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_220);
                _dmtxMatrix3Shear(0,-local_338,auStack_148);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_148);
                _dmtxMatrix3Rotate(-local_330,auStack_100);
                _dmtxMatrix3MultiplyBy(auStack_70,auStack_100);
                _dmtxMatrix3Translate(-local_320,-local_328,auStack_b8);
                _dmtxMatrix3Multiply(local_308 + 0x188,auStack_70,auStack_b8);
                local_2b4 = 1;
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
    return local_2b4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _dmtxVector2Mag @ 000081fc */

undefined1  [16] _dmtxVector2Mag(double *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1]);
  auVar1._8_8_ = 0;
  return auVar1;
}



/* ============================================================ */
/* Function: _dmtxVector2Sub @ 0000823c */

void _dmtxVector2Sub(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  _dmtxVector2SubFrom(param_1,param_3);
  return;
}



/* ============================================================ */
/* Function: _dmtxVector2Cross @ 0000827c */

undefined1  [16] _dmtxVector2Cross(double *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *param_1 * param_2[1] - param_1[1] * *param_2;
  auVar1._8_8_ = 0;
  return auVar1;
}



/* ============================================================ */
/* Function: _RightAngleTrueness @ 000082bc */

undefined1  [16]
_RightAngleTrueness(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 auStack_60 [72];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  local_98 = param_7;
  local_90 = param_5;
  local_88 = param_6;
  local_80 = param_3;
  local_78 = param_4;
  local_70 = param_1;
  local_68 = param_2;
  _dmtxVector2Sub(auStack_a8,&local_70,&local_80);
  _dmtxVector2Norm();
  _dmtxVector2Sub(auStack_b8,&local_90,&local_80);
  _dmtxVector2Norm();
  _dmtxMatrix3Rotate(local_98,auStack_60);
  _dmtxMatrix3VMultiplyBy(auStack_b8,auStack_60);
  auVar1._0_8_ = _dmtxVector2Dot(auStack_a8,auStack_b8);
  if (*(long *)PTR____stack_chk_guard_00014008 == local_18) {
    auVar1._8_8_ = 0;
    return auVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _dmtxMatrix3Translate @ 000083a0 */

void _dmtxMatrix3Translate(undefined8 param_1,undefined8 param_2,long param_3)

{
  _dmtxMatrix3Identity(param_3);
  *(undefined8 *)(param_3 + 0x30) = param_1;
  *(undefined8 *)(param_3 + 0x38) = param_2;
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3Rotate @ 000083e4 */

void _dmtxMatrix3Rotate(undefined8 param_1,undefined8 *param_2)

{
  double dVar1;
  undefined8 uVar2;
  
  dVar1 = (double)_sin(param_1);
  uVar2 = _cos(param_1);
  _dmtxMatrix3Identity(param_2);
  *param_2 = uVar2;
  param_2[1] = dVar1;
  param_2[3] = -dVar1;
  param_2[4] = uVar2;
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3Multiply @ 00008458 */

void _dmtxMatrix3Multiply(long param_1,long param_2,long param_3)

{
  undefined8 local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
    for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
      local_30 = 0.0;
      for (local_24 = 0; local_24 < 3; local_24 = local_24 + 1) {
        local_30 = local_30 +
                   *(double *)(param_2 + (long)local_1c * 0x18 + (long)local_24 * 8) *
                   *(double *)(param_3 + (long)local_24 * 0x18 + (long)local_20 * 8);
      }
      *(double *)(param_1 + (long)local_1c * 0x18 + (long)local_20 * 8) = local_30;
    }
  }
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3VMultiply @ 0000853c */

bool _dmtxMatrix3VMultiply(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  dVar1 = *param_2 * param_3[2] + param_2[1] * param_3[5] + param_3[8];
  if (ABS(dVar1) <= 1e-06) {
    *param_1 = 3.4028234663852886e+38;
    param_1[1] = 3.4028234663852886e+38;
  }
  else {
    *param_1 = (*param_2 * *param_3 + param_2[1] * param_3[3] + param_3[6]) / dVar1;
    param_1[1] = (*param_2 * param_3[1] + param_2[1] * param_3[4] + param_3[7]) / dVar1;
  }
  return ABS(dVar1) > 1e-06;
}



/* ============================================================ */
/* Function: _dmtxMatrix3Shear @ 0000867c */

void _dmtxMatrix3Shear(undefined8 param_1,undefined8 param_2,long param_3)

{
  _dmtxMatrix3Identity(param_3);
  *(undefined8 *)(param_3 + 0x18) = param_1;
  *(undefined8 *)(param_3 + 8) = param_2;
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3MultiplyBy @ 000086c0 */

void _dmtxMatrix3MultiplyBy(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_60 [72];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  _dmtxMatrix3Copy(auStack_60,param_1);
  _dmtxMatrix3Multiply(param_1,auStack_60,param_2);
  if (*(long *)PTR____stack_chk_guard_00014008 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _dmtxMatrix3Scale @ 00008730 */

void _dmtxMatrix3Scale(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  _dmtxMatrix3Identity(param_3);
  *param_3 = param_1;
  param_3[4] = param_2;
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3LineSkewSide @ 00008774 */

void _dmtxMatrix3LineSkewSide(double param_1,double param_2,double param_3,double *param_4)

{
  _dmtxMatrix3Identity(param_4);
  *param_4 = param_3 / param_1;
  param_4[4] = param_2 / param_1;
  param_4[5] = (param_2 - param_1) / (param_3 * param_1);
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3LineSkewTop @ 000087f0 */

void _dmtxMatrix3LineSkewTop(double param_1,double param_2,double param_3,double *param_4)

{
  _dmtxMatrix3Identity(param_4);
  *param_4 = param_2 / param_1;
  param_4[4] = param_3 / param_1;
  param_4[2] = (param_2 - param_1) / (param_3 * param_1);
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3LineSkewTopInv @ 0000886c */

void _dmtxMatrix3LineSkewTopInv(double param_1,double param_2,double param_3,double *param_4)

{
  _dmtxMatrix3Identity(param_4);
  *param_4 = param_1 / param_2;
  param_4[4] = param_1 / param_3;
  param_4[2] = (param_1 - param_2) / (param_3 * param_2);
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3LineSkewSideInv @ 000088e8 */

void _dmtxMatrix3LineSkewSideInv(double param_1,double param_2,double param_3,double *param_4)

{
  _dmtxMatrix3Identity(param_4);
  *param_4 = param_1 / param_3;
  param_4[4] = param_1 / param_2;
  param_4[5] = (param_1 - param_2) / (param_3 * param_2);
  return;
}



/* ============================================================ */
/* Function: _dmtxVector2Norm @ 00008964 */

undefined1  [16] _dmtxVector2Norm(undefined8 param_1)

{
  undefined1 auVar1 [16];
  double local_18;
  
  local_18 = (double)_dmtxVector2Mag(param_1);
  if (local_18 <= 1e-06) {
    local_18 = -1.0;
  }
  else {
    _dmtxVector2ScaleBy(1.0 / local_18,param_1);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_18;
  return auVar1;
}



/* ============================================================ */
/* Function: _dmtxRay2Intersect @ 000089e0 */

undefined4 _dmtxRay2Intersect(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_50 [16];
  double local_40;
  double local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined4 local_14;
  
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_40 = (double)_dmtxVector2Cross(param_3 + 0x20,param_2 + 0x20);
  if (ABS(local_40) <= 1e-06) {
    local_14 = 0;
  }
  else {
    _dmtxVector2Sub(auStack_50,local_30 + 0x10,local_28 + 0x10);
    local_38 = (double)_dmtxVector2Cross(local_30 + 0x20,auStack_50);
    local_14 = _dmtxPointAlongRay2(local_38 / local_40,local_20,local_28);
  }
  return local_14;
}



/* ============================================================ */
/* Function: _getSizeIdxFromSymbolDimension @ 00008aa8 */

int _getSizeIdxFromSymbolDimension(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_28;
  
  local_28 = 0;
  while( true ) {
    if (0x1d < local_28) {
      return -1;
    }
    iVar1 = _dmtxGetSymbolAttribute(0,local_28);
    iVar2 = _dmtxGetSymbolAttribute(1,local_28);
    if ((param_1 == iVar1) && (param_2 == iVar2)) break;
    local_28 = local_28 + 1;
  }
  return local_28;
}



/* ============================================================ */
/* Function: _dmtxGetBlockDataSize @ 00008b44 */

int _dmtxGetBlockDataSize(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_2c;
  int local_14;
  
  iVar1 = _dmtxGetSymbolAttribute(0xb,param_1);
  iVar2 = _dmtxGetSymbolAttribute(8,param_1);
  if ((iVar1 < 1) || (iVar2 < 1)) {
    local_14 = -1;
  }
  else {
    local_2c = 0;
    if (iVar2 != 0) {
      local_2c = iVar1 / iVar2;
    }
    if ((param_1 == 0x17) && (param_2 < 8)) {
      local_2c = local_2c + 1;
    }
    local_14 = local_2c;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxSymbolModuleStatus @ 00008bf4 */

byte _dmtxSymbolModuleStatus(long param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = _dmtxGetSymbolAttribute(2,param_2);
  iVar6 = _dmtxGetSymbolAttribute(3,param_2);
  iVar7 = _dmtxGetSymbolAttribute(0,param_2);
  iVar8 = _dmtxGetSymbolAttribute(7,param_2);
  iVar2 = 0;
  if (iVar5 + 2 != 0) {
    iVar2 = (int)((iVar7 - param_3) + -1) / (iVar5 + 2);
  }
  iVar3 = 0;
  if (iVar6 + 2 != 0) {
    iVar3 = (int)param_4 / (iVar6 + 2);
  }
  iVar1 = iVar5 + 2;
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = (int)param_3 / iVar1;
  }
  if (param_3 != iVar4 * iVar1) {
    iVar1 = iVar6 + 2;
    iVar4 = 0;
    if (iVar1 != 0) {
      iVar4 = (int)param_4 / iVar1;
    }
    if (param_4 != iVar4 * iVar1) {
      iVar5 = iVar5 + 2;
      iVar1 = 0;
      if (iVar5 != 0) {
        iVar1 = (int)(param_3 + 1) / iVar5;
      }
      if (param_3 + 1 == iVar1 * iVar5) {
        if ((param_4 & 1) != 0) {
          return 0;
        }
        return 7;
      }
      iVar6 = iVar6 + 2;
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = (int)(param_4 + 1) / iVar6;
      }
      if (param_4 + 1 == iVar5 * iVar6) {
        if ((param_3 & 1) != 0) {
          return 0;
        }
        return 7;
      }
      return *(byte *)(*(long *)(param_1 + 0x28) +
                      (long)(int)(((iVar7 - param_3) + -2 + iVar2 * -2) * iVar8 +
                                 (param_4 - 1) + iVar3 * -2)) | 0x40;
    }
  }
  return 7;
}



/* ============================================================ */
/* Function: _dmtxImageSetChannel @ 00008db8 */

bool _dmtxImageSetChannel(long param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 0x20) < 4;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x34 + (long)*(int *)(param_1 + 0x20) * 4) = param_3;
    *(undefined4 *)(param_1 + 0x24 + (long)*(int *)(param_1 + 0x20) * 4) = param_2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  return bVar1;
}



/* ============================================================ */
/* Function: _dmtxImageGetByteOffset @ 00008e34 */

int _dmtxImageGetByteOffset(long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = _dmtxImageContainsInt(param_1,0,param_2,param_3);
  if (iVar1 == 0) {
    local_14 = -1;
  }
  else if ((*(uint *)(param_1 + 0x1c) & 2) == 0) {
    local_14 = ((*(int *)(param_1 + 4) - param_3) + -1) * *(int *)(param_1 + 0x18) +
               param_2 * *(int *)(param_1 + 0x10);
  }
  else {
    local_14 = param_3 * *(int *)(param_1 + 0x18) + param_2 * *(int *)(param_1 + 0x10);
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxImageContainsInt @ 00008ef8 */

undefined4 _dmtxImageContainsInt(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_4;
  
  if ((((param_3 - param_2 < 0) || (*param_1 <= param_3 + param_2)) || (param_4 - param_2 < 0)) ||
     (param_1[1] <= param_4 + param_2)) {
    local_4 = 0;
  }
  else {
    local_4 = 1;
  }
  return local_4;
}



/* ============================================================ */
/* Function: _dmtxImageSetPixelValue @ 00008f90 */

undefined4
_dmtxImageSetPixelValue
          (long param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  
  iVar2 = _dmtxImageGetByteOffset(param_1,param_2,param_3);
  if (iVar2 == -1) {
    local_14 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x34 + (long)param_4 * 4);
    if (((iVar1 != 1) && (iVar1 != 5)) && (iVar1 == 8)) {
      *(undefined1 *)(*(long *)(param_1 + 0x48) + (long)(iVar2 + param_4)) = param_5;
    }
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _dmtxImageContainsFloat @ 0000905c */

undefined4 _dmtxImageContainsFloat(double param_1,double param_2,int *param_3)

{
  undefined4 local_4;
  
  if ((((param_1 < 0.0) || ((double)*param_3 <= param_1)) || (param_2 < 0.0)) ||
     ((double)param_3[1] <= param_2)) {
    local_4 = 0;
  }
  else {
    local_4 = 1;
  }
  return local_4;
}



/* ============================================================ */
/* Function: _dmtxByteListInit @ 000090f0 */

void _dmtxByteListInit(int *param_1,int param_2,undefined1 param_3,undefined4 *param_4)

{
  if (param_1[1] < param_2) {
    *param_4 = 0;
  }
  else {
    *param_1 = param_2;
    ___memset_chk(*(undefined8 *)(param_1 + 2),param_3,(long)param_1[1],0xffffffffffffffff);
    *param_4 = 1;
  }
  return;
}



/* ============================================================ */
/* Function: _dmtxByteListClear @ 00009174 */

void _dmtxByteListClear(undefined4 *param_1)

{
  ___memset_chk(*(undefined8 *)(param_1 + 2),0,(long)(int)param_1[1],0xffffffffffffffff);
  *param_1 = 0;
  return;
}



/* ============================================================ */
/* Function: _dmtxByteListHasCapacity @ 000091c0 */

bool _dmtxByteListHasCapacity(int *param_1)

{
  return *param_1 < param_1[1];
}



/* ============================================================ */
/* Function: _dmtxByteListCopy @ 000091f0 */

void _dmtxByteListCopy(int *param_1,int *param_2,undefined4 *param_3)

{
  int local_30;
  
  if (param_1[1] < *param_2) {
    *param_3 = 0;
  }
  else {
    if (param_1[1] < param_2[1]) {
      local_30 = param_1[1];
    }
    else {
      local_30 = param_2[1];
    }
    *param_1 = *param_2;
    ___memcpy_chk(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_2 + 2),(long)local_30,
                  0xffffffffffffffff);
    *param_3 = 1;
  }
  return;
}



/* ============================================================ */
/* Function: _dmtxByteListPush @ 000092b4 */

void _dmtxByteListPush(int *param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*param_1 < param_1[1]) {
    iVar1 = *param_1;
    *param_1 = iVar1 + 1;
    *(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1) = param_2;
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}



/* ============================================================ */
/* Function: _dmtxByteListPop @ 00009324 */

undefined1 _dmtxByteListPop(int *param_1,uint *param_2)

{
  int iVar1;
  
  *param_2 = (uint)(0 < *param_1);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  return *(undefined1 *)(*(long *)(param_1 + 2) + (long)(iVar1 + -1));
}



/* ============================================================ */
/* Function: _dmtxByteListPrint @ 0000937c */

int _dmtxByteListPrint(int *param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  int local_24;
  
  puVar1 = PTR____stdoutp_00014010;
  if (param_2 != 0) {
    _fprintf(*(FILE **)PTR____stdoutp_00014010,"%s");
  }
  for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
    _fprintf(*(FILE **)puVar1," %d");
  }
  iVar2 = _fputc(10,*(FILE **)puVar1);
  return iVar2;
}



/* ============================================================ */
/* Function: _dmtxTimeNow @ 00009438 */

undefined1  [16] _dmtxTimeNow(void)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  
  uVar2 = _time((time_t *)0x0);
  ___error();
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  return auVar1;
}



/* ============================================================ */
/* Function: _dmtxTimeAdd @ 00009480 */

undefined1  [16] _dmtxTimeAdd(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined4 local_2c;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_2c = param_3 * 1000;
  if ((0 < local_2c) && (local_2c < 1000000)) {
    local_2c = 1000000;
  }
  local_20 = param_1 + local_2c / 1000000;
  for (uStack_18 = param_2 + local_2c % 1000000; 999999 < uStack_18; uStack_18 = uStack_18 - 1000000
      ) {
    local_20 = local_20 + 1;
  }
  auVar1._8_8_ = uStack_18;
  auVar1._0_8_ = local_20;
  return auVar1;
}



/* ============================================================ */
/* Function: _dmtxVector2AddTo @ 00009558 */

double * _dmtxVector2AddTo(double *param_1,double *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  return param_1;
}



/* ============================================================ */
/* Function: _dmtxVector2Add @ 000095a0 */

void _dmtxVector2Add(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  _dmtxVector2AddTo(param_1,param_3);
  return;
}



/* ============================================================ */
/* Function: _dmtxVector2SubFrom @ 000095e0 */

double * _dmtxVector2SubFrom(double *param_1,double *param_2)

{
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - param_2[1];
  return param_1;
}



/* ============================================================ */
/* Function: _dmtxVector2ScaleBy @ 00009628 */

double * _dmtxVector2ScaleBy(double param_1,double *param_2)

{
  *param_2 = *param_2 * param_1;
  param_2[1] = param_2[1] * param_1;
  return param_2;
}



/* ============================================================ */
/* Function: _dmtxVector2Scale @ 00009668 */

void _dmtxVector2Scale(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = *param_3;
  param_2[1] = param_3[1];
  *param_2 = uVar1;
  _dmtxVector2ScaleBy(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: _dmtxVector2Dot @ 000096a8 */

undefined1  [16] _dmtxVector2Dot(double *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *param_1 * *param_2 + param_1[1] * param_2[1];
  auVar1._8_8_ = 0;
  return auVar1;
}



/* ============================================================ */
/* Function: _dmtxDistanceFromRay2 @ 000096e8 */

void _dmtxDistanceFromRay2(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  undefined8 local_20;
  long local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _dmtxVector2Sub(auStack_30,param_2,param_1 + 0x10);
  _dmtxVector2Cross(param_1 + 0x20,uVar1);
  return;
}



/* ============================================================ */
/* Function: _dmtxDistanceAlongRay2 @ 00009740 */

void _dmtxDistanceAlongRay2(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  undefined8 local_20;
  long local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _dmtxVector2Sub(auStack_30,param_2,param_1 + 0x10);
  _dmtxVector2Dot(uVar1,local_18 + 0x20);
  return;
}



/* ============================================================ */
/* Function: _dmtxPointAlongRay2 @ 00009780 */

undefined8 _dmtxPointAlongRay2(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined1 auStack_38 [16];
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  
  local_28 = param_1;
  local_20 = param_3;
  local_18 = param_2;
  _dmtxVector2Scale(param_1,auStack_38,param_3 + 0x20);
  _dmtxVector2Add(local_18,local_20 + 0x10,auStack_38);
  return 1;
}



/* ============================================================ */
/* Function: _dmtxMatrix3Copy @ 000097e0 */

void _dmtxMatrix3Copy(undefined8 param_1,undefined8 param_2)

{
  ___memcpy_chk(param_1,param_2,0x48,0xffffffffffffffff);
  return;
}



/* ============================================================ */
/* Function: _dmtxMatrix3Print @ 00009814 */

int _dmtxMatrix3Print(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR____stdoutp_00014010;
  _fprintf(*(FILE **)PTR____stdoutp_00014010,"%8.8f\t%8.8f\t%8.8f\n");
  _fprintf(*(FILE **)puVar1,"%8.8f\t%8.8f\t%8.8f\n");
  _fprintf(*(FILE **)puVar1,"%8.8f\t%8.8f\t%8.8f\n");
  iVar2 = _fprintf(*(FILE **)puVar1,"\n");
  return iVar2;
}



/* ============================================================ */
/* Function: _dmtxVersion @ 0000990c */

char * _dmtxVersion(void)

{
  return "0.7.5";
}



/* ============================================================ */
/* Function: _EncodeOptimizeBest @ 00009918 */

undefined4 _EncodeOptimizeBest(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined4 uStack_22b48;
  int iStack_22b44;
  int iStack_22b34;
  int iStack_22b24;
  undefined1 auStack_22a98 [56];
  undefined1 auStack_22a60 [56];
  undefined1 auStack_22a28 [16];
  undefined1 auStack_22a18 [16];
  undefined1 auStack_22a08 [16];
  undefined1 auStack_229f8 [4];
  int iStack_229f4;
  undefined1 *puStack_229f0;
  undefined4 uStack_229e8;
  int iStack_229e4;
  int iStack_229e0;
  int iStack_229dc;
  int iStack_229d8;
  uint uStack_229d4;
  int iStack_229d0;
  undefined4 uStack_229cc;
  undefined8 uStack_229c8;
  int *piStack_229c0;
  undefined8 auStack_229b8 [34];
  undefined8 auStack_228a8 [34];
  undefined1 auStack_22798 [69632];
  undefined1 auStack_11798 [69632];
  undefined1 auStack_798 [28];
  int aiStack_77c [231];
  undefined1 auStack_3e0 [28];
  int aiStack_3c4 [5];
  undefined8 auStack_3b0 [113];
  long local_28;
  
  uStack_229cc = param_3;
  iStack_229d0 = param_4;
  auVar2 = (*(code *)PTR____chkstk_darwin_00014000)();
  uStack_229c8 = auVar2._8_8_;
  piStack_229c0 = auVar2._0_8_;
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  auStack_22a08 = _dmtxByteListBuild(auStack_229f8,4);
  for (uStack_229d4 = 0; uStack_229d4 < 0x11; uStack_229d4 = uStack_229d4 + 1) {
    uVar1 = (ulong)uStack_229d4;
    auVar2 = _dmtxByteListBuild(auStack_11798 + (ulong)uStack_229d4 * 0x1000,0x1000);
    auStack_228a8[uVar1 * 2 + 1] = auVar2._8_8_;
    auStack_228a8[uVar1 * 2] = auVar2._0_8_;
    uVar1 = (ulong)uStack_229d4;
    auStack_22a18 = auVar2;
    auVar2 = _dmtxByteListBuild(auStack_22798 + (ulong)uStack_229d4 * 0x1000,0x1000);
    auStack_229b8[uVar1 * 2 + 1] = auVar2._8_8_;
    auStack_229b8[uVar1 * 2] = auVar2._0_8_;
    uVar1 = (ulong)uStack_229d4;
    auStack_22a28 = auVar2;
    _StreamInit(auStack_22a60,piStack_229c0,auStack_228a8 + (ulong)uStack_229d4 * 2);
    _memcpy(auStack_3e0 + uVar1 * 0x38,auStack_22a60,0x38);
    uVar1 = (ulong)uStack_229d4;
    _StreamInit(auStack_22a98,piStack_229c0,auStack_229b8 + (ulong)uStack_229d4 * 2);
    _memcpy(auStack_798 + uVar1 * 0x38,auStack_22a98,0x38);
    aiStack_3c4[(ulong)uStack_229d4 * 0xe] = iStack_229d0;
    aiStack_77c[(ulong)uStack_229d4 * 0xe] = iStack_229d0;
  }
  iStack_229e4 = 0;
  iStack_229e0 = 0;
  iStack_229dc = 0;
  for (iStack_229d8 = 0; iStack_229d8 < *piStack_229c0; iStack_229d8 = iStack_229d8 + 1) {
    _StreamAdvanceFromBest(auStack_798,auStack_3e0,0,uStack_229cc);
    _AdvanceAsciiCompact(auStack_798,auStack_3e0,1,iStack_229d8,uStack_229cc);
    _AdvanceAsciiCompact(auStack_798,auStack_3e0,2,iStack_229d8,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,3,iStack_229d8,iStack_229dc,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,4,iStack_229d8,iStack_229dc,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,5,iStack_229d8,iStack_229dc,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,6,iStack_229d8,iStack_229e0,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,7,iStack_229d8,iStack_229e0,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,8,iStack_229d8,iStack_229e0,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,9,iStack_229d8,iStack_229e4,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,10,iStack_229d8,iStack_229e4,uStack_229cc);
    _AdvanceCTX(auStack_798,auStack_3e0,0xb,iStack_229d8,iStack_229e4,uStack_229cc);
    _AdvanceEdifact(auStack_798,auStack_3e0,0xc,iStack_229d8,uStack_229cc);
    _AdvanceEdifact(auStack_798,auStack_3e0,0xd,iStack_229d8,uStack_229cc);
    _AdvanceEdifact(auStack_798,auStack_3e0,0xe,iStack_229d8,uStack_229cc);
    _AdvanceEdifact(auStack_798,auStack_3e0,0xf,iStack_229d8,uStack_229cc);
    _StreamAdvanceFromBest(auStack_798,auStack_3e0,0x10,uStack_229cc);
    for (uStack_229d4 = 0; uStack_229d4 < 0x11; uStack_229d4 = uStack_229d4 + 1) {
      if (aiStack_3c4[(ulong)uStack_229d4 * 0xe + 1] != 1) {
        _StreamCopy(auStack_3e0 + (ulong)uStack_229d4 * 0x38,
                    auStack_798 + (ulong)uStack_229d4 * 0x38);
      }
    }
    _dmtxByteListClear(auStack_22a08);
    _PushCTXValues(auStack_22a08,*(undefined1 *)(*(long *)(piStack_229c0 + 2) + (long)iStack_229d8),
                   1,&iStack_229f4,iStack_229d0);
    if (iStack_229f4 == 1) {
      iStack_22b24 = auStack_22a08._0_4_;
    }
    else {
      iStack_22b24 = 1;
    }
    iStack_229dc = iStack_229dc + iStack_22b24;
    _dmtxByteListClear(auStack_22a08);
    _PushCTXValues(auStack_22a08,*(undefined1 *)(*(long *)(piStack_229c0 + 2) + (long)iStack_229d8),
                   2,&iStack_229f4,iStack_229d0);
    if (iStack_229f4 == 1) {
      iStack_22b34 = auStack_22a08._0_4_;
    }
    else {
      iStack_22b34 = 1;
    }
    iStack_229e0 = iStack_229e0 + iStack_22b34;
    _dmtxByteListClear(auStack_22a08);
    _PushCTXValues(auStack_22a08,*(undefined1 *)(*(long *)(piStack_229c0 + 2) + (long)iStack_229d8),
                   3,&iStack_229f4,iStack_229d0);
    if (iStack_229f4 == 1) {
      iStack_22b44 = auStack_22a08._0_4_;
    }
    else {
      iStack_22b44 = 1;
    }
    iStack_229e4 = iStack_229e4 + iStack_22b44;
  }
  puStack_229f0 = (undefined1 *)0x0;
  for (uStack_229d4 = 0; uStack_229d4 < 0x11; uStack_229d4 = uStack_229d4 + 1) {
    if ((aiStack_3c4[(ulong)uStack_229d4 * 0xe + 1] == 1) &&
       ((puStack_229f0 == (undefined1 *)0x0 ||
        (*(int *)auStack_3b0[(ulong)uStack_229d4 * 7] < **(int **)(puStack_229f0 + 0x30))))) {
      puStack_229f0 = auStack_3e0 + (ulong)uStack_229d4 * 0x38;
    }
  }
  if (puStack_229f0 == (undefined1 *)0x0) {
    uStack_229e8 = 0xffffffff;
  }
  else {
    _dmtxByteListCopy(uStack_229c8,*(undefined8 *)(puStack_229f0 + 0x30),&iStack_229f4);
    if (iStack_229f4 == 1) {
      uStack_22b48 = *(undefined4 *)(puStack_229f0 + 0x18);
    }
    else {
      uStack_22b48 = 0xffffffff;
    }
    uStack_229e8 = uStack_22b48;
  }
  if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
    return uStack_229e8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _EncodeSingleScheme @ 0000a030 */

undefined4
_EncodeSingleScheme(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5)

{
  int iVar1;
  undefined1 auStack_a8 [56];
  undefined1 auStack_70 [24];
  undefined4 local_58;
  uint local_54;
  int local_50;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  long local_20;
  undefined4 local_14;
  
  local_34 = param_5;
  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  _StreamInit(param_1,param_2);
  _memcpy(auStack_70,auStack_a8,0x38);
  local_54 = local_34;
  if ((local_34 != 0xffffffff) && (**(byte **)(local_20 + 8) == local_34)) {
    _StreamInputAdvanceNext(auStack_70);
    _AppendValueAscii(auStack_70,0xe8);
  }
  while (local_50 == 0) {
    _EncodeNextChunk(auStack_70,local_30,0,local_2c);
  }
  if ((local_50 == 1) && (iVar1 = _StreamInputHasNext(auStack_70), iVar1 == 0)) {
    local_14 = local_58;
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _StreamInit @ 0000a124 */

void _StreamInit(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 10) = param_2;
  *(undefined8 *)(param_1 + 0xc) = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0xffffffff;
  param_1[8] = 0;
  return;
}



/* ============================================================ */
/* Function: _StreamAdvanceFromBest @ 0000a16c */

void _StreamAdvanceFromBest(undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_1098 [32];
  int local_1078;
  int *local_1068;
  undefined1 local_1060 [16];
  undefined4 local_104c;
  undefined4 local_1048;
  uint local_1044;
  undefined4 local_1040;
  int local_103c;
  long local_1038;
  long local_1030;
  undefined1 auStack_1028 [4096];
  long local_28;
  
  local_103c = param_3;
  local_1040 = param_4;
  auVar3 = (*(code *)PTR____chkstk_darwin_00014000)();
  local_1038 = auVar3._8_8_;
  local_1030 = auVar3._0_8_;
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_1060 = _dmtxByteListBuild(auStack_1028,0x1000);
  local_1068 = (int *)local_1060;
  lVar1 = local_1030 + (long)local_103c * 0x38;
  local_1048 = _GetScheme(local_103c);
  if (local_103c == 0) {
    local_104c = 2;
  }
  else if ((local_103c == 1) || (local_103c == 2)) {
    local_104c = 1;
  }
  else {
    local_104c = 0;
  }
  for (local_1044 = 0; local_1044 < 0x11; local_1044 = local_1044 + 1) {
    if (*(int *)(local_1038 + (ulong)local_1044 * 0x38 + 0x20) == 0) {
      iVar2 = _ValidStateSwitch(local_1044,local_103c);
      if (iVar2 != 0) {
        _StreamCopy(auStack_1098,local_1038 + (ulong)local_1044 * 0x38);
        _EncodeNextChunk(auStack_1098,local_1048,local_104c,local_1040);
        if ((local_1044 == 0) || ((local_1078 != 2 && (*local_1068 < **(int **)(lVar1 + 0x30))))) {
          _StreamCopy(lVar1,auStack_1098);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: _AdvanceAsciiCompact @ 0000a330 */

void _AdvanceAsciiCompact(long param_1,long param_2,int param_3,int param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  
  lVar1 = param_2 + (long)param_3 * 0x38;
  lVar2 = param_1 + (long)param_3 * 0x38;
  if (param_3 == 1) {
    bVar3 = param_4 % 2 == 0;
  }
  else {
    if (param_3 != 2) {
      _StreamMarkFatal(lVar2,3);
      return;
    }
    bVar3 = param_4 % 2 == 1;
  }
  if (param_4 < *(int *)(lVar1 + 4)) {
    _StreamCopy(lVar2,lVar1);
  }
  else if (bVar3) {
    _StreamAdvanceFromBest(param_1,param_2,param_3,param_5);
  }
  else {
    _StreamCopy(lVar2,lVar1);
    _StreamMarkInvalid(lVar2,0);
  }
  return;
}



/* ============================================================ */
/* Function: _AdvanceCTX @ 0000a478 */

void _AdvanceCTX(long param_1,long param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  
  lVar1 = param_2 + (long)param_3 * 0x38;
  lVar2 = param_1 + (long)param_3 * 0x38;
  if (param_3 == 3) {
LAB_0000a55c:
    bVar3 = param_5 % 3 == 0;
  }
  else {
    if (param_3 == 4) {
LAB_0000a588:
      bVar3 = param_5 % 3 == 1;
      goto LAB_0000a5f0;
    }
    if (param_3 != 5) {
      if (param_3 == 6) goto LAB_0000a55c;
      if (param_3 == 7) goto LAB_0000a588;
      if (param_3 != 8) {
        if (param_3 == 9) goto LAB_0000a55c;
        if (param_3 == 10) goto LAB_0000a588;
        if (param_3 != 0xb) {
          _StreamMarkFatal(lVar2,3);
          return;
        }
      }
    }
    bVar3 = param_5 % 3 == 2;
  }
LAB_0000a5f0:
  if (param_4 < *(int *)(lVar1 + 4)) {
    _StreamCopy(lVar2,lVar1);
  }
  else if (bVar3) {
    _StreamAdvanceFromBest(param_1,param_2,param_3,param_6);
  }
  else {
    _StreamCopy(lVar2,lVar1);
    _StreamMarkInvalid(lVar2,0);
  }
  return;
}



/* ============================================================ */
/* Function: _AdvanceEdifact @ 0000a660 */

void _AdvanceEdifact(long param_1,long param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  
  piVar1 = (int *)(param_2 + (long)param_3 * 0x38);
  lVar2 = param_1 + (long)param_3 * 0x38;
  switch(param_3) {
  case 0xc:
    bVar3 = param_4 % 4 == 0;
    break;
  case 0xd:
    bVar3 = param_4 % 4 == 1;
    break;
  case 0xe:
    bVar3 = param_4 % 4 == 2;
    break;
  case 0xf:
    bVar3 = param_4 % 4 == 3;
    break;
  default:
    _StreamMarkFatal(lVar2,3);
    return;
  }
  if (bVar3) {
    _StreamAdvanceFromBest(param_1,param_2,param_3,param_5);
  }
  else {
    _StreamCopy(lVar2,piVar1);
    if ((piVar1[8] == 0) && (*piVar1 == 4)) {
      _EncodeNextChunk(lVar2,4,0,param_5);
    }
    else {
      _StreamMarkInvalid(lVar2,0);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _StreamCopy @ 0000a834 */

void _StreamCopy(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_24 [4];
  undefined4 *local_20;
  undefined4 *local_18;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  param_1[6] = param_2[6];
  param_1[8] = param_2[8];
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  param_1[7] = param_2[7];
  local_20 = param_2;
  local_18 = param_1;
  _dmtxByteListCopy(*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_2 + 0xc),auStack_24);
  return;
}



/* ============================================================ */
/* Function: _PushCTXValues @ 0000a8fc */

/* WARNING: Type propagation algorithm not settling */

void _PushCTXValues(undefined8 param_1,byte param_2,int param_3,int *param_4,uint param_5)

{
  int iVar1;
  byte local_19;
  
  local_19 = param_2;
  if ((0x7f < param_2) && ((param_5 == 0xffffffff || (param_2 != param_5)))) {
    if (param_3 == 3) {
      *param_4 = 0;
      return;
    }
    _dmtxByteListPush(param_1,1,param_4);
    if (*param_4 == 0) {
      return;
    }
    _dmtxByteListPush(param_1,0x1e,param_4);
    if (*param_4 == 0) {
      return;
    }
    local_19 = param_2 + 0x80;
  }
  if (param_3 == 3) {
    if (local_19 == 0xd) {
      _dmtxByteListPush(param_1,0,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 == 0x2a) {
      _dmtxByteListPush(param_1,1,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 == 0x3e) {
      _dmtxByteListPush(param_1,2,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 == 0x20) {
      _dmtxByteListPush(param_1,3,param_4);
      iVar1 = *param_4;
    }
    else if ((local_19 < 0x30) || (0x39 < local_19)) {
      if ((local_19 < 0x41) || (0x5a < local_19)) {
        *param_4 = 0;
        return;
      }
      _dmtxByteListPush(param_1,local_19 - 0x33,param_4);
      iVar1 = *param_4;
    }
    else {
      _dmtxByteListPush(param_1,local_19 - 0x2c,param_4);
      iVar1 = *param_4;
    }
  }
  else if ((param_5 == 0xffffffff) || (local_19 != param_5)) {
    if (local_19 < 0x20) {
      _dmtxByteListPush(param_1,0,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,local_19,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 == 0x20) {
      _dmtxByteListPush(param_1,3,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 < 0x30) {
      _dmtxByteListPush(param_1,1,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,local_19 - 0x21,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 < 0x3a) {
      _dmtxByteListPush(param_1,local_19 - 0x2c,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 < 0x41) {
      _dmtxByteListPush(param_1,1,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,local_19 - 0x2b,param_4);
      iVar1 = *param_4;
    }
    else if ((local_19 < 0x5b) && (param_3 == 1)) {
      _dmtxByteListPush(param_1,local_19 - 0x33,param_4);
      iVar1 = *param_4;
    }
    else if ((local_19 < 0x5b) && (param_3 == 2)) {
      _dmtxByteListPush(param_1,2,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,local_19 - 0x40,param_4);
      iVar1 = *param_4;
    }
    else if (local_19 < 0x60) {
      _dmtxByteListPush(param_1,1,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,local_19 + 0xbb,param_4);
      iVar1 = *param_4;
    }
    else if ((local_19 == 0x60) && (param_3 == 2)) {
      _dmtxByteListPush(param_1,2,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,0,param_4);
      iVar1 = *param_4;
    }
    else if ((local_19 < 0x7b) && (param_3 == 2)) {
      _dmtxByteListPush(param_1,local_19 + 0xad,param_4);
      iVar1 = *param_4;
    }
    else {
      if (0x7f < local_19) {
        *param_4 = 0;
        return;
      }
      _dmtxByteListPush(param_1,2,param_4);
      if (*param_4 == 0) {
        return;
      }
      _dmtxByteListPush(param_1,local_19 + 0xa0,param_4);
      iVar1 = *param_4;
    }
  }
  else {
    _dmtxByteListPush(param_1,1,param_4);
    if (*param_4 == 0) {
      return;
    }
    _dmtxByteListPush(param_1,0x1b,param_4);
    iVar1 = *param_4;
  }
  if (iVar1 != 0) {
    *param_4 = 1;
  }
  return;
}



/* ============================================================ */
/* Function: _GetScheme @ 0000af04 */

undefined4 _GetScheme(undefined4 param_1)

{
  undefined4 local_8;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
    local_8 = 0;
    break;
  case 3:
  case 4:
  case 5:
    local_8 = 1;
    break;
  case 6:
  case 7:
  case 8:
    local_8 = 2;
    break;
  case 9:
  case 10:
  case 0xb:
    local_8 = 3;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    local_8 = 4;
    break;
  case 0x10:
    local_8 = 5;
    break;
  default:
    local_8 = 0xffffffff;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _ValidStateSwitch @ 0000afdc */

undefined4 _ValidStateSwitch(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  
  iVar1 = _GetScheme(param_1);
  iVar2 = _GetScheme(param_2);
  if ((((iVar1 == iVar2) && (param_1 != param_2)) && (param_1 != 0)) && (param_2 != 0)) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  return local_1c;
}



/* ============================================================ */
/* Function: _EncodeNextChunk @ 0000b058 */

void _EncodeNextChunk(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c;
  
  local_1c = param_2;
  if (((*param_1 != 3) && (param_2 == 3)) && (iVar1 = _PartialX12ChunkRemains(param_1), iVar1 != 0))
  {
    local_1c = 0;
  }
  if (*param_1 != local_1c) {
    _EncodeChangeScheme(param_1,local_1c,0);
    if (param_1[8] != 0) {
      return;
    }
    if (*param_1 != local_1c) {
      _StreamMarkFatal(param_1,8);
      return;
    }
  }
  if (local_1c == 4) {
    _CompleteIfDoneEdifact(param_1,param_4);
  }
  if (param_1[8] == 0) {
    switch(*param_1) {
    case 0:
      _EncodeNextChunkAscii(param_1,param_3);
      if (param_1[8] == 0) {
        _CompleteIfDoneAscii(param_1,param_4);
      }
      break;
    case 1:
    case 2:
    case 3:
      _EncodeNextChunkCTX(param_1,param_4);
      if (param_1[8] == 0) {
        _CompleteIfDoneCTX(param_1,param_4);
      }
      break;
    case 4:
      _EncodeNextChunkEdifact(param_1);
      if (param_1[8] == 0) {
        _CompleteIfDoneEdifact(param_1,param_4);
      }
      break;
    case 5:
      _EncodeNextChunkBase256(param_1);
      if (param_1[8] == 0) {
        _CompleteIfDoneBase256(param_1,param_4);
      }
      break;
    default:
      _StreamMarkFatal(param_1,0);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _PartialX12ChunkRemains @ 0000b278 */

bool _PartialX12ChunkRemains(void *param_1)

{
  int iVar1;
  int local_74;
  undefined1 local_70 [16];
  undefined1 auStack_5f [6];
  undefined1 local_59;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined8 local_28;
  void *local_20;
  
  local_20 = param_1;
  local_70 = _dmtxByteListBuild(auStack_5f,6);
  _memcpy(local_58,local_20,0x38);
  local_58[0] = 3;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_40 = 0xffffffff;
  local_38 = 0;
  local_28 = 0;
  do {
    iVar1 = _StreamInputHasNext(local_58);
    if (iVar1 == 0) {
      return local_70._0_4_ != 0;
    }
    local_59 = _StreamInputAdvanceNext(local_58);
    if (*(int *)((long)local_20 + 0x20) != 0) {
      _StreamMarkInvalid(local_20,0);
      return false;
    }
    _PushCTXValues(local_70,local_59,local_58[0],&local_74,*(undefined4 *)((long)local_20 + 0x1c));
    if (local_74 == 0) {
      _StreamMarkInvalid(local_20,0);
      return false;
    }
  } while ((int)local_70._0_4_ < 3);
  return false;
}



/* ============================================================ */
/* Function: _EncodeChangeScheme @ 0000b398 */

void _EncodeChangeScheme(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*param_1 == param_2) {
    return;
  }
  if (*param_1 - 1U < 3) {
    if (param_3 == 0) {
      _AppendUnlatchCTX(param_1);
      iVar1 = param_1[8];
      goto joined_r0x0000b40c;
    }
  }
  else if ((*param_1 == 4) && (param_3 == 0)) {
    _AppendValueEdifact(param_1,0x1f);
    iVar1 = param_1[8];
joined_r0x0000b40c:
    if (iVar1 != 0) {
      return;
    }
  }
  *param_1 = 0;
  switch(param_2) {
  case 1:
    _AppendValueAscii(param_1,0xe6);
    iVar1 = param_1[8];
    break;
  case 2:
    _AppendValueAscii(param_1,0xef);
    iVar1 = param_1[8];
    break;
  case 3:
    _AppendValueAscii(param_1,0xee);
    iVar1 = param_1[8];
    break;
  case 4:
    _AppendValueAscii(param_1,0xf0);
    iVar1 = param_1[8];
    break;
  case 5:
    _AppendValueAscii(param_1,0xe7);
    iVar1 = param_1[8];
    break;
  default:
    if (*param_1 != 0) {
      _StreamMarkFatal(param_1,8);
      return;
    }
    goto LAB_0000b538;
  }
  if (iVar1 == 0) {
LAB_0000b538:
    *param_1 = param_2;
    param_1[3] = 0;
    param_1[2] = 0;
    if (param_2 == 5) {
      _UpdateBase256ChainHeader(param_1,0xffffffff);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _StreamMarkFatal @ 0000b59c */

void _StreamMarkFatal(long param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x20) = 3;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(&_dmtxErrorMessage + (long)param_2 * 8);
  return;
}



/* ============================================================ */
/* Function: _CompleteIfDoneEdifact @ 0000b5d8 */

void _CompleteIfDoneEdifact(long param_1,undefined4 param_2)

{
  int iVar1;
  long extraout_x1;
  undefined1 auStack_33 [3];
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  long local_18;
  
  if (*(int *)(param_1 + 0x20) == 1) {
    return;
  }
  local_2c = (uint)(*(int *)(param_1 + 8) % 4 == 0);
  local_1c = param_2;
  local_18 = param_1;
  if (local_2c == 1) {
    iVar1 = _EncodeTmpRemainingInAscii(param_1,auStack_33,3,&local_30);
    if (local_30 == 0) {
      _StreamMarkFatal(local_18,0);
      return;
    }
    if (iVar1 < 3) {
      local_24 = _FindSymbolSize(**(int **)(local_18 + 0x30) + iVar1,local_1c);
      if (local_24 == -1) {
        _StreamMarkInvalid(local_18,0);
        return;
      }
      local_28 = _GetRemainingSymbolCapacity(**(undefined4 **)(local_18 + 0x30),local_24);
      if (*(int *)(local_18 + 0x20) != 0) {
        return;
      }
      if ((local_28 < 3) && (iVar1 <= local_28)) {
        _EncodeChangeScheme(local_18,0,1);
        if (*(int *)(local_18 + 0x20) != 0) {
          return;
        }
        for (local_20 = 0; local_20 < iVar1; local_20 = local_20 + 1) {
          _AppendValueAscii(local_18,*(undefined1 *)(extraout_x1 + local_20));
          if (*(int *)(local_18 + 0x20) != 0) {
            return;
          }
        }
        *(undefined4 *)(local_18 + 4) = **(undefined4 **)(local_18 + 0x28);
        _PadRemainingInAscii(local_18,local_24);
        if (*(int *)(local_18 + 0x20) != 0) {
          return;
        }
        _StreamMarkComplete(local_18,local_24);
        return;
      }
    }
  }
  iVar1 = _StreamInputHasNext(local_18);
  if (iVar1 == 0) {
    local_24 = _FindSymbolSize(**(undefined4 **)(local_18 + 0x30),local_1c);
    if (local_24 == -1) {
      _StreamMarkInvalid(local_18,0);
    }
    else {
      local_28 = _GetRemainingSymbolCapacity(**(undefined4 **)(local_18 + 0x30),local_24);
      if (*(int *)(local_18 + 0x20) == 0) {
        if ((local_2c == 0) || (0 < local_28)) {
          _EncodeChangeScheme(local_18,0,0);
          if (*(int *)(local_18 + 0x20) != 0) {
            return;
          }
          local_24 = _FindSymbolSize(**(undefined4 **)(local_18 + 0x30),local_1c);
          if (local_24 == -1) {
            _StreamMarkInvalid(local_18,0);
            return;
          }
          _PadRemainingInAscii(local_18,local_24);
          if (*(int *)(local_18 + 0x20) != 0) {
            return;
          }
        }
        _StreamMarkComplete(local_18,local_24);
      }
    }
  }
  return;
}



/* ============================================================ */
/* Function: _EncodeNextChunkAscii @ 0000b8d8 */

void _EncodeNextChunkAscii(long param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte local_1e;
  
  iVar3 = _StreamInputHasNext(param_1);
  if ((iVar3 != 0) && (bVar2 = _StreamInputAdvanceNext(param_1), *(int *)(param_1 + 0x20) == 0)) {
    if (((param_2 == 1) || (param_2 == 0)) && (iVar3 = _StreamInputHasNext(param_1), iVar3 != 0)) {
      local_1e = _StreamInputPeekNext(param_1);
      if (*(int *)(param_1 + 0x20) != 0) {
        return;
      }
      if ((*(int *)(param_1 + 0x1c) == -1) || ((uint)local_1e != *(uint *)(param_1 + 0x1c))) {
        bVar1 = false;
        if ((0x2f < bVar2) && (bVar1 = false, bVar2 < 0x3a)) {
          bVar1 = 0x2f < local_1e && local_1e < 0x3a;
        }
      }
      else {
        local_1e = 0;
        bVar1 = false;
      }
    }
    else {
      local_1e = 0;
      bVar1 = false;
    }
    if (bVar1) {
      _StreamInputAdvanceNext(param_1);
      if (*(int *)(param_1 + 0x20) == 0) {
        _AppendValueAscii(param_1,(bVar2 - 0x30) * '\n' + local_1e + 'R');
      }
    }
    else if (param_2 == 1) {
      _StreamMarkInvalid(param_1,7);
    }
    else if ((*(int *)(param_1 + 0x1c) == -1) || ((uint)bVar2 != *(uint *)(param_1 + 0x1c))) {
      if (bVar2 < 0x80) {
        _AppendValueAscii(param_1,bVar2 + 1);
      }
      else {
        _AppendValueAscii(param_1,0xeb);
        if (*(int *)(param_1 + 0x20) == 0) {
          _AppendValueAscii(param_1,bVar2 + 0x81);
        }
      }
    }
    else {
      _AppendValueAscii(param_1,0xe8);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _CompleteIfDoneAscii @ 0000bb4c */

void _CompleteIfDoneAscii(long param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x20) != 1) && (iVar1 = _StreamInputHasNext(param_1), iVar1 == 0)) {
    iVar1 = _FindSymbolSize(**(undefined4 **)(param_1 + 0x30),param_2);
    if (iVar1 == -1) {
      _StreamMarkInvalid(param_1,0);
    }
    else {
      _PadRemainingInAscii(param_1,iVar1);
      if (*(int *)(param_1 + 0x20) == 0) {
        _StreamMarkComplete(param_1,iVar1);
      }
    }
  }
  return;
}



/* ============================================================ */
/* Function: _EncodeNextChunkCTX @ 0000bbf0 */

void _EncodeNextChunkCTX(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_40 [16];
  undefined1 auStack_2b [6];
  byte local_25;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  local_40 = _dmtxByteListBuild(auStack_2b,6);
  do {
    iVar1 = _StreamInputHasNext(local_18);
    if (iVar1 == 0) break;
    if (*local_18 == 3) {
      local_25 = _StreamInputPeekNext(local_18);
      if (local_18[8] != 0) {
        return;
      }
      if ((local_18[7] != -1) && ((uint)local_25 == local_18[7])) {
        _EncodeChangeScheme(local_18,0,0);
        if (local_18[8] != 0) {
          return;
        }
        for (local_20 = 0; local_20 < (int)local_40._0_4_ % 3; local_20 = local_20 + 1) {
          _StreamInputAdvancePrev(local_18);
        }
        if (local_18[8] != 0) {
          return;
        }
        while( true ) {
          if (local_20 == 0) {
            _StreamInputAdvanceNext(local_18);
            if (local_18[8] != 0) {
              return;
            }
            _AppendValueAscii(local_18,0xe8);
            return;
          }
          local_25 = _StreamInputAdvanceNext(local_18);
          if (local_18[8] != 0) {
            return;
          }
          _AppendValueAscii(local_18,local_25 + 1);
          if (local_18[8] != 0) break;
          local_20 = local_20 + -1;
        }
        return;
      }
    }
    local_25 = _StreamInputAdvanceNext(local_18);
    if (local_18[8] != 0) {
      return;
    }
    _PushCTXValues(local_40,local_25,*local_18,&local_24,local_18[7]);
    if (local_24 == 0) {
      _StreamMarkInvalid(local_18,1);
      return;
    }
    while (2 < (int)local_40._0_4_) {
      _AppendValuesCTX(local_18,local_40);
      if (local_18[8] != 0) {
        return;
      }
      _ShiftValueListBy3(local_40,&local_24);
      if (local_24 == 0) {
        _StreamMarkFatal(local_18,0);
        return;
      }
    }
  } while (local_40._0_4_ != 0);
  iVar1 = _StreamInputHasNext(local_18);
  if ((iVar1 == 0) && (0 < (int)local_40._0_4_)) {
    if (*local_18 == 3) {
      _CompletePartialX12(local_18,local_40,local_1c);
    }
    else {
      _CompletePartialC40Text(local_18,local_40,local_1c);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _CompleteIfDoneCTX @ 0000beac */

void _CompleteIfDoneCTX(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x20) != 1) && (iVar1 = _StreamInputHasNext(param_1), iVar1 == 0)) {
    iVar1 = _FindSymbolSize(**(undefined4 **)(param_1 + 0x30),param_2);
    if (iVar1 == -1) {
      _StreamMarkInvalid(param_1,0);
    }
    else {
      iVar2 = _GetRemainingSymbolCapacity(**(undefined4 **)(param_1 + 0x30),iVar1);
      if (0 < iVar2) {
        _EncodeChangeScheme(param_1,0,0);
        if (*(int *)(param_1 + 0x20) != 0) {
          return;
        }
        _PadRemainingInAscii(param_1,iVar1);
      }
      _StreamMarkComplete(param_1,iVar1);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _EncodeNextChunkEdifact @ 0000bf8c */

void _EncodeNextChunkEdifact(long param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = _StreamInputHasNext(param_1);
  if ((iVar3 != 0) && (bVar1 = _StreamInputPeekNext(param_1), *(int *)(param_1 + 0x20) == 0)) {
    if ((bVar1 < 0x20) || (0x5e < bVar1)) {
      _StreamMarkInvalid(param_1,1);
    }
    else if ((*(int *)(param_1 + 0x1c) == -1) || ((uint)bVar1 != *(uint *)(param_1 + 0x1c))) {
      uVar2 = _StreamInputAdvanceNext(param_1);
      if (*(int *)(param_1 + 0x20) == 0) {
        _AppendValueEdifact(param_1,uVar2);
      }
    }
    else {
      _EncodeChangeScheme(param_1,0,0);
      if ((*(int *)(param_1 + 0x20) == 0) &&
         (_StreamInputAdvanceNext(param_1), *(int *)(param_1 + 0x20) == 0)) {
        _AppendValueAscii(param_1,0xe8);
      }
    }
  }
  return;
}



/* ============================================================ */
/* Function: _EncodeNextChunkBase256 @ 0000c0b4 */

void _EncodeNextChunkBase256(long param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = _StreamInputHasNext(param_1);
  if ((iVar3 != 0) && (bVar1 = _StreamInputPeekNext(param_1), *(int *)(param_1 + 0x20) == 0)) {
    if ((*(int *)(param_1 + 0x1c) == -1) || ((uint)bVar1 != *(uint *)(param_1 + 0x1c))) {
      uVar2 = _StreamInputAdvanceNext(param_1);
      if (*(int *)(param_1 + 0x20) == 0) {
        _AppendValueBase256(param_1,uVar2);
      }
    }
    else {
      _EncodeChangeScheme(param_1,0,0);
      _StreamInputAdvanceNext(param_1);
      if (*(int *)(param_1 + 0x20) == 0) {
        _AppendValueAscii(param_1,0xe8);
      }
    }
  }
  return;
}



/* ============================================================ */
/* Function: _CompleteIfDoneBase256 @ 0000c1a4 */

void _CompleteIfDoneBase256(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x20) != 1) && (iVar1 = _StreamInputHasNext(param_1), iVar1 == 0)) {
    if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) == 2) {
      iVar1 = **(int **)(param_1 + 0x30) + -1;
      iVar2 = _FindSymbolSize(iVar1,param_2);
      if ((iVar2 != -1) && (iVar1 = _GetRemainingSymbolCapacity(iVar1,iVar2), iVar1 == 0)) {
        _UpdateBase256ChainHeader(param_1,iVar2);
        if (*(int *)(param_1 + 0x20) != 0) {
          return;
        }
        _StreamMarkComplete(param_1,iVar2);
        return;
      }
    }
    iVar1 = _FindSymbolSize(**(undefined4 **)(param_1 + 0x30),param_2);
    if (iVar1 == -1) {
      _StreamMarkInvalid(param_1,0);
    }
    else {
      _EncodeChangeScheme(param_1,0,1);
      _PadRemainingInAscii(param_1,iVar1);
      _StreamMarkComplete(param_1,iVar1);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _StreamInputHasNext @ 0000c2e8 */

bool _StreamInputHasNext(long param_1)

{
  return *(int *)(param_1 + 4) < **(int **)(param_1 + 0x28);
}



/* ============================================================ */
/* Function: _StreamInputAdvanceNext @ 0000c31c */

undefined1 _StreamInputAdvanceNext(long param_1)

{
  undefined1 uVar1;
  
  uVar1 = _StreamInputPeekNext(param_1);
  if (*(int *)(param_1 + 0x20) == 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return uVar1;
}



/* ============================================================ */
/* Function: _StreamMarkInvalid @ 0000c364 */

void _StreamMarkInvalid(long param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x20) = 2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(&_dmtxErrorMessage + (long)param_2 * 8);
  return;
}



/* ============================================================ */
/* Function: _StreamInputPeekNext @ 0000c3a0 */

undefined1 _StreamInputPeekNext(long param_1)

{
  int iVar1;
  undefined1 local_19;
  
  local_19 = 0;
  iVar1 = _StreamInputHasNext(param_1);
  if (iVar1 == 0) {
    _StreamMarkFatal(param_1,5);
  }
  else {
    local_19 = *(undefined1 *)
                (*(long *)(*(long *)(param_1 + 0x28) + 8) + (long)*(int *)(param_1 + 4));
  }
  return local_19;
}



/* ============================================================ */
/* Function: _AppendUnlatchCTX @ 0000c404 */

void _AppendUnlatchCTX(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = _IsCTX(*param_1);
  if (iVar1 == 0) {
    _StreamMarkFatal(param_1,8);
  }
  else if ((int)param_1[2] % 3 == 0) {
    _StreamOutputChainAppend(param_1,0xfe);
    if (param_1[8] == 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  else {
    _StreamMarkInvalid(param_1,2);
  }
  return;
}



/* ============================================================ */
/* Function: _AppendValueEdifact @ 0000c498 */

void _AppendValueEdifact(int *param_1,byte param_2)

{
  int iVar1;
  byte bVar2;
  
  if (*param_1 != 4) {
    _StreamMarkFatal(param_1,8);
    return;
  }
  if ((param_2 < 0x1f) || (0x5e < param_2)) {
    _StreamMarkInvalid(param_1,1);
    return;
  }
  param_2 = param_2 << 2;
  switch(param_1[2] % 4) {
  case 0:
    _StreamOutputChainAppend(param_1,param_2);
    iVar1 = param_1[8];
    break;
  case 1:
    bVar2 = _StreamOutputChainRemoveLast(param_1);
    if (param_1[8] != 0) {
      return;
    }
    _StreamOutputChainAppend(param_1,(uint)bVar2 | (int)(uint)param_2 >> 6);
    if (param_1[8] != 0) {
      return;
    }
    _StreamOutputChainAppend(param_1,(param_2 & 0x3f) << 2);
    iVar1 = param_1[8];
    break;
  case 2:
    bVar2 = _StreamOutputChainRemoveLast(param_1);
    if (param_1[8] != 0) {
      return;
    }
    _StreamOutputChainAppend(param_1,(uint)bVar2 | (int)(uint)param_2 >> 4);
    if (param_1[8] != 0) {
      return;
    }
    _StreamOutputChainAppend(param_1,(param_2 & 0xf) << 4);
    iVar1 = param_1[8];
    goto joined_r0x0000c680;
  case 3:
    bVar2 = _StreamOutputChainRemoveLast(param_1);
    if (param_1[8] != 0) {
      return;
    }
    _StreamOutputChainAppend(param_1,(uint)bVar2 | (int)(uint)param_2 >> 2);
    iVar1 = param_1[8];
joined_r0x0000c680:
    if (iVar1 != 0) {
      return;
    }
  default:
    goto switchD_0000c548_default;
  }
  if (iVar1 == 0) {
switchD_0000c548_default:
    param_1[2] = param_1[2] + 1;
  }
  return;
}



/* ============================================================ */
/* Function: _AppendValueAscii @ 0000c6b4 */

void _AppendValueAscii(int *param_1,undefined1 param_2)

{
  if (*param_1 == 0) {
    _StreamOutputChainAppend(param_1,param_2);
    if (param_1[8] == 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  else {
    _StreamMarkFatal(param_1,8);
  }
  return;
}



/* ============================================================ */
/* Function: _UpdateBase256ChainHeader @ 0000c71c */

void _UpdateBase256ChainHeader(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int local_28;
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = **(int **)(param_1 + 0x30) - *(int *)(param_1 + 0xc);
  local_28 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  bVar3 = param_2 != -1;
  if ((bVar3) &&
     (iVar5 = _dmtxGetSymbolAttribute(0xb,param_2), iVar5 != **(int **)(param_1 + 0x30) + -1)) {
    _StreamMarkFatal(param_1,0);
  }
  else {
    if ((local_28 == 0) && (*(int *)(param_1 + 0xc) == 0)) {
      _StreamOutputChainAppend(param_1,0);
      if (*(int *)(param_1 + 0x20) != 0) {
        return;
      }
      local_28 = 1;
    }
    else if (((bVar3) || (local_28 != 1)) || ((int)uVar1 < 0xfa)) {
      if ((bVar3) && (local_28 == 2)) {
        _Base256OutputChainRemoveFirst(param_1);
        if (*(int *)(param_1 + 0x20) != 0) {
          return;
        }
        local_28 = 1;
      }
    }
    else {
      _Base256OutputChainInsertFirst(param_1);
      if (*(int *)(param_1 + 0x20) != 0) {
        return;
      }
      local_28 = 2;
    }
    if (((bVar3) || (local_28 != 1)) || (0xf9 < (int)uVar1)) {
      if (((bVar3) || (local_28 != 2)) || ((int)uVar1 < 0xfa)) {
        if ((bVar3) && (local_28 == 1)) {
          uVar4 = _Randomize255State(0,iVar2 + 1);
          _StreamOutputSet(param_1,iVar2,uVar4);
        }
        else {
          _StreamMarkFatal(param_1,0);
        }
      }
      else {
        uVar4 = _Randomize255State((int)uVar1 / 0xfa + 0xf9U & 0xff,iVar2 + 1);
        _StreamOutputSet(param_1,iVar2,uVar4);
        if (*(int *)(param_1 + 0x20) == 0) {
          uVar4 = _Randomize255State((int)uVar1 % 0xfa & 0xff,iVar2 + 2);
          _StreamOutputSet(param_1,iVar2 + 1,uVar4);
        }
      }
    }
    else {
      uVar4 = _Randomize255State(uVar1 & 0xff,iVar2 + 1);
      _StreamOutputSet(param_1,iVar2,uVar4);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _IsCTX @ 0000ca18 */

undefined4 _IsCTX(int param_1)

{
  undefined4 local_8;
  
  if (((param_1 == 1) || (param_1 == 2)) || (param_1 == 3)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _StreamOutputChainAppend @ 0000ca60 */

void _StreamOutputChainAppend(long param_1,undefined1 param_2)

{
  int local_20;
  undefined1 local_19;
  long local_18;
  
  local_19 = param_2;
  local_18 = param_1;
  _dmtxByteListPush(*(undefined8 *)(param_1 + 0x30),param_2,&local_20);
  if (local_20 == 1) {
    *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + 1;
  }
  else {
    _StreamMarkFatal(local_18,5);
  }
  return;
}



/* ============================================================ */
/* Function: _StreamOutputChainRemoveLast @ 0000cac0 */

undefined1 _StreamOutputChainRemoveLast(long param_1)

{
  undefined1 auStack_20 [7];
  undefined1 local_19;
  long local_18;
  
  local_18 = param_1;
  if (*(int *)(param_1 + 0xc) < 1) {
    local_19 = 0;
    _StreamMarkFatal(param_1,4);
  }
  else {
    local_19 = _dmtxByteListPop(*(undefined8 *)(param_1 + 0x30),auStack_20);
    *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + -1;
  }
  return local_19;
}



/* ============================================================ */
/* Function: _Base256OutputChainInsertFirst @ 0000cb30 */

void _Base256OutputChainInsertFirst(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int local_24;
  int local_20;
  undefined1 local_19;
  long local_18;
  
  iVar1 = **(int **)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0xc);
  local_18 = param_1;
  _dmtxByteListPush(*(undefined8 *)(param_1 + 0x30),0,&local_20);
  if (local_20 == 1) {
    iVar3 = **(int **)(local_18 + 0x30);
    while (local_24 = iVar3 + -1, iVar1 - iVar2 < local_24) {
      local_19 = _UnRandomize255State
                           (*(undefined1 *)
                             (*(long *)(*(long *)(local_18 + 0x30) + 8) + (long)(iVar3 + -2)),
                            local_24);
      uVar4 = _Randomize255State(local_19,iVar3);
      *(undefined1 *)(*(long *)(*(long *)(local_18 + 0x30) + 8) + (long)local_24) = uVar4;
      iVar3 = local_24;
    }
    *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + 1;
  }
  else {
    _StreamMarkFatal(local_18,0);
  }
  return;
}



/* ============================================================ */
/* Function: _Base256OutputChainRemoveFirst @ 0000cc38 */

void _Base256OutputChainRemoveFirst(long param_1)

{
  undefined1 uVar1;
  int local_24;
  int local_20;
  undefined1 local_19;
  long local_18;
  
  local_18 = param_1;
  for (local_24 = **(int **)(param_1 + 0x30) - *(int *)(param_1 + 0xc);
      local_24 < **(int **)(local_18 + 0x30) + -1; local_24 = local_24 + 1) {
    local_19 = _UnRandomize255State
                         (*(undefined1 *)
                           (*(long *)(*(long *)(local_18 + 0x30) + 8) + (long)(local_24 + 1)),
                          local_24 + 2);
    uVar1 = _Randomize255State(local_19,local_24 + 1);
    *(undefined1 *)(*(long *)(*(long *)(local_18 + 0x30) + 8) + (long)local_24) = uVar1;
  }
  _dmtxByteListPop(*(undefined8 *)(local_18 + 0x30),&local_20);
  if (local_20 == 1) {
    *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + -1;
  }
  else {
    _StreamMarkFatal(local_18,0);
  }
  return;
}



/* ============================================================ */
/* Function: _Randomize255State @ 0000cd3c */

uint _Randomize255State(byte param_1,int param_2)

{
  undefined4 local_14;
  
  local_14 = (uint)param_1 + (param_2 * 0x95) % 0xff + 1;
  if (0xff < (int)local_14) {
    local_14 = local_14 - 0x100;
  }
  return local_14 & 0xff;
}



/* ============================================================ */
/* Function: _StreamOutputSet @ 0000cdb0 */

void _StreamOutputSet(long param_1,int param_2,undefined1 param_3)

{
  if ((param_2 < 0) || (**(int **)(param_1 + 0x30) <= param_2)) {
    _StreamMarkFatal(param_1,5);
  }
  else {
    *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + (long)param_2) = param_3;
  }
  return;
}



/* ============================================================ */
/* Function: _UnRandomize255State @ 0000ce28 */

uint _UnRandomize255State(byte param_1,int param_2)

{
  undefined4 local_10;
  
  local_10 = (uint)param_1 - ((param_2 * 0x95) % 0xff + 1);
  if ((int)local_10 < 0) {
    local_10 = local_10 + 0x100;
  }
  return local_10 & 0xff;
}



/* ============================================================ */
/* Function: _EncodeTmpRemainingInAscii @ 0000ce94 */

undefined1  [16]
_EncodeTmpRemainingInAscii(void *param_1,undefined8 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  int local_58;
  undefined1 *local_48;
  undefined4 *local_40;
  undefined4 local_34;
  undefined8 local_30;
  void *local_28;
  undefined1 local_20 [16];
  
  local_40 = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_20 = _dmtxByteListBuild(param_2,param_3);
  _memcpy(local_78,local_28,0x38);
  local_78[0] = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_60 = 0xffffffff;
  local_58 = 0;
  local_48 = local_20;
  while( true ) {
    iVar1 = _dmtxByteListHasCapacity(local_48);
    if (iVar1 == 0) break;
    iVar1 = _StreamInputHasNext(local_78);
    if (iVar1 == 0) break;
    _EncodeNextChunkAscii(local_78,0);
  }
  if ((local_58 == 2) || (local_58 == 3)) {
    *local_40 = 0;
  }
  else {
    *local_40 = 1;
  }
  return local_20;
}



/* ============================================================ */
/* Function: _GetRemainingSymbolCapacity @ 0000cf8c */

int _GetRemainingSymbolCapacity(int param_1,int param_2)

{
  undefined4 local_20;
  
  if (param_2 == -1) {
    local_20 = -1;
  }
  else {
    local_20 = _dmtxGetSymbolAttribute(0xb,param_2);
    local_20 = local_20 - param_1;
  }
  return local_20;
}



/* ============================================================ */
/* Function: _PadRemainingInAscii @ 0000cfec */

void _PadRemainingInAscii(int *param_1,int param_2)

{
  undefined1 uVar1;
  int local_20;
  
  if (*param_1 == 0) {
    if (param_2 == -1) {
      _StreamMarkInvalid(param_1,0);
    }
    else {
      local_20 = _GetRemainingSymbolCapacity(**(undefined4 **)(param_1 + 0xc),param_2);
      if (0 < local_20) {
        _StreamOutputChainAppend(param_1,0x81);
        if (param_1[8] != 0) {
          return;
        }
        local_20 = local_20 + -1;
      }
      for (; 0 < local_20; local_20 = local_20 + -1) {
        uVar1 = _Randomize253State(0x81,**(int **)(param_1 + 0xc) + 1);
        _StreamOutputChainAppend(param_1,uVar1);
        if (param_1[8] != 0) {
          return;
        }
      }
    }
  }
  else {
    _StreamMarkFatal(param_1,8);
  }
  return;
}



/* ============================================================ */
/* Function: _StreamMarkComplete @ 0000d0fc */

void _StreamMarkComplete(long param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}



/* ============================================================ */
/* Function: _Randomize253State @ 0000d134 */

uint _Randomize253State(byte param_1,int param_2)

{
  undefined4 local_10;
  
  local_10 = (uint)param_1 + (param_2 * 0x95) % 0xfd + 1;
  if (0xfe < (int)local_10) {
    local_10 = local_10 - 0xfe;
  }
  return local_10 & 0xff;
}



/* ============================================================ */
/* Function: _StreamInputAdvancePrev @ 0000d19c */

void _StreamInputAdvancePrev(long param_1)

{
  if (*(int *)(param_1 + 4) < 1) {
    _StreamMarkFatal(param_1,5);
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  return;
}



/* ============================================================ */
/* Function: _AppendValuesCTX @ 0000d1ec */

void _AppendValuesCTX(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = _IsCTX(*param_1);
  if (iVar2 == 0) {
    _StreamMarkFatal(param_1,8);
  }
  else if (*param_2 < 3) {
    _StreamMarkFatal(param_1,9);
  }
  else {
    uVar1 = (uint)**(byte **)(param_2 + 2) * 0x640 +
            (uint)*(byte *)(*(long *)(param_2 + 2) + 1) * 0x28 +
            (uint)*(byte *)(*(long *)(param_2 + 2) + 2) + 1;
    _StreamOutputChainAppend(param_1,(char)(uVar1 / 0x100));
    if ((param_1[8] == 0) && (_StreamOutputChainAppend(param_1,(char)uVar1), param_1[8] == 0)) {
      param_1[2] = param_1[2] + 3;
    }
  }
  return;
}



/* ============================================================ */
/* Function: _ShiftValueListBy3 @ 0000d2fc */

void _ShiftValueListBy3(int *param_1,int *param_2)

{
  int local_24;
  
  for (local_24 = 0; local_24 < *param_1 + -3; local_24 = local_24 + 1) {
    *(undefined1 *)(*(long *)(param_1 + 2) + (long)local_24) =
         *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_24 + 3));
  }
  for (local_24 = 0; local_24 < 3; local_24 = local_24 + 1) {
    _dmtxByteListPop(param_1,param_2);
    if (*param_2 == 0) {
      return;
    }
    if (*param_1 == 0) break;
  }
  *param_2 = 1;
  return;
}



/* ============================================================ */
/* Function: _CompletePartialX12 @ 0000d3cc */

void _CompletePartialX12(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *extraout_x1;
  undefined1 auStack_36 [2];
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  int *local_18;
  
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (*param_1 == 3) {
    for (local_28 = 0; local_28 < *local_20; local_28 = local_28 + 1) {
      _StreamInputAdvancePrev(local_18);
      if (local_18[8] != 0) {
        return;
      }
    }
    iVar1 = _EncodeTmpRemainingInAscii(local_18,auStack_36,2,auStack_34);
    local_2c = _FindSymbolSize(**(int **)(local_18 + 0xc) + 1,local_24);
    local_30 = _GetRemainingSymbolCapacity(**(undefined4 **)(local_18 + 0xc),local_2c);
    if ((iVar1 == 1) && (local_30 == 1)) {
      _EncodeChangeScheme(local_18,0,1);
      if ((local_18[8] == 0) && (_AppendValueAscii(local_18,*extraout_x1), local_18[8] == 0)) {
        local_18[1] = **(int **)(local_18 + 10);
        _StreamMarkComplete(local_18,local_2c);
      }
    }
    else {
      _EncodeChangeScheme(local_18,0,0);
      if (local_18[8] == 0) {
        for (local_28 = 0; local_28 < iVar1; local_28 = local_28 + 1) {
          _AppendValueAscii(local_18,extraout_x1[local_28]);
        }
        if (local_18[8] == 0) {
          local_2c = _FindSymbolSize(**(undefined4 **)(local_18 + 0xc),local_24);
          _PadRemainingInAscii(local_18,local_2c);
          local_18[1] = **(int **)(local_18 + 10);
          _StreamMarkComplete(local_18,local_2c);
        }
      }
    }
  }
  else {
    _StreamMarkFatal(param_1,8);
  }
  return;
}



/* ============================================================ */
/* Function: _CompletePartialC40Text @ 0000d5e0 */

void _CompletePartialC40Text(int *param_1,int *param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  undefined1 local_60 [31];
  undefined1 auStack_41 [4];
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  int *local_18;
  
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_60._0_16_ = _dmtxByteListBuild(auStack_41,4);
  if ((*local_18 == 1) || (*local_18 == 2)) {
    local_2c = _FindSymbolSize(**(int **)(local_18 + 0xc) + 1,local_24);
    local_30 = _FindSymbolSize(**(int **)(local_18 + 0xc) + 2,local_24);
    local_34 = _GetRemainingSymbolCapacity(**(undefined4 **)(local_18 + 0xc),local_2c);
    local_38 = _GetRemainingSymbolCapacity(**(undefined4 **)(local_18 + 0xc),local_30);
    if ((*local_20 == 2) && (local_38 == 2)) {
      _dmtxByteListPush(local_20,0,&local_3c);
      if (local_3c == 0) {
        _StreamMarkFatal(local_18,0);
      }
      else {
        _AppendValuesCTX(local_18,local_20);
        if (local_18[8] == 0) {
          _StreamMarkComplete(local_18,local_30);
        }
      }
    }
    else {
      _StreamInputAdvancePrev(local_18);
      if (local_18[8] == 0) {
        local_3d = _StreamInputPeekNext(local_18);
        if (local_18[8] == 0) {
          _PushCTXValues(local_60,local_3d,*local_18,&local_3c,local_18[7]);
          if ((*local_20 == 2) && (local_60._0_4_ == 1)) {
            _StreamInputAdvancePrev(local_18);
          }
          if (local_18[8] == 0) {
            auVar1 = _EncodeTmpRemainingInAscii(local_18,auStack_41,4,&local_3c);
            local_60._0_16_ = auVar1;
            if (local_3c == 0) {
              _StreamMarkFatal(local_18,0);
            }
            else {
              local_60._0_4_ = auVar1._0_4_;
              if ((local_60._0_4_ == 1) && (local_34 == 1)) {
                _EncodeChangeScheme(local_18,0,1);
                if (local_18[8] == 0) {
                  _AppendValueAscii(local_18,*(undefined1 *)local_60._8_8_);
                  if (local_18[8] == 0) {
                    local_18[1] = **(int **)(local_18 + 10);
                    _StreamMarkComplete(local_18,local_2c);
                  }
                }
              }
              else {
                _EncodeChangeScheme(local_18,0,0);
                if (local_18[8] == 0) {
                  local_28 = 0;
                  while( true ) {
                    if ((int)local_60._0_4_ <= local_28) break;
                    _AppendValueAscii(local_18,*(undefined1 *)(local_60._8_8_ + (long)local_28));
                    local_28 = local_28 + 1;
                  }
                  if (local_18[8] == 0) {
                    local_2c = _FindSymbolSize(**(undefined4 **)(local_18 + 0xc),local_24);
                    _PadRemainingInAscii(local_18,local_2c);
                    local_18[1] = **(int **)(local_18 + 10);
                    _StreamMarkComplete(local_18,local_2c);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    _StreamMarkFatal(local_18,8);
  }
  return;
}



/* ============================================================ */
/* Function: _AppendValueBase256 @ 0000d928 */

void _AppendValueBase256(int *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  if (*param_1 == 5) {
    uVar1 = _Randomize255State(param_2,**(int **)(param_1 + 0xc) + 1);
    _StreamOutputChainAppend(param_1,uVar1);
    if (param_1[8] == 0) {
      param_1[2] = param_1[2] + 1;
      _UpdateBase256ChainHeader(param_1,0xffffffff);
    }
  }
  else {
    _StreamMarkFatal(param_1,8);
  }
  return;
}



/* ============================================================ */
/* Function: _BresLineInit @ 0000d9dc */

void _BresLineInit(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_4c;
  int *local_40;
  int *local_38;
  int local_28;
  int iStack_24;
  undefined8 local_20;
  undefined8 local_18;
  
  *(undefined8 *)(param_1 + 0xc) = param_2;
  *(undefined8 *)(param_1 + 0xe) = param_3;
  local_18._0_4_ = (int)param_2;
  local_20._0_4_ = (int)param_3;
  uVar8 = 1;
  uVar7 = uVar8;
  if ((int)local_20 <= (int)local_18) {
    uVar7 = 0xffffffff;
  }
  *param_1 = uVar7;
  local_18._4_4_ = (int)((ulong)param_2 >> 0x20);
  local_20._4_4_ = (int)((ulong)param_3 >> 0x20);
  if (local_20._4_4_ <= local_18._4_4_) {
    uVar8 = 0xffffffff;
  }
  param_1[1] = uVar8;
  iVar6 = (int)local_20 - (int)local_18;
  local_20 = param_3;
  local_18 = param_2;
  iVar6 = _abs(iVar6);
  param_1[2] = iVar6;
  iVar6 = _abs(local_20._4_4_ - local_18._4_4_);
  param_1[3] = iVar6;
  param_1[4] = (uint)((int)param_1[2] < (int)param_1[3]);
  local_28 = (int)param_4;
  iStack_24 = (int)((ulong)param_4 >> 0x20);
  if (param_1[4] == 0) {
    if ((int)local_20 < (int)local_18) {
      local_38 = (int *)&local_18;
      local_40 = (int *)&local_20;
    }
    else {
      local_38 = (int *)&local_20;
      local_40 = (int *)&local_18;
    }
    iVar6 = *local_40;
    iVar1 = *local_38;
    iVar2 = local_40[1];
    iVar3 = local_40[1];
    iVar4 = local_38[1];
    iVar5 = *local_40;
    param_1[5] = 0;
    uVar7 = 1;
    if ((iVar6 - iVar1) * (iStack_24 - iVar2) - (iVar3 - iVar4) * (local_28 - iVar5) < 1) {
      uVar7 = 0xffffffff;
    }
    param_1[6] = uVar7;
  }
  else {
    if (local_18._4_4_ < local_20._4_4_) {
      local_38 = (int *)&local_18;
      local_40 = (int *)&local_20;
    }
    else {
      local_38 = (int *)&local_20;
      local_40 = (int *)&local_18;
    }
    uVar7 = 1;
    if ((*local_40 - *local_38) * (iStack_24 - local_40[1]) -
        (local_40[1] - local_38[1]) * (local_28 - *local_40) < 1) {
      uVar7 = 0xffffffff;
    }
    param_1[5] = uVar7;
    param_1[6] = 0;
  }
  *(undefined8 *)(param_1 + 10) = local_18;
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_1[4] == 0) {
    local_4c = param_1[2];
  }
  else {
    local_4c = param_1[3];
  }
  local_4c = local_4c / 2;
  param_1[9] = local_4c;
  return;
}



/* ============================================================ */
/* Function: _BresLineStep @ 0000dc44 */

undefined8 _BresLineStep(void *param_1,int param_2,int param_3)

{
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_24;
  int local_20;
  int local_1c;
  void *local_18;
  
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  _memcpy(&local_64,param_1,0x40);
  if (local_1c < 1) {
    if (local_1c < 0) {
      local_48 = local_48 + -1;
      if (local_54 == 0) {
        local_3c = local_3c - local_64;
        local_40 = local_40 + local_58;
        if (local_5c <= local_40) {
          local_38 = local_38 - local_60;
          local_40 = local_40 - local_5c;
        }
      }
      else {
        local_38 = local_38 - local_60;
        local_40 = local_40 + local_5c;
        if (local_58 <= local_40) {
          local_3c = local_3c - local_64;
          local_40 = local_40 - local_58;
        }
      }
    }
  }
  else {
    local_48 = local_48 + 1;
    if (local_54 == 0) {
      local_3c = local_3c + local_64;
      local_40 = local_40 - local_58;
      if (local_40 < 0) {
        local_38 = local_38 + local_60;
        local_40 = local_40 + local_5c;
      }
    }
    else {
      local_38 = local_38 + local_60;
      local_40 = local_40 - local_5c;
      if (local_40 < 0) {
        local_3c = local_3c + local_64;
        local_40 = local_40 + local_58;
      }
    }
  }
  for (local_24 = 0; local_24 < local_20; local_24 = local_24 + 1) {
    local_44 = local_44 + 1;
    local_3c = local_3c + local_50;
    local_38 = local_38 + local_4c;
  }
  _memcpy(local_18,&local_64,0x40);
  return 1;
}



/* ============================================================ */
/* Function: _TallyModuleJumps @ 0000de70 */

void _TallyModuleJumps(undefined8 param_1,long param_2,long param_3,uint param_4,uint param_5,
                      int param_6,int param_7,uint param_8)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int local_b4;
  int local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  int local_94;
  int local_8c;
  uint *local_78;
  uint *local_70;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  long local_28;
  long local_20;
  undefined8 local_18;
  
  local_48 = 1;
  if (param_8 != 1 && param_8 != 8) {
    local_48 = -1;
  }
  if ((param_8 & 10) == 0) {
    local_70 = &local_50;
    local_78 = &local_4c;
    local_60 = param_4 + param_6;
    if (local_48 == 1) {
      local_a4 = param_5 - 1;
    }
    else {
      local_a4 = param_5 + param_7;
    }
    local_64 = local_a4;
    if (local_48 == 1) {
      local_a8 = param_5 + param_7;
    }
    else {
      local_a8 = param_5 - 1;
    }
    local_68 = local_a8;
    local_5c = param_4;
    local_40 = param_7;
  }
  else {
    local_70 = &local_4c;
    local_78 = &local_50;
    local_60 = param_5 + param_7;
    if (local_48 == 1) {
      local_9c = param_4 - 1;
    }
    else {
      local_9c = param_4 + param_6;
    }
    local_64 = local_9c;
    if (local_48 == 1) {
      local_a0 = param_4 + param_6;
    }
    else {
      local_a0 = param_4 - 1;
    }
    local_68 = local_a0;
    local_5c = param_5;
    local_40 = param_6;
  }
  bVar1 = *(int *)(param_2 + 0x124) <= *(int *)(param_2 + 0x120);
  local_3c = param_8;
  local_38 = param_7;
  local_34 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  iVar5 = _abs((int)((double)(*(int *)(param_2 + 0x124) - *(int *)(param_2 + 0x120)) * 0.4 + 0.5));
  *local_70 = local_5c;
  while ((int)*local_70 < local_60) {
    *local_78 = local_64;
    local_ac = _ReadModuleColor(local_18,local_20,local_4c,local_50,
                                *(undefined4 *)(local_20 + 0x128),*(undefined4 *)(local_20 + 0x2c));
    if (bVar1) {
      local_ac = local_ac - *(int *)(local_20 + 0x124);
    }
    else {
      local_ac = *(int *)(local_20 + 0x124) - local_ac;
    }
    local_94 = local_ac;
    bVar4 = true;
    if (local_48 != 1) {
      bVar4 = (*local_70 & 1) == 0;
    }
    local_8c = 7;
    if (!bVar4) {
      local_8c = 0;
    }
    local_44 = local_40;
    while (uVar2 = *local_78 + local_48, *local_78 = uVar2, uVar2 != local_68) {
      local_b4 = _ReadModuleColor(local_18,local_20,local_4c,local_50,
                                  *(undefined4 *)(local_20 + 0x128),*(undefined4 *)(local_20 + 0x2c)
                                 );
      if (bVar1) {
        local_b4 = local_b4 - *(int *)(local_20 + 0x124);
      }
      else {
        local_b4 = *(int *)(local_20 + 0x124) - local_b4;
      }
      if (local_8c == 7) {
        if (local_b4 < local_94 - iVar5) {
          local_8c = 0;
        }
        else {
          local_8c = 7;
        }
      }
      else if (local_8c == 0) {
        if (local_94 + iVar5 < local_b4) {
          local_8c = 7;
        }
        else {
          local_8c = 0;
        }
      }
      if (local_8c == 7) {
        piVar3 = (int *)(local_28 + (long)(int)(local_4c - local_30) * 0x60 +
                        (long)(int)(local_50 - local_2c) * 4);
        *piVar3 = *piVar3 + local_44 * 2;
      }
      local_44 = local_44 + -1;
      local_94 = local_b4;
    }
    *local_70 = *local_70 + 1;
  }
  return;
}



/* ============================================================ */
/* Function: _ReadModuleColor @ 0000e2e0 */

int _ReadModuleColor(undefined8 param_1,long param_2,int param_3,int param_4,undefined4 param_5,
                    undefined4 param_6)

{
  double local_b0;
  double local_a8;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  long local_78;
  undefined8 local_70;
  double local_68 [10];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  local_88 = param_6;
  local_84 = param_5;
  local_80 = param_4;
  local_7c = param_3;
  local_78 = param_2;
  local_70 = param_1;
  _memset(local_68 + 5,0,0x28);
  local_68[5] = 0.5;
  local_68[6] = 0.4;
  local_68[7] = 0.5;
  local_68[8] = 0.6;
  local_68[9] = 0.5;
  _memset(local_68,0,0x28);
  local_68[0] = 0.5;
  local_68[1] = 0.5;
  local_68[2] = 0.4;
  local_68[3] = 0.5;
  local_68[4] = 0.6;
  local_90 = _dmtxGetSymbolAttribute(0,local_84);
  local_94 = _dmtxGetSymbolAttribute(1,local_84);
  local_98 = 0;
  for (local_8c = 0; local_8c < 5; local_8c = local_8c + 1) {
    local_b0 = (1.0 / (double)local_94) * ((double)local_80 + local_68[(long)local_8c + 5]);
    local_a8 = (1.0 / (double)local_90) * ((double)local_7c + local_68[local_8c]);
    _dmtxMatrix3VMultiplyBy(&local_b0,local_78 + 0x188);
    _dmtxDecodeGetPixelValue
              (local_70,(int)(local_b0 + 0.5),(int)(local_a8 + 0.5),local_88,&local_9c);
    local_98 = local_98 + local_9c;
  }
  if (*(long *)PTR____stack_chk_guard_00014008 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_98 / 5;
}



/* ============================================================ */
/* Function: _PushOutputMacroHeader @ 0000e4d8 */

void _PushOutputMacroHeader(undefined8 param_1,int param_2)

{
  _PushOutputWord(param_1,0x5b);
  _PushOutputWord(param_1,0x29);
  _PushOutputWord(param_1,0x3e);
  _PushOutputWord(param_1,0x1e);
  _PushOutputWord(param_1,0x30);
  if (param_2 == 0xec) {
    _PushOutputWord(param_1,0x35);
  }
  else {
    _PushOutputWord(param_1,0x36);
  }
  _PushOutputWord(param_1,0x1d);
  return;
}



/* ============================================================ */
/* Function: _GetEncodationScheme @ 0000e568 */

undefined4 _GetEncodationScheme(undefined1 param_1)

{
  undefined4 local_8;
  
  switch(param_1) {
  case 0xe6:
    local_8 = 1;
    break;
  case 0xe7:
    local_8 = 5;
    break;
  default:
    local_8 = 0;
    break;
  case 0xee:
    local_8 = 3;
    break;
  case 0xef:
    local_8 = 2;
    break;
  case 0xf0:
    local_8 = 4;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _DecodeSchemeAscii @ 0000e61c */

byte * _DecodeSchemeAscii(long param_1,byte *param_2,byte *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *local_28;
  
  bVar2 = false;
  local_28 = param_2;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_3 <= local_28) {
          return local_28;
        }
        uVar4 = (uint)*local_28;
        iVar3 = _GetEncodationScheme(*local_28);
        if (iVar3 != 0) {
          return local_28;
        }
        local_28 = local_28 + 1;
        if (!bVar2) break;
        iVar3 = _ValidOutputWord(uVar4 + 0x7f);
        if (iVar3 != 1) {
          return (byte *)0x0;
        }
        _PushOutputWord(param_1,uVar4 + 0x7f);
        bVar2 = false;
      }
      if (uVar4 != 0xeb) break;
      bVar2 = true;
    }
    if (uVar4 == 0x81) {
      *(int *)(param_1 + 0x1c) = (int)param_3 - (int)local_28;
      return param_3;
    }
    if (uVar4 == 0) break;
    if (0xf1 < uVar4) {
      return local_28;
    }
    if (uVar4 < 0x81) {
      _PushOutputWord(param_1,uVar4 - 1);
    }
    else if (uVar4 < 0xe6) {
      _PushOutputWord(param_1,(int)(uVar4 - 0x82) / 10 + 0x30);
      _PushOutputWord(param_1,(int)(uVar4 - 0x82) % 10 + 0x30);
    }
    else if ((uVar4 == 0xe8) && (*(int *)(param_1 + 0x20) != -1)) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      iVar3 = _ValidOutputWord(uVar1);
      if (iVar3 != 1) {
        return (byte *)0x0;
      }
      _PushOutputWord(param_1,uVar1);
    }
  }
  return local_28;
}



/* ============================================================ */
/* Function: _DecodeSchemeC40Text @ 0000e814 */

char * _DecodeSchemeC40Text(long param_1,char *param_2,char *param_3,int param_4)

{
  int local_5c [3];
  int local_50;
  int local_4c;
  char *local_48;
  char *local_40;
  long local_38;
  char *local_30;
  int local_24 [3];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_4c = param_4;
  local_48 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  local_30 = param_2;
  if (1 < (long)param_3 - (long)param_2) {
    do {
      if (local_48 <= local_40) {
        local_30 = local_40;
        goto LAB_0000ec5c;
      }
      local_5c[2] = (int)CONCAT11(*local_40,local_40[1]);
      local_24[0] = (int)(local_5c[2] - 1U) / 0x640;
      local_24[1] = ((int)(local_5c[2] - 1U) / 0x28) % 0x28;
      local_24[2] = (int)(local_5c[2] - 1U) % 0x28;
      local_40 = local_40 + 2;
      for (local_50 = 0; local_50 < 3; local_50 = local_50 + 1) {
        if (local_5c[0] == 0) {
          if (local_24[local_50] < 3) {
            local_5c[0] = local_24[local_50] + 1;
          }
          else if (local_24[local_50] == 3) {
            _PushOutputC40TextWord(local_38,local_5c,0x20);
          }
          else if (local_24[local_50] < 0xe) {
            _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x2c);
          }
          else if (local_24[local_50] < 0x28) {
            if (local_4c == 1) {
              _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x33);
            }
            else if (local_4c == 2) {
              _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x53);
            }
          }
        }
        else if (local_5c[0] == 1) {
          _PushOutputC40TextWord(local_38,local_5c,local_24[local_50]);
        }
        else if (local_5c[0] == 2) {
          if (local_24[local_50] < 0xf) {
            _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x21);
          }
          else if (local_24[local_50] < 0x16) {
            _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x2b);
          }
          else if (local_24[local_50] < 0x1b) {
            _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x45);
          }
          else if (local_24[local_50] == 0x1b) {
            if (*(int *)(local_38 + 0x20) != -1) {
              _PushOutputC40TextWord(local_38,local_5c,*(undefined4 *)(local_38 + 0x20));
            }
          }
          else if (local_24[local_50] == 0x1e) {
            local_5c[1] = 1;
            local_5c[0] = 0;
          }
        }
        else if (local_5c[0] == 3) {
          if (local_4c == 1) {
            _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x60);
          }
          else if (local_4c == 2) {
            if (local_24[local_50] == 0) {
              _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x60);
            }
            else if (local_24[local_50] < 0x1b) {
              _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x40);
            }
            else {
              _PushOutputC40TextWord(local_38,local_5c,local_24[local_50] + 0x60);
            }
          }
        }
      }
      if (*local_40 == -2) {
        local_30 = local_40 + 1;
        goto LAB_0000ec5c;
      }
    } while (1 < (long)local_48 - (long)local_40);
    local_30 = local_40;
  }
LAB_0000ec5c:
  if (*(long *)PTR____stack_chk_guard_00014008 == local_18) {
    return local_30;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _DecodeSchemeX12 @ 0000ec90 */

char * _DecodeSchemeX12(undefined8 param_1,char *param_2,char *param_3)

{
  uint uVar1;
  char *pcVar2;
  int local_4c;
  char *local_30;
  int local_24 [3];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  pcVar2 = param_2;
  do {
    local_30 = pcVar2;
    if (((long)param_3 - (long)local_30 < 2) || (param_3 <= local_30)) goto LAB_0000eeac;
    uVar1 = (uint)CONCAT11(*local_30,local_30[1]);
    local_24[0] = (int)(uVar1 - 1) / 0x640;
    local_24[1] = ((int)(uVar1 - 1) / 0x28) % 0x28;
    local_24[2] = (int)(uVar1 - 1) % 0x28;
    for (local_4c = 0; local_4c < 3; local_4c = local_4c + 1) {
      if (local_24[local_4c] == 0) {
        _PushOutputWord(param_1,0xd);
      }
      else if (local_24[local_4c] == 1) {
        _PushOutputWord(param_1,0x2a);
      }
      else if (local_24[local_4c] == 2) {
        _PushOutputWord(param_1,0x3e);
      }
      else if (local_24[local_4c] == 3) {
        _PushOutputWord(param_1,0x20);
      }
      else if (local_24[local_4c] < 0xe) {
        _PushOutputWord(param_1,local_24[local_4c] + 0x2c);
      }
      else if (local_24[local_4c] < 0x5b) {
        _PushOutputWord(param_1,local_24[local_4c] + 0x33);
      }
    }
    pcVar2 = local_30 + 2;
  } while (local_30[2] != -2);
  local_30 = local_30 + 3;
LAB_0000eeac:
  if (*(long *)PTR____stack_chk_guard_00014008 == local_18) {
    return local_30;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _DecodeSchemeEdifact @ 0000eee0 */

byte * _DecodeSchemeEdifact(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte local_38 [4];
  int local_34;
  byte *local_30;
  byte *local_28;
  undefined8 local_20;
  byte *local_18;
  
  local_20 = param_1;
  local_28 = param_2;
  local_30 = param_3;
  local_18 = param_2;
  if (2 < (long)param_3 - (long)param_2) {
    do {
      if (local_30 <= local_28) {
        return local_28;
      }
      local_38[0] = (byte)((int)(*local_28 & 0xfc) >> 2);
      local_38[1] = (byte)((int)(local_28[1] & 0xf0) >> 4) | (*local_28 & 3) << 4;
      local_38[2] = (byte)((int)(local_28[2] & 0xc0) >> 6) | (local_28[1] & 0xf) << 2;
      local_38[3] = local_28[2] & 0x3f;
      for (local_34 = 0; local_34 < 4; local_34 = local_34 + 1) {
        if (local_34 < 3) {
          local_28 = local_28 + 1;
        }
        if (local_38[local_34] == 0x1f) {
          return local_28;
        }
        _PushOutputWord(local_20,local_38[local_34] ^ (local_38[local_34] & 0x20 ^ 0x20) << 1);
      }
    } while (2 < (long)local_30 - (long)local_28);
    local_18 = local_28;
  }
  return local_18;
}



/* ============================================================ */
/* Function: _DecodeSchemeBase256 @ 0000f058 */

undefined1 * _DecodeSchemeBase256(long param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *local_48;
  int local_3c;
  undefined1 *local_28;
  undefined1 *local_18;
  
  iVar4 = ((int)param_2 + 1) - (int)*(undefined8 *)(param_1 + 0x30);
  local_28 = param_2 + 1;
  local_3c = iVar4 + 1;
  uVar2 = _UnRandomize255State(*param_2,iVar4);
  uVar2 = uVar2 & 0xff;
  local_48 = param_3;
  if (uVar2 != 0) {
    if (uVar2 < 0xfa) {
      local_48 = local_28 + (int)uVar2;
    }
    else {
      uVar3 = _UnRandomize255State(*local_28,local_3c);
      local_48 = param_2 + 2 + (long)(int)(uVar3 & 0xff) + (long)(int)((uVar2 - 0xf9) * 0xfa);
      local_3c = iVar4 + 2;
      local_28 = param_2 + 2;
    }
  }
  if (param_3 < local_48) {
    local_18 = (undefined1 *)0x0;
  }
  else {
    while (local_28 < local_48) {
      uVar1 = _UnRandomize255State(*local_28,local_3c);
      _PushOutputWord(param_1,uVar1);
      local_3c = local_3c + 1;
      local_28 = local_28 + 1;
    }
    local_18 = local_28;
  }
  return local_18;
}



/* ============================================================ */
/* Function: _PushOutputMacroTrailer @ 0000f1bc */

void _PushOutputMacroTrailer(undefined8 param_1)

{
  _PushOutputWord(param_1,0x1e);
  _PushOutputWord(param_1,4);
  return;
}



/* ============================================================ */
/* Function: _PushOutputWord @ 0000f1f0 */

void _PushOutputWord(long param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar1 + 1;
  *(undefined1 *)(*(long *)(param_1 + 0x38) + (long)iVar1) = param_2;
  return;
}



/* ============================================================ */
/* Function: _ValidOutputWord @ 0000f22c */

bool _ValidOutputWord(uint param_1)

{
  return param_1 < 0x100;
}



/* ============================================================ */
/* Function: _PushOutputC40TextWord @ 0000f278 */

void _PushOutputC40TextWord(long param_1,undefined4 *param_2,undefined1 param_3)

{
  char *pcVar1;
  
  *(undefined1 *)(*(long *)(param_1 + 0x38) + (long)*(int *)(param_1 + 0x18)) = param_3;
  if (param_2[1] == 1) {
    pcVar1 = (char *)(*(long *)(param_1 + 0x38) + (long)*(int *)(param_1 + 0x18));
    *pcVar1 = *pcVar1 + -0x80;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  *param_2 = 0;
  param_2[1] = 0;
  return;
}



/* ============================================================ */
/* Function: _GetPointFlow @ 0000f2fc */

void _GetPointFlow(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int local_b8;
  int local_74;
  int local_70;
  int local_68;
  int local_50;
  int iStack_4c;
  int aiStack_48 [8];
  int local_28 [4];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_68 = 0;
  do {
    if (7 < local_68) {
      local_74 = 0;
      for (local_70 = 0; local_70 < 4; local_70 = local_70 + 1) {
        for (local_68 = 0; local_68 < 8; local_68 = local_68 + 1) {
          iVar1 = ((local_68 - local_70) + 8) % 8;
          if (*(int *)(&_GetPointFlow_coefficient + (long)iVar1 * 4) != 0) {
            iVar2 = aiStack_48[local_68];
            switch(*(undefined4 *)(&_GetPointFlow_coefficient + (long)iVar1 * 4)) {
            case 2:
              local_28[local_70] = local_28[local_70] + iVar2;
            case 1:
              local_28[local_70] = local_28[local_70] + iVar2;
              break;
            case 0xfffffffe:
              local_28[local_70] = local_28[local_70] - iVar2;
            case 0xffffffff:
              local_28[local_70] = local_28[local_70] - iVar2;
            }
          }
        }
        if (local_70 != 0) {
          iVar1 = _abs(local_28[local_70]);
          iVar2 = _abs(local_28[local_74]);
          if (iVar2 < iVar1) {
            local_74 = local_70;
          }
        }
      }
      if (local_28[local_74] < 1) {
        local_b8 = local_74;
      }
      else {
        local_b8 = local_74 + 4;
      }
      iVar1 = _abs(local_28[local_74]);
      param_1[1] = CONCAT44(iVar1,local_b8);
      *param_1 = CONCAT44(param_5,param_3);
      param_1[2] = param_4;
LAB_0000f5dc:
      if (*(long *)PTR____stack_chk_guard_00014008 != local_18) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    local_50 = (int)param_4;
    iStack_4c = (int)((ulong)param_4 >> 0x20);
    iVar1 = _dmtxDecodeGetPixelValue
                      (param_2,local_50 + *(int *)(&_dmtxPatternX + (long)local_68 * 4),
                       iStack_4c + *(int *)(&_dmtxPatternY + (long)local_68 * 4),param_3,
                       aiStack_48 + local_68);
    if (iVar1 == 0) {
      param_1[1] = 0xffffffff00000000;
      *param_1 = 0;
      param_1[2] = 0xffffffffffffffff;
      goto LAB_0000f5dc;
    }
    local_68 = local_68 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: _FindStrongestNeighbor @ 0000f618 */

void _FindStrongestNeighbor(undefined8 *param_1,undefined8 param_2,undefined4 *param_3,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  int local_14c;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  int local_118;
  int iStack_114;
  byte *local_110;
  int local_108;
  int local_104;
  int local_100;
  uint uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  int iStack_dc;
  undefined8 auStack_d8 [22];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  if (param_4 < 0) {
    local_14c = param_3[2];
  }
  else {
    local_14c = (param_3[2] + 4) % 8;
  }
  local_100 = local_14c;
  local_108 = 0;
  uStack_fc = 0xffffffff;
  uStack_f8 = 0;
  iStack_f4 = param_4;
  local_f0 = param_2;
  do {
    if (7 < (int)uStack_f8) {
      if (uStack_fc == 0xffffffff) {
        param_1[1] = 0xffffffff00000000;
        *param_1 = 0;
        param_1[2] = 0xffffffffffffffff;
      }
      else {
        lVar1 = (long)(int)uStack_fc;
        uVar2 = (&uStack_e8)[lVar1 * 3];
        param_1[1] = *(undefined8 *)(&stack0xffffffffffffff20 + lVar1 * 0x18);
        *param_1 = uVar2;
        param_1[2] = auStack_d8[lVar1 * 3];
      }
LAB_0000f8d4:
      if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    local_118 = param_3[4] + *(int *)(&_dmtxPatternX + (long)(int)uStack_f8 * 4);
    iStack_114 = param_3[5] + *(int *)(&_dmtxPatternY + (long)(int)uStack_f8 * 4);
    local_110 = (byte *)_dmtxDecodeGetCache(local_f0,local_118,iStack_114);
    if (local_110 != (byte *)0x0) {
      if ((*local_110 & 0x80) == 0) {
        local_104 = _abs(local_100 - uStack_f8);
        if (4 < local_104) {
          local_104 = 8 - local_104;
        }
        if (local_104 < 2) {
          lVar1 = (long)(int)uStack_f8;
          _GetPointFlow(&local_130,local_f0,*param_3,CONCAT44(iStack_114,local_118),uStack_f8);
          *(undefined8 *)(&stack0xffffffffffffff20 + lVar1 * 0x18) = uStack_128;
          (&uStack_e8)[lVar1 * 3] = local_130;
          auStack_d8[lVar1 * 3] = local_120;
          if (((uStack_fc == 0xffffffff) ||
              ((&iStack_dc)[(long)(int)uStack_fc * 6] < (&iStack_dc)[(long)(int)uStack_f8 * 6])) ||
             (((&iStack_dc)[(long)(int)uStack_f8 * 6] == (&iStack_dc)[(long)(int)uStack_fc * 6] &&
              ((uStack_f8 & 1) != 0)))) {
            uStack_fc = uStack_f8;
          }
        }
      }
      else {
        local_108 = local_108 + 1;
        if (2 < local_108) {
          param_1[1] = 0xffffffff00000000;
          *param_1 = 0;
          param_1[2] = 0xffffffffffffffff;
          goto LAB_0000f8d4;
        }
      }
    }
    uStack_f8 = uStack_f8 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: _TrailBlazeContinuous @ 0000f900 */

undefined4 _TrailBlazeContinuous(undefined8 param_1,int *param_2,undefined8 *param_3,int param_4)

{
  bool bVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte local_e0;
  byte local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  byte *local_58;
  byte *local_50;
  byte *local_48;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  undefined8 local_20;
  
  local_a0 = param_3[2];
  local_98 = local_a0;
  local_2c = param_4;
  local_28 = param_2;
  local_20 = param_1;
  local_58 = (byte *)_dmtxDecodeGetCache(param_1,*(undefined4 *)(param_3 + 2),
                                         *(undefined4 *)((long)param_3 + 0x14));
  if (local_58 == (byte *)0x0) {
    return 0;
  }
  *local_58 = 0xc0;
  uVar4 = *param_3;
  *(undefined8 *)(local_28 + 0xd) = param_3[1];
  *(undefined8 *)(local_28 + 0xb) = uVar4;
  *(undefined8 *)(local_28 + 0xf) = param_3[2];
  local_34 = 0;
  local_30 = 0;
  local_3c = 1;
LAB_0000f988:
  if (local_3c < -1) {
    local_28[2] = *local_28 + local_28[1];
    *(undefined8 *)(local_28 + 7) = local_98;
    *(undefined8 *)(local_28 + 9) = local_a0;
    _TrailClear(local_20,local_28,0x80);
    if (local_2c == -1) {
      return 1;
    }
    if ((int)local_a0 - (int)local_98 <= local_2c) {
      if (local_a0._4_4_ - local_98._4_4_ <= local_2c) {
        return 1;
      }
    }
    return 0;
  }
  uStack_68 = param_3[1];
  local_70 = *param_3;
  local_48 = local_58;
  local_40 = 0;
  local_60 = param_3[2];
  do {
    if (local_2c != -1) {
      if (local_2c < (int)local_a0 - (int)local_98) break;
      if (local_2c < local_a0._4_4_ - local_98._4_4_) break;
    }
    uStack_c8 = uStack_68;
    local_d0 = local_70;
    local_c0 = local_60;
    _FindStrongestNeighbor(&local_b8,local_20,&local_d0,local_3c);
    uStack_88 = uStack_b0;
    uVar4 = uStack_88;
    local_90 = local_b8;
    local_80 = local_a8;
    uVar2 = local_80;
    uStack_88._4_4_ = (int)((ulong)uStack_b0 >> 0x20);
    bVar1 = uStack_88._4_4_ < 0x32;
    uStack_88 = uVar4;
    if (bVar1) break;
    local_80._4_4_ = (undefined4)(local_a8 >> 0x20);
    uVar3 = local_80._4_4_;
    local_80 = uVar2;
    local_50 = (byte *)_dmtxDecodeGetCache(local_20,local_a8 & 0xffffffff,uVar3);
    if (local_50 == (byte *)0x0) break;
    if (local_3c < 0) {
      local_dc = (byte)((ulong)local_90 >> 0x20);
    }
    else {
      local_dc = (byte)(local_90._4_4_ << 3);
    }
    *local_48 = *local_48 | local_dc;
    if (local_3c < 0) {
      local_e0 = (char)((local_90._4_4_ + 4) % 8) * '\b';
    }
    else {
      local_e0 = (byte)((local_90._4_4_ + 4) % 8);
    }
    *local_50 = local_e0;
    *local_50 = *local_50 | 0xc0;
    if (local_3c < 1) {
      local_34 = local_34 + 1;
    }
    else {
      local_30 = local_30 + 1;
    }
    uStack_68 = uStack_88;
    local_70 = local_90;
    local_60 = local_80;
    uVar2 = local_60;
    local_60._0_4_ = (int)local_80;
    if ((int)local_a0 < (int)local_60) {
      local_a0 = CONCAT44(local_a0._4_4_,(int)local_60);
    }
    else if ((int)local_60 < (int)local_98) {
      local_98 = CONCAT44(local_98._4_4_,(int)local_60);
    }
    local_60._4_4_ = (int)(local_80 >> 0x20);
    if (local_a0._4_4_ < local_60._4_4_) {
      local_a0 = CONCAT44(local_60._4_4_,(int)local_a0);
    }
    else if (local_60._4_4_ < local_98._4_4_) {
      local_98 = CONCAT44(local_60._4_4_,(int)local_98);
    }
    local_40 = local_40 + 1;
    local_60 = uVar2;
    local_48 = local_50;
  } while( true );
  if (local_3c < 1) {
    *(ulong *)(local_28 + 5) = local_60;
    *local_28 = local_40;
  }
  else {
    *(ulong *)(local_28 + 3) = local_60;
    local_28[1] = local_40;
  }
  local_3c = local_3c + -2;
  goto LAB_0000f988;
}



/* ============================================================ */
/* Function: _TrailClear @ 0000fcc0 */

int _TrailClear(undefined8 param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  byte *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  byte *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  byte *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  byte *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int local_28;
  undefined4 local_24;
  long local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  _FollowSeek(&local_58,param_1,param_2,0);
  uStack_38 = uStack_50;
  local_40 = local_58;
  local_30 = local_48;
  while (iVar1 = _abs(uStack_38._4_4_), iVar1 <= *(int *)(local_20 + 8)) {
    *local_40 = *local_40 & ((byte)local_24 ^ 0xff);
    uStack_88 = uStack_38;
    local_90 = local_40;
    local_80 = local_30;
    _FollowStep(&local_70,local_18,local_20,&local_90,1);
    uStack_38 = uStack_68;
    local_40 = local_70;
    local_30 = local_60;
    local_28 = local_28 + 1;
  }
  return local_28;
}



/* ============================================================ */
/* Function: _FindBestSolidLine @ 0000fd94 */

void _FindBestSolidLine(int *param_1,undefined8 param_2,long param_3,int param_4,int param_5,
                       undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 local_a30;
  undefined8 local_a28;
  undefined8 uStack_a20;
  undefined8 local_a18;
  undefined8 local_a10;
  undefined8 uStack_a08;
  undefined8 local_a00;
  undefined8 local_9f8;
  undefined8 local_9f0;
  undefined8 uStack_9e8;
  undefined8 local_9e0;
  undefined1 auStack_9d0 [48];
  int local_9a0;
  int local_99c;
  int local_998;
  int local_994;
  int local_990;
  int local_98c;
  int local_988;
  undefined4 local_984;
  int local_980;
  int local_97c;
  int local_978;
  int local_974;
  int local_970;
  undefined4 local_96c;
  int local_968;
  int local_964;
  long local_960;
  undefined8 local_958;
  char acStack_94c [180];
  int aiStack_898 [540];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_970 = param_7;
  local_96c = param_6;
  local_968 = param_5;
  local_964 = param_4;
  local_960 = param_3;
  local_958 = param_2;
  _memset(aiStack_898,0,0x870);
  _memset(param_1,0,0x40);
  _memset(auStack_9d0,0,0x30);
  local_98c = 0;
  local_994 = 0;
  local_990 = 0;
  if (local_964 == 0) {
    if (local_968 == 0) {
      local_984 = 1;
      local_988 = *(int *)(local_960 + 8);
    }
    else {
      local_984 = 1;
      if (local_968 < 1) {
        local_984 = 0xffffffff;
      }
      local_988 = _abs(local_968);
    }
  }
  else {
    if (local_964 < 1) {
      local_984 = 0xffffffff;
      local_988 = (local_964 - local_968) + *(int *)(local_960 + 8);
      iVar1 = *(int *)(local_960 + 8);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = local_988 / iVar1;
      }
      local_988 = local_988 - iVar2 * iVar1;
    }
    else {
      local_984 = 1;
      local_988 = (local_968 - local_964) + *(int *)(local_960 + 8);
      iVar1 = *(int *)(local_960 + 8);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = local_988 / iVar1;
      }
      local_988 = local_988 - iVar2 * iVar1;
    }
    if (local_988 == 0) {
      local_988 = *(int *)(local_960 + 8);
    }
  }
  _FollowSeek(&local_a10,local_958,local_960,local_964);
  uStack_9e8 = uStack_a08;
  local_9f0 = local_a10;
  local_9e0 = local_a00;
  local_9f8 = local_a00;
  param_1[5] = local_964;
  param_1[4] = local_964;
  param_1[3] = local_964;
  *(undefined8 *)(param_1 + 10) = local_a00;
  *(undefined8 *)(param_1 + 0xc) = local_a00;
  *(undefined8 *)(param_1 + 0xe) = local_a00;
  for (local_97c = 0; local_97c < 0xb4; local_97c = local_97c + 1) {
    if (local_970 == -1) {
      acStack_94c[local_97c] = '\x01';
    }
    else {
      local_974 = (local_970 + 0x1e) % 0xb4;
      local_978 = (local_970 + 0x96) % 0xb4;
      if (local_978 < local_974) {
        acStack_94c[local_97c] = local_974 < local_97c || local_97c < local_978;
      }
      else {
        acStack_94c[local_97c] = local_974 < local_97c && local_97c < local_978;
      }
    }
  }
  for (local_980 = 0; local_980 < local_988; local_980 = local_980 + 1) {
    local_998 = (int)local_9e0 - (int)local_9f8;
    local_99c = local_9e0._4_4_ - local_9f8._4_4_;
    for (local_97c = 0; local_97c < 0xb4; local_97c = local_97c + 1) {
      if (((acStack_94c[local_97c] != '\0') &&
          (local_9a0 = *(int *)(&_rHvX + (long)local_97c * 4) * local_99c -
                       *(int *)(&_rHvY + (long)local_97c * 4) * local_998, -0x181 < local_9a0)) &&
         (local_9a0 < 0x181)) {
        if (local_9a0 < 0x81) {
          if (local_9a0 < -0x80) {
            local_990 = 0;
          }
          else {
            local_990 = 1;
          }
        }
        else {
          local_990 = 2;
        }
        aiStack_898[(long)local_990 * 0xb4 + (long)local_97c] =
             aiStack_898[(long)local_990 * 0xb4 + (long)local_97c] + 1;
        if (aiStack_898[(long)local_994 * 0xb4 + (long)local_98c] <
            aiStack_898[(long)local_990 * 0xb4 + (long)local_97c]) {
          local_98c = local_97c;
          local_994 = local_990;
        }
      }
    }
    uStack_a38 = uStack_9e8;
    local_a40 = local_9f0;
    local_a30 = local_9e0;
    _FollowStep(&local_a28,local_958,local_960,&local_a40,local_984);
    uStack_9e8 = uStack_a20;
    local_9f0 = local_a28;
    local_9e0 = local_a18;
  }
  *param_1 = local_98c;
  param_1[1] = local_994;
  param_1[2] = aiStack_898[(long)local_994 * 0xb4 + (long)local_98c];
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: _FindTravelLimits @ 000102ac */

undefined8 _FindTravelLimits(undefined8 param_1,long param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  uint local_16c;
  uint local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  long local_30;
  undefined8 local_28;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  _FollowSeek(&local_100,param_1,param_2,param_3[3]);
  uStack_c8 = uStack_f8;
  local_d0 = local_100;
  local_c0 = local_f0;
  uStack_a8 = uStack_f8;
  local_b0 = local_100;
  local_a0 = local_f0;
  local_d8 = local_f0;
  local_88 = *(int *)(&_rHvX + (long)*local_38 * 4);
  local_8c = *(int *)(&_rHvY + (long)*local_38 * 4);
  local_44 = 0;
  local_e8 = local_f0;
  local_e0 = local_f0;
  local_5c = 0;
  local_58 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  for (local_3c = 0; local_3c < *(int *)(local_30 + 8) / 2; local_3c = local_3c + 1) {
    local_164 = 1;
    if (9 < local_3c) {
      iVar1 = _abs(local_60);
      iVar2 = _abs(local_58);
      local_164 = (uint)(iVar1 < iVar2);
    }
    local_50 = local_164;
    local_16c = 1;
    if (9 < local_3c) {
      iVar1 = _abs(local_74);
      iVar2 = _abs(local_5c);
      local_16c = (uint)(iVar1 < iVar2);
    }
    local_54 = local_16c;
    if (local_50 == 0) {
      if (local_16c == 0) break;
    }
    else {
      local_48 = (int)local_a0 - (int)local_d8;
      local_4c = local_a0._4_4_ - local_d8._4_4_;
      local_58 = local_88 * local_48 + local_8c * local_4c;
      local_60 = local_88 * local_4c - local_8c * local_48;
      if ((local_60 < -0x300) || (0x300 < local_60)) {
        local_174 = local_60;
        if (local_64 < local_60) {
          local_174 = local_64;
        }
        local_64 = local_174;
        local_178 = local_60;
        if (local_60 < local_68) {
          local_178 = local_68;
        }
        local_68 = local_178;
      }
      else {
        local_40 = _DistanceSquared(local_a0,local_e8);
        if (local_44 < local_40) {
          local_e0 = local_a0;
          local_38[4] = uStack_a8._4_4_;
          *(undefined8 *)(local_38 + 0xc) = local_a0;
          local_6c = local_64;
          local_70 = local_68;
          local_44 = local_40;
        }
      }
    }
    if (local_54 == 0) {
      if (local_50 == 0) break;
    }
    else {
      local_48 = (int)local_c0 - (int)local_d8;
      local_4c = local_c0._4_4_ - local_d8._4_4_;
      local_5c = local_88 * local_48 + local_8c * local_4c;
      local_74 = local_88 * local_4c - local_8c * local_48;
      if ((local_74 < -0x300) || (0x2ff < local_74)) {
        local_17c = local_74;
        if (local_78 < local_74) {
          local_17c = local_78;
        }
        local_78 = local_17c;
        local_180 = local_74;
        if (local_74 < local_7c) {
          local_180 = local_7c;
        }
        local_7c = local_180;
      }
      else {
        local_40 = _DistanceSquared(local_c0,local_e0);
        if (local_44 < local_40) {
          local_e8 = local_c0;
          local_38[5] = uStack_c8._4_4_;
          *(undefined8 *)(local_38 + 0xe) = local_c0;
          local_80 = local_78;
          local_84 = local_7c;
          local_44 = local_40;
        }
      }
    }
    uStack_128 = uStack_a8;
    local_130 = local_b0;
    local_120 = local_a0;
    _FollowStep(&local_118,local_28,local_30,&local_130,1);
    uStack_a8 = uStack_110;
    local_b0 = local_118;
    local_a0 = local_108;
    uStack_158 = uStack_c8;
    local_160 = local_d0;
    local_150 = local_c0;
    _FollowStep(&local_148,local_28,local_30,&local_160,0xffffffff);
    uStack_c8 = uStack_140;
    local_d0 = local_148;
    local_c0 = local_138;
  }
  if (local_84 - local_80 < local_70 - local_6c) {
    local_184 = local_70 - local_6c;
  }
  else {
    local_184 = local_84 - local_80;
  }
  *(double *)(local_38 + 8) = (double)(local_184 / 0x100);
  local_38[6] = local_44;
  return 1;
}



/* ============================================================ */
/* Function: _FollowSeek @ 000107b8 */

void _FollowSeek(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  int local_2c;
  int local_28;
  int local_24;
  long local_20;
  undefined8 local_18;
  
  param_1[2] = *(undefined8 *)(param_3 + 0x3c);
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  local_24 = param_4;
  local_20 = param_3;
  local_18 = param_2;
  uVar1 = _dmtxDecodeGetCache(param_2,*(undefined4 *)(param_1 + 2),
                              *(undefined4 *)((long)param_1 + 0x14));
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)*param_1;
  local_2c = 1;
  if (local_24 < 1) {
    local_2c = -1;
  }
  for (local_28 = 0; local_28 != local_24; local_28 = local_28 + local_2c) {
    uStack_58 = param_1[1];
    local_60 = *param_1;
    local_50 = param_1[2];
    _FollowStep(&local_48,local_18,local_20,&local_60,local_2c);
    param_1[1] = uStack_40;
    *param_1 = local_48;
    param_1[2] = local_38;
  }
  return;
}



/* ============================================================ */
/* Function: _FollowStep @ 00010894 */

void _FollowStep(undefined8 *param_1,undefined8 param_2,int *param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_44;
  int local_2c;
  
  iVar1 = param_3[2] + 1;
  if (param_5 < 1) {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_4 + 0xc) / iVar1;
    }
    local_2c = iVar1 - (*(int *)(param_4 + 0xc) - iVar2 * iVar1);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = local_2c / iVar1;
    }
    local_2c = local_2c - iVar2 * iVar1;
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_4 + 0xc) / iVar1;
    }
    local_2c = iVar1 + (*(int *)(param_4 + 0xc) - iVar2 * iVar1);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = local_2c / iVar1;
    }
    local_2c = local_2c - iVar2 * iVar1;
  }
  if ((param_5 < 1) || (local_2c != param_3[1])) {
    if ((param_5 < 0) && (local_2c == *param_3)) {
      param_1[2] = *(undefined8 *)(param_3 + 3);
    }
    else {
      if (param_5 < 0) {
        local_44 = *(byte *)(param_4 + 8) & 7;
      }
      else {
        local_44 = (int)(*(byte *)(param_4 + 8) & 0x38) >> 3;
      }
      *(int *)(param_1 + 2) =
           *(int *)(param_4 + 0x10) + *(int *)(&_dmtxPatternX + (long)(int)local_44 * 4);
      *(int *)((long)param_1 + 0x14) =
           *(int *)(param_4 + 0x14) + *(int *)(&_dmtxPatternY + (long)(int)local_44 * 4);
    }
  }
  else {
    param_1[2] = *(undefined8 *)(param_3 + 5);
  }
  *(int *)((long)param_1 + 0xc) = *(int *)(param_4 + 0xc) + param_5;
  uVar3 = _dmtxDecodeGetCache(param_2,*(undefined4 *)(param_1 + 2),
                              *(undefined4 *)((long)param_1 + 0x14));
  *param_1 = uVar3;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)*param_1;
  return;
}



/* ============================================================ */
/* Function: _DistanceSquared @ 00010a78 */

long _DistanceSquared(undefined8 param_1,undefined8 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = (int)param_1;
  local_10 = (int)param_2;
  uStack_4 = (int)((ulong)param_1 >> 0x20);
  uStack_c = (int)((ulong)param_2 >> 0x20);
  return (long)(local_8 - local_10) * (long)(local_8 - local_10) +
         (long)(uStack_4 - uStack_c) * (long)(uStack_4 - uStack_c);
}



/* ============================================================ */
/* Function: _CountJumpTally @ 00010ad8 */

int _CountJumpTally(undefined8 param_1,long param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_68;
  int local_5c;
  int local_4c;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  int local_30;
  
  local_40 = 7;
  local_44 = 0;
  local_34 = (uint)(param_5 == 8);
  local_3c = (uint)(param_5 != 8);
  if ((((param_3 == -1) || (param_3 == *(int *)(param_2 + 0x130))) || (param_4 == -1)) ||
     (param_4 == *(int *)(param_2 + 300))) {
    local_40 = 0;
  }
  bVar2 = *(int *)(param_2 + 0x124) <= *(int *)(param_2 + 0x120);
  iVar4 = _abs((int)((double)(*(int *)(param_2 + 0x120) - *(int *)(param_2 + 0x124)) * 0.4 + 0.5));
  local_5c = _ReadModuleColor(param_1,param_2,param_4,param_3,*(undefined4 *)(param_2 + 0x128),
                              *(undefined4 *)(param_2 + 0x2c));
  if (bVar2) {
    local_5c = local_5c - *(int *)(param_2 + 0x124);
  }
  else {
    local_5c = *(int *)(param_2 + 0x124) - local_5c;
  }
  local_4c = local_5c;
  while( true ) {
    local_30 = param_3 + local_34;
    local_38 = param_4 + local_3c;
    if (((param_5 != 8) || (bVar1 = true, *(int *)(param_2 + 0x130) <= local_30)) &&
       (bVar1 = false, param_5 == 1)) {
      bVar1 = local_38 < *(int *)(param_2 + 300);
    }
    if (!bVar1) break;
    local_68 = _ReadModuleColor(param_1,param_2,local_38,local_30,*(undefined4 *)(param_2 + 0x128),
                                *(undefined4 *)(param_2 + 0x2c));
    if (bVar2) {
      local_68 = local_68 - *(int *)(param_2 + 0x124);
    }
    else {
      local_68 = *(int *)(param_2 + 0x124) - local_68;
    }
    param_4 = local_38;
    param_3 = local_30;
    if (local_40 == 0) {
      iVar3 = local_4c + iVar4;
      local_4c = local_68;
      if (iVar3 < local_68) {
        local_44 = local_44 + 1;
        local_40 = 7;
      }
    }
    else {
      iVar3 = local_4c - iVar4;
      local_4c = local_68;
      if (local_68 < iVar3) {
        local_44 = local_44 + 1;
        local_40 = 0;
      }
    }
  }
  return local_44;
}



/* ============================================================ */
/* Function: _FollowSeekLoc @ 00010dc4 */

void _FollowSeekLoc(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  param_1[2] = param_3;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  uVar1 = _dmtxDecodeGetCache(param_2,*(undefined4 *)(param_1 + 2),
                              *(undefined4 *)((long)param_1 + 0x14));
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)*param_1;
  return;
}



/* ============================================================ */
/* Function: _TrailBlazeGapped @ 00010e18 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int _TrailBlazeGapped(undefined8 param_1,long param_2,void *param_3,int param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 auStack_190 [64];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  int local_100;
  int local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  byte *local_78;
  byte *local_70;
  int local_64;
  long local_60;
  undefined8 local_58;
  int local_50;
  int aiStack_4c [9];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_64 = param_4;
  local_60 = param_2;
  local_58 = param_1;
  _memcpy(aiStack_4c,&DAT_00013e1c,0x24);
  local_f8 = *(ulong *)((long)param_3 + 0x28);
  _GetPointFlow(&local_118,local_58,*(undefined4 *)(local_60 + 0x2c),local_f8,8);
  uStack_c8 = uStack_110;
  local_d0 = local_118;
  local_c0 = local_108;
  local_84 = *(int *)((long)param_3 + 8) * *(int *)((long)param_3 + 8) +
             *(int *)((long)param_3 + 0xc) * *(int *)((long)param_3 + 0xc);
  local_98 = 0;
  local_7c = 1;
  local_a8 = local_f8;
  local_70 = (byte *)_dmtxDecodeGetCache(local_58,local_f8 & 0xffffffff,local_f8._4_4_);
  if (local_70 == (byte *)0x0) {
    local_50 = 0;
  }
  else {
    *local_70 = 0;
    do {
      if (local_7c == 1) {
        uStack_148 = uStack_c8;
        local_150 = local_d0;
        local_140 = local_c0;
        _FindStrongestNeighbor(&local_130,local_58,&local_150,local_64);
        uStack_e8 = uStack_128;
        uVar1 = uStack_e8;
        local_f0 = local_130;
        uStack_e8._4_4_ = (int)((ulong)uStack_128 >> 0x20);
        local_e0 = local_120;
        bVar3 = uStack_e8._4_4_ == -1;
        uStack_e8 = uVar1;
        if (bVar3) break;
        _memcpy(auStack_190,param_3,0x40);
        local_a0 = _BresLineGetStep(auStack_190,local_e0,&local_88,&local_8c);
        if (local_a0 == 0) {
          local_50 = 0;
          goto LAB_000111f0;
        }
        if (((uStack_e8._4_4_ < 0x32) || (local_8c < 0)) || ((local_8c == 0 && (local_88 < 0)))) {
          local_7c = 0;
        }
        else {
          _BresLineStep(param_3,local_88,local_8c);
          uStack_c8 = uStack_e8;
          local_d0 = local_f0;
          local_c0 = local_e0;
        }
      }
      if (local_7c == 0) {
        _BresLineStep(param_3,1,0);
        _GetPointFlow(&local_1a8,local_58,*(undefined4 *)(local_60 + 0x2c),
                      *(undefined8 *)((long)param_3 + 0x28),8);
        uStack_c8 = uStack_1a0;
        uVar1 = uStack_c8;
        local_d0 = local_1a8;
        uStack_c8._4_4_ = (int)((ulong)uStack_1a0 >> 0x20);
        local_c0 = local_198;
        bVar3 = 0x32 < uStack_c8._4_4_;
        uStack_c8 = uVar1;
        if (bVar3) {
          local_7c = 1;
        }
      }
      uVar4 = *(ulong *)((long)param_3 + 0x28);
      local_b0._4_4_ = (int)(uVar4 >> 0x20);
      uVar2 = local_b0._4_4_;
      local_b0 = uVar4;
      local_78 = (byte *)_dmtxDecodeGetCache(local_58,uVar4 & 0xffffffff,uVar2);
      if (local_78 == (byte *)0x0) break;
      local_fc = (int)local_b0 - (int)local_a8;
      local_100 = local_b0._4_4_ - local_a8._4_4_;
      local_9c = aiStack_4c[local_100 * 3 + local_fc + 4];
      if (local_64 < 0) {
        *local_70 = *local_70 | (byte)local_9c | 0x40;
        *local_78 = ((char)(local_9c + 4) + (char)((local_9c + 4) / 8) * -8) * '\b';
      }
      else {
        *local_70 = *local_70 | (byte)(local_9c << 3) | 0x40;
        *local_78 = (char)(local_9c + 4) + (char)((local_9c + 4) / 8) * -8;
      }
      local_90 = *(int *)((long)param_3 + 0x28) - (int)local_f8;
      local_94 = *(int *)((long)param_3 + 0x2c) - local_f8._4_4_;
      local_80 = local_90 * local_90 + local_94 * local_94;
      local_a8 = *(ulong *)((long)param_3 + 0x28);
      local_98 = local_98 + 1;
      local_70 = local_78;
    } while (local_80 < local_84);
    local_50 = local_98;
  }
LAB_000111f0:
  if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
    return local_50;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _FindBestSolidLine2 @ 00011228 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _FindBestSolidLine2(int *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                        undefined4 param_5,int param_6)

{
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 local_a30;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined8 local_a10;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined8 local_9f8;
  undefined8 local_9f0;
  undefined8 uStack_9e8;
  undefined8 local_9e0;
  undefined8 local_9d0;
  undefined1 auStack_9c8 [52];
  int local_994;
  int local_990;
  int local_98c;
  int local_988;
  int local_984;
  int local_980;
  int local_97c;
  int local_978;
  int local_974;
  int local_970;
  int local_96c;
  undefined4 local_968;
  int local_964;
  undefined8 local_960;
  undefined8 local_954;
  char acStack_94c [180];
  int aiStack_898 [540];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_96c = param_6;
  local_968 = param_5;
  local_964 = param_4;
  local_960 = param_2;
  local_954 = param_3;
  _memset(aiStack_898,0,0x870);
  _memset(param_1,0,0x40);
  _memset(auStack_9c8,0,0x30);
  local_980 = 0;
  local_988 = 0;
  local_984 = 0;
  _FollowSeekLoc(&local_a08,local_960,local_954);
  uStack_9e8 = uStack_a00;
  local_9f0 = local_a08;
  local_9e0 = local_9f8;
  *(undefined8 *)(param_1 + 0xe) = local_9f8;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xc);
  local_9d0 = *(undefined8 *)(param_1 + 10);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  for (local_978 = 0; local_978 < 0xb4; local_978 = local_978 + 1) {
    if (local_96c == -1) {
      acStack_94c[local_978] = '\x01';
    }
    else {
      local_970 = (local_96c + 0x1e) % 0xb4;
      local_974 = (local_96c + 0x96) % 0xb4;
      if (local_974 < local_970) {
        acStack_94c[local_978] = local_970 < local_978 || local_978 < local_974;
      }
      else {
        acStack_94c[local_978] = local_970 < local_978 && local_978 < local_974;
      }
    }
  }
  for (local_97c = 0; local_97c < local_964; local_97c = local_97c + 1) {
    local_98c = (int)local_9e0 - (int)local_9d0;
    local_990 = local_9e0._4_4_ - local_9d0._4_4_;
    for (local_978 = 0; local_978 < 0xb4; local_978 = local_978 + 1) {
      if (((acStack_94c[local_978] != '\0') &&
          (local_994 = *(int *)(&_rHvX + (long)local_978 * 4) * local_990 -
                       *(int *)(&_rHvY + (long)local_978 * 4) * local_98c, -0x181 < local_994)) &&
         (local_994 < 0x181)) {
        if (local_994 < 0x81) {
          if (local_994 < -0x80) {
            local_984 = 0;
          }
          else {
            local_984 = 1;
          }
        }
        else {
          local_984 = 2;
        }
        aiStack_898[(long)local_984 * 0xb4 + (long)local_978] =
             aiStack_898[(long)local_984 * 0xb4 + (long)local_978] + 1;
        if (aiStack_898[(long)local_988 * 0xb4 + (long)local_980] <
            aiStack_898[(long)local_984 * 0xb4 + (long)local_978]) {
          local_980 = local_978;
          local_988 = local_984;
        }
      }
    }
    uStack_a38 = uStack_9e8;
    local_a40 = local_9f0;
    local_a30 = local_9e0;
    _FollowStep2(&local_a20,local_960,&local_a40,local_968);
    uStack_9e8 = uStack_a18;
    local_9f0 = local_a20;
    local_9e0 = local_a10;
  }
  *param_1 = local_980;
  param_1[1] = local_988;
  param_1[2] = aiStack_898[(long)local_988 * 0xb4 + (long)local_980];
  if (*(long *)PTR____stack_chk_guard_00014008 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _BresLineGetStep @ 00011648 */

undefined8 _BresLineGetStep(int *param_1,undefined8 param_2,int *param_3,int *param_4)

{
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_18;
  int iStack_14;
  
  local_18 = (int)param_2;
  iStack_14 = (int)((ulong)param_2 >> 0x20);
  if (param_1[4] == 0) {
    if (*param_1 < 1) {
      local_3c = param_1[10] - local_18;
    }
    else {
      local_3c = local_18 - param_1[10];
    }
    *param_3 = local_3c;
    _BresLineStep(param_1,*param_3,0);
    if (param_1[6] < 1) {
      local_40 = param_1[0xb] - iStack_14;
    }
    else {
      local_40 = iStack_14 - param_1[0xb];
    }
    *param_4 = local_40;
  }
  else {
    if (param_1[1] < 1) {
      local_34 = param_1[0xb] - iStack_14;
    }
    else {
      local_34 = iStack_14 - param_1[0xb];
    }
    *param_3 = local_34;
    _BresLineStep(param_1,*param_3,0);
    if (param_1[5] < 1) {
      local_38 = param_1[10] - local_18;
    }
    else {
      local_38 = local_18 - param_1[10];
    }
    *param_4 = local_38;
  }
  return 1;
}



/* ============================================================ */
/* Function: _FollowStep2 @ 000117e0 */

void _FollowStep2(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  uint local_34;
  
  if (param_4 < 0) {
    local_34 = *(byte *)(param_3 + 8) & 7;
  }
  else {
    local_34 = (int)(*(byte *)(param_3 + 8) & 0x38) >> 3;
  }
  *(int *)(param_1 + 2) =
       *(int *)(param_3 + 0x10) + *(int *)(&_dmtxPatternX + (long)(int)local_34 * 4);
  *(int *)((long)param_1 + 0x14) =
       *(int *)(param_3 + 0x14) + *(int *)(&_dmtxPatternY + (long)(int)local_34 * 4);
  *(int *)((long)param_1 + 0xc) = *(int *)(param_3 + 0xc) + param_4;
  uVar1 = _dmtxDecodeGetCache(param_2,*(undefined4 *)(param_1 + 2),
                              *(undefined4 *)((long)param_1 + 0x14));
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)*param_1;
  return;
}



/* ============================================================ */
/* Function: _PatternShapeSpecial1 @ 000118bc */

void _PatternShapeSpecial1
               (undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,0,param_4,0x80,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,1,param_4,0x40,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,2,param_4,0x20,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -2,param_4,0x10,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -1,param_4,8,param_5);
  _PlaceModule(param_1,param_2,param_3,1,param_3 + -1,param_4,4,param_5);
  _PlaceModule(param_1,param_2,param_3,2,param_3 + -1,param_4,2,param_5);
  _PlaceModule(param_1,param_2,param_3,3,param_3 + -1,param_4,1,param_5);
  return;
}



/* ============================================================ */
/* Function: _PatternShapeSpecial2 @ 00011a40 */

void _PatternShapeSpecial2
               (undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  _PlaceModule(param_1,param_2,param_3,param_2 + -3,0,param_4,0x80,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -2,0,param_4,0x40,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,0,param_4,0x20,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -4,param_4,0x10,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -3,param_4,8,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -2,param_4,4,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -1,param_4,2,param_5);
  _PlaceModule(param_1,param_2,param_3,1,param_3 + -1,param_4,1,param_5);
  return;
}



/* ============================================================ */
/* Function: _PatternShapeSpecial3 @ 00011bd4 */

void _PatternShapeSpecial3
               (undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  _PlaceModule(param_1,param_2,param_3,param_2 + -3,0,param_4,0x80,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -2,0,param_4,0x40,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,0,param_4,0x20,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -2,param_4,0x10,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -1,param_4,8,param_5);
  _PlaceModule(param_1,param_2,param_3,1,param_3 + -1,param_4,4,param_5);
  _PlaceModule(param_1,param_2,param_3,2,param_3 + -1,param_4,2,param_5);
  _PlaceModule(param_1,param_2,param_3,3,param_3 + -1,param_4,1,param_5);
  return;
}



/* ============================================================ */
/* Function: _PatternShapeSpecial4 @ 00011d64 */

void _PatternShapeSpecial4
               (undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,0,param_4,0x80,param_5);
  _PlaceModule(param_1,param_2,param_3,param_2 + -1,param_3 + -1,param_4,0x40,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -3,param_4,0x20,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -2,param_4,0x10,param_5);
  _PlaceModule(param_1,param_2,param_3,0,param_3 + -1,param_4,8,param_5);
  _PlaceModule(param_1,param_2,param_3,1,param_3 + -3,param_4,4,param_5);
  _PlaceModule(param_1,param_2,param_3,1,param_3 + -2,param_4,2,param_5);
  _PlaceModule(param_1,param_2,param_3,1,param_3 + -1,param_4,1,param_5);
  return;
}



/* ============================================================ */
/* Function: _PatternShapeStandard @ 00011ef0 */

void _PatternShapeStandard
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
               undefined8 param_6,undefined4 param_7)

{
  _PlaceModule(param_1,param_2,param_3,param_4 + -2,param_5 + -2,param_6,0x80,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4 + -2,param_5 + -1,param_6,0x40,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4 + -1,param_5 + -2,param_6,0x20,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4 + -1,param_5 + -1,param_6,0x10,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4 + -1,param_5,param_6,8,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4,param_5 + -2,param_6,4,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4,param_5 + -1,param_6,2,param_7);
  _PlaceModule(param_1,param_2,param_3,param_4,param_5,param_6,1,param_7);
  return;
}



/* ============================================================ */
/* Function: _PlaceModule @ 00012088 */

void _PlaceModule(long param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6,
                 byte param_7,byte param_8)

{
  byte *pbVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_5;
  local_14 = param_4;
  if (param_4 < 0) {
    local_14 = param_4 + param_2;
    local_18 = param_5 + (4 - (param_2 + 4) % 8);
  }
  if (local_18 < 0) {
    local_18 = local_18 + param_3;
    local_14 = local_14 + (4 - (param_3 + 4) % 8);
  }
  if ((*(byte *)(param_1 + (local_14 * param_3 + local_18)) & 0x10) == 0) {
    if ((*param_6 & param_7) != 0) {
      pbVar1 = (byte *)(param_1 + (local_14 * param_3 + local_18));
      *pbVar1 = *pbVar1 | param_8;
    }
    pbVar1 = (byte *)(param_1 + (local_14 * param_3 + local_18));
    *pbVar1 = *pbVar1 | 0x10;
  }
  else if ((*(byte *)(param_1 + (local_14 * param_3 + local_18)) & param_8) == 0) {
    *param_6 = *param_6 & (param_7 ^ 0xff);
  }
  else {
    *param_6 = *param_6 | param_7;
  }
  pbVar1 = (byte *)(param_1 + (local_14 * param_3 + local_18));
  *pbVar1 = *pbVar1 | 0x20;
  return;
}



/* ============================================================ */
/* Function: _RsGenPoly @ 00012270 */

undefined4 _RsGenPoly(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_14;
  
  local_24 = param_2;
  local_20 = param_1;
  _dmtxByteListInit(param_1,param_2,1,&local_30);
  if (local_30 == 0) {
    local_14 = 0;
  }
  else {
    for (local_28 = 0; local_28 < *local_20; local_28 = local_28 + 1) {
      for (local_2c = local_28; -1 < local_2c; local_2c = local_2c + -1) {
        if (*(char *)(*(long *)(local_20 + 2) + (long)local_2c) == '\0') {
          uVar1 = 0;
        }
        else {
          uVar1 = (&_antilog301)
                  [(int)((uint)(byte)(&_log301)[*(byte *)(*(long *)(local_20 + 2) + (long)local_2c)]
                        + local_28 + 1) % 0xff];
        }
        *(undefined1 *)(*(long *)(local_20 + 2) + (long)local_2c) = uVar1;
        if (0 < local_2c) {
          *(byte *)(*(long *)(local_20 + 2) + (long)local_2c) =
               *(byte *)(*(long *)(local_20 + 2) + (long)local_2c) ^
               *(byte *)(*(long *)(local_20 + 2) + (long)(local_2c + -1));
        }
      }
    }
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _RsComputeSyndromes @ 000123f4 */

undefined4 _RsComputeSyndromes(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_20;
  undefined4 local_14;
  
  local_3c = 0;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  _dmtxByteListInit(param_1,param_3 + 1,0,&local_38);
  if (local_38 == 0) {
    local_14 = 1;
  }
  else {
    for (local_30 = 1; local_30 < *local_20; local_30 = local_30 + 1) {
      for (local_34 = 0; local_34 < *local_28; local_34 = local_34 + 1) {
        if (*(char *)(*(long *)(local_28 + 2) + (long)local_34) == '\0') {
          bVar1 = 0;
        }
        else {
          bVar1 = (&_antilog301)
                  [(int)((uint)(byte)(&_log301)[*(byte *)(*(long *)(local_28 + 2) + (long)local_34)]
                        + local_30 * local_34) % 0xff];
        }
        *(byte *)(*(long *)(local_20 + 2) + (long)local_30) =
             *(byte *)(*(long *)(local_20 + 2) + (long)local_30) ^ bVar1;
      }
      if (*(char *)(*(long *)(local_20 + 2) + (long)local_30) != '\0') {
        local_3c = 1;
      }
    }
    local_14 = local_3c;
  }
  return local_14;
}



/* ============================================================ */
/* Function: _RsFindErrorLocatorPoly @ 00012574 */

uint _RsFindErrorLocatorPoly(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int local_1808;
  int local_17c4;
  undefined1 local_17c0 [16];
  byte local_17a1;
  int local_17a0;
  int local_179c;
  int local_1798;
  int local_1794;
  int local_1790;
  int local_178c;
  int local_1788;
  int local_1784;
  long local_1780;
  undefined8 local_1778;
  uint local_176c;
  int aiStack_1768 [2];
  long lStack_1760;
  int aiStack_1758 [276];
  undefined1 auStack_1305 [4760];
  undefined1 auStack_6d [69];
  long local_28;
  
  local_1784 = param_3;
  local_1788 = param_4;
  auVar5 = (*(code *)PTR____chkstk_darwin_00014000)();
  local_1780 = auVar5._8_8_;
  local_1778 = auVar5._0_8_;
  local_28 = *(long *)PTR____stack_chk_guard_00014008;
  local_17c0 = _dmtxByteListBuild(auStack_6d,0x45);
  _dmtxByteListInit(local_17c0,0,0,&local_17c4);
  if (local_17c4 == 0) {
    local_176c = 0;
  }
  else {
    for (local_178c = 0; local_178c < 0x46; local_178c = local_178c + 1) {
      lVar4 = (long)local_178c;
      auVar5 = _dmtxByteListBuild(auStack_1305 + (long)local_178c * 0x44,0x44);
      (&lStack_1760)[lVar4 * 2] = auVar5._8_8_;
      *(long *)(aiStack_1768 + lVar4 * 4) = auVar5._0_8_;
      _dmtxByteListInit(aiStack_1768 + (long)local_178c * 4,0,0,&local_17c4);
      if (local_17c4 == 0) {
        local_176c = 0;
        goto LAB_00012c00;
      }
    }
    _dmtxByteListPush(aiStack_1768,1,&local_17c4);
    if (local_17c4 == 0) {
      local_176c = 0;
    }
    else {
      _dmtxByteListPush(local_17c0,1,&local_17c4);
      if (local_17c4 == 0) {
        local_176c = 0;
      }
      else {
        _dmtxByteListPush(aiStack_1758,1,&local_17c4);
        if (local_17c4 == 0) {
          local_176c = 0;
        }
        else {
          _dmtxByteListPush(local_17c0,*(undefined1 *)(*(long *)(local_1780 + 8) + 1),&local_17c4);
          if (local_17c4 == 0) {
            local_176c = 0;
          }
          else {
            local_1790 = 2;
            local_178c = 1;
            while( true ) {
              if (*(char *)(local_17c0._8_8_ + (long)local_178c) == '\0') {
                _dmtxByteListCopy(aiStack_1768 + (long)local_1790 * 4,
                                  aiStack_1768 + (long)local_178c * 4,&local_17c4);
                if (local_17c4 == 0) {
                  local_176c = 0;
                  goto LAB_00012c00;
                }
              }
              else {
                local_1798 = 0;
                for (local_179c = 1; local_179c < local_178c; local_179c = local_179c + 1) {
                  if ((*(char *)(local_17c0._8_8_ + (long)local_179c) != '\0') &&
                     (local_1798 - aiStack_1768[(long)local_1798 * 4] <=
                      local_179c - aiStack_1768[(long)local_179c * 4])) {
                    local_1798 = local_179c;
                  }
                }
                iVar1 = aiStack_1768[(long)local_1798 * 4];
                for (local_1794 = 0; local_1794 <= iVar1 + -1; local_1794 = local_1794 + 1) {
                  if (*(char *)((&lStack_1760)[(long)(local_178c + -1) * 2] + (long)local_1794) ==
                      '\0') {
                    uVar2 = 0;
                  }
                  else {
                    uVar2 = (&_antilog301)
                            [(int)((0xff - (uint)(byte)(&_log301)
                                                       [*(byte *)(local_17c0._8_8_ +
                                                                 (long)local_1798)]) +
                                   (uint)(byte)(&_log301)
                                               [*(byte *)(local_17c0._8_8_ + (long)local_178c)] +
                                  (uint)(byte)(&_log301)
                                              [*(byte *)((&lStack_1760)[(long)local_1798 * 2] +
                                                        (long)local_1794)]) % 0xff];
                  }
                  *(undefined1 *)
                   ((&lStack_1760)[(long)local_1790 * 2] +
                   (long)((local_1794 + local_178c) - local_1798)) = uVar2;
                }
                iVar1 = aiStack_1768[(long)local_178c * 4];
                for (local_1794 = 0; local_1794 <= iVar1 + -1; local_1794 = local_1794 + 1) {
                  *(byte *)((&lStack_1760)[(long)local_1790 * 2] + (long)local_1794) =
                       *(byte *)((&lStack_1760)[(long)local_1790 * 2] + (long)local_1794) ^
                       *(byte *)((&lStack_1760)[(long)local_178c * 2] + (long)local_1794);
                }
                if ((aiStack_1768[(long)local_1798 * 4] + local_178c) - local_1798 <
                    aiStack_1768[(long)local_178c * 4]) {
                  local_1808 = aiStack_1768[(long)local_178c * 4];
                }
                else {
                  local_1808 = (aiStack_1768[(long)local_1798 * 4] + local_178c) - local_1798;
                }
                aiStack_1768[(long)local_1790 * 4] = local_1808;
              }
              local_17a0 = aiStack_1768[(long)local_1790 * 4] + -1;
              if ((local_178c == local_1784) || (local_17a0 + local_1788 <= local_178c)) {
                _dmtxByteListCopy(local_1778,aiStack_1768 + (long)local_1790 * 4,&local_17c4);
                if (local_17c4 == 0) {
                  local_176c = 0;
                }
                else {
                  local_176c = (uint)(local_17a0 <= local_1788);
                }
                goto LAB_00012c00;
              }
              local_17a1 = *(byte *)(*(long *)(local_1780 + 8) + (long)local_1790);
              for (local_1794 = 1; local_1794 <= local_17a0; local_1794 = local_1794 + 1) {
                if ((*(char *)(*(long *)(local_1780 + 8) + (long)(local_1790 - local_1794)) == '\0')
                   || (*(char *)((&lStack_1760)[(long)local_1790 * 2] + (long)local_1794) == '\0'))
                {
                  bVar3 = 0;
                }
                else {
                  bVar3 = (&_antilog301)
                          [(int)(((uint)(byte)(&_log301)
                                              [*(byte *)(*(long *)(local_1780 + 8) +
                                                        (long)(local_1790 - local_1794))] +
                                 (uint)(byte)(&_log301)
                                             [*(byte *)((&lStack_1760)[(long)local_1790 * 2] +
                                                       (long)local_1794)]) % 0xff)];
                }
                local_17a1 = local_17a1 ^ bVar3;
              }
              _dmtxByteListPush(local_17c0,local_17a1,&local_17c4);
              if (local_17c4 == 0) break;
              local_178c = local_1790;
              local_1790 = local_1790 + 1;
            }
            local_176c = 0;
          }
        }
      }
    }
  }
LAB_00012c00:
  if (*(long *)PTR____stack_chk_guard_00014008 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_176c;
}



/* ============================================================ */
/* Function: _RsFindErrorLocations @ 00012c3c */

uint _RsFindErrorLocations(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 local_98 [16];
  byte local_81;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int *local_70;
  int *local_68;
  uint local_60;
  undefined1 auStack_5c [68];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  local_7c = *param_2 + -1;
  local_70 = param_2;
  local_68 = param_1;
  local_98 = _dmtxByteListBuild(auStack_5c,0x44);
  _dmtxByteListCopy(local_98,local_70,&local_80);
  if (local_80 == 0) {
    local_60 = 0;
  }
  else {
    _dmtxByteListInit(local_68,0,0,&local_80);
    if (local_80 == 0) {
      local_60 = 0;
    }
    else {
      for (local_74 = 1; local_74 < 0x100; local_74 = local_74 + 1) {
        local_81 = 1;
        for (local_78 = 1; local_78 <= local_7c; local_78 = local_78 + 1) {
          if (*(char *)(local_98._8_8_ + (long)local_78) == '\0') {
            uVar1 = 0;
          }
          else {
            uVar1 = (&_antilog301)
                    [(int)((uint)(byte)(&_log301)[*(byte *)(local_98._8_8_ + (long)local_78)] +
                          local_78) % 0xff];
          }
          *(undefined1 *)(local_98._8_8_ + (long)local_78) = uVar1;
          local_81 = local_81 ^ *(byte *)(local_98._8_8_ + (long)local_78);
        }
        if (local_81 == 0) {
          _dmtxByteListPush(local_68,0xffU - local_74 & 0xff,&local_80);
          if (local_80 == 0) {
            local_60 = 0;
            goto LAB_00012e1c;
          }
        }
      }
      local_60 = (uint)(*local_68 == local_7c);
    }
  }
LAB_00012e1c:
  if (*(long *)PTR____stack_chk_guard_00014008 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_60;
}



/* ============================================================ */
/* Function: _RsRepairErrors @ 00012e50 */

undefined4 _RsRepairErrors(long param_1,long param_2,int *param_3,long param_4)

{
  byte bVar1;
  undefined1 local_b0 [16];
  byte local_9f;
  byte local_9e;
  byte local_9d;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  long local_88;
  int *local_80;
  long local_78;
  long local_70;
  undefined4 local_64;
  undefined1 auStack_5d [69];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014008;
  local_98 = *param_3 + -1;
  local_88 = param_4;
  local_80 = param_3;
  local_78 = param_2;
  local_70 = param_1;
  local_b0 = _dmtxByteListBuild(auStack_5d,0x45);
  _dmtxByteListPush(local_b0,1,&local_9c);
  if (local_9c == 0) {
    local_64 = 0;
  }
  else {
    for (local_8c = 1; local_8c <= local_98; local_8c = local_8c + 1) {
      local_9d = *(byte *)(*(long *)(local_88 + 8) + (long)local_8c) ^
                 *(byte *)(*(long *)(local_80 + 2) + (long)local_8c);
      for (local_90 = 1; local_90 < local_8c; local_90 = local_90 + 1) {
        if ((*(char *)(*(long *)(local_80 + 2) + (long)(local_8c - local_90)) == '\0') ||
           (*(char *)(*(long *)(local_88 + 8) + (long)local_90) == '\0')) {
          bVar1 = 0;
        }
        else {
          bVar1 = (&_antilog301)
                  [(int)(((uint)(byte)(&_log301)
                                      [*(byte *)(*(long *)(local_80 + 2) +
                                                (long)(local_8c - local_90))] +
                         (uint)(byte)(&_log301)[*(byte *)(*(long *)(local_88 + 8) + (long)local_90)]
                         ) % 0xff)];
        }
        local_9d = local_9d ^ bVar1;
      }
      _dmtxByteListPush(local_b0,local_9d,&local_9c);
      if (local_9c == 0) {
        local_64 = 0;
        goto LAB_000132a8;
      }
    }
    for (local_8c = 0; local_8c < local_98; local_8c = local_8c + 1) {
      local_9e = -*(char *)(*(long *)(local_78 + 8) + (long)local_8c) - 1;
      local_9f = 1;
      for (local_90 = 1; local_90 <= local_98; local_90 = local_90 + 1) {
        if (*(char *)(local_b0._8_8_ + (long)local_90) == '\0') {
          bVar1 = 0;
        }
        else {
          bVar1 = (&_antilog301)
                  [(int)((uint)(byte)(&_log301)[*(byte *)(local_b0._8_8_ + (long)local_90)] +
                        local_90 * (uint)local_9e) % 0xff];
        }
        local_9f = local_9f ^ bVar1;
      }
      if (local_9f != 0) {
        local_94 = 0;
        for (local_90 = 0; local_90 < local_98; local_90 = local_90 + 1) {
          if (local_90 != local_8c) {
            local_94 = local_94 +
                       (uint)(byte)(&_log301)
                                   [(int)((byte)(&_antilog301)
                                                [(int)(((uint)*(byte *)(*(long *)(local_78 + 8) +
                                                                       (long)local_90) +
                                                       (uint)local_9e) % 0xff)] ^ 1)];
          }
        }
        local_94 = local_94 % 0xff;
        if (local_9f == 0) {
          local_9f = 0;
        }
        else {
          local_9f = (&_antilog301)
                     [(int)((uint)(byte)(&_log301)[local_9f] + (0xff - local_94)) % 0xff];
        }
        *(byte *)(*(long *)(local_70 + 8) +
                 (ulong)*(byte *)(*(long *)(local_78 + 8) + (long)local_8c)) =
             *(byte *)(*(long *)(local_70 + 8) +
                      (ulong)*(byte *)(*(long *)(local_78 + 8) + (long)local_8c)) ^ local_9f;
      }
    }
    local_64 = 1;
  }
LAB_000132a8:
  if (*(long *)PTR____stack_chk_guard_00014008 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_64;
}



/* ============================================================ */
/* Function: _SetDerivedFields @ 000132dc */

void _SetDerivedFields(long param_1)

{
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x24) + 1;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x24) * 2 + -1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x24) / 2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x30);
  return;
}



/* ============================================================ */
/* Function: _GetGridCoordinates @ 00013350 */

undefined4 _GetGridCoordinates(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int local_4c;
  int local_44;
  int local_3c;
  int iStack_38;
  undefined4 local_14;
  
  if (param_1[0xb] <= param_1[0xd]) {
    param_1[0xd] = 0;
    param_1[0xe] = param_1[0xe] + param_1[10];
  }
  if (param_1[1] < param_1[0xe]) {
    param_1[0xe] = param_1[0xc];
    param_1[0xf] = param_1[0xf] + param_1[10];
  }
  if (param_1[1] < param_1[0xf]) {
    param_1[8] = param_1[8] << 2;
    param_1[9] = param_1[9] / 2;
    _SetDerivedFields(param_1);
  }
  if ((param_1[9] == 0) || (param_1[9] < *param_1)) {
    *(undefined4 *)((long)param_2 + 4) = 0xffffffff;
    *(undefined4 *)param_2 = 0xffffffff;
    local_14 = 2;
  }
  else {
    local_44 = param_1[0xd];
    if (local_44 == param_1[0xb] + -1) {
      local_3c = param_1[0xe];
      iStack_38 = param_1[0xf];
    }
    else {
      iVar1 = param_1[0xb] / 2;
      local_4c = iVar1 / 2;
      if (local_44 < iVar1) {
        if (local_44 < local_4c) {
          local_44 = local_44 - local_4c;
        }
        else {
          local_44 = iVar1 - local_44;
        }
        local_3c = param_1[0xe] + local_44;
        iStack_38 = param_1[0xf];
      }
      else {
        local_44 = local_44 - iVar1;
        local_3c = param_1[0xe];
        if (local_44 < local_4c) {
          local_4c = local_44 - local_4c;
        }
        else {
          local_4c = iVar1 - local_44;
        }
        iStack_38 = param_1[0xf] + local_4c;
      }
    }
    local_3c = local_3c + param_1[2];
    iStack_38 = iStack_38 + param_1[3];
    *param_2 = CONCAT44(iStack_38,local_3c);
    if ((((local_3c < param_1[4]) || (param_1[5] < local_3c)) || (iStack_38 < param_1[6])) ||
       (param_1[7] < iStack_38)) {
      local_14 = 1;
    }
    else {
      local_14 = 0;
    }
  }
  return local_14;
}



/* ============================================================ */
/* Function: ___error @ 00013644 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * ___error(void)

{
  int *piVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001364c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = (int *)(*(code *)PTR____error_00018000)();
  return piVar1;
}



/* ============================================================ */
/* Function: ___memcpy_chk @ 00013650 */

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_00018008)();
  return;
}



/* ============================================================ */
/* Function: ___memset_chk @ 0001365c */

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_00018010)();
  return;
}



/* ============================================================ */
/* Function: ___snprintf_chk @ 00013668 */

void ___snprintf_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____snprintf_chk_00018018)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00013674 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001367c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00018020)();
  return;
}



/* ============================================================ */
/* Function: _abs @ 00013680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _abs(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__abs_00018028)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _acos @ 0001368c */

void _acos(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__acos_00018030)();
  return;
}



/* ============================================================ */
/* Function: _atan2 @ 00013698 */

void _atan2(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__atan2_00018038)();
  return;
}



/* ============================================================ */
/* Function: _calloc @ 000136a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _calloc(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000136ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__calloc_00018040)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _cos @ 000136b0 */

void _cos(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cos_00018048)();
  return;
}



/* ============================================================ */
/* Function: _fprintf @ 000136bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fprintf(FILE *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000136c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fprintf_00018050)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fputc @ 000136c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fputc(int param_1,FILE *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000136d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fputc_00018058)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _free @ 000136d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000136dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_00018060)();
  return;
}



/* ============================================================ */
/* Function: _malloc @ 000136e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000136e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_00018068)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 000136ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000136f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00018070)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 000136f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00018078)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _perror @ 00013704 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _perror(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001370c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__perror_00018080)();
  return;
}



/* ============================================================ */
/* Function: _sin @ 00013710 */

void _sin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sin_00018088)();
  return;
}



/* ============================================================ */
/* Function: _time @ 0001371c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t _time(time_t *param_1)

{
  time_t tVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  tVar1 = (*(code *)PTR__time_00018090)();
  return tVar1;
}



/* ============================================================ */
/* Function: ___chkstk_darwin @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */

void ___chkstk_darwin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 209 of 209 functions */
