/*
 * Program: MDKitAdapter
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section3_inputs/ImageConversion.acroplugin/Contents/Frameworks/MDKitAdapter.framework/Versions/A/MDKitAdapter
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: FUN_00004228 @ 00004228 */

undefined8 FUN_00004228(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  if ((DAT_000304d0 & 1) == 0) {
    FUN_00005e84(&DAT_00030280);
    DAT_000304d0 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004298 @ 00004298 */

void FUN_00004298(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000042dc @ 000042dc */

void FUN_000042dc(undefined8 param_1,size_t param_2)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    _malloc(param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004324 @ 00004324 */

void FUN_00004324(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _calloc(1,param_3 * param_2);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004374 @ 00004374 */

void FUN_00004374(undefined8 param_1,void *param_2)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    _free(param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000043bc @ 000043bc */

void FUN_000043bc(undefined8 param_1,size_t param_2)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    _malloc(param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004404 @ 00004404 */

void FUN_00004404(undefined8 param_1,long param_2,long param_3)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    _calloc(1,param_3 * param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004450 @ 00004450 */

void FUN_00004450(undefined8 param_1,void *param_2,size_t param_3)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    _realloc(param_2,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000449c @ 0000449c */

void FUN_0000449c(undefined8 param_1,void *param_2,size_t param_3)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    _realloc(param_2,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000044e8 @ 000044e8 */

undefined8 FUN_000044e8(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004530 @ 00004530 */

undefined8 FUN_00004530(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004578 @ 00004578 */

void FUN_00004578(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  long local_40 [4];
  int local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  local_40[1] = 0;
  local_40[0] = 0;
  local_40[3] = 0;
  local_40[2] = 0;
  _WXMPMeta_Initialize_1(param_1,param_2,local_40);
  if (local_40[0] != 0) {
    piVar1 = (int *)___cxa_allocate_exception(0x18);
    *piVar1 = local_20;
    *(long *)(piVar1 + 2) = local_40[0];
    *(undefined1 *)(piVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(piVar1,&PTR_vtable_00024030,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(local_20 != 0);
}



/* ============================================================ */
/* Function: FUN_00004610 @ 00004610 */

void FUN_00004610(void)

{
  undefined4 *puVar1;
  long local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  uStack_38 = 0;
  local_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  _WXMPMeta_CTor_1(&local_40);
  if (local_40 != 0) {
    puVar1 = (undefined4 *)___cxa_allocate_exception(0x18);
    *puVar1 = local_20;
    *(long *)(puVar1 + 2) = local_40;
    *(undefined1 *)(puVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,&PTR_vtable_00024030,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uStack_38);
}



/* ============================================================ */
/* Function: FUN_000046a0 @ 000046a0 */

undefined8 * FUN_000046a0(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  *param_1 = &DAT_00024050;
  uVar1 = FUN_00004610();
  param_1[1] = uVar1;
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000470c @ 0000470c */

void FUN_0000470c(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 8) = uVar2;
  _WXMPMeta_IncrementRefCount_1(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    _WXMPMeta_DecrementRefCount_1(uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004770 @ 00004770 */

undefined8 * FUN_00004770(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  *param_1 = &DAT_00024050;
  uVar1 = FUN_00004610();
  param_1[1] = uVar1;
  FUN_0000482c(param_1,param_2,param_3,0);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000482c @ 0000482c */

/* WARNING: Removing unreachable block (ram,0x0000488c) */

void FUN_0000482c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_ParseFromBuffer_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_000048bc @ 000048bc */

void FUN_000048bc(void)

{
  ___cxa_begin_catch();
  std::terminate();
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_00004770();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000048c8 @ 000048c8 */

void FUN_000048c8(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_00004770();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000490c @ 0000490c */

undefined8 * FUN_0000490c(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  *param_1 = &DAT_00024050;
  _WXMPMeta_DecrementRefCount_1(param_1[1]);
  param_1[1] = 0;
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004980 @ 00004980 */

void FUN_00004980(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_0000490c();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000049c4 @ 000049c4 */

void FUN_000049c4(void)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  pvVar1 = (void *)FUN_0000490c();
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004a0c @ 00004a0c */

void FUN_00004a0c(char *param_1,ulong param_2)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    std::string::assign(param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004a54 @ 00004a54 */

/* WARNING: Removing unreachable block (ram,0x00004ac8) */

void FUN_00004a54(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_GetProperty_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00004af8 @ 00004af8 */

/* WARNING: Removing unreachable block (ram,0x00004b58) */

void FUN_00004af8(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_SetProperty_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00004b88 @ 00004b88 */

/* WARNING: Removing unreachable block (ram,0x00004be8) */

void FUN_00004b88(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_AppendArrayItem_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00004c18 @ 00004c18 */

/* WARNING: Removing unreachable block (ram,0x00004c78) */

void FUN_00004c18(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_SetStructField_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00004ca8 @ 00004ca8 */

void FUN_00004ca8(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  long local_40 [4];
  undefined4 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  local_40[1] = 0;
  local_40[0] = 0;
  local_40[3] = 0;
  local_40[2] = 0;
  _WXMPMeta_DeleteProperty_1(*(undefined8 *)(param_1 + 8),param_2,param_3,local_40);
  if (local_40[0] != 0) {
    puVar1 = (undefined4 *)___cxa_allocate_exception(0x18);
    *puVar1 = local_20;
    *(long *)(puVar1 + 2) = local_40[0];
    *(undefined1 *)(puVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,&PTR_vtable_00024030,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00004d38 @ 00004d38 */

void FUN_00004d38(long param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  long local_40 [4];
  int local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  local_40[1] = 0;
  local_40[0] = 0;
  local_40[3] = 0;
  local_40[2] = 0;
  _WXMPMeta_DoesPropertyExist_1(*(undefined8 *)(param_1 + 8),param_2,param_3,local_40);
  if (local_40[0] != 0) {
    piVar1 = (int *)___cxa_allocate_exception(0x18);
    *piVar1 = local_20;
    *(long *)(piVar1 + 2) = local_40[0];
    *(undefined1 *)(piVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(piVar1,&PTR_vtable_00024030,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(local_20 != 0);
}



/* ============================================================ */
/* Function: FUN_00004dd4 @ 00004dd4 */

void FUN_00004dd4(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5
                 )

{
  int *piVar1;
  char local_51;
  long local_50 [4];
  int local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024018;
  local_30 = 0;
  local_50[1] = 0;
  local_50[0] = 0;
  local_50[3] = 0;
  local_50[2] = 0;
  _WXMPMeta_GetProperty_Bool_1
            (*(undefined8 *)(param_1 + 8),param_2,param_3,&local_51,param_5,local_50);
  if (local_50[0] != 0) {
    piVar1 = (int *)___cxa_allocate_exception(0x18);
    *piVar1 = local_30;
    *(long *)(piVar1 + 2) = local_50[0];
    *(undefined1 *)(piVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(piVar1,&PTR_vtable_00024030,0);
  }
  if (local_30 != 0 && param_4 != 0) {
    *(bool *)param_4 = local_51 != '\0';
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(local_30 != 0);
}



/* ============================================================ */
/* Function: FUN_00004e9c @ 00004e9c */

/* WARNING: Removing unreachable block (ram,0x00004f08) */

void FUN_00004e9c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_GetProperty_Date_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00004f38 @ 00004f38 */

/* WARNING: Removing unreachable block (ram,0x00004f98) */

void FUN_00004f38(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_SetProperty_Bool_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00004fc8 @ 00004fc8 */

/* WARNING: Removing unreachable block (ram,0x00005028) */

void FUN_00004fc8(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_SetProperty_Date_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00005058 @ 00005058 */

/* WARNING: Removing unreachable block (ram,0x000050b8) */

void FUN_00005058(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPMeta_SetLocalizedText_1(*(undefined8 *)(param_1 + 8));
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_000050e8 @ 000050e8 */

void FUN_000050e8(long param_1)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + 8));
}



/* ============================================================ */
/* Function: FUN_00005130 @ 00005130 */

void FUN_00005130(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  long local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024018;
  local_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  _WXMPMeta_Clone_1(*(undefined8 *)(param_2 + 8),param_3,&local_50);
  if (local_50 != 0) {
    puVar1 = (undefined4 *)___cxa_allocate_exception(0x18);
    *puVar1 = local_30;
    *(long *)(puVar1 + 2) = local_50;
    *(undefined1 *)(puVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,&PTR_vtable_00024030,0);
  }
  *param_1 = &DAT_00024050;
  param_1[1] = uStack_48;
  _WXMPMeta_IncrementRefCount_1();
  if (*(long *)PTR____stack_chk_guard_00024018 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000051e4 @ 000051e4 */

void FUN_000051e4(char *param_1,ulong param_2)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    std::string::assign(param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000522c @ 0000522c */

/* WARNING: Removing unreachable block (ram,0x00005290) */

void FUN_0000522c(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  _WXMPUtils_ComposeStructFieldPath_1();
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_000052c0 @ 000052c0 */

void FUN_000052c0(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  long local_40 [4];
  undefined4 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  local_40[1] = 0;
  local_40[0] = 0;
  local_40[3] = 0;
  local_40[2] = 0;
  _WXMPUtils_ConvertFromDate_1(param_1,param_2,FUN_000051e4,local_40);
  if (local_40[0] != 0) {
    puVar1 = (undefined4 *)___cxa_allocate_exception(0x18);
    *puVar1 = local_20;
    *(long *)(puVar1 + 2) = local_40[0];
    *(undefined1 *)(puVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,&PTR_vtable_00024030,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005354 @ 00005354 */

void FUN_00005354(undefined8 param_1)

{
  undefined4 *puVar1;
  long local_40 [4];
  undefined4 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  local_40[1] = 0;
  local_40[0] = 0;
  local_40[3] = 0;
  local_40[2] = 0;
  _WXMPUtils_SetTimeZone_1(param_1,local_40);
  if (local_40[0] != 0) {
    puVar1 = (undefined4 *)___cxa_allocate_exception(0x18);
    *puVar1 = local_20;
    *(long *)(puVar1 + 2) = local_40[0];
    *(undefined1 *)(puVar1 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,&PTR_vtable_00024030,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _MDInterchangeInit @ 000053e0 */

void _MDInterchangeInit(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  if ((DAT_000304d1 & 1) == 0) {
    FUN_00004578(0,0);
    FUN_00004228();
    DAT_000304d1 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _MDInterchangeTerm @ 00005450 */

void _MDInterchangeTerm(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  if (DAT_000304d1 == '\x01') {
    FUN_00004298();
    _WXMPMeta_Terminate_1();
    DAT_000304d1 = '\0';
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _MDInterchangeNew @ 000054b8 */

void * _MDInterchangeNew(char *param_1)

{
  size_t sVar1;
  undefined1 **ppuVar2;
  void *pvVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  undefined1 *local_50;
  size_t local_48;
  undefined8 uStack_40;
  long local_38;
  
  ppuVar2 = &local_50;
  ppuVar4 = &local_50;
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  sVar1 = _strlen(param_1);
  if (0xffffffffffffffef < sVar1) {
    FUN_0000567c(&local_50);
    goto LAB_00005598;
  }
  if (sVar1 < 0x17) {
    uStack_40 = CONCAT17((char)sVar1,(undefined7)uStack_40);
    if (sVar1 != 0) goto LAB_00005528;
  }
  else {
    uVar5 = sVar1 + 0x10 & 0xfffffffffffffff0;
    ppuVar2 = operator_new(uVar5);
    uStack_40 = uVar5 | 0x8000000000000000;
    local_50 = (undefined1 *)ppuVar2;
    local_48 = sVar1;
LAB_00005528:
    _memcpy(ppuVar2,param_1,sVar1);
    ppuVar4 = ppuVar2;
  }
  *(undefined1 *)((long)ppuVar4 + sVar1) = 0;
  pvVar3 = operator_new(8);
  FUN_0000b5e4(pvVar3,&local_50);
  if ((long)uStack_40 < 0) {
    operator_delete(local_50);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return pvVar3;
  }
LAB_00005598:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _MDInterchangeDelete @ 000055c8 */

void _MDInterchangeDelete(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_1 == 0) {
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
      return;
    }
  }
  else {
    pvVar1 = (void *)FUN_0000b68c();
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
      operator_delete(pvVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _MDInterchangeGetXMP @ 00005638 */

void _MDInterchangeGetXMP(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_0000b6d0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000567c @ 0000567c */

void FUN_0000567c(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: FUN_00005688 @ 00005688 */

void FUN_00005688(undefined8 *param_1,int param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if ((DAT_000304d2 & 1) == 0) {
    uVar3 = 0;
    param_1[3] = 0xf0e0d0c0b0a0908;
    param_1[2] = 0x706050403020100;
    param_1[5] = 0x1f1e1d1c1b1a1918;
    param_1[4] = 0x1716151413121110;
    param_1[7] = 0x2f2e2d2c2b2a2928;
    param_1[6] = 0x2726252423222120;
    param_1[9] = 0x3f3e3d3c3b3a3938;
    param_1[8] = 0x3736353433323130;
    DAT_00030514 = 1;
    do {
      bVar1 = *(byte *)((long)(param_1 + 2) + uVar3);
      DAT_00030514 = uVar3 == bVar1 & DAT_00030514;
      (&DAT_000304d3)[uVar3] = bVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x40);
    DAT_000304d2 = 1;
  }
  *(bool *)(param_1 + 0x4b) = param_2 != 0 && DAT_00030514 != 0;
  param_1[10] = 0;
  param_1[1] = 0x1032547698badcfe;
  *param_1 = 0xefcdab8967452301;
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00005778 @ 00005778 */

void FUN_00005778(long param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00024018;
  uVar3 = *(uint *)(param_1 + 0x50);
  iVar11 = *(int *)(param_1 + 0x54);
  uVar6 = uVar3 >> 3 & 0x3f;
  if (CARRY4(uVar3,param_3 << 3)) {
    iVar11 = iVar11 + 1;
  }
  *(uint *)(param_1 + 0x50) = uVar3 + param_3 * 8;
  *(uint *)(param_1 + 0x54) = iVar11 + (param_3 >> 0x1d);
  cVar4 = *(char *)(param_1 + 600);
  if (((cVar4 == '\0' || (param_3 & 3) != 0) || (uVar3 & 0x18) != 0) || ((ulong)param_2 & 3) != 0) {
    if (param_3 != 0) {
      lVar2 = param_1 + 0x10;
      while( true ) {
        uVar3 = 0x40 - uVar6;
        if ((int)param_3 <= (int)(0x40 - uVar6)) {
          uVar3 = param_3;
        }
        if (cVar4 == '\0') {
          pbVar8 = &DAT_000304d3 + (int)uVar6;
          uVar10 = uVar3;
          uVar12 = uVar3;
          if (7 < (int)uVar3) {
            do {
              *(undefined1 *)(lVar2 + (ulong)*pbVar8) = *(undefined1 *)param_2;
              *(undefined1 *)(lVar2 + (ulong)pbVar8[1]) = *(undefined1 *)((long)param_2 + 1);
              *(undefined1 *)(lVar2 + (ulong)pbVar8[2]) = *(undefined1 *)((long)param_2 + 2);
              *(undefined1 *)(lVar2 + (ulong)pbVar8[3]) = *(undefined1 *)((long)param_2 + 3);
              *(undefined1 *)(lVar2 + (ulong)pbVar8[4]) = *(undefined1 *)(param_2 + 1);
              *(undefined1 *)(lVar2 + (ulong)pbVar8[5]) = *(undefined1 *)((long)param_2 + 5);
              *(undefined1 *)(lVar2 + (ulong)pbVar8[6]) = *(undefined1 *)((long)param_2 + 6);
              *(undefined1 *)(lVar2 + (ulong)pbVar8[7]) = *(undefined1 *)((long)param_2 + 7);
              pbVar8 = pbVar8 + 8;
              param_2 = param_2 + 2;
              uVar10 = uVar12 - 8;
              bVar1 = 0xf < (int)uVar12;
              uVar12 = uVar10;
            } while (bVar1);
          }
          if (0 < (int)uVar10) {
            iVar11 = uVar10 + 1;
            puVar9 = param_2;
            do {
              param_2 = (undefined4 *)((long)puVar9 + 1);
              *(undefined1 *)(lVar2 + (ulong)*pbVar8) = *(undefined1 *)puVar9;
              iVar11 = iVar11 + -1;
              pbVar8 = pbVar8 + 1;
              puVar9 = param_2;
            } while (1 < iVar11);
          }
        }
        else {
          puVar7 = (undefined1 *)(lVar2 + (int)uVar6);
          uVar10 = uVar3;
          uVar12 = uVar3;
          if (7 < (int)uVar3) {
            do {
              *puVar7 = *(undefined1 *)param_2;
              puVar7[1] = *(undefined1 *)((long)param_2 + 1);
              puVar7[2] = *(undefined1 *)((long)param_2 + 2);
              puVar7[3] = *(undefined1 *)((long)param_2 + 3);
              puVar7[4] = *(undefined1 *)(param_2 + 1);
              puVar7[5] = *(undefined1 *)((long)param_2 + 5);
              puVar7[6] = *(undefined1 *)((long)param_2 + 6);
              puVar7[7] = *(undefined1 *)((long)param_2 + 7);
              puVar7 = puVar7 + 8;
              param_2 = param_2 + 2;
              uVar10 = uVar12 - 8;
              bVar1 = 0xf < (int)uVar12;
              uVar12 = uVar10;
            } while (bVar1);
          }
          if (0 < (int)uVar10) {
            iVar11 = uVar10 + 1;
            puVar9 = param_2;
            do {
              param_2 = (undefined4 *)((long)puVar9 + 1);
              *puVar7 = *(undefined1 *)puVar9;
              iVar11 = iVar11 + -1;
              puVar7 = puVar7 + 1;
              puVar9 = param_2;
            } while (1 < iVar11);
          }
        }
        param_3 = param_3 - uVar3;
        uVar6 = uVar3 + uVar6;
        if (uVar6 == 0x40) {
          FUN_00005a80(param_1,lVar2);
          uVar6 = 0;
        }
        if (param_3 == 0) break;
        cVar4 = *(char *)(param_1 + 600);
      }
    }
  }
  else if (3 < param_3) {
    param_3 = param_3 >> 2;
    uVar6 = uVar6 >> 2;
    do {
      uVar3 = 0x10 - uVar6;
      if ((int)param_3 <= (int)(0x10 - uVar6)) {
        uVar3 = param_3;
      }
      param_3 = param_3 - uVar3;
      if (uVar3 == 0x10) {
        FUN_00005a80(param_1,param_2);
        uVar6 = 0;
        param_2 = param_2 + 0x10;
      }
      else {
        puVar9 = (undefined4 *)(param_1 + (long)(int)uVar6 * 4 + 0x10);
        uVar12 = uVar3;
        uVar10 = uVar3;
        if (3 < (int)uVar3) {
          do {
            *puVar9 = *param_2;
            puVar9[1] = param_2[1];
            puVar9[2] = param_2[2];
            puVar9[3] = param_2[3];
            puVar9 = puVar9 + 4;
            param_2 = param_2 + 4;
            uVar10 = uVar12 - 4;
            bVar1 = 7 < (int)uVar12;
            uVar12 = uVar10;
          } while (bVar1);
        }
        if (0 < (int)uVar10) {
          iVar11 = uVar10 + 1;
          puVar13 = param_2;
          do {
            param_2 = puVar13 + 1;
            *puVar9 = *puVar13;
            iVar11 = iVar11 + -1;
            puVar9 = puVar9 + 1;
            puVar13 = param_2;
          } while (1 < iVar11);
        }
        uVar6 = uVar3 + uVar6;
        if (uVar6 == 0x10) {
          FUN_00005a80(param_1,param_1 + 0x10);
          uVar6 = 0;
        }
      }
    } while (param_3 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005a80 @ 00005a80 */

void FUN_00005a80(uint *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ulong uVar8;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  uVar8 = 0xfffffffffffffffc;
  piVar1 = &DAT_000158b8;
  piVar7 = (int *)(param_2 + 8);
  uVar5 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar6 = param_1[3];
  do {
    uVar5 = (uVar4 & uVar3) + uVar5 + (uVar6 & (uVar3 ^ 0xffffffff)) + piVar7[-2] + piVar1[-2];
    uVar5 = (uVar5 >> 0x19 | uVar5 * 0x80) + uVar3;
    uVar6 = piVar7[-1] + uVar6 + piVar1[-1] + (uVar4 & (uVar5 ^ 0xffffffff)) + (uVar5 & uVar3);
    uVar6 = (uVar6 >> 0x14 | uVar6 * 0x1000) + uVar5;
    uVar4 = *piVar7 + uVar4 + *piVar1 + (uVar3 & (uVar6 ^ 0xffffffff)) + (uVar6 & uVar5);
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) + uVar6;
    uVar3 = piVar7[1] + uVar3 + piVar1[1] + (uVar5 & (uVar4 ^ 0xffffffff)) + (uVar4 & uVar6);
    uVar3 = (uVar3 >> 10 | uVar3 * 0x400000) + uVar4;
    uVar8 = uVar8 + 4;
    piVar1 = piVar1 + 4;
    piVar7 = piVar7 + 4;
  } while (uVar8 < 0xc);
  uVar8 = 0xfffffffffffffffc;
  piVar1 = &DAT_000158f8;
  piVar7 = &DAT_00015938;
  do {
    uVar5 = (uVar4 & (uVar6 ^ 0xffffffff)) + uVar5 + (uVar6 & uVar3) +
            *(int *)(param_2 + (long)piVar1[-2] * 4) + piVar7[-2];
    uVar5 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar3;
    uVar6 = uVar6 + (uVar3 & (uVar4 ^ 0xffffffff)) + *(int *)(param_2 + (long)*piVar1 * 4) +
            piVar7[-1] + (uVar5 & uVar4);
    uVar6 = (uVar6 >> 0x17 | uVar6 * 0x200) + uVar5;
    uVar4 = (uVar5 & (uVar3 ^ 0xffffffff)) + uVar4 + *(int *)(param_2 + (long)*piVar1 * 4) + *piVar7
            + (uVar6 & uVar3);
    uVar4 = (uVar4 >> 0x12 | uVar4 * 0x4000) + uVar6;
    uVar3 = *(int *)(param_2 + (long)piVar1[2] * 4) + uVar3 + piVar7[1] +
            (uVar6 & (uVar5 ^ 0xffffffff)) + (uVar4 & uVar5);
    uVar3 = (uVar3 >> 0xc | uVar3 * 0x100000) + uVar4;
    uVar8 = uVar8 + 4;
    piVar1 = piVar1 + 4;
    piVar7 = piVar7 + 4;
  } while (uVar8 < 0xc);
  uVar8 = 0xfffffffffffffffc;
  piVar1 = &DAT_00015978;
  piVar7 = &DAT_000159b8;
  do {
    uVar5 = (uVar4 ^ uVar3 ^ uVar6) + uVar5 + *(int *)(param_2 + (long)piVar1[-2] * 4) + piVar7[-2];
    uVar5 = (uVar5 >> 0x1c | uVar5 * 0x10) + uVar3;
    uVar6 = *(int *)(param_2 + (long)*piVar1 * 4) + uVar6 + piVar7[-1] + (uVar4 ^ uVar3 ^ uVar5);
    uVar6 = (uVar6 >> 0x15 | uVar6 * 0x800) + uVar5;
    uVar4 = *(int *)(param_2 + (long)*piVar1 * 4) + uVar4 + *piVar7 + (uVar5 ^ uVar3 ^ uVar6);
    uVar4 = (uVar4 >> 0x10 | uVar4 * 0x10000) + uVar6;
    uVar3 = *(int *)(param_2 + (long)piVar1[2] * 4) + uVar3 + piVar7[1] + (uVar6 ^ uVar5 ^ uVar4);
    uVar3 = (uVar3 >> 9 | uVar3 * 0x800000) + uVar4;
    uVar8 = uVar8 + 4;
    piVar1 = piVar1 + 4;
    piVar7 = piVar7 + 4;
  } while (uVar8 < 0xc);
  uVar8 = 0xfffffffffffffffc;
  piVar1 = &DAT_000159f8;
  piVar7 = &DAT_00015a38;
  do {
    uVar5 = ((uVar3 | uVar6 ^ 0xffffffff) ^ uVar4) + uVar5 +
            *(int *)(param_2 + (long)piVar1[-2] * 4) + piVar7[-2];
    uVar5 = (uVar5 >> 0x1a | uVar5 * 0x40) + uVar3;
    uVar6 = *(int *)(param_2 + (long)*piVar1 * 4) + uVar6 + piVar7[-1] +
            ((uVar5 | uVar4 ^ 0xffffffff) ^ uVar3);
    uVar6 = (uVar6 >> 0x16 | uVar6 * 0x400) + uVar5;
    uVar4 = *(int *)(param_2 + (long)*piVar1 * 4) + uVar4 + *piVar7 +
            ((uVar6 | uVar3 ^ 0xffffffff) ^ uVar5);
    uVar4 = (uVar4 >> 0x11 | uVar4 * 0x8000) + uVar6;
    uVar3 = *(int *)(param_2 + (long)piVar1[2] * 4) + uVar3 + piVar7[1] +
            ((uVar4 | uVar5 ^ 0xffffffff) ^ uVar6);
    uVar3 = (uVar3 >> 0xb | uVar3 * 0x200000) + uVar4;
    uVar8 = uVar8 + 4;
    piVar1 = piVar1 + 4;
    piVar7 = piVar7 + 4;
  } while (uVar8 < 0xc);
  *param_1 = uVar5 + *param_1;
  param_1[1] = uVar3 + param_1[1];
  param_1[2] = uVar4 + param_1[2];
  param_1[3] = uVar6 + param_1[3];
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005dbc @ 00005dbc */

void FUN_00005dbc(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  uVar6 = *(undefined8 *)(param_1 + 0x50);
  uVar2 = (uint)uVar6 >> 3 & 0x3f;
  iVar5 = 0x38;
  if (0x37 < uVar2) {
    iVar5 = 0x78;
  }
  FUN_00005778(param_1,&DAT_000302d0,iVar5 - uVar2);
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  FUN_00005a80(param_1,param_1 + 0x10);
  lVar4 = 0;
  do {
    puVar1 = (undefined4 *)(param_1 + lVar4);
    *(char *)((long)puVar1 + 0x259) = (char)*puVar1;
    *(char *)((long)puVar1 + 0x25a) = (char)((uint)*puVar1 >> 8);
    *(char *)((long)puVar1 + 0x25b) = (char)*(undefined2 *)((long)puVar1 + 2);
    *(undefined1 *)(puVar1 + 0x97) = *(undefined1 *)((long)puVar1 + 3);
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x10);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005e84 @ 00005e84 */

void FUN_00005e84(undefined8 param_1)

{
  DAT_00030540 = param_1;
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00005ed4 @ 00005ed4 */

undefined4 * FUN_00005ed4(char *param_1,FILE *param_2,char *param_3,long *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_4 != (long *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_4 + 8))(param_4,1,&DAT_00001048);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0000600c;
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      *(undefined2 *)((long)puVar2 + 0x42) = 1;
    }
    else {
      param_2 = _fopen(param_1,param_3);
    }
    if (param_2 != (FILE *)0x0) {
      *(undefined **)(puVar2 + 8) = &DAT_00030310;
      *(long **)(puVar2 + 0xc) = param_4;
      *(FILE **)(puVar2 + 0xe) = param_2;
      lVar3 = _ftell(param_2);
      uVar4 = puVar2[6] & 0xffffff80 | puVar2[6] & 0x3f | (uint)(lVar3 != -1) << 6;
      puVar2[6] = uVar4;
      *(ushort *)(puVar2 + 0x10) = (ushort)(lVar3 == -1);
      if (param_3 != (char *)0x0) {
        cVar1 = *param_3;
        while (cVar1 != '\0') {
          param_3 = param_3 + 1;
          if (cVar1 == '+') {
            uVar6 = 4;
LAB_00005ff0:
            uVar4 = uVar4 | uVar6;
            puVar2[6] = uVar4;
          }
          else {
            if (cVar1 == 'r') {
              uVar6 = 1;
              goto LAB_00005ff0;
            }
            if (cVar1 == 'w') {
              uVar6 = 2;
              goto LAB_00005ff0;
            }
          }
          cVar1 = *param_3;
        }
      }
      *(undefined4 **)(puVar2 + 2) = puVar2 + 0x11;
      *(undefined4 **)(puVar2 + 4) = puVar2 + 0x11;
      *puVar2 = 0;
      goto LAB_0000600c;
    }
    (**(code **)(*param_4 + 0x10))(param_4,puVar2);
  }
  puVar2 = (undefined4 *)0x0;
LAB_0000600c:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar2;
}



/* ============================================================ */
/* Function: FUN_00006044 @ 00006044 */

int * FUN_00006044(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  long lVar6;
  byte *pbVar7;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00024018;
  piVar4 = param_1 + 0x11;
  *(int **)(param_1 + 2) = piVar4;
  *(int **)(param_1 + 4) = piVar4;
  *param_1 = 0;
  if ((param_1[6] & 1U) == 0) {
    param_1[6] = param_1[6] | 0x10;
LAB_00006088:
    piVar4 = (int *)0xffffffff;
  }
  else {
    if ((short)param_1[0x10] != 0) {
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar6) {
        uVar1 = _getc(*(FILE **)(param_1 + 0xe));
        return (int *)(ulong)uVar1;
      }
      goto LAB_00006158;
    }
    sVar5 = _fread(piVar4,1,0x1000,*(FILE **)(param_1 + 0xe));
    iVar3 = (int)sVar5;
    *param_1 = iVar3;
    if (iVar3 == 0) {
      uVar2 = _feof(*(FILE **)(param_1 + 0xe));
      uVar1 = param_1[6];
      uVar2 = (uVar2 & 1) << 3;
      param_1[6] = uVar2 | uVar1;
      iVar3 = _ferror(*(FILE **)(param_1 + 0xe));
      param_1[6] = uVar1 & 0xffffffe0 | uVar2 | uVar1 & 0xf | ((uVar1 | iVar3 << 4) >> 4 & 1) << 4;
      goto LAB_00006088;
    }
    *param_1 = iVar3 + -1;
    pbVar7 = *(byte **)(param_1 + 2);
    *(byte **)(param_1 + 2) = pbVar7 + 1;
    piVar4 = (int *)(ulong)*pbVar7;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar6) {
    return piVar4;
  }
LAB_00006158:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(piVar4);
}



/* ============================================================ */
/* Function: FUN_0000615c @ 0000615c */

ulong FUN_0000615c(ulong param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  uint uVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  
  lVar7 = *(long *)PTR____stack_chk_guard_00024018;
  if (*(short *)(param_2 + 0x10) != 0) {
    uVar6 = param_1;
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
      uVar4 = _putc((int)param_1,*(FILE **)(param_2 + 0xe));
      return (ulong)uVar4;
    }
    goto LAB_00006268;
  }
  if (((uint)param_2[6] >> 1 & 1) == 0) {
    param_2[6] = param_2[6] | 0x10;
LAB_00006238:
    uVar6 = 0xffffffff;
  }
  else {
    lVar1 = *(long *)(param_2 + 2);
    lVar2 = *(long *)(param_2 + 4);
    puVar8 = param_2 + 0x11;
    *(undefined4 **)(param_2 + 2) = puVar8;
    *(undefined4 **)(param_2 + 4) = puVar8;
    sVar3 = lVar1 - lVar2;
    if (sVar3 != 0) {
      sVar5 = _fwrite(puVar8,1,sVar3,*(FILE **)(param_2 + 0xe));
      if (sVar5 != sVar3) {
        param_2[6] = param_2[6] | 0x10;
        *param_2 = 0;
        goto LAB_00006238;
      }
      puVar8 = *(undefined4 **)(param_2 + 2);
    }
    uVar6 = 0;
    *param_2 = 0xfff;
    *(long *)(param_2 + 2) = (long)puVar8 + 1;
    *(char *)puVar8 = (char)param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
    return uVar6;
  }
LAB_00006268:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar6);
}



/* ============================================================ */
/* Function: FUN_0000626c @ 0000626c */

void FUN_0000626c(void *param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  uint uVar7;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00024018;
  if ((param_4[6] & 1) == 0) {
    lVar4 = 0;
    param_4[6] = param_4[6] | 0x10;
    goto LAB_0000633c;
  }
  uVar3 = param_3 * param_2;
  uVar7 = uVar3;
  if (0 < (int)uVar3) {
    uVar2 = *param_4;
    if (0 < (int)uVar2) {
      uVar1 = uVar3;
      if ((int)uVar2 <= (int)uVar3) {
        uVar1 = uVar2;
      }
      _memcpy(param_1,*(void **)(param_4 + 2),(long)(int)uVar1);
      *(long *)(param_4 + 2) = *(long *)(param_4 + 2) + (long)(int)uVar1;
      *param_4 = *param_4 - uVar1;
      uVar7 = uVar3 - uVar1;
      if ((int)uVar7 < 1) goto LAB_00006334;
      param_1 = (void *)((long)param_1 + (long)(int)uVar1);
    }
    sVar5 = _fread(param_1,1,(ulong)uVar7,*(FILE **)(param_4 + 0xe));
    uVar7 = uVar7 - (int)sVar5;
  }
LAB_00006334:
  lVar4 = (long)(int)(uVar3 - uVar7);
LAB_0000633c:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(lVar4);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00006370 @ 00006370 */

size_t FUN_00006370(void *param_1,int param_2,int param_3,long param_4)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  if ((*(uint *)(param_4 + 0x18) >> 1 & 1) == 0) {
    *(uint *)(param_4 + 0x18) = *(uint *)(param_4 + 0x18) | 0x10;
  }
  else if ((*(ulong *)(param_4 + 8) <= *(ulong *)(param_4 + 0x10)) ||
          (iVar1 = (**(code **)(*(long *)(param_4 + 0x20) + 0x28))(param_4), iVar1 != -1)) {
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
      sVar2 = _fwrite(param_1,(long)param_2,(long)param_3,*(FILE **)(param_4 + 0x38));
      return sVar2;
    }
    goto LAB_00006444;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return 0;
  }
LAB_00006444:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006448 @ 00006448 */

ulong FUN_00006448(ulong param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if ((param_2[6] & 1U) == 0) {
    param_2[6] = param_2[6] | 0x10;
    param_1 = 0xffffffff;
  }
  else {
    if (*param_2 < 1) {
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
        uVar1 = _ungetc((int)param_1,*(FILE **)(param_2 + 0xe));
        return (ulong)uVar1;
      }
      goto LAB_000064f0;
    }
    lVar3 = *(long *)(param_2 + 2);
    *(long *)(param_2 + 2) = lVar3 + -1;
    *(char *)(lVar3 + -1) = (char)param_1;
    *param_2 = *param_2 + 1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return param_1;
  }
LAB_000064f0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_1);
}



/* ============================================================ */
/* Function: FUN_000064f4 @ 000064f4 */

void FUN_000064f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  size_t sVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)PTR____stack_chk_guard_00024018;
  if (((uint)param_1[6] >> 1 & 1) == 0) {
    param_1[6] = param_1[6] | 0x10;
  }
  else {
    lVar2 = *(long *)(param_1 + 2);
    lVar3 = *(long *)(param_1 + 4);
    puVar1 = param_1 + 0x11;
    *(undefined4 **)(param_1 + 2) = puVar1;
    *(undefined4 **)(param_1 + 4) = puVar1;
    sVar4 = lVar2 - lVar3;
    if ((sVar4 == 0) || (sVar5 = _fwrite(puVar1,1,sVar4,*(FILE **)(param_1 + 0xe)), sVar5 == sVar4))
    {
      _fflush(*(FILE **)(param_1 + 0xe));
      uVar6 = 0;
      *param_1 = 0x1000;
      goto LAB_00006584;
    }
    param_1[6] = param_1[6] | 0x10;
    *param_1 = 0;
  }
  uVar6 = 0xffffffff;
LAB_00006584:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar6);
}



/* ============================================================ */
/* Function: FUN_000065b0 @ 000065b0 */

ulong FUN_000065b0(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*(long *)(param_1 + 0x20) + 0x28))(param_1);
  }
  if (*(short *)(param_1 + 0x42) == 0) {
    uVar1 = _fclose(*(FILE **)(param_1 + 0x38));
    uVar3 = (ulong)(uVar1 | (uint)uVar3);
  }
  (**(code **)(**(long **)(param_1 + 0x30) + 0x10))(*(long **)(param_1 + 0x30),param_1);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006650 @ 00006650 */

void FUN_00006650(int *param_1)

{
  int iVar1;
  
  if (((*(byte *)(param_1 + 6) & 1) == 0) || (iVar1 = *param_1, iVar1 < 1)) {
    iVar1 = -1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar1);
}



/* ============================================================ */
/* Function: FUN_000066ac @ 000066ac */

undefined8 FUN_000066ac(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000066f4 @ 000066f4 */

undefined8 FUN_000066f4(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000673c @ 0000673c */

int FUN_0000673c(undefined4 *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  long lVar5;
  size_t sVar6;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00024018;
  uVar4 = param_1[6];
  if ((uVar4 >> 6 & 1) == 0) {
LAB_00006768:
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
      return -1;
    }
  }
  else {
    if ((uVar4 >> 1 & 1) != 0) {
      pvVar1 = *(void **)(param_1 + 4);
      if (pvVar1 < *(void **)(param_1 + 2)) {
        sVar6 = (long)*(void **)(param_1 + 2) - (long)pvVar1;
        sVar3 = _fwrite(pvVar1,1,sVar6,*(FILE **)(param_1 + 0xe));
        *(undefined4 **)(param_1 + 2) = param_1 + 0x11;
        *(undefined4 **)(param_1 + 4) = param_1 + 0x11;
        uVar4 = param_1[6];
        if (sVar3 != sVar6) {
          param_1[6] = uVar4 | 0x10;
          *param_1 = 0;
          goto LAB_00006768;
        }
      }
    }
    *param_1 = 0;
    *(undefined4 **)(param_1 + 2) = param_1 + 0x11;
    *(undefined4 **)(param_1 + 4) = param_1 + 0x11;
    param_1[6] = uVar4 & 0xfffffff7;
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
      iVar2 = _fseek(*(FILE **)(param_1 + 0xe),(long)param_2,param_3);
      return iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000683c @ 0000683c */

void FUN_0000683c(int *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  lVar1 = _ftell(*(FILE **)(param_1 + 0xe));
  if (lVar1 != -1) {
    if ((*(byte *)(param_1 + 6) & 1) == 0) {
      lVar1 = (lVar1 + *(long *)(param_1 + 2)) - *(long *)(param_1 + 4);
    }
    else {
      lVar1 = lVar1 - *param_1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar1);
}



/* ============================================================ */
/* Function: FUN_000068bc @ 000068bc */

undefined8 FUN_000068bc(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006904 @ 00006904 */

void FUN_00006904(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 ***local_118;
  undefined8 uStack_110;
  int aiStack_fc [49];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  *param_2 = 0;
  *param_3 = 0;
  local_118 = DAT_00030548;
  uStack_110 = 0;
  DAT_00030548 = &local_118;
  iVar1 = _setjmp(aiStack_fc);
  if (iVar1 == 0) {
    lVar2 = FUN_00005ed4(param_1,*(undefined8 *)PTR____stdinp_00024020,"rb",DAT_00030540);
    *param_3 = lVar2;
    DAT_00030548 = (undefined8 ****)local_118;
    uVar3 = 0xfffffff9;
    if (*param_3 != 0) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xfffffff8;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_000069dc @ 000069dc */

undefined8 FUN_000069dc(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 **local_118;
  undefined8 uStack_110;
  int aiStack_fc [49];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  local_118 = DAT_00030548;
  uStack_110 = 0;
  DAT_00030548 = &local_118;
  iVar1 = _setjmp(aiStack_fc);
  if (iVar1 == 0) {
    (**(code **)(*(long *)(param_2 + 0x20) + 0x30))(param_2);
    DAT_00030548 = (undefined8 ***)local_118;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006a74 @ 00006a74 */

void FUN_00006a74(undefined8 param_1)

{
  if (DAT_00030518 == (code *)0x0) {
    if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Could not recover jumptable at 0x00006afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*DAT_00030540)();
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Could not recover jumptable at 0x00006ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00030518)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006b04 @ 00006b04 */

void FUN_00006b04(undefined8 param_1)

{
  if (DAT_00030520 == (code *)0x0) {
    if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Could not recover jumptable at 0x00006b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_00030540 + 0x10))();
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Could not recover jumptable at 0x00006b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00030520)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006b94 @ 00006b94 */

void FUN_00006b94(undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024018;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  pcVar1 = *(char **)param_2;
  if (-1 < param_2[0x17]) {
    pcVar1 = param_2;
  }
  iVar2 = _sscanf(pcVar1,"%4d%2d%2d");
  if (iVar2 == 3) {
    FUN_000052c0(&local_50,param_1);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006c58 @ 00006c58 */

undefined2 FUN_00006c58(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  if (param_2 != 1) {
    puVar1 = param_1 + 1;
  }
  if (param_2 == 1) {
    param_1 = param_1 + 1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return CONCAT11(*puVar1,*param_1);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006cb8 @ 00006cb8 */

uint FUN_00006cb8(byte *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 1) {
    uVar1 = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8;
    param_1 = param_1 + 3;
  }
  else {
    uVar1 = (uint)param_1[3] << 0x18 | (uint)param_1[2] << 0x10 | (uint)param_1[1] << 8;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return uVar1 | *param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006d44 @ 00006d44 */

void FUN_00006d44(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_1 & 0xff00ff00) >> 8 | (param_1 & 0xff00ff) << 8;
  if (param_2 != 1) {
    uVar1 = param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_00006d94 @ 00006d94 */

void FUN_00006d94(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_1 & 0xff00ff00) >> 8 | (param_1 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (param_2 != 1) {
    uVar1 = param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_00006de4 @ 00006de4 */

void FUN_00006de4(undefined1 *param_1,ulong param_2,int param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_3 == 1) {
    *param_1 = (char)(param_2 >> 8);
  }
  else {
    *param_1 = (char)param_2;
    param_2 = param_2 >> 8 & 0xffffff;
  }
  param_1[1] = (char)param_2;
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006e48 @ 00006e48 */

void FUN_00006e48(undefined1 *param_1,ulong param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  uVar1 = (undefined1)(param_2 >> 8);
  uVar4 = (undefined1)(param_2 >> 0x10);
  if (param_3 == 1) {
    *param_1 = (char)(param_2 >> 0x18);
    uVar2 = uVar4;
    uVar4 = uVar1;
  }
  else {
    *param_1 = (char)param_2;
    param_2 = param_2 >> 0x18 & 0xff;
    uVar2 = uVar1;
  }
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  param_1[3] = (char)param_2;
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00006ec4 @ 00006ec4 */

string * FUN_00006ec4(string *param_1,string *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  lVar1 = std::string::string(param_1,param_2);
  *(undefined8 *)(lVar1 + 0x18) = 0;
  *(undefined1 *)(lVar1 + 0x20) = 1;
  FUN_000048c8(lVar1 + 0x28,0,0);
  FUN_000048c8(param_1 + 0x38,0,0);
  param_1[0x4c] = (string)0x0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  puVar2 = operator_new(0x78);
  *(undefined8 **)(param_1 + 0x18) = puVar2;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0;
  FUN_00007004(param_1);
  FUN_00007090(param_1);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00007004 @ 00007004 */

void FUN_00007004(long *param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  plVar3 = param_1;
  if (*(char *)((long)param_1 + 0x17) < '\0') {
    plVar3 = (long *)*param_1;
  }
  iVar2 = FUN_00014b18(param_1[3],plVar3);
  if (iVar2 == 0) {
    bVar1 = *(long *)(param_1[3] + 0x50) != 0;
  }
  else {
    bVar1 = false;
  }
  *(bool *)((long)param_1 + 0x4a) = bVar1;
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00007090 @ 00007090 */

void FUN_00007090(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_48 [2];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  *(undefined1 *)(param_1 + 0x49) = 0;
  FUN_000046a0(local_48);
  FUN_0000470c(param_1 + 0x28,local_48);
  FUN_00004980(local_48);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = FUN_00010814(7);
  iVar1 = FUN_0000d838(uVar3,"xmp","XmpData",uVar2,0,local_48);
  if (iVar1 == 0) {
    FUN_0000482c(param_1 + 0x28,*(undefined8 *)(local_48[0] + 0x50),
                 *(undefined4 *)(local_48[0] + 0x48),0);
    *(undefined1 *)(param_1 + 0x49) = 1;
    if (local_48[0] != *(long *)(*(long *)(param_1 + 0x18) + 0x58)) {
      *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x58) = 0;
    }
  }
  FUN_000074ec(param_1);
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000071a0 @ 000071a0 */

void FUN_000071a0(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_00006ec4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000071e4 @ 000071e4 */

undefined8 * FUN_000071e4(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  sVar1 = _strlen(param_2);
  if (0xffffffffffffffef < sVar1) {
    FUN_0000b54c(param_1);
    goto LAB_000072b0;
  }
  if (sVar1 < 0x17) {
    *(char *)((long)param_1 + 0x17) = (char)sVar1;
    puVar2 = param_1;
    if (sVar1 != 0) goto LAB_00007260;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
    puVar2 = operator_new(uVar4);
    param_1[1] = sVar1;
    param_1[2] = uVar4 | 0x8000000000000000;
    *param_1 = puVar2;
LAB_00007260:
    _memcpy(puVar2,param_2,sVar1);
  }
  *(undefined1 *)((long)puVar2 + sVar1) = 0;
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return param_1;
  }
LAB_000072b0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000072b4 @ 000072b4 */

undefined8 * FUN_000072b4(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  if ((*(char *)(param_1 + 4) != '\0') && (param_1[3] != 0)) {
    FUN_0000ebdc();
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete((void *)param_1[3]);
    }
  }
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10]);
  }
  FUN_00004980(param_1 + 7);
  FUN_00004980(param_1 + 5);
  if (*(char *)((long)param_1 + 0x17) < '\0') {
    operator_delete((void *)*param_1);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00007378 @ 00007378 */

void FUN_00007378(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_000072b4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000073bc @ 000073bc */

void FUN_000073bc(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined1 auStack_2b8 [601];
  undefined8 local_5f;
  undefined8 uStack_57;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00005688(auStack_2b8,1);
  FUN_00005778(auStack_2b8,param_1,param_2);
  FUN_00005dbc(auStack_2b8);
  param_3[1] = uStack_57;
  *param_3 = local_5f;
  if (*(long *)PTR____stack_chk_guard_00024018 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00007458 @ 00007458 */

long FUN_00007458(long param_1)

{
  undefined1 auStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00007090();
  FUN_00005130(auStack_38,param_1 + 0x28,0);
  FUN_0000470c(param_1 + 0x38,auStack_38);
  FUN_00004980(auStack_38);
  if (*(long *)PTR____stack_chk_guard_00024018 == local_28) {
    return param_1 + 0x28;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000074ec @ 000074ec */

/* WARNING: Type propagation algorithm not settling */

void FUN_000074ec(long param_1)

{
  ushort *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined8 *******pppppppuVar4;
  char *pcVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  byte *pbVar28;
  byte *******pppppppbVar29;
  ulong uVar30;
  ulong uVar31;
  long *plVar32;
  long lVar33;
  ushort *puVar34;
  char *pcVar35;
  short *psVar36;
  long local_c8;
  undefined8 *******local_c0;
  size_t local_b8;
  ulong local_b0;
  byte *******local_a8;
  size_t local_a0;
  ulong local_98;
  long local_90;
  long local_88;
  long local_80;
  char local_78 [16];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  lVar27 = *(long *)(param_1 + 0x18);
  if (lVar27 == 0) {
    bVar17 = false;
    bVar18 = false;
  }
  else {
    bVar17 = *(int *)(lVar27 + 0x28) == 0xc;
    bVar18 = *(int *)(lVar27 + 0x28) == 4;
  }
  local_88 = 0;
  local_80 = 0;
  local_90 = 0;
  iVar24 = FUN_0000d838(lVar27,"ANPA","IptcNaa",0,0,&local_80);
  iVar25 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"tiff","IptcNaa",0,0,&local_88);
  bVar19 = iVar25 == 0;
  iVar26 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"ps","IptcNaa",0,0,&local_90);
  if (iVar24 == 0) {
    if (iVar25 == 0) {
      *(uint *)(local_88 + 0x40) = *(uint *)(local_88 + 0x40) | 0x200;
    }
    if (iVar26 == 0) {
      *(uint *)(local_90 + 0x40) = *(uint *)(local_90 + 0x40) | 0x200;
    }
    bVar17 = false;
    bVar19 = true;
    lVar27 = local_80;
  }
  else if ((bool)(iVar25 == 0 & bVar17)) {
    if (iVar26 == 0) {
      *(uint *)(local_90 + 0x40) = *(uint *)(local_90 + 0x40) | 0x200;
    }
    bVar17 = false;
    bVar19 = true;
    lVar27 = local_88;
  }
  else if (iVar26 == 0) {
    lVar27 = local_90;
    if (iVar25 == 0) {
      *(uint *)(local_88 + 0x40) = *(uint *)(local_88 + 0x40) | 0x200;
    }
  }
  else {
    if (iVar25 == 0) {
      *(uint *)(local_88 + 0x40) = *(uint *)(local_88 + 0x40) | 0x200;
    }
    lVar27 = 0;
    bVar17 = (bool)(bVar17 | bVar18);
  }
  *(char *)(param_1 + 0x48) = bVar19 | iVar26 == 0;
  if (*(char *)(param_1 + 0x49) == '\0') {
    bVar9 = false;
    bVar20 = false;
    bVar19 = true;
    bVar18 = true;
    bVar10 = false;
    bVar23 = true;
  }
  else {
    local_a8 = (byte *******)0x0;
    local_a0 = 0;
    local_98 = 0;
    local_c0 = (undefined8 *******)0x0;
    local_b8 = 0;
    local_b0 = 0;
    iVar24 = FUN_00004a54(param_1 + 0x28,"http://ns.adobe.com/tiff/1.0/","NativeDigest",&local_a8,0)
    ;
    if (iVar24 == 0) {
      bVar9 = false;
      bVar18 = false;
    }
    else {
      FUN_0000838c(*(undefined8 *)(param_1 + 0x18),&local_c0);
      uVar31 = local_b0 >> 0x38;
      sVar2 = local_b8;
      if (-1 < (long)local_b0) {
        sVar2 = uVar31;
      }
      sVar3 = local_a0;
      if (-1 < (long)local_98) {
        sVar3 = local_98 >> 0x38;
      }
      if (sVar2 == sVar3) {
        pppppppuVar4 = local_c0;
        if (-1 < (long)local_b0) {
          pppppppuVar4 = &local_c0;
        }
        pppppppbVar29 = local_a8;
        if (-1 < (long)local_98) {
          pppppppbVar29 = (byte *******)&local_a8;
        }
        if ((long)local_b0 < 0) {
          if (sVar2 != 0) {
            iVar24 = _memcmp(pppppppuVar4,pppppppbVar29,sVar2);
            bVar18 = iVar24 == 0;
            goto LAB_000077c8;
          }
LAB_000077d0:
          bVar18 = false;
        }
        else {
          if (sVar2 == 0) goto LAB_000077d0;
          if ((uint)*(byte *)pppppppbVar29 != ((uint)local_c0 & 0xff)) goto LAB_000077b0;
          pbVar28 = (byte *)((ulong)&local_c0 | 1);
          do {
            uVar31 = uVar31 - 1;
            pppppppbVar29 = (byte *******)((long)pppppppbVar29 + 1);
            if (uVar31 == 0) break;
            bVar6 = *pbVar28;
            pbVar28 = pbVar28 + 1;
          } while (bVar6 == *(byte *)pppppppbVar29);
          bVar18 = uVar31 == 0;
LAB_000077c8:
          bVar18 = !bVar18;
        }
        bVar9 = true;
      }
      else {
LAB_000077b0:
        bVar9 = true;
        bVar18 = true;
      }
    }
    iVar24 = FUN_00004a54(param_1 + 0x28,"http://ns.adobe.com/exif/1.0/","NativeDigest",&local_a8,0)
    ;
    if (iVar24 == 0) {
      bVar10 = false;
      bVar19 = false;
    }
    else {
      FUN_000085a4(*(undefined8 *)(param_1 + 0x18),&local_c0);
      uVar31 = local_b0 >> 0x38;
      sVar2 = local_b8;
      if (-1 < (long)local_b0) {
        sVar2 = uVar31;
      }
      sVar3 = local_a0;
      if (-1 < (long)local_98) {
        sVar3 = local_98 >> 0x38;
      }
      if (sVar2 == sVar3) {
        pppppppuVar4 = local_c0;
        if (-1 < (long)local_b0) {
          pppppppuVar4 = &local_c0;
        }
        pppppppbVar29 = local_a8;
        if (-1 < (long)local_98) {
          pppppppbVar29 = (byte *******)&local_a8;
        }
        if ((long)local_b0 < 0) {
          if (sVar2 != 0) {
            iVar24 = _memcmp(pppppppuVar4,pppppppbVar29,sVar2);
            bVar19 = iVar24 == 0;
            goto LAB_000078d4;
          }
LAB_000078e0:
          bVar19 = false;
        }
        else {
          if (sVar2 == 0) goto LAB_000078e0;
          if ((uint)*(byte *)pppppppbVar29 != ((uint)local_c0 & 0xff)) goto LAB_000078b8;
          pbVar28 = (byte *)((ulong)&local_c0 | 1);
          do {
            uVar31 = uVar31 - 1;
            pppppppbVar29 = (byte *******)((long)pppppppbVar29 + 1);
            if (uVar31 == 0) break;
            bVar6 = *pbVar28;
            pbVar28 = pbVar28 + 1;
          } while (bVar6 == *(byte *)pppppppbVar29);
          bVar19 = uVar31 == 0;
LAB_000078d4:
          bVar19 = !bVar19;
        }
        bVar10 = true;
      }
      else {
LAB_000078b8:
        bVar10 = true;
        bVar19 = true;
      }
    }
    local_c8 = 0;
    iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"ps","CaptionDigest",0,0,&local_c8);
    bVar20 = iVar24 == 0;
    if (iVar24 == 0) {
      local_78[0] = '\0';
      local_78[1] = '\0';
      local_78[2] = '\0';
      local_78[3] = '\0';
      local_78[4] = '\0';
      local_78[5] = '\0';
      local_78[6] = '\0';
      local_78[7] = '\0';
      local_78[8] = '\0';
      local_78[9] = '\0';
      local_78[10] = '\0';
      local_78[0xb] = '\0';
      local_78[0xc] = '\0';
      local_78[0xd] = '\0';
      local_78[0xe] = '\0';
      local_78[0xf] = '\0';
      if (lVar27 != 0) {
        uVar31 = (ulong)*(uint *)(lVar27 + 0x48);
        if (lVar27 == local_88) {
          uVar30 = (ulong)(*(uint *)(lVar27 + 0x48) - 3);
          do {
            bVar21 = *(char *)(*(long *)(lVar27 + 0x50) + (ulong)((int)uVar31 - 1)) != '\0';
            bVar23 = uVar30 <= uVar31;
            bVar22 = uVar31 != uVar30;
            uVar31 = uVar31 - 1;
          } while ((!bVar21 && bVar23) && (bVar21 || bVar22));
          uVar31 = (ulong)((int)uVar31 + 1);
        }
        FUN_000073bc(*(long *)(lVar27 + 0x50),uVar31,local_78);
      }
      lVar27 = 0;
      do {
        bVar23 = local_78[lVar27] != *(char *)(*(long *)(local_c8 + 0x50) + lVar27);
        bVar21 = lVar27 != 0xf;
        lVar27 = lVar27 + 1;
      } while (!bVar23 && bVar21);
    }
    else {
      bVar23 = false;
    }
    if ((long)local_b0 < 0) {
      operator_delete(local_c0);
    }
    if ((long)local_98 < 0) {
      operator_delete(local_a8);
    }
  }
  bVar15 = 0;
  bVar6 = 0;
  bVar13 = 0;
  lVar33 = 0;
  lVar27 = param_1 + 0x28;
  do {
    plVar32 = &DAT_00024078;
    while ((short)plVar32[-1] != (&DAT_00015b32)[lVar33]) {
      plVar32 = plVar32 + 6;
      if (*plVar32 == 0) goto switchD_00007d20_default;
    }
    if (bVar18 || bVar9) {
      if (bVar18) {
LAB_00007a3c:
        iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"tiff",*plVar32,0,0,&local_a8);
        sVar8 = (short)plVar32[-1];
        bVar16 = bVar6 | iVar24 == 0;
        bVar14 = bVar15 | iVar24 == 0;
        bVar11 = bVar13 | iVar24 == 0;
        bVar21 = true;
        bVar12 = bVar13;
        if (sVar8 == 0x13b) {
          bVar21 = (bool)(bVar11 ^ 1);
          bVar12 = bVar11;
        }
        bVar22 = (bool)(bVar14 ^ 1);
        bVar11 = bVar13;
        if (sVar8 != -0x7d68) {
          bVar22 = bVar21;
          bVar11 = bVar12;
          bVar14 = bVar15;
        }
        bVar21 = (bool)(bVar16 ^ 1);
        if (sVar8 != 0x10e) {
          bVar16 = bVar6;
          bVar21 = bVar22;
          bVar13 = bVar11;
          bVar15 = bVar14;
        }
        bVar6 = bVar16;
        if ((iVar24 == 0) && (*(int *)(local_a8 + 9) != 0)) {
          FUN_00008880(param_1,local_a8,bVar23);
        }
        else if (bVar21) {
          FUN_00004ca8(lVar27,"http://ns.adobe.com/tiff/1.0/",*plVar32);
        }
      }
    }
    else {
      uVar31 = FUN_00004d38(lVar27,"http://ns.adobe.com/tiff/1.0/",*plVar32);
      if ((uVar31 & 1) == 0) goto LAB_00007a3c;
    }
    lVar33 = lVar33 + 1;
  } while (lVar33 != 0x19);
  lVar33 = 0;
  do {
    plVar32 = &DAT_00025ff8;
    while ((short)plVar32[-1] != (&DAT_00015b66)[lVar33]) {
      plVar32 = plVar32 + 6;
      if (*plVar32 == 0) goto switchD_00007d20_default;
    }
    if (bVar19 || bVar10) {
      if (bVar19) {
LAB_00007b98:
        iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"exif",*plVar32,0,0,&local_a8);
        if ((iVar24 == 0) && (*(int *)(local_a8 + 9) != 0)) {
          FUN_00008be4(param_1);
        }
        else {
          FUN_00004ca8(lVar27,"http://ns.adobe.com/exif/1.0/",*plVar32);
        }
      }
    }
    else {
      uVar31 = FUN_00004d38(lVar27,"http://ns.adobe.com/exif/1.0/",*plVar32);
      if ((uVar31 & 1) == 0) goto LAB_00007b98;
    }
    lVar33 = lVar33 + 1;
  } while (lVar33 != 0x34);
  lVar33 = 0;
  do {
    plVar32 = &DAT_00026e28;
    while ((short)plVar32[-1] != (&DAT_00015bd0)[lVar33]) {
      plVar32 = plVar32 + 6;
      if (*plVar32 == 0) goto switchD_00007d20_default;
    }
    if (bVar19 || bVar10) {
      if (bVar19) {
LAB_00007c58:
        iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"gps",*plVar32,0,0,&local_a8);
        if ((iVar24 == 0) && (*(int *)(local_a8 + 9) != 0)) {
          FUN_00008be4(param_1);
        }
        else {
          FUN_00004ca8(lVar27,"http://ns.adobe.com/exif/1.0/",*plVar32);
        }
      }
    }
    else {
      uVar31 = FUN_00004d38(lVar27,"http://ns.adobe.com/exif/1.0/",*plVar32);
      if ((uVar31 & 1) == 0) goto LAB_00007c58;
    }
    lVar33 = lVar33 + 1;
  } while (lVar33 != 0x1a);
  lVar33 = 0;
  do {
    uVar7 = (&DAT_00015c06)[lVar33];
    plVar32 = &DAT_00025ff8;
    while (*(ushort *)(plVar32 + -1) != uVar7) {
      plVar32 = plVar32 + 6;
      if (*plVar32 == 0) goto switchD_00007d20_default;
    }
    if (uVar7 < 0xfe4c) {
      if (uVar7 == 65000) {
        pcVar35 = "Artist";
      }
      else if (uVar7 == 0xfde9) {
        pcVar35 = "SerialNumber";
      }
      else {
        if (uVar7 != 0xfdea) goto switchD_00007d20_default;
        pcVar35 = "Lens";
      }
    }
    else {
      switch(uVar7) {
      case 0xfe4c:
        pcVar35 = "RawFileName";
        break;
      case 0xfe4d:
        pcVar35 = "Version";
        break;
      case 0xfe4e:
        pcVar35 = "WhiteBalance";
        break;
      case 0xfe4f:
        pcVar35 = "Temperature";
        break;
      case 0xfe50:
        pcVar35 = "Tint";
        break;
      case 0xfe51:
        pcVar35 = "Exposure";
        break;
      case 0xfe52:
        pcVar35 = "Shadows";
        break;
      case 0xfe53:
        pcVar35 = "Brightness";
        break;
      case 0xfe54:
        pcVar35 = "Contrast";
        break;
      case 0xfe55:
        pcVar35 = "Saturation";
        break;
      case 0xfe56:
        pcVar35 = "Sharpness";
        break;
      case 0xfe57:
        pcVar35 = "Smoothness";
        break;
      case 0xfe58:
        pcVar35 = "MoireFilter";
        break;
      default:
        goto switchD_00007d20_default;
      }
    }
    uVar31 = FUN_00004d38(lVar27,"http://ns.adobe.com/camera-raw-settings/1.0/",pcVar35);
    if ((uVar31 & 1) == 0) {
      iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"exif",*plVar32,0,0,&local_a8);
      if ((iVar24 == 0) && (*(int *)(local_a8 + 9) != 0)) {
        FUN_00008f08(param_1,local_a8,pcVar35);
      }
      else if (lVar33 != 0) {
        FUN_00004ca8(lVar27,"http://ns.adobe.com/camera-raw-settings/1.0/",pcVar35);
      }
    }
    lVar33 = lVar33 + 1;
  } while (lVar33 != 0x10);
  lVar33 = 0;
  do {
    psVar36 = &DAT_00027630;
    while (*psVar36 != (&DAT_00015c28)[lVar33]) {
      plVar32 = (long *)(psVar36 + 0x1c);
      psVar36 = psVar36 + 0x18;
      if (*plVar32 == 0) goto switchD_00007d20_default;
    }
    pcVar35 = "WebStatement";
    if (lVar33 != 1) {
      pcVar35 = (char *)0x0;
    }
    pcVar5 = "Marked";
    if (lVar33 != 0) {
      pcVar5 = pcVar35;
    }
    uVar31 = FUN_00004d38(lVar27,"http://ns.adobe.com/photoshop/1.0/",pcVar5);
    if ((uVar31 & 1) == 0) {
      iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"ps",*(undefined8 *)(psVar36 + 4),0,0,
                            &local_a8);
      bVar16 = bVar15 | iVar24 == 0;
      bVar11 = bVar16;
      if (*psVar36 != 0x40a) {
        bVar11 = bVar15;
      }
      bVar15 = bVar11;
      if ((iVar24 == 0) && (*(int *)(local_a8 + 9) != 0)) {
        FUN_00009144(param_1,local_a8,pcVar5);
      }
      else if (!(bool)(*psVar36 == 0x40a & bVar16)) {
        FUN_00004ca8(lVar27,"http://ns.adobe.com/photoshop/1.0/",pcVar5);
      }
    }
    lVar33 = lVar33 + 1;
  } while (lVar33 != 2);
  if (bVar23 == true && !bVar17) {
    FUN_000104cc(*(undefined8 *)(param_1 + 0x18),"tiff","ImageDescription",0,0);
  }
  lVar33 = 0;
LAB_00007fd0:
  puVar34 = &DAT_000282a0;
  uVar7 = (&DAT_00015c2e)[lVar33];
  while (*puVar34 != uVar7) {
    puVar1 = puVar34 + 0x1c;
    puVar34 = puVar34 + 0x18;
    if (*(long *)puVar1 == 0) goto switchD_00007d20_default;
  }
  if (uVar7 < 0x5a) {
    if (uVar7 < 0x19) {
      if (uVar7 < 0xf) {
        pcVar35 = "Title";
        if (uVar7 != 5) {
          if (uVar7 == 10) {
            pcVar35 = "Urgency";
            goto joined_r0x000081d4;
          }
          goto switchD_00007d20_default;
        }
      }
      else if (uVar7 == 0xf) {
        pcVar35 = "Category";
      }
      else {
        if (uVar7 != 0x14) goto switchD_00007d20_default;
        pcVar35 = "SupplementalCategories";
      }
    }
    else {
      if (uVar7 < 0x37) {
        if (uVar7 == 0x19) {
          pcVar35 = "Keywords";
          goto joined_r0x000081d4;
        }
        if (uVar7 != 0x28) goto switchD_00007d20_default;
        pcVar35 = "Instructions";
joined_r0x0000813c:
        if (bVar23 == false && !bVar20) goto LAB_00008150;
LAB_000081f8:
        if (bVar23 != false) {
LAB_000081fc:
          iVar24 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"iptc",*(undefined8 *)(puVar34 + 4),
                                0,0,&local_a8);
          uVar7 = *puVar34;
          if (uVar7 == 0x78) {
            bVar6 = bVar6 | iVar24 == 0;
            bVar17 = (bool)(bVar6 ^ 1);
          }
          else {
            if (uVar7 == 0x74) {
              bVar15 = bVar15 | iVar24 == 0;
              bVar16 = bVar15;
            }
            else {
              if (uVar7 != 0x50) {
                bVar17 = true;
                goto joined_r0x00008280;
              }
              bVar13 = bVar13 | iVar24 == 0;
              bVar16 = bVar13;
            }
            bVar17 = (bool)(bVar16 ^ 1);
          }
joined_r0x00008280:
          if ((iVar24 == 0) && (*(int *)(local_a8 + 9) != 0)) {
            FUN_000092f4(param_1,local_a8,pcVar35);
          }
          else if (bVar17) {
            FUN_00004ca8(lVar27,"http://ns.adobe.com/photoshop/1.0/",pcVar35);
          }
        }
        goto LAB_000082c4;
      }
      if (uVar7 != 0x37) {
        if (uVar7 == 0x50) {
          pcVar35 = "Author";
          goto joined_r0x0000813c;
        }
        if (uVar7 == 0x55) {
          pcVar35 = "AuthorsPosition";
          goto joined_r0x000081d4;
        }
        goto switchD_00007d20_default;
      }
      pcVar35 = "DateCreated";
    }
  }
  else if (uVar7 < 0x73) {
    switch(uVar7) {
    case 0x65:
      pcVar35 = "Country";
      break;
    case 0x66:
    case 0x68:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      goto switchD_00007d20_default;
    case 0x67:
      pcVar35 = "TransmissionReference";
      break;
    case 0x69:
      pcVar35 = "Headline";
      break;
    case 0x6e:
      pcVar35 = "Credit";
      break;
    default:
      if (uVar7 == 0x5a) {
        pcVar35 = "City";
      }
      else {
        if (uVar7 != 0x5f) goto switchD_00007d20_default;
        pcVar35 = "State";
      }
    }
  }
  else {
    switch(uVar7) {
    case 0x73:
      pcVar35 = "Source";
      break;
    case 0x74:
      pcVar35 = "Copyright";
      break;
    default:
      goto switchD_00007d20_default;
    case 0x78:
      pcVar35 = "Caption";
      break;
    case 0x7a:
      pcVar35 = "CaptionWriter";
    }
  }
joined_r0x000081d4:
  if (bVar23 != false || bVar20) goto LAB_000081f8;
LAB_00008150:
  uVar31 = FUN_00004d38(lVar27,"http://ns.adobe.com/photoshop/1.0/",pcVar35);
  if ((uVar31 & 1) == 0) goto LAB_000081fc;
LAB_000082c4:
  lVar33 = lVar33 + 1;
  if (lVar33 == 0x13) goto LAB_000082e4;
  goto LAB_00007fd0;
switchD_00007d20_default:
  FUN_0000b4fc("metadata library null pointer");
  goto LAB_00008328;
LAB_000082e4:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
    return;
  }
LAB_00008328:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000838c @ 0000838c */

void FUN_0000838c(undefined8 param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  long local_360;
  char local_354 [32];
  undefined1 local_334;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2d8 [601];
  undefined8 local_7f;
  undefined8 uStack_77;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00005688(auStack_2d8,1);
  if (param_2[0x17] < '\0') {
    **(undefined1 **)param_2 = 0;
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  else {
    *param_2 = '\0';
    param_2[0x17] = '\0';
  }
  std::string::reserve((ulong)param_2);
  lVar5 = 0;
  do {
    uVar3 = (ulong)(ushort)(&DAT_00015b32)[lVar5];
    plVar6 = &DAT_00024078;
    while (*(ushort *)(plVar6 + -1) != (&DAT_00015b32)[lVar5]) {
      plVar6 = plVar6 + 6;
      if (*plVar6 == 0) {
        FUN_0000b4fc("metadata library null pointer");
        goto LAB_000085a0;
      }
    }
    FUN_0000b04c(local_354,100,"%d,");
    std::string::append(param_2);
    iVar2 = FUN_0000d838(param_1,"tiff",*plVar6,0,0,&local_360,in_x6,in_x7,uVar3);
    if (((iVar2 == 0) && (0 < *(int *)(local_360 + 0x48))) &&
       ((*(byte *)(local_360 + 0x41) >> 1 & 1) == 0)) {
      FUN_00005778(auStack_2d8,*(undefined8 *)(local_360 + 0x50));
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x19);
  FUN_00005dbc(auStack_2d8);
  uStack_2e8 = uStack_77;
  local_2f0 = local_7f;
  if (param_2[0x17] < '\0') {
    uVar3 = *(ulong *)(param_2 + 8);
  }
  else {
    uVar3 = (ulong)(byte)param_2[0x17];
  }
  std::string::erase((ulong)param_2,uVar3 - 1);
  std::string::push_back((char)param_2);
  lVar5 = 0;
  pcVar4 = local_354 + 1;
  do {
    bVar1 = *(byte *)((long)&local_2f0 + lVar5);
    pcVar4[-1] = "0123456789ABCDEF"[bVar1 >> 4];
    *pcVar4 = "0123456789ABCDEF"[(ulong)bVar1 & 0xf];
    lVar5 = lVar5 + 1;
    pcVar4 = pcVar4 + 2;
  } while (lVar5 != 0x10);
  local_334 = 0;
  std::string::append(param_2);
  if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
    return;
  }
LAB_000085a0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000085a4 @ 000085a4 */

void FUN_000085a4(undefined8 param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  long local_360;
  char local_354 [32];
  undefined1 local_334;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2d8 [601];
  undefined8 local_7f;
  undefined8 uStack_77;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00005688(auStack_2d8,1);
  if (param_2[0x17] < '\0') {
    **(undefined1 **)param_2 = 0;
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  else {
    *param_2 = '\0';
    param_2[0x17] = '\0';
  }
  std::string::reserve((ulong)param_2);
  lVar5 = 0;
  do {
    uVar3 = (ulong)(ushort)(&DAT_00015b66)[lVar5];
    plVar6 = &DAT_00025ff8;
    while (*(ushort *)(plVar6 + -1) != (&DAT_00015b66)[lVar5]) {
      plVar6 = plVar6 + 6;
      if (*plVar6 == 0) goto LAB_00008870;
    }
    FUN_0000b04c(local_354,100,"%d,");
    std::string::append(param_2);
    iVar2 = FUN_0000d838(param_1,"exif",*plVar6,0,0,&local_360,in_x6,in_x7,uVar3);
    if (((iVar2 == 0) && (0 < *(int *)(local_360 + 0x48))) &&
       ((*(byte *)(local_360 + 0x41) >> 1 & 1) == 0)) {
      FUN_00005778(auStack_2d8,*(undefined8 *)(local_360 + 0x50));
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x34);
  lVar5 = 0;
  do {
    uVar3 = (ulong)(ushort)(&DAT_00015bd0)[lVar5];
    plVar6 = &DAT_00026e28;
    while (*(ushort *)(plVar6 + -1) != (&DAT_00015bd0)[lVar5]) {
      plVar6 = plVar6 + 6;
      if (*plVar6 == 0) goto LAB_00008870;
    }
    FUN_0000b04c(local_354,100,"%d,");
    std::string::append(param_2);
    iVar2 = FUN_0000d838(param_1,"gps",*plVar6,0,0,&local_360,in_x6,in_x7,uVar3);
    if (((iVar2 == 0) && (*(int *)(local_360 + 0x48) != 0)) &&
       ((*(byte *)(local_360 + 0x41) >> 1 & 1) == 0)) {
      FUN_00005778(auStack_2d8,*(undefined8 *)(local_360 + 0x50));
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x1a);
  FUN_00005dbc(auStack_2d8);
  uStack_2e8 = uStack_77;
  local_2f0 = local_7f;
  if (param_2[0x17] < '\0') {
    uVar3 = *(ulong *)(param_2 + 8);
  }
  else {
    uVar3 = (ulong)(byte)param_2[0x17];
  }
  std::string::erase((ulong)param_2,uVar3 - 1);
  std::string::push_back((char)param_2);
  lVar5 = 0;
  pcVar4 = local_354 + 1;
  do {
    bVar1 = *(byte *)((long)&local_2f0 + lVar5);
    pcVar4[-1] = "0123456789ABCDEF"[bVar1 >> 4];
    *pcVar4 = "0123456789ABCDEF"[(ulong)bVar1 & 0xf];
    lVar5 = lVar5 + 1;
    pcVar4 = pcVar4 + 2;
  } while (lVar5 != 0x10);
  local_334 = 0;
  std::string::append(param_2);
  if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
    return;
  }
LAB_0000887c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
LAB_00008870:
  FUN_0000b4fc("metadata library null pointer");
  goto LAB_0000887c;
}



/* ============================================================ */
/* Function: FUN_00008880 @ 00008880 */

undefined8 FUN_00008880(long param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar7 = *(long *)PTR____stack_chk_guard_00024018;
  uVar8 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(ushort *)(param_2 + 0x44);
  if (0x130 < uVar2) {
    if (uVar2 < 0x211) {
      if (uVar2 < 0x13e) {
        if (uVar2 != 0x131) {
          if (uVar2 == 0x132) {
            if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
              uVar8 = FUN_00009a5c(param_1,param_2,"http://ns.adobe.com/tiff/1.0/",uVar8);
              return uVar8;
            }
            goto LAB_00008be0;
          }
          if (uVar2 != 0x13b) goto switchD_000088dc_caseD_104;
        }
        goto switchD_000088dc_caseD_10f;
      }
      if (uVar2 - 0x13e < 2) goto switchD_000089b8_caseD_211;
    }
    else {
      switch(uVar2) {
      case 0x211:
      case 0x214:
switchD_000089b8_caseD_211:
        if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
          uVar8 = FUN_0000999c(param_1,param_2,"http://ns.adobe.com/tiff/1.0/",uVar8);
          return uVar8;
        }
        goto LAB_00008be0;
      case 0x212:
        goto switchD_000088dc_caseD_102;
      case 0x213:
        goto switchD_000088dc_caseD_100;
      default:
        if (uVar2 == 0x8298) goto LAB_00008aa4;
      }
    }
    goto switchD_000088dc_caseD_104;
  }
  switch(uVar2) {
  case 0x100:
  case 0x101:
  case 0x103:
  case 0x106:
  case 0x112:
  case 0x115:
  case 0x11c:
    goto switchD_000088dc_caseD_100;
  case 0x102:
switchD_000088dc_caseD_102:
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
      uVar8 = FUN_000097f0(param_1,param_2,"http://ns.adobe.com/tiff/1.0/",uVar8);
      return uVar8;
    }
    goto LAB_00008be0;
  case 0x104:
  case 0x105:
  case 0x107:
  case 0x108:
  case 0x109:
  case 0x10a:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x111:
  case 0x113:
  case 0x114:
  case 0x116:
  case 0x117:
  case 0x118:
  case 0x119:
    break;
  case 0x10e:
    if (((param_3 & 1) != 0) ||
       (uVar5 = FUN_00004d38(param_1 + 0x28,"http://ns.adobe.com/tiff/1.0/",uVar8), (uVar5 & 1) == 0
       )) {
      if (*(long *)(param_2 + 0x20) == 0) {
        lVar3 = 0;
      }
      else {
        lVar6 = 0;
        do {
          if (*(char *)(*(long *)(param_2 + 0x20) + lVar6) == '\0') {
            lVar3 = 0x7fffffff;
            if (lVar6 != 0x7fffffff) goto LAB_00008ba0;
            break;
          }
          lVar6 = lVar6 + 1;
          lVar3 = 0x7fffffff;
        } while (lVar6 != 0x7fffffff);
      }
      lVar6 = lVar3;
LAB_00008ba0:
      iVar4 = FUN_00014be4(lVar6);
      if ((iVar4 == 0) && (iVar4 = FUN_00014acc(), iVar4 == 0)) {
LAB_00008aa4:
        if (*(short *)(param_2 + 0x46) == 2) {
          pcVar1 = "";
          if (*(char **)(param_2 + 0x50) != (char *)0x0) {
            pcVar1 = *(char **)(param_2 + 0x50);
          }
          if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
            uVar8 = FUN_0000a928(param_1,"http://ns.adobe.com/tiff/1.0/",uVar8,pcVar1,
                                 (long)*(int *)(param_2 + 0x48));
            return uVar8;
          }
          goto LAB_00008be0;
        }
      }
    }
    break;
  case 0x10f:
  case 0x110:
switchD_000088dc_caseD_10f:
    if (*(short *)(param_2 + 0x46) == 2) {
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
        uVar8 = FUN_0000a840(param_1,"http://ns.adobe.com/tiff/1.0/",uVar8,
                             *(undefined8 *)(param_2 + 0x20),0xffffffffffffffff);
        return uVar8;
      }
      goto LAB_00008be0;
    }
    break;
  case 0x11a:
  case 0x11b:
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
      uVar8 = FUN_000098f0(param_1,param_2,"http://ns.adobe.com/tiff/1.0/",uVar8);
      return uVar8;
    }
    goto LAB_00008be0;
  default:
    if (uVar2 != 0x128) {
      if (uVar2 != 0x12d) break;
      goto switchD_000088dc_caseD_102;
    }
    goto switchD_000088dc_caseD_100;
  }
switchD_000088dc_caseD_104:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
    return 0;
  }
LAB_00008be0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
switchD_000088dc_caseD_100:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar7) {
    uVar8 = FUN_000096dc(param_1,param_2,"http://ns.adobe.com/tiff/1.0/",uVar8);
    return uVar8;
  }
  goto LAB_00008be0;
}



/* ============================================================ */
/* Function: FUN_00008be4 @ 00008be4 */

undefined8 FUN_00008be4(undefined8 param_1,long param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar5;
  uint uVar4;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00024018;
  uVar1 = *(ushort *)(param_2 + 0x44);
  uVar3 = (uint)uVar1;
  uVar4 = (uint)uVar1;
  if (uVar1 < 0x9201) {
    if (0x8821 < uVar3) {
      if (uVar3 < 0x9003) {
        switch(uVar4) {
        case 0x8822:
          goto switchD_00008c44_caseD_a401;
        case 0x8823:
        case 0x8825:
        case 0x8826:
          goto switchD_00008c44_caseD_a40d;
        case 0x8824:
          goto switchD_00008c44_caseD_a420;
        case 0x8827:
          goto switchD_00008d40_caseD_a214;
        case 0x8828:
          break;
        default:
          if (uVar4 != 0x9000) goto switchD_00008c44_caseD_a40d;
        }
      }
      else {
        if (uVar4 - 0x9003 < 2) goto switchD_00008c70_caseD_7;
        if (uVar4 != 0x9101) {
          uVar4 = 0x9102;
          goto LAB_00008e68;
        }
      }
      goto switchD_00008c44_caseD_a40b;
    }
    switch(uVar1) {
    case 0:
    case 0x1b:
    case 0x1c:
      goto switchD_00008c44_caseD_a40b;
    case 2:
    case 4:
    case 0x14:
    case 0x16:
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
        uVar2 = FUN_00009e90(param_1,param_2,"http://ns.adobe.com/exif/1.0/");
        return uVar2;
      }
      break;
    case 5:
    case 0x1e:
      goto switchD_00008c44_caseD_a401;
    case 7:
switchD_00008c70_caseD_7:
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
        uVar2 = FUN_00009a5c(param_1,param_2,"http://ns.adobe.com/exif/1.0/");
        return uVar2;
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xc:
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x17:
    case 0x19:
switchD_00008c44_caseD_a420:
      if (*(short *)(param_2 + 0x46) == 2) {
        if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
          uVar2 = FUN_0000a840(param_1,"http://ns.adobe.com/exif/1.0/",*(undefined8 *)(param_2 + 8),
                               *(undefined8 *)(param_2 + 0x20),0xffffffffffffffff);
          return uVar2;
        }
        break;
      }
    case 1:
    case 3:
    case 0x13:
    case 0x15:
    case 0x1d:
switchD_00008c44_caseD_a40d:
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
        return 0;
      }
      break;
    default:
      if (uVar3 != 0x829a) {
        uVar4 = 0x829d;
LAB_00008e68:
        if (uVar3 != uVar4) goto switchD_00008c44_caseD_a40d;
      }
    case 6:
    case 0xb:
    case 0xd:
    case 0xf:
    case 0x11:
    case 0x18:
    case 0x1a:
switchD_00008c44_caseD_a404:
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
        uVar2 = FUN_000098f0(param_1,param_2,"http://ns.adobe.com/exif/1.0/");
        return uVar2;
      }
    }
  }
  else {
    if (uVar3 < 0xa20b) {
      if (uVar3 < 0xa000) {
        switch(uVar4) {
        case 0x9201:
        case 0x9202:
        case 0x9203:
        case 0x9204:
        case 0x9205:
        case 0x9206:
        case 0x920a:
          goto switchD_00008c44_caseD_a404;
        case 0x9207:
        case 0x9208:
          goto switchD_00008c44_caseD_a401;
        case 0x9209:
          break;
        case 0x920b:
        case 0x920c:
        case 0x920d:
        case 0x920e:
        case 0x920f:
        case 0x9210:
        case 0x9211:
        case 0x9212:
        case 0x9213:
          goto switchD_00008c44_caseD_a40d;
        case 0x9214:
          goto switchD_00008d40_caseD_a214;
        default:
          if (uVar4 != 0x9286) goto switchD_00008c44_caseD_a40d;
        }
      }
      else {
        if (uVar3 - 0xa001 < 3) goto switchD_00008c44_caseD_a401;
        if (uVar3 != 0xa000) {
          if (uVar4 == 0xa004) goto switchD_00008c44_caseD_a420;
          goto switchD_00008c44_caseD_a40d;
        }
      }
    }
    else {
      switch(uVar4) {
      case 0xa401:
      case 0xa402:
      case 0xa403:
      case 0xa405:
      case 0xa406:
      case 0xa407:
      case 0xa408:
      case 0xa409:
      case 0xa40a:
      case 0xa40c:
switchD_00008c44_caseD_a401:
        if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
          uVar2 = FUN_000096dc(param_1,param_2,"http://ns.adobe.com/exif/1.0/");
          return uVar2;
        }
        goto LAB_00008f04;
      case 0xa404:
        goto switchD_00008c44_caseD_a404;
      case 0xa40b:
        break;
      case 0xa40d:
      case 0xa40e:
      case 41999:
      case 42000:
      case 0xa411:
      case 0xa412:
      case 0xa413:
      case 0xa414:
      case 0xa415:
      case 0xa416:
      case 0xa417:
      case 0xa418:
      case 0xa419:
      case 0xa41a:
      case 0xa41b:
      case 0xa41c:
      case 0xa41d:
      case 0xa41e:
      case 0xa41f:
        goto switchD_00008c44_caseD_a40d;
      case 0xa420:
        goto switchD_00008c44_caseD_a420;
      default:
        switch(uVar3) {
        case 0xa20b:
        case 0xa20e:
        case 0xa20f:
        case 0xa215:
          goto switchD_00008c44_caseD_a404;
        case 0xa20c:
          break;
        case 0xa20d:
        case 0xa211:
        case 0xa212:
        case 0xa213:
        case 0xa216:
          goto switchD_00008c44_caseD_a40d;
        case 0xa210:
        case 0xa217:
          goto switchD_00008c44_caseD_a401;
        case 0xa214:
switchD_00008d40_caseD_a214:
          if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
            uVar2 = FUN_000097f0(param_1,param_2,"http://ns.adobe.com/exif/1.0/");
            return uVar2;
          }
          goto LAB_00008f04;
        default:
          if (2 < uVar3 - 0xa300) goto switchD_00008c44_caseD_a40d;
        }
      }
    }
switchD_00008c44_caseD_a40b:
    if (*(long *)PTR____stack_chk_guard_00024018 == lVar5) {
      uVar2 = FUN_0000a0f4(param_1,param_2,"http://ns.adobe.com/exif/1.0/");
      return uVar2;
    }
  }
LAB_00008f04:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00008f08 @ 00008f08 */

undefined8 FUN_00008f08(undefined8 param_1,long param_2,undefined8 param_3)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  uint uVar9;
  char *local_60 [2];
  char local_49;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_000071e4(local_60,param_3);
  std::string::append((char *)local_60);
  uVar9 = (uint)local_49;
  pcVar3 = local_60[0];
  if (-1 < (int)uVar9) {
    pcVar3 = (char *)local_60;
  }
  uVar1 = *(ushort *)(param_2 + 0x44);
  pcVar7 = "http://ns.adobe.com/camera-raw-settings/1.0/";
  if (uVar1 < 0xfe4c) {
    if (uVar1 == 65000) {
      pcVar7 = "http://ns.adobe.com/tiff/1.0/";
      pcVar3 = "Owner\'s Name: ";
    }
    else {
      if (uVar1 != 0xfde9) {
        pcVar7 = "http://ns.adobe.com/exif/1.0/aux/";
        if (uVar1 != 0xfdea) {
          pcVar7 = "http://ns.adobe.com/camera-raw-settings/1.0/";
        }
        goto LAB_00008fe8;
      }
      pcVar7 = "http://ns.adobe.com/exif/1.0/aux/";
      pcVar3 = "Serial Number: ";
    }
LAB_0000906c:
    sVar8 = 0;
    sVar4 = 0x7fffffff;
    do {
      if (pcVar3[sVar8] == '\0') {
        sVar4 = 0x7fffffff;
        if (sVar8 != 0x7fffffff) goto LAB_0000909c;
        break;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 != 0x7fffffff);
  }
  else {
    if (0xfe4d < uVar1) {
      if (uVar1 == 0xfe4e) {
        pcVar7 = "http://ns.adobe.com/camera-raw-settings/1.0/";
        pcVar3 = "White Balance: ";
      }
      else {
        if (uVar1 != 0xfe58) goto LAB_00008fe8;
        pcVar7 = "http://ns.adobe.com/camera-raw-settings/1.0/";
        pcVar3 = "Moire Filter: ";
      }
      goto LAB_0000906c;
    }
    if (uVar1 == 0xfe4c) {
      pcVar7 = "http://ns.adobe.com/camera-raw-settings/1.0/";
      pcVar3 = "Raw File: ";
      goto LAB_0000906c;
    }
    if (uVar1 == 0xfe4d) {
      pcVar7 = "http://ns.adobe.com/camera-raw-settings/1.0/";
      pcVar3 = "Converter: Camera Raw ";
      goto LAB_0000906c;
    }
LAB_00008fe8:
    if (pcVar3 != (char *)0x0) goto LAB_0000906c;
    sVar4 = 0;
  }
  sVar8 = sVar4;
LAB_0000909c:
  pcVar6 = *(char **)(param_2 + 0x20);
  iVar2 = _strncmp(pcVar3,pcVar6,sVar8);
  if (iVar2 == 0) {
    uVar5 = FUN_0000a840(param_1,pcVar7,param_3,pcVar6 + sVar8,0xffffffffffffffff);
    if (-1 < local_49) goto LAB_000090c4;
  }
  else {
    uVar5 = 0;
    if ((uVar9 >> 7 & 1) == 0) goto LAB_000090c4;
  }
  operator_delete(local_60[0]);
LAB_000090c4:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}



/* ============================================================ */
/* Function: FUN_00009144 @ 00009144 */

undefined8 FUN_00009144(long param_1,long param_2,undefined8 param_3)

{
  undefined8 ***pppuVar1;
  int iVar2;
  undefined8 uVar3;
  char local_51;
  undefined8 **local_50;
  ulong local_48;
  byte local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_000071e4(&local_50,*(undefined8 *)(param_2 + 0x20));
  if (*(short *)(param_2 + 0x44) == 0x40a) {
    if (-1 < (char)local_39) {
      local_48 = (ulong)local_39;
    }
    if ((local_48 != 1) ||
       (iVar2 = std::string::compare((ulong)&local_50,0,(char *)0xffffffffffffffff,0x1c547),
       iVar2 != 0)) {
      FUN_00004f38(param_1 + 0x28,"http://ns.adobe.com/xap/1.0/rights/",param_3,1,0);
      uVar3 = 0;
      goto LAB_00009278;
    }
    iVar2 = FUN_00004dd4(param_1 + 0x28,"http://ns.adobe.com/xap/1.0/rights/",param_3,&local_51,0);
    if ((iVar2 != 0) && (local_51 != '\0')) {
      FUN_00004ca8(param_1 + 0x28,"http://ns.adobe.com/xap/1.0/rights/",param_3);
    }
  }
  else if (*(short *)(param_2 + 0x44) == 0x40b) {
    std::string::operator=((string *)&local_50,(string *)&local_50);
    pppuVar1 = (undefined8 ***)local_50;
    if (-1 < (char)local_39) {
      pppuVar1 = &local_50;
    }
    uVar3 = FUN_0000a840(param_1,"http://ns.adobe.com/xap/1.0/rights/",param_3,pppuVar1,
                         0xffffffffffffffff);
    goto LAB_00009278;
  }
  uVar3 = 0;
LAB_00009278:
  if ((char)local_39 < '\0') {
    operator_delete(local_50);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000092f4 @ 000092f4 */

undefined8 FUN_000092f4(long param_1,long param_2,undefined8 param_3)

{
  undefined8 ****ppppuVar1;
  ushort uVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 ***local_78;
  undefined8 uStack_70;
  undefined7 local_68;
  char cStack_61;
  undefined8 ***local_60;
  undefined8 uStack_58;
  long local_50;
  long local_48;
  
  uVar5 = 0;
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  local_60 = (undefined8 ****)0x0;
  uStack_58 = 0;
  local_50 = 0;
  uVar2 = *(ushort *)(param_2 + 0x44);
  uVar6 = (uint)uVar2;
  if (uVar2 < 0x28) {
    if (uVar2 < 0xf) {
      if (uVar6 != 5) {
        if (uVar6 == 10) {
          uVar5 = FUN_0000a840(param_1,"http://ns.adobe.com/photoshop/1.0/",param_3,
                               *(undefined8 *)(param_2 + 0x20),0xffffffffffffffff);
        }
        goto switchD_000094c0_caseD_75;
      }
      pcVar4 = "title";
      goto LAB_00009574;
    }
    if (uVar6 != 0xf) {
      if (uVar6 == 0x14 || uVar6 == 0x19) {
        FUN_00004ca8(param_1 + 0x28,"http://ns.adobe.com/photoshop/1.0/",param_3);
        do {
          if (*(ushort *)(param_2 + 0x44) != uVar6) break;
          FUN_000071e4(&local_78,*(undefined8 *)(param_2 + 0x20));
          std::string::operator=((string *)&local_60,(string *)&local_78);
          if (cStack_61 < '\0') {
            operator_delete(local_78);
          }
          ppppuVar1 = (undefined8 ****)local_60;
          if (-1 < local_50) {
            ppppuVar1 = &local_60;
          }
          FUN_00004b88(param_1 + 0x28,"http://ns.adobe.com/photoshop/1.0/",param_3,0x200,ppppuVar1,0
                      );
          param_2 = *(long *)(param_2 + 0x30);
        } while (param_2 != 0);
        uVar5 = 0;
      }
      goto switchD_000094c0_caseD_75;
    }
    goto switchD_000094c0_caseD_73;
  }
  uVar3 = (ulong)(uVar6 - 0x37);
  if (uVar6 - 0x37 < 0x38) {
    if ((1L << (uVar3 & 0x3f) & 0x85410840000000U) != 0) goto switchD_000094c0_caseD_73;
    if (uVar3 == 0) {
      std::string::assign((char *)&local_60);
      FUN_00006b94(&local_78,&local_60);
      if (local_50 < 0) {
        operator_delete(local_60);
      }
      uStack_58 = uStack_70;
      local_60 = local_78;
      local_50 = CONCAT17(cStack_61,local_68);
      if (-1 < cStack_61) {
        local_78 = &local_60;
      }
      uVar5 = FUN_0000a840(param_1,"http://ns.adobe.com/photoshop/1.0/",param_3,local_78,
                           0xffffffffffffffff);
      goto switchD_000094c0_caseD_75;
    }
    if (uVar3 == 0x19) {
      FUN_00004ca8(param_1 + 0x28,"http://purl.org/dc/elements/1.1/","creator");
      FUN_000071e4(&local_78,*(undefined8 *)(param_2 + 0x20));
      std::string::operator=((string *)&local_60,(string *)&local_78);
      if (cStack_61 < '\0') {
        operator_delete(local_78);
      }
      ppppuVar1 = (undefined8 ****)local_60;
      if (-1 < local_50) {
        ppppuVar1 = &local_60;
      }
      FUN_00004b88(param_1 + 0x28,"http://purl.org/dc/elements/1.1/","creator",0x400,ppppuVar1,0);
      uVar5 = 0;
      goto switchD_000094c0_caseD_75;
    }
  }
  switch(uVar6) {
  case 0x74:
    pcVar4 = "rights";
    goto LAB_00009574;
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x79:
    break;
  case 0x78:
    pcVar4 = "description";
LAB_00009574:
    FUN_000071e4(&local_78,*(undefined8 *)(param_2 + 0x20));
    std::string::operator=((string *)&local_60,(string *)&local_78);
    if (cStack_61 < '\0') {
      operator_delete(local_78);
    }
    ppppuVar1 = (undefined8 ****)local_60;
    if (-1 < local_50) {
      ppppuVar1 = &local_60;
    }
    uVar5 = FUN_0000a928(param_1,"http://purl.org/dc/elements/1.1/",pcVar4,ppppuVar1,
                         0xffffffffffffffff);
    break;
  default:
    if (uVar6 != 0x28) break;
  case 0x73:
  case 0x7a:
switchD_000094c0_caseD_73:
    FUN_000071e4(&local_78,*(undefined8 *)(param_2 + 0x20));
    std::string::operator=((string *)&local_60,(string *)&local_78);
    if (cStack_61 < '\0') {
      operator_delete(local_78);
    }
    ppppuVar1 = (undefined8 ****)local_60;
    if (-1 < local_50) {
      ppppuVar1 = &local_60;
    }
    uVar5 = FUN_0000a840(param_1,"http://ns.adobe.com/photoshop/1.0/",param_3,ppppuVar1,
                         0xffffffffffffffff);
  }
switchD_000094c0_caseD_75:
  if (local_50 < 0) {
    operator_delete(local_60);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}



/* ============================================================ */
/* Function: FUN_000096dc @ 000096dc */

undefined8 FUN_000096dc(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  puVar4 = *(uint **)(param_2 + 0x50);
  if (puVar4 == (uint *)0x0) goto switchD_00009728_caseD_2;
  switch(*(undefined2 *)(param_2 + 0x46)) {
  case 1:
    bVar1 = (byte)*puVar4;
    goto LAB_00009764;
  default:
    goto switchD_00009728_caseD_2;
  case 3:
    uVar3 = (uint)(ushort)*puVar4;
    iVar5 = 2;
    break;
  case 4:
    uVar3 = *puVar4;
    iVar5 = 4;
    break;
  case 6:
    bVar1 = (byte)*puVar4;
LAB_00009764:
    uVar3 = (uint)bVar1;
    iVar5 = 1;
    break;
  case 8:
    uVar3 = (uint)(ushort)*puVar4;
    iVar5 = 2;
    break;
  case 9:
    uVar3 = *puVar4;
    iVar5 = 4;
  }
  if (iVar5 == *(int *)(param_2 + 0x48)) {
    if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
      uVar2 = FUN_0000aa20(param_1,param_3,param_4,uVar3);
      return uVar2;
    }
  }
  else {
switchD_00009728_caseD_2:
    if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000097f0 @ 000097f0 */

undefined8 FUN_000097f0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (*(long *)(param_2 + 0x50) != 0) {
    iVar3 = 1;
    switch(*(undefined2 *)(param_2 + 0x46)) {
    case 1:
      break;
    default:
      goto switchD_00009844_caseD_2;
    case 3:
      iVar3 = 2;
      break;
    case 4:
      iVar3 = 4;
      break;
    case 6:
      iVar3 = 1;
      break;
    case 8:
      iVar3 = 2;
      break;
    case 9:
      iVar3 = 4;
    }
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(param_2 + 0x48) / iVar3;
    }
    if (iVar1 * iVar3 == *(int *)(param_2 + 0x48)) {
      if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
        uVar2 = FUN_0000aaf4(param_1,param_3,param_4,*(long *)(param_2 + 0x50));
        return uVar2;
      }
      goto LAB_000098ec;
    }
  }
switchD_00009844_caseD_2:
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0;
  }
LAB_000098ec:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000098f0 @ 000098f0 */

undefined8 FUN_000098f0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  undefined8 uVar2;
  
  if (((*(long *)(param_2 + 0x50) == 0) ||
      (sVar1 = *(short *)(param_2 + 0x46), sVar1 != 10 && sVar1 != 5)) ||
     (*(int *)(param_2 + 0x48) != 8)) {
    if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
      return 0;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    uVar2 = FUN_0000ac60(param_1,param_3,param_4,*(long *)(param_2 + 0x50),sVar1 == 10,
                         *(uint *)(param_2 + 0x40) >> 7 & 1);
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000999c @ 0000999c */

undefined8 FUN_0000999c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  undefined8 uVar4;
  
  if ((*(long *)(param_2 + 0x50) != 0) &&
     (sVar3 = *(short *)(param_2 + 0x46), sVar3 == 10 || sVar3 == 5)) {
    uVar2 = *(uint *)(param_2 + 0x48);
    uVar1 = uVar2 + 7;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    if ((uVar1 & 0xfffffff8) == uVar2) {
      if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
        uVar4 = FUN_0000ad40(param_1,param_3,param_4,*(long *)(param_2 + 0x50),(int)uVar1 >> 3,
                             sVar3 == 10,*(uint *)(param_2 + 0x40) >> 7 & 1);
        return uVar4;
      }
      goto LAB_00009a58;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return 0;
  }
LAB_00009a58:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00009a5c @ 00009a5c */

void FUN_00009a5c(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  ulong uVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  char *pcVar15;
  uint *puVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  long local_a8;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_70 [6];
  undefined2 uStack_6a;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  sVar3 = *(short *)(param_2 + 0x44);
  puVar16 = *(uint **)(param_2 + 0x50);
  if (sVar3 == 7) {
    if (((puVar16 != (uint *)0x0) && (*(short *)(param_2 + 0x46) == 5)) &&
       (*(int *)(param_2 + 0x48) == 0x18)) {
      dVar17 = (double)NEON_ucvtf((ulong)puVar16[4]);
      dVar18 = (double)NEON_ucvtf((ulong)puVar16[5]);
      dVar19 = (double)NEON_ucvtf((ulong)puVar16[2]);
      dVar20 = (double)NEON_ucvtf((ulong)puVar16[3]);
      dVar17 = dVar17 / dVar18 + (dVar19 / dVar20) * 60.0 +
               ((double)*puVar16 / (double)puVar16[1]) * 3600.0;
      if (dVar17 < 86400.0) {
        dVar18 = dVar17 - (double)(int)(dVar17 / 3600.0) * 3600.0;
        iVar7 = (int)(dVar18 / 60.0);
        dVar18 = dVar18 - (double)iVar7 * 60.0;
        iVar9 = (int)dVar18;
        uStack_98 = (ulong)(uint)(int)(dVar17 / 3600.0) << 0x20;
        local_90 = CONCAT44(iVar9,iVar7);
        local_80 = (ulong)(uint)(int)((dVar18 - (double)iVar9) * 1000.0 * 1000.0 * 1000.0) << 0x20;
        iVar7 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"gps","GPSDateStamp",0,0,&local_a8);
        if (iVar7 == 0) {
          if (((*(short *)(local_a8 + 0x46) == 2) && (*(int *)(local_a8 + 0x48) == 0xb)) &&
             (*(long *)(local_a8 + 0x50) != 0)) {
            FUN_0000ae8c(*(long *)(local_a8 + 0x50),&local_a0);
            goto LAB_00009e68;
          }
        }
        else {
          local_50 = 0;
          uStack_68 = 0;
          _local_70 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          uVar4 = FUN_00004e9c(param_1 + 0x28,"http://ns.adobe.com/exif/1.0/","DateTimeOriginal",
                               local_70,0);
          if (((uVar4 & 1) != 0) ||
             (iVar7 = FUN_00004e9c(param_1 + 0x28,"http://ns.adobe.com/exif/1.0/",
                                   "DateTimeDigitized",local_70,0), iVar7 != 0)) {
            local_a0 = _local_70;
            uStack_98 = CONCAT44(uStack_98._4_4_,(undefined4)uStack_68);
            goto LAB_00009e68;
          }
        }
      }
    }
  }
  else if (((puVar16 != (uint *)0x0) && (*(short *)(param_2 + 0x46) == 2)) &&
          (0x13 < *(int *)(param_2 + 0x48))) {
    if (sVar3 == 0x132) {
      pcVar15 = "SubSecTime";
    }
    else if (sVar3 == -0x6ffc) {
      pcVar15 = "SubSecTimeDigitized";
    }
    else {
      if (sVar3 != -0x6ffd) goto LAB_00009c3c;
      pcVar15 = "SubSecTimeOriginal";
    }
    FUN_0000ae8c(puVar16,&local_a0);
    pbVar11 = local_70;
    uVar12 = *(ulong *)((long)puVar16 + 0xb);
    uStack_68 = uStack_68 & 0xffffffffffffff00;
    uStack_6a = (undefined2)(uVar12 >> 0x30);
    local_70 = (undefined1  [6])CONCAT15(0,(int5)uVar12);
    local_70._0_3_ = CONCAT12(0,(short)uVar12);
    uVar8 = uVar12 >> 0x18;
    uVar4 = uVar12 >> 0x30;
    while( true ) {
      uVar13 = (uint)uVar12 & 0xff;
      if (uVar13 != 0x20) break;
      pbVar11 = pbVar11 + 1;
      uVar12 = (ulong)*pbVar11;
    }
    if ((uVar12 & 0xff) != 0) {
      uVar13 = 0;
      lVar14 = 1;
      do {
        uVar13 = (uVar13 * 10 + (int)(char)uVar12) - 0x30;
        pbVar1 = pbVar11 + lVar14;
        uVar12 = (ulong)*pbVar1;
        lVar14 = lVar14 + 1;
      } while (*pbVar1 != 0);
    }
    uStack_98 = CONCAT44(uVar13,(undefined4)uStack_98);
    pbVar11 = (byte *)((ulong)local_70 | 4);
    while( true ) {
      uVar13 = (uint)uVar8 & 0xff;
      if (uVar13 != 0x20) break;
      uVar8 = (ulong)*pbVar11;
      pbVar11 = pbVar11 + 1;
    }
    if ((uVar8 & 0xff) != 0) {
      uVar13 = 0;
      do {
        uVar13 = (uVar13 * 10 + (int)(char)uVar8) - 0x30;
        bVar2 = *pbVar11;
        uVar8 = (ulong)bVar2;
        pbVar11 = pbVar11 + 1;
      } while (bVar2 != 0);
    }
    pbVar11 = (byte *)((ulong)local_70 | 7);
    while( true ) {
      uVar10 = (uint)uVar4 & 0xff;
      if (uVar10 != 0x20) break;
      uVar4 = (ulong)*pbVar11;
      pbVar11 = pbVar11 + 1;
    }
    if ((uVar4 & 0xff) != 0) {
      uVar10 = 0;
      do {
        uVar10 = (uVar10 * 10 + (int)(char)uVar4) - 0x30;
        bVar2 = *pbVar11;
        uVar4 = (ulong)bVar2;
        pbVar11 = pbVar11 + 1;
      } while (bVar2 != 0);
    }
    local_90 = CONCAT44(uVar10,uVar13);
    FUN_00005354(&local_a0);
    iVar7 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"exif",pcVar15,0,0,local_70);
    if (iVar7 == 0) {
      pcVar15 = *(char **)(_local_70 + 0x50);
      if (pcVar15 == (char *)0x0) goto LAB_00009c3c;
      cVar6 = *pcVar15;
      if (cVar6 == '\0') {
        dVar17 = 1.0;
        dVar18 = 0.0;
      }
      else {
        dVar18 = 0.0;
        dVar17 = 1.0;
        do {
          pcVar15 = pcVar15 + 1;
          dVar18 = dVar18 * 10.0 + (double)(cVar6 + -0x30);
          dVar17 = dVar17 * 10.0;
          cVar6 = *pcVar15;
        } while (cVar6 != '\0');
      }
      local_80 = CONCAT44((int)((dVar18 / dVar17) * 1000.0 * 1000.0 * 1000.0),(undefined4)local_80);
    }
LAB_00009e68:
    uVar5 = FUN_0000afb4(param_1,param_3,param_4,&local_a0);
    goto LAB_00009c40;
  }
LAB_00009c3c:
  uVar5 = 0;
LAB_00009c40:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar5);
}



/* ============================================================ */
/* Function: FUN_00009e90 @ 00009e90 */

void FUN_00009e90(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  uint uVar8;
  long lVar9;
  long local_b8;
  undefined1 auStack_ac [100];
  long local_48;
  
  uVar6 = 0;
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  uVar2 = *(ushort *)(param_2 + 0x44);
  if (uVar2 < 0x14) {
    if (uVar2 == 2) {
      pcVar7 = "GPSLatitudeRef";
    }
    else {
      if (uVar2 != 4) goto LAB_00009f54;
      pcVar7 = "GPSLongitudeRef";
    }
  }
  else if (uVar2 == 0x14) {
    pcVar7 = "GPSDestLatitudeRef";
  }
  else {
    if (uVar2 != 0x16) goto LAB_00009f54;
    pcVar7 = "GPSDestLongitudeRef";
  }
  lVar9 = *(long *)(param_2 + 0x50);
  if (((((lVar9 != 0) &&
        (iVar4 = FUN_0000d838(*(undefined8 *)(param_1 + 0x18),"gps",pcVar7,0,0,&local_b8),
        iVar4 == 0)) && (*(long *)(local_b8 + 0x50) != 0)) &&
      ((*(short *)(param_2 + 0x46) == 5 && (*(int *)(param_2 + 0x48) == 0x18)))) &&
     ((*(short *)(local_b8 + 0x46) == 2 && (*(int *)(local_b8 + 0x48) == 2)))) {
    uVar8 = *(uint *)(lVar9 + 4);
    uVar5 = *(uint *)(lVar9 + 0xc);
    uVar1 = *(uint *)(lVar9 + 0x14);
    if (((uVar8 == 1) && (uVar5 == 1)) && (uVar1 == 1)) {
      pcVar7 = "%03ld,%02ld,%02ld,%c";
    }
    else {
      if (uVar5 <= uVar8) {
        uVar5 = uVar8;
      }
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (10 < uVar1) {
        uVar5 = 1;
        uVar8 = 10;
        do {
          uVar8 = uVar8 * 10;
          bVar3 = uVar5 < 8;
          uVar5 = uVar5 + 1;
        } while (uVar8 < uVar1 && bVar3);
      }
      pcVar7 = "%03ld,%02ld.%0*ld%c";
    }
    uVar5 = FUN_0000b04c(auStack_ac,100,pcVar7);
    if (uVar5 < 100) {
      uVar6 = FUN_0000a840(param_1,param_3,param_4,auStack_ac,0xffffffffffffffff);
      goto LAB_00009f54;
    }
  }
  uVar6 = 0;
LAB_00009f54:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar6);
}



/* ============================================================ */
/* Function: FUN_0000a0f4 @ 0000a0f4 */

ulong FUN_0000a0f4(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 ****ppppuVar11;
  bool bVar12;
  ushort *puVar13;
  char *pcVar14;
  ulong uVar15;
  ushort *local_e0;
  undefined8 ***local_d8;
  undefined8 uStack_d0;
  long local_c8;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024018;
  puVar13 = (ushort *)param_2[10];
  if (puVar13 != (ushort *)0x0) {
    uVar10 = *(uint *)(param_2 + 8);
    pcVar14 = (char *)*param_2;
    iVar5 = _strcmp(pcVar14,"exif");
    if ((iVar5 == 0) || (iVar5 = _strcmp(pcVar14,"gps"), iVar5 == 0)) {
      uVar15 = 0;
      uVar6 = (uint)*(ushort *)((long)param_2 + 0x44);
      if (*(ushort *)((long)param_2 + 0x44) < 0x9286) {
        if (uVar6 < 0x9000) {
          if (uVar6 - 0x1b < 2) goto LAB_0000a458;
          if (uVar6 != 0) {
            uVar7 = 0x8828;
LAB_0000a308:
            if (uVar6 != uVar7) goto LAB_0000a474;
            if (3 < *(int *)(param_2 + 9)) {
              uVar2 = *puVar13;
              uVar3 = puVar13[1];
              local_d8 = (undefined8 ****)0x0;
              uStack_d0 = 0;
              local_c8 = 0;
              FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Columns",&local_d8);
              ppppuVar11 = (undefined8 ****)local_d8;
              if (-1 < local_c8) {
                ppppuVar11 = &local_d8;
              }
              uVar7 = FUN_0000aa20(param_1,param_3,ppppuVar11,uVar2,0);
              FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Rows",&local_d8);
              ppppuVar11 = (undefined8 ****)local_d8;
              if (-1 < local_c8) {
                ppppuVar11 = &local_d8;
              }
              uVar8 = FUN_0000aa20(param_1,param_3,ppppuVar11,uVar3,0);
              local_e0 = puVar13 + 2;
              FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Names",&local_d8);
              ppppuVar11 = (undefined8 ****)local_d8;
              if (-1 < local_c8) {
                ppppuVar11 = &local_d8;
              }
              uVar9 = FUN_0000b0f8(param_1,param_3,ppppuVar11,&local_e0,uVar2);
              puVar4 = local_e0;
              if ((uVar7 & uVar8 & uVar9 & 1) == 0) {
                bVar12 = false;
                uVar15 = 0;
              }
              else {
                iVar5 = (uint)uVar3 * (uint)uVar2;
                if ((long)((long)puVar13 + ((long)*(int *)(param_2 + 9) - (long)local_e0)) <
                    (long)(ulong)(uint)(iVar5 * 8)) {
                  bVar12 = false;
                  uVar15 = 1;
                }
                else {
                  FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Values",&local_d8);
                  ppppuVar11 = (undefined8 ****)local_d8;
                  if (-1 < local_c8) {
                    ppppuVar11 = &local_d8;
                  }
                  uVar15 = FUN_0000ad40(param_1,param_3,ppppuVar11,puVar4,iVar5,uVar6 == 0x8828,
                                        uVar10 >> 7 & 1);
                  bVar12 = true;
                }
              }
              if (local_c8 < 0) {
                operator_delete(local_d8);
              }
              if (bVar12) goto LAB_0000a474;
            }
            goto LAB_0000a16c;
          }
          uVar10 = FUN_0000b04c(&local_d8,100,"%d.%d.%d.%d");
          if (99 < uVar10) goto LAB_0000a16c;
          ppppuVar11 = &local_d8;
        }
        else {
          if (uVar6 != 0x9000) {
            if (uVar6 == 0x9101) {
              if (*(int *)(param_2 + 9) == 4) {
                uVar15 = FUN_0000aaf4(param_1,param_3,param_4,puVar13,1,4,0,uVar10 >> 7 & 1);
                goto LAB_0000a474;
              }
            }
            else {
              if (uVar6 != 0x9209) goto LAB_0000a474;
              if (*(int *)(param_2 + 9) == 2) {
                bVar1 = (byte)*puVar13;
                FUN_00004ca8(param_1 + 0x28,param_3,"Flash");
                uVar10 = FUN_0000b20c(param_1,param_3,param_4,"Fired",bVar1 & 1,1);
                uVar6 = FUN_0000b20c(param_1,param_3,param_4,"Return",bVar1 >> 1 & 3,0);
                uVar7 = FUN_0000b20c(param_1,param_3,param_4,"Mode",bVar1 >> 3 & 3,0);
                uVar8 = FUN_0000b20c(param_1,param_3,param_4,"Function",bVar1 >> 5 & 1,1);
                uVar9 = FUN_0000b20c(param_1,param_3,param_4,"RedEyeMode",bVar1 >> 6 & 1,1);
                uVar15 = (ulong)(uVar10 & uVar6 & uVar7 & uVar8 & uVar9);
                goto LAB_0000a474;
              }
            }
            goto LAB_0000a16c;
          }
LAB_0000a458:
          ppppuVar11 = (undefined8 ****)param_2[4];
        }
        uVar15 = FUN_0000a840(param_1,param_3,param_4,ppppuVar11,0xffffffffffffffff);
        goto LAB_0000a474;
      }
      if (uVar6 < 0xa300) {
        if (uVar6 == 0x9286) {
          uVar15 = FUN_0000a928(param_1,param_3,param_4,param_2[4],0xffffffffffffffff);
          goto LAB_0000a474;
        }
        if (uVar6 != 0xa000) {
          uVar7 = 0xa20c;
          goto LAB_0000a308;
        }
        goto LAB_0000a458;
      }
      if (uVar6 < 0xa302) {
        if ((uVar6 == 0xa300) || (uVar6 == 0xa301)) {
          uVar15 = FUN_0000aa20(param_1,param_3,param_4,(byte)*puVar13,0);
        }
        goto LAB_0000a474;
      }
      if (uVar6 == 0xa302) {
        local_d8 = (undefined8 ****)0x0;
        uStack_d0 = 0;
        local_c8 = 0;
        uVar2 = *puVar13;
        uVar3 = puVar13[1];
        iVar5 = (uint)uVar3 * (uint)uVar2;
        if (*(int *)(param_2 + 9) == iVar5 + 4) {
          FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Columns",&local_d8);
          ppppuVar11 = (undefined8 ****)local_d8;
          if (-1 < local_c8) {
            ppppuVar11 = &local_d8;
          }
          uVar6 = FUN_0000aa20(param_1,param_3,ppppuVar11,uVar2,0);
          FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Rows",&local_d8);
          ppppuVar11 = (undefined8 ****)local_d8;
          if (-1 < local_c8) {
            ppppuVar11 = &local_d8;
          }
          uVar7 = FUN_0000aa20(param_1,param_3,ppppuVar11,uVar3,0);
          FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Values",&local_d8);
          ppppuVar11 = (undefined8 ****)local_d8;
          if (-1 < local_c8) {
            ppppuVar11 = &local_d8;
          }
          uVar10 = FUN_0000aaf4(param_1,param_3,ppppuVar11,puVar13 + 2,1,iVar5,0,uVar10 >> 7 & 1);
          uVar6 = uVar6 & uVar7;
LAB_0000a77c:
          uVar15 = (ulong)(uVar6 & uVar10);
          if (local_c8 < 0) {
            operator_delete(local_d8);
          }
          goto LAB_0000a474;
        }
      }
      else {
        if (uVar6 != 0xa40b) goto LAB_0000a474;
        if (3 < *(int *)(param_2 + 9)) {
          uVar2 = *puVar13;
          uVar3 = puVar13[1];
          local_d8 = (undefined8 ****)0x0;
          uStack_d0 = 0;
          local_c8 = 0;
          FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Columns",&local_d8);
          ppppuVar11 = (undefined8 ****)local_d8;
          if (-1 < local_c8) {
            ppppuVar11 = &local_d8;
          }
          uVar6 = FUN_0000aa20(param_1,param_3,ppppuVar11,uVar2,0);
          FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Rows",&local_d8);
          ppppuVar11 = (undefined8 ****)local_d8;
          if (-1 < local_c8) {
            ppppuVar11 = &local_d8;
          }
          uVar7 = FUN_0000aa20(param_1,param_3,ppppuVar11,uVar3,0);
          FUN_0000522c(param_3,param_4,"http://ns.adobe.com/exif/1.0/","Settings",&local_d8);
          ppppuVar11 = (undefined8 ****)local_d8;
          if (-1 < local_c8) {
            ppppuVar11 = &local_d8;
          }
          uVar10 = FUN_0000b2b0(param_1,param_3,ppppuVar11,puVar13 + 2,
                                (byte *)((long)puVar13 + (long)*(int *)(param_2 + 9) + -4));
          uVar6 = uVar6 & uVar7;
          goto LAB_0000a77c;
        }
      }
    }
  }
LAB_0000a16c:
  uVar15 = 0;
LAB_0000a474:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar15;
}



/* ============================================================ */
/* Function: FUN_0000a840 @ 0000a840 */

void FUN_0000a840(long param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                 size_t param_5)

{
  undefined8 uVar1;
  undefined1 auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_5 != 0xffffffffffffffff) {
    if (0x3ff < (long)param_5) {
      uVar1 = 0;
      goto LAB_0000a8e4;
    }
    _memcpy(auStack_458,param_4,param_5);
    auStack_458[param_5] = 0;
    param_4 = auStack_458;
  }
  FUN_00004ca8(param_1 + 0x28,param_2,param_3);
  FUN_00004af8(param_1 + 0x28,param_2,param_3,param_4,0);
  uVar1 = 1;
LAB_0000a8e4:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_0000a928 @ 0000a928 */

void FUN_0000a928(long param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                 ulong param_5)

{
  undefined8 uVar1;
  undefined1 auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_5 != 0xffffffffffffffff) {
    if (0x3ff < param_5) {
      uVar1 = 0;
      goto LAB_0000a9dc;
    }
    _memcpy(auStack_458,param_4,param_5);
    auStack_458[param_5] = 0;
    param_4 = auStack_458;
  }
  FUN_00004ca8(param_1 + 0x28,param_2,param_3);
  FUN_00005058(param_1 + 0x28,param_2,param_3,"","x-default",param_4,0);
  uVar1 = 1;
LAB_0000a9dc:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_0000aa20 @ 0000aa20 */

void FUN_0000aa20(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_9c [100];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  pcVar1 = "%ld";
  if (param_5 == 0) {
    pcVar1 = "%lu";
  }
  uVar2 = FUN_0000b04c(auStack_9c,100,pcVar1);
  if (uVar2 < 100) {
    FUN_00004ca8(param_1 + 0x28,param_2,param_3);
    FUN_00004af8(param_1 + 0x28,param_2,param_3,auStack_9c,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2 < 100);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000aaf4 @ 0000aaf4 */

bool FUN_0000aaf4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5,
                 int param_6,int param_7)

{
  bool bVar1;
  uint uVar2;
  undefined1 auStack_cc [100];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00004ca8(param_1 + 0x28);
  if (param_6 < 1) {
    bVar1 = true;
  }
  else {
    param_6 = param_6 + 1;
    do {
      if ((param_5 == 2) || (param_5 != 1)) {
        if (param_7 != 0) goto LAB_0000aba8;
LAB_0000ab84:
        uVar2 = FUN_0000b04c(auStack_cc,100,"%lu");
      }
      else {
        if (param_7 == 0) goto LAB_0000ab84;
LAB_0000aba8:
        uVar2 = FUN_0000b04c(auStack_cc,100,"%ld");
      }
      bVar1 = uVar2 < 100;
      if (99 < uVar2) break;
      FUN_00004b88(param_1 + 0x28,param_2,param_3,0x400,auStack_cc,0);
      param_6 = param_6 + -1;
    } while (1 < param_6);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000ac60 @ 0000ac60 */

void FUN_0000ac60(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_9c [100];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  pcVar1 = "%ld/%ld";
  if (param_5 == 0) {
    pcVar1 = "%lu/%lu";
  }
  uVar2 = FUN_0000b04c(auStack_9c,100,pcVar1);
  if (uVar2 < 100) {
    FUN_00004ca8(param_1 + 0x28,param_2,param_3);
    FUN_00004af8(param_1 + 0x28,param_2,param_3,auStack_9c,0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2 < 100);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000ad40 @ 0000ad40 */

bool FUN_0000ad40(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5,
                 int param_6)

{
  bool bVar1;
  uint uVar2;
  undefined1 auStack_cc [100];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00004ca8(param_1 + 0x28);
  if (param_5 < 1) {
    bVar1 = true;
  }
  else {
    param_5 = param_5 + 1;
    do {
      if (param_6 == 0) {
        uVar2 = FUN_0000b04c(auStack_cc,100,"%lu/%lu");
      }
      else {
        uVar2 = FUN_0000b04c(auStack_cc,100,"%ld/%ld");
      }
      bVar1 = uVar2 < 100;
      if (99 < uVar2) break;
      FUN_00004b88(param_1 + 0x28,param_2,param_3,0x400,auStack_cc,0);
      param_5 = param_5 + -1;
    } while (1 < param_5);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar1;
}



/* ============================================================ */
/* Function: FUN_0000ae8c @ 0000ae8c */

void FUN_0000ae8c(ulong *param_1,int *param_2)

{
  ulong *puVar1;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  ulong local_28;
  undefined2 local_20;
  undefined1 local_1e;
  long local_18;
  ulong *puVar2;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = (short)param_1[1];
  local_1e = 0;
  local_28 = *param_1 & 0xffffffffffffff;
  local_28._0_5_ = (uint5)(uint)local_28;
  puVar2 = &local_28;
  do {
    puVar1 = (ulong *)((long)puVar2 + 1);
    cVar5 = (char)*puVar2;
    puVar2 = puVar1;
  } while (cVar5 == ' ');
  iVar6 = 0;
  while (cVar5 != '\0') {
    iVar6 = iVar6 * 10 + (int)cVar5 + -0x30;
    cVar5 = (char)*puVar1;
    puVar1 = (ulong *)((long)puVar1 + 1);
  }
  *param_2 = iVar6;
  pcVar4 = (char *)((ulong)&local_28 | 5);
  do {
    pcVar3 = pcVar4 + 1;
    cVar5 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar5 == ' ');
  if (cVar5 == '\0') {
    iVar6 = 0;
  }
  else {
    lVar7 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 * 10 + (int)cVar5 + -0x30;
      cVar5 = pcVar3[lVar7];
      lVar7 = lVar7 + 1;
    } while (cVar5 != '\0');
  }
  param_2[1] = iVar6;
  pcVar4 = (char *)&local_20;
  do {
    pcVar3 = pcVar4 + 1;
    cVar5 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar5 == ' ');
  if (cVar5 == '\0') {
    iVar6 = 0;
  }
  else {
    lVar7 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 * 10 + (int)cVar5 + -0x30;
      cVar5 = pcVar3[lVar7];
      lVar7 = lVar7 + 1;
    } while (cVar5 != '\0');
  }
  param_2[2] = iVar6;
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000afb4 @ 0000afb4 */

void FUN_0000afb4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00004ca8(param_1 + 0x28);
  FUN_00004fc8(param_1 + 0x28,param_2,param_3,param_4,0);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(1);
}



/* ============================================================ */
/* Function: FUN_0000b04c @ 0000b04c */

int FUN_0000b04c(char *param_1,ulong param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_3 == (char *)0x0) {
    *param_1 = '\0';
    iVar2 = -1;
  }
  else if (param_2 == 0) {
    iVar2 = 0;
    *param_1 = '\0';
  }
  else {
    sVar1 = 100;
    if (param_2 + 1 < 100) {
      sVar1 = param_2 + 1;
    }
    iVar2 = _vsnprintf(param_1,sVar1,param_3,&stack0x00000000);
    if (99 < param_2 && 99 < iVar2) {
      iVar2 = (int)sVar1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000b0f8 @ 0000b0f8 */

void FUN_0000b0f8(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  lVar6 = *param_4;
  FUN_00004ca8(param_1 + 0x28);
  if (0 < param_5) {
    do {
      FUN_00004b88(param_1 + 0x28,param_2,param_3,0x400,lVar6,0);
      if (lVar6 == 0) {
        lVar3 = 0;
      }
      else {
        lVar5 = 0;
        do {
          if (*(char *)(lVar6 + lVar5) == '\0') {
            lVar3 = 0x7fffffff;
            if (lVar5 != 0x7fffffff) goto LAB_0000b1a8;
            break;
          }
          lVar5 = lVar5 + 1;
          lVar3 = 0x7fffffff;
        } while (lVar5 != 0x7fffffff);
      }
      lVar5 = lVar3;
LAB_0000b1a8:
      lVar6 = lVar5 + lVar6 + 1;
      iVar2 = param_5 + -1;
      bVar1 = 0 < param_5;
      param_5 = iVar2;
    } while (iVar2 != 0 && bVar1);
  }
  *param_4 = lVar6;
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(1);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000b20c @ 0000b20c */

void FUN_0000b20c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5,
                 int param_6)

{
  char *pcVar1;
  char local_1c [4];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_6 == 0) {
    pcVar1 = local_1c;
    local_1c[0] = (char)param_5 + '0';
    local_1c[1] = 0;
  }
  else {
    pcVar1 = "False";
    if (param_5 != 0) {
      pcVar1 = "True";
    }
  }
  FUN_00004c18(param_1 + 0x28,param_2,param_3,"http://ns.adobe.com/exif/1.0/",param_4,pcVar1,0);
  if (*(long *)PTR____stack_chk_guard_00024018 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(1);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000b2b0 @ 0000b2b0 */

undefined8
FUN_0000b2b0(long param_1,undefined8 param_2,undefined8 param_3,ushort *param_4,ushort *param_5)

{
  bool bVar1;
  long lVar2;
  undefined8 *****pppppuVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ushort *puVar10;
  undefined8 ****local_88;
  undefined8 local_80;
  ulong local_78;
  undefined1 auStack_70 [7];
  byte local_69;
  undefined8 local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  local_88 = (undefined8 *****)0x0;
  local_80 = 0;
  local_78 = 0;
  std::string::reserve((ulong)&local_88);
  FUN_00004ca8(param_1 + 0x28,param_2,param_3);
  do {
    if (*param_4 == 0 || param_5 <= param_4) {
      if ((long)local_78 < 0) {
        operator_delete(local_88);
      }
      if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    if ((long)local_78 < 0) {
      *(undefined1 *)local_88 = 0;
      local_80 = 0;
    }
    else {
      local_88 = (undefined8 ****)((ulong)local_88 & 0xffffffffffffff00);
      local_78 = local_78 & 0xffffffffffffff;
    }
    while (param_4 < param_5) {
      puVar10 = param_4 + 1;
      uVar4 = *param_4;
      uVar6 = (uint)uVar4;
      if ((uVar4 & 0xfc00) == 0xd800) {
        uVar6 = (uVar4 & 0x3c0) << 0x10 | (uVar4 & 0x3f) << 10 | param_4[1] & 0x3ff | 0x10000;
        puVar10 = param_4 + 2;
LAB_0000b3b8:
        lVar5 = 0;
        do {
          uVar7 = uVar6;
          lVar8 = lVar5;
          (&local_69)[lVar8] = (byte)uVar7 & 0x3f | 0x80;
          lVar5 = lVar8 + -1;
          uVar6 = uVar7 >> 6;
        } while (0x3f < uVar7);
        uVar9 = 0;
        uVar6 = uVar7 & 0x3f;
        if ((uVar7 & 0x3f) != 0) {
          do {
            uVar9 = uVar9 + 1;
            bVar1 = 1 < uVar6;
            uVar6 = uVar6 >> 1;
          } while (bVar1);
        }
        lVar2 = -9;
        if (uVar9 <= lVar8 + 6U) {
          lVar2 = -8;
        }
        lVar8 = lVar2 + lVar5 + 0x10;
        lVar5 = lVar5 + lVar2 + -0x70;
        *(byte *)((long)&local_68 + lVar5 + 0x78) =
             *(byte *)((long)&local_68 + lVar5 + 0x78) | (byte)(0xff << (ulong)((uint)lVar8 & 0x1f))
        ;
      }
      else {
        if (0x7f < uVar4) goto LAB_0000b3b8;
        local_69 = (byte)uVar4;
        lVar8 = 7;
      }
      std::string::append((char *)&local_88,(ulong)(auStack_70 + lVar8));
      param_4 = puVar10;
    }
    param_4 = param_4 + 1;
    pppppuVar3 = (undefined8 *****)local_88;
    if (-1 < (long)local_78) {
      pppppuVar3 = &local_88;
    }
    FUN_00004b88(param_1 + 0x28,param_2,param_3,0x400,pppppuVar3,0);
  } while( true );
}



/* ============================================================ */
/* Function: FUN_0000b4fc @ 0000b4fc */

void FUN_0000b4fc(char *param_1)

{
  logic_error *this;
  
  this = (logic_error *)___cxa_allocate_exception(0x10);
  std::logic_error::logic_error(this,param_1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this,PTR_typeinfo_00024008,PTR__logic_error_00024000);
}



/* ============================================================ */
/* Function: FUN_0000b54c @ 0000b54c */

void FUN_0000b54c(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: FUN_0000b558 @ 0000b558 */

undefined8 * FUN_0000b558(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  pvVar1 = operator_new(0x60);
  FUN_000071a0(pvVar1,param_2);
  *param_1 = pvVar1;
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000b5e4 @ 0000b5e4 */

void FUN_0000b5e4(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_0000b558();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000b628 @ 0000b628 */

long * FUN_0000b628(long *param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if (*param_1 != 0) {
    pvVar1 = (void *)FUN_00007378();
    operator_delete(pvVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000b68c @ 0000b68c */

void FUN_0000b68c(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_0000b628();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000b6d0 @ 0000b6d0 */

void FUN_0000b6d0(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  FUN_00007458(*param_1);
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    FUN_000050e8();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000b71c @ 0000b71c */

void FUN_0000b71c(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  
  bVar1 = *param_1;
  if (bVar1 < 0x49) {
    if (bVar1 < 0x42) {
      if (bVar1 == 0x25) {
        if (((param_1[1] == 0x50) && (param_1[2] == 0x44)) && (param_1[3] == 0x46)) {
          uVar3 = 9;
          goto LAB_0000bb20;
        }
      }
      else if (((bVar1 == 0x38) && (param_1[1] == 0x42)) &&
              ((param_1[2] == 0x50 &&
               (((param_1[3] == 0x53 && (param_1[4] == 0)) && (param_1[5] == 1)))))) {
        uVar3 = 0xb;
        goto LAB_0000bb20;
      }
    }
    else if (bVar1 == 0x42) {
      if (param_1[1] == 0x4d) {
        uVar3 = 2;
        goto LAB_0000bb20;
      }
    }
    else if ((((bVar1 == 0x47) && (param_1[1] == 0x49)) && (param_1[2] == 0x46)) &&
            (param_1[3] == 0x38)) {
      uVar3 = 3;
      goto LAB_0000bb20;
    }
LAB_0000b9a8:
    bVar2 = param_1[4];
    if (bVar2 < 0x70) {
      if (bVar2 == 0x66) {
        if (((param_1[5] == 0x72) && (param_1[6] == 0x65)) && (param_1[7] == 0x65))
        goto LAB_0000ba88;
      }
      else if (bVar2 == 0x6d) {
        if (param_1[5] == 0x6d) {
          if ((param_1[6] == 0x6f) && (param_1[7] == 0x76)) goto LAB_0000ba88;
        }
        else if ((param_1[5] == 100) && (param_1[6] == 0x61)) goto LAB_0000ba10;
      }
    }
    else if (bVar2 == 0x73) {
      if (((param_1[5] == 0x6b) && (param_1[6] == 0x69)) && (param_1[7] == 0x70)) {
LAB_0000ba88:
        uVar3 = 5;
        goto LAB_0000bb20;
      }
    }
    else if (((bVar2 == 0x70) && (param_1[5] == 0x6e)) && (param_1[6] == 0x6f)) {
LAB_0000ba10:
      if (param_1[7] == 0x74) goto LAB_0000ba88;
    }
    if (bVar1 == 0x30) {
      if (((param_1[1] == 0x26) && (param_1[2] == 0xb2)) && (param_1[3] == 0x75)) {
        uVar3 = 0xf;
        goto LAB_0000bb20;
      }
    }
    else if (((bVar1 == 0) && (param_1[1] == 0)) && ((param_1[2] == 1 && (param_1[3] == 0xba)))) {
      uVar3 = 7;
      goto LAB_0000bb20;
    }
  }
  else {
    if (bVar1 < 0x52) {
      if (bVar1 == 0x49) {
        if (param_1[1] == 0x44) {
          if ((param_1[2] == 0x33) && (param_1[3] == 3)) {
            uVar3 = 6;
            goto LAB_0000bb20;
          }
        }
        else if (((param_1[1] == 0x49) && (param_1[2] == 0x2a)) && (param_1[3] == 0))
        goto LAB_0000b96c;
      }
      else if ((((bVar1 == 0x4d) && (param_1[1] == 0x4d)) && (param_1[2] == 0)) &&
              (param_1[3] == 0x2a)) {
LAB_0000b96c:
        uVar3 = 0xc;
        goto LAB_0000bb20;
      }
      goto LAB_0000b9a8;
    }
    if (bVar1 != 0x52) {
      if (bVar1 == 0x89) {
        if (((param_1[1] == 0x50) && (param_1[2] == 0x4e)) &&
           ((((param_1[3] == 0x47 && ((param_1[4] == 0xd && (param_1[5] == 10)))) &&
             (param_1[6] == 0x1a)) && (param_1[7] == 10)))) {
          uVar3 = 10;
          goto LAB_0000bb20;
        }
      }
      else if ((((bVar1 == 0xff) && (param_1[1] == 0xd8)) && (param_1[2] == 0xff)) &&
              (0xbf < param_1[3])) {
        uVar3 = 4;
        goto LAB_0000bb20;
      }
      goto LAB_0000b9a8;
    }
    if (((param_1[1] != 0x49) || (param_1[2] != 0x46)) || (param_1[3] != 0x46)) goto LAB_0000b9a8;
    if (param_1[8] == 0x57) {
      if (((param_1[9] == 0x41) && (param_1[10] == 0x56)) && (param_1[0xb] == 0x45)) {
        uVar3 = 0xd;
        goto LAB_0000bb20;
      }
    }
    else if ((((param_1[8] == 0x41) && (param_1[9] == 0x56)) && (param_1[10] == 0x49)) &&
            (param_1[0xb] == 0x20)) {
      uVar3 = 1;
      goto LAB_0000bb20;
    }
  }
  uVar3 = 0;
LAB_0000bb20:
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000bb48 @ 0000bb48 */

void FUN_0000bb48(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 ***local_128;
  undefined8 uStack_120;
  int aiStack_10c [49];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  local_128 = DAT_00030548;
  uStack_120 = 0;
  DAT_00030548 = &local_128;
  iVar1 = _setjmp(aiStack_10c);
  if (iVar1 != 0) {
    uVar2 = 0;
    goto LAB_0000bc18;
  }
  lVar3 = (**(code **)(*(long *)(param_1 + 0x20) + 0x58))(param_1);
  if ((lVar3 == -1) ||
     (iVar1 = (**(code **)(*(long *)(param_1 + 0x20) + 0x50))(param_1,0,2), iVar1 != 0)) {
LAB_0000bc0c:
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(long *)(param_1 + 0x20) + 0x58))(param_1);
    iVar1 = (**(code **)(*(long *)(param_1 + 0x20) + 0x50))(param_1,lVar3,0);
    if (iVar1 != 0) goto LAB_0000bc0c;
  }
  DAT_00030548 = (undefined8 ****)local_128;
LAB_0000bc18:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000bc58 @ 0000bc58 */

void FUN_0000bc58(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined2 param_4,
                 ulong param_5,undefined4 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  puVar1 = (undefined8 *)FUN_00006a74(0x68);
  if (puVar1 == (undefined8 *)0x0) {
    if (DAT_00030528 == 0) {
      puVar1 = (undefined8 *)0x0;
      DAT_00030528 = -2;
    }
    else {
      puVar1 = (undefined8 *)0x0;
    }
  }
  else {
    puVar1[10] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0;
    *(undefined8 *)((long)puVar1 + 0x44) = 0;
    *(undefined8 *)((long)puVar1 + 0x3c) = 0;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[3] = (&DAT_00030380)[param_5 & 0xffffffff];
    puVar1[4] = "";
    *(undefined4 *)(puVar1 + 8) = param_3;
    *(undefined2 *)((long)puVar1 + 0x44) = param_4;
    *(short *)((long)puVar1 + 0x46) = (short)param_5;
    *(undefined4 *)(puVar1 + 9) = param_6;
    puVar1[10] = param_7;
    *(undefined4 *)(puVar1 + 0xb) = 0;
    puVar1[0xc] = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(puVar1);
}



/* ============================================================ */
/* Function: FUN_0000bd54 @ 0000bd54 */

void FUN_0000bd54(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  if (param_2 < 2) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar1 = param_2 + -1;
    do {
      bVar4 = *(byte *)(param_1 + iVar5);
      if (bVar4 == 0) break;
      if ((&DAT_0001be90)[(uint)bVar4] == '\0') {
        lVar6 = (long)iVar5;
        if ((bVar4 & 0xe0) == 0xc0) {
          lVar7 = lVar6 + 1;
          if (iVar1 <= (int)lVar7) goto LAB_0000bf1c;
          bVar4 = *(byte *)(param_1 + lVar7);
        }
        else {
          if ((bVar4 & 0xf0) == 0xe0) {
            lVar7 = lVar6 + 2;
            if (iVar1 <= (int)lVar7) goto LAB_0000bf1c;
            bVar4 = *(byte *)(lVar6 + param_1 + 1);
          }
          else if ((bVar4 & 0xf8) == 0xf0) {
            lVar7 = lVar6 + 3;
            if ((iVar1 <= (int)lVar7) || ((*(byte *)(lVar6 + param_1 + 1) & 0xc0) != 0x80))
            goto LAB_0000bf1c;
            bVar4 = *(byte *)(lVar6 + param_1 + 2);
          }
          else if ((bVar4 & 0xfc) == 0xf8) {
            lVar7 = lVar6 + 4;
            if (((iVar1 <= (int)lVar7) || ((*(byte *)(lVar6 + param_1 + 1) & 0xc0) != 0x80)) ||
               ((*(byte *)(lVar6 + param_1 + 2) & 0xc0) != 0x80)) goto LAB_0000bf1c;
            bVar4 = *(byte *)(lVar6 + param_1 + 3);
          }
          else {
            if (((((bVar4 & 0xfe) != 0xfc) || (lVar7 = lVar6 + 5, iVar1 <= (int)lVar7)) ||
                ((*(byte *)(lVar6 + param_1 + 1) & 0xc0) != 0x80)) ||
               (((*(byte *)(lVar6 + param_1 + 2) & 0xc0) != 0x80 ||
                ((*(byte *)(lVar6 + param_1 + 3) & 0xc0) != 0x80)))) goto LAB_0000bf1c;
            bVar4 = *(byte *)(lVar6 + param_1 + 4);
          }
          if ((bVar4 & 0xc0) != 0x80) goto LAB_0000bf1c;
          bVar4 = *(byte *)(param_1 + lVar7);
        }
        iVar5 = (int)lVar7;
        if ((bVar4 & 0xc0) != 0x80) goto LAB_0000bf1c;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  if (iVar5 < param_2) {
    pcVar3 = (char *)(param_1 + iVar5);
    param_2 = param_2 - iVar5;
    do {
      if (*pcVar3 != '\0') goto LAB_0000bf1c;
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  uVar2 = 1;
LAB_0000bf20:
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
LAB_0000bf1c:
  uVar2 = 0;
  goto LAB_0000bf20;
}



/* ============================================================ */
/* Function: FUN_0000bf48 @ 0000bf48 */

void FUN_0000bf48(long param_1,int param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ushort uVar9;
  ulong uVar10;
  
  param_3 = param_2 - param_3;
  if (param_3 < 1) {
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar3 = 0;
    do {
      bVar1 = *(byte *)(param_1 + iVar5);
      if (bVar1 == 0) break;
      iVar6 = iVar5;
      if ((&DAT_0001be90)[(uint)bVar1] == '\0') {
        lVar7 = (long)iVar5;
        if ((bVar1 & 0xe0) == 0xc0) {
          iVar6 = (int)(lVar7 + 1);
          if (iVar6 < param_3) {
            if ((*(byte *)(param_1 + lVar7 + 1) & 0xc0) != 0x80) {
              iVar3 = iVar3 + 1;
            }
            goto LAB_0000c178;
          }
        }
        else if ((bVar1 & 0xf0) == 0xe0) {
          lVar8 = lVar7 + 2;
          if ((int)lVar8 < param_3) {
            if ((*(byte *)(lVar7 + param_1 + 1) & 0xc0) != 0x80) {
              iVar3 = iVar3 + 1;
            }
LAB_0000c03c:
            if ((*(byte *)(param_1 + lVar8) & 0xc0) != 0x80) {
              iVar3 = iVar3 + 1;
            }
            goto LAB_0000c04c;
          }
        }
        else if ((bVar1 & 0xf8) == 0xf0) {
          lVar8 = lVar7 + 3;
          if ((int)lVar8 < param_3) {
            if ((*(byte *)(lVar7 + param_1 + 1) & 0xc0) != 0x80) {
              iVar3 = iVar3 + 1;
            }
            if ((*(byte *)(lVar7 + param_1 + 2) & 0xc0) != 0x80) {
              iVar3 = iVar3 + 1;
            }
            goto LAB_0000c03c;
          }
        }
        else if ((bVar1 & 0xfc) == 0xf8) {
          lVar8 = lVar7 + 4;
          if ((int)lVar8 < param_3) {
            lVar7 = lVar7 + param_1;
            uVar10 = (ulong)CONCAT16(*(undefined1 *)(param_1 + lVar8),
                                     (uint6)CONCAT14(*(undefined1 *)(lVar7 + 3),
                                                     (uint)CONCAT12(*(undefined1 *)(lVar7 + 2),
                                                                    (ushort)*(byte *)(lVar7 + 1))))
                     & 0xc000c000c000c0;
            uVar9 = NEON_uaddlv((ulong)(byte)POPCOUNT(~-((short)uVar10 == 0x80) & 1U |
                                                      (~-((short)(uVar10 >> 0x10) == 0x80) & 1U) <<
                                                      1 | ~((short)(uVar10 >> 0x20) == 0x80) << 2 |
                                                      (~-((short)(uVar10 >> 0x30) == 0x80) & 1U) <<
                                                      3),1);
            iVar3 = iVar3 + (uint)uVar9;
LAB_0000c04c:
            iVar6 = (int)lVar8;
            goto LAB_0000c178;
          }
        }
        else if (((bVar1 & 0xfe) == 0xfc) && (lVar8 = lVar7 + 5, (int)lVar8 < param_3)) {
          lVar7 = lVar7 + param_1;
          uVar10 = (ulong)CONCAT16(*(undefined1 *)(lVar7 + 4),
                                   (uint6)CONCAT14(*(undefined1 *)(lVar7 + 3),
                                                   (uint)CONCAT12(*(undefined1 *)(lVar7 + 2),
                                                                  (ushort)*(byte *)(lVar7 + 1)))) &
                   0xc000c000c000c0;
          uVar9 = NEON_uaddlv((ulong)(byte)POPCOUNT(~-((short)uVar10 == 0x80) & 1U |
                                                    (~-((short)(uVar10 >> 0x10) == 0x80) & 1U) << 1
                                                    | ~((short)(uVar10 >> 0x20) == 0x80) << 2 |
                                                    (~-((short)(uVar10 >> 0x30) == 0x80) & 1U) << 3)
                              ,1);
          uVar4 = (uint)uVar9;
          if ((*(byte *)(param_1 + lVar8) & 0xc0) != 0x80) {
            uVar4 = uVar4 + 1;
          }
          iVar3 = uVar4 + iVar3;
          goto LAB_0000c04c;
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar5;
      }
LAB_0000c178:
      iVar5 = iVar6 + 1;
    } while (iVar5 < param_3);
  }
  if (iVar5 < param_2) {
    lVar7 = (long)param_2 - (long)iVar5;
    pcVar2 = (char *)(param_1 + iVar5);
    do {
      if (*pcVar2 != '\0') {
        iVar3 = iVar3 + 1;
      }
      lVar7 = lVar7 + -1;
      pcVar2 = pcVar2 + 1;
    } while (lVar7 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar3);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000c1e0 @ 0000c1e0 */

void FUN_0000c1e0(long param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  param_3 = param_2 - param_3;
  if (param_3 < 1) {
    iVar4 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    iVar4 = 0;
    do {
      bVar1 = *(byte *)(param_1 + iVar7);
      if ((ulong)bVar1 == 0) break;
      iVar8 = iVar7;
      if ((&DAT_0001bf90)[bVar1] == '\0') {
        iVar8 = (int)((long)iVar7 + 1);
        if (iVar8 < param_3) {
          bVar2 = *(byte *)(param_1 + (long)iVar7 + 1);
          bVar3 = (byte)(bVar1 + 0x7f) < 0x1f;
          uVar9 = (uint)bVar2;
          if ((!bVar3 && 0xd < (byte)(bVar1 + 0x20)) && (bVar3 || (byte)(bVar1 + 0x20) != 0xe)) {
            if (bVar1 != 0xef) goto LAB_0000c2a4;
            if (0x3e < uVar9 - 0x40) {
              bVar3 = 0x9e < uVar9;
              goto LAB_0000c290;
            }
          }
          else if (0x3e < uVar9 - 0x40) {
            bVar3 = 0xfc < uVar9;
LAB_0000c290:
            if (bVar3 || -1 < (char)bVar2) {
              iVar4 = iVar4 + 2;
            }
          }
        }
        else {
LAB_0000c2a4:
          iVar8 = iVar7;
          iVar4 = iVar4 + 1;
        }
      }
      iVar7 = iVar8 + 1;
    } while (iVar7 < param_3);
  }
  if (iVar7 < param_2) {
    lVar6 = (long)param_2 - (long)iVar7;
    pcVar5 = (char *)(param_1 + iVar7);
    do {
      if (*pcVar5 != '\0') {
        iVar4 = iVar4 + 1;
      }
      lVar6 = lVar6 + -1;
      pcVar5 = pcVar5 + 1;
    } while (lVar6 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar4);
}



/* ============================================================ */
/* Function: FUN_0000c310 @ 0000c310 */

void FUN_0000c310(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  if (param_2 < 2) {
    iVar4 = 0;
    uVar6 = 0;
  }
  else {
    uVar7 = 0;
    iVar4 = 0;
    bVar3 = false;
    iVar2 = param_2 + -1;
    do {
      uVar6 = (uint)uVar7;
      bVar1 = *(byte *)(param_1 + (int)uVar6);
      if (bVar1 == 0) break;
      lVar9 = (long)(int)uVar6;
      if (bVar3) {
        lVar8 = lVar9 + 1;
        if ((int)lVar8 < iVar2) {
          if (bVar1 - 0x21 < 0x5e) {
            if (0x5d < *(byte *)(param_1 + lVar8) - 0x21) {
              iVar4 = iVar4 + 2;
            }
          }
          else {
            uVar7 = lVar9 + 2;
            if ((((int)uVar7 < iVar2) && (bVar1 == 0x1b)) &&
               ((*(byte *)(param_1 + lVar8) == 0x28 && ((*(byte *)(param_1 + uVar7) | 8) == 0x4a))))
            goto LAB_0000c39c;
            iVar4 = iVar4 + 2;
          }
LAB_0000c3e0:
          bVar3 = true;
          uVar6 = (uint)lVar8;
        }
        else {
          iVar4 = iVar4 + 1;
          bVar3 = true;
        }
      }
      else if ((&DAT_0001be90)[bVar1] == '\0') {
        lVar8 = lVar9 + 2;
        if (((((int)lVar8 < iVar2) && (bVar1 == 0x1b)) && (*(char *)(lVar9 + param_1 + 1) == '$'))
           && ((*(byte *)(param_1 + lVar8) | 2) == 0x42)) goto LAB_0000c3e0;
        bVar3 = false;
        iVar4 = iVar4 + 1;
      }
      else {
LAB_0000c39c:
        uVar6 = (uint)uVar7;
        bVar3 = false;
      }
      uVar6 = uVar6 + 1;
      uVar7 = (ulong)uVar6;
    } while ((int)uVar6 < iVar2);
  }
  if ((int)uVar6 < param_2) {
    lVar9 = (long)param_2 - (long)(int)uVar6;
    pcVar5 = (char *)(param_1 + (int)uVar6);
    do {
      if (*pcVar5 != '\0') {
        iVar4 = iVar4 + 1;
      }
      lVar9 = lVar9 + -1;
      pcVar5 = pcVar5 + 1;
    } while (lVar9 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar4);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000c490 @ 0000c490 */

void FUN_0000c490(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  
  if (param_2 < 2) {
    iVar2 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar2 = 0;
    do {
      bVar1 = *(byte *)(param_1 + iVar4);
      if ((ulong)bVar1 == 0) break;
      iVar6 = iVar4;
      if ((&DAT_0001be90)[bVar1] == '\0') {
        iVar6 = (int)((long)iVar4 + 1);
        if ((iVar6 < param_2 + -1) && ((byte)(bVar1 + 0x5f) < 0x5e)) {
          if (0x5d < (byte)(*(char *)(param_1 + (long)iVar4 + 1) + 0x5fU)) {
            iVar2 = iVar2 + 2;
          }
        }
        else {
          iVar6 = iVar4;
          iVar2 = iVar2 + 1;
        }
      }
      iVar4 = iVar6 + 1;
    } while (iVar4 < param_2 + -1);
  }
  if (iVar4 < param_2) {
    lVar5 = (long)param_2 - (long)iVar4;
    pcVar3 = (char *)(param_1 + iVar4);
    do {
      if (*pcVar3 != '\0') {
        iVar2 = iVar2 + 1;
      }
      lVar5 = lVar5 + -1;
      pcVar3 = pcVar3 + 1;
    } while (lVar5 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar2);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000c588 @ 0000c588 */

void FUN_0000c588(int param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = (uint)param_3;
  bVar5 = param_1 == 0;
  pcVar1 = param_2;
  if (bVar5) {
    pcVar1 = param_2 + 1;
  }
  pcVar2 = param_2;
  if (!bVar5) {
    pcVar2 = param_2 + 1;
  }
  if (*pcVar1 == -1) {
    if (*pcVar2 == -2) {
      param_3 = 0;
      goto LAB_0000c6a4;
    }
  }
  else if ((*pcVar2 == -1) && (*pcVar1 == -2)) goto LAB_0000c6a4;
  param_3 = (ulong)(uVar6 & 1);
  if ((int)uVar6 < 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      bVar3 = param_2[uVar7 | bVar5];
      bVar4 = param_2[uVar7 | !bVar5];
      if (bVar3 == 0 && bVar4 == 0) break;
      if (((bVar3 == 0) && ((&DAT_0001c090)[bVar4] == '\0')) ||
         ((bVar4 == 0 && ((&DAT_0001c190)[bVar3] == '\0')))) {
        uVar8 = 2;
      }
      else {
        uVar8 = (uint)((&DAT_0001c290)[bVar3] == '\0');
      }
      param_3 = (ulong)((int)param_3 + uVar8);
      uVar7 = uVar7 + 2;
    } while ((int)uVar7 < (int)uVar6);
  }
  for (; (int)uVar7 < (int)uVar6; uVar7 = uVar7 + 2) {
    uVar8 = (uint)param_3 + 2;
    if (param_2[uVar7 | bVar5] == '\0' && param_2[uVar7 | !bVar5] == '\0') {
      uVar8 = (uint)param_3;
    }
    param_3 = (ulong)uVar8;
  }
LAB_0000c6a4:
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_3);
}



/* ============================================================ */
/* Function: FUN_0000c6cc @ 0000c6cc */

void FUN_0000c6cc(long param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar3 = param_2 - param_3;
  if ((int)uVar3 < 1) {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar5 = 0;
    iVar1 = 0;
    do {
      if ((ulong)*(byte *)(param_1 + uVar5) == 0) {
        uVar3 = (uint)uVar5;
        break;
      }
      if ((&DAT_0001c090)[*(byte *)(param_1 + uVar5)] == '\0') {
        iVar1 = iVar1 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar3 != uVar5);
  }
  if ((int)uVar3 < (int)param_2) {
    lVar4 = (ulong)param_2 - (ulong)uVar3;
    pcVar2 = (char *)(param_1 + (ulong)uVar3);
    do {
      if (*pcVar2 != '\0') {
        iVar1 = iVar1 + 1;
      }
      lVar4 = lVar4 + -1;
      pcVar2 = pcVar2 + 1;
    } while (lVar4 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar1);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000c78c @ 0000c78c */

void * FUN_0000c78c(void *param_1,int param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  pvVar1 = (void *)FUN_00006a74((long)(param_2 + 1));
  if (pvVar1 != (void *)0x0) {
    _memcpy(pvVar1,param_1,(long)param_2);
    *(undefined1 *)((long)pvVar1 + (long)param_2) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return pvVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000c814 @ 0000c814 */

void FUN_0000c814(long param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  byte bVar11;
  ushort *puVar12;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_2 < 1) {
    lVar4 = 1;
  }
  else {
    iVar6 = 0;
    iVar8 = 0;
    do {
      if ((char)*(byte *)(param_1 + iVar6) < '\0') {
        if ((&DAT_0001bf90)[*(byte *)(param_1 + iVar6)] == '\0') {
          iVar6 = iVar6 + 1;
        }
        iVar7 = 3;
      }
      else {
        iVar7 = 1;
      }
      iVar8 = iVar8 + iVar7;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
    lVar4 = (long)(iVar8 + 1);
  }
  lVar4 = FUN_00006a74(lVar4);
  if (lVar4 != 0) {
    if (param_2 < 1) {
      iVar6 = 0;
    }
    else {
      uVar9 = 0;
      iVar6 = 0;
      do {
        iVar8 = (int)uVar9;
        bVar11 = *(byte *)(param_1 + iVar8);
        if ((char)bVar11 < '\0') {
          if ((&DAT_0001bf90)[bVar11] == '\0') {
            uVar10 = (long)iVar8 + 1;
            if ((int)uVar10 < param_2) {
              uVar3 = CONCAT11(bVar11,*(undefined1 *)(param_1 + uVar10));
              if ((bVar11 & 0xf0) == 0xe0) {
                puVar12 = (ushort *)((ulong)uVar3 * 2 + -0x6050);
              }
              else {
                uVar2 = uVar3 - 0x8100;
                if (0x1e < uVar2 >> 8) {
                  bVar11 = 0x22;
                  uVar9 = uVar10;
                  goto LAB_0000c9bc;
                }
                puVar12 = (ushort *)(&UNK_00017fb0 + (ulong)uVar2 * 2);
              }
              goto LAB_0000c8f0;
            }
            bVar11 = 0x22;
LAB_0000c9bc:
            iVar8 = (int)uVar9;
            *(byte *)(lVar4 + iVar6) = bVar11;
            goto LAB_0000c9c0;
          }
          puVar12 = (ushort *)(&DAT_00015db0 + (ulong)bVar11 * 2);
          uVar10 = uVar9;
LAB_0000c8f0:
          iVar8 = (int)uVar10;
          uVar3 = *puVar12;
          bVar11 = (byte)uVar3;
          uVar9 = uVar10;
          if (uVar3 < 0x80) goto LAB_0000c9bc;
          if (uVar3 < 0x800) {
            *(byte *)(lVar4 + iVar6) = (byte)(uVar3 >> 6) | 0xc0;
            ((byte *)(lVar4 + iVar6))[1] = bVar11 & 0x3f | 0x80;
            iVar6 = iVar6 + 2;
          }
          else {
            pbVar1 = (byte *)(lVar4 + iVar6);
            *pbVar1 = (byte)(uVar3 >> 0xc) | 0xe0;
            pbVar1[1] = (byte)(uVar3 >> 6) & 0x3f | 0x80;
            pbVar1[2] = bVar11 & 0x3f | 0x80;
            iVar6 = iVar6 + 3;
          }
        }
        else {
          *(byte *)(lVar4 + iVar6) = bVar11;
LAB_0000c9c0:
          iVar6 = iVar6 + 1;
        }
        uVar9 = (ulong)(iVar8 + 1U);
      } while ((int)(iVar8 + 1U) < param_2);
    }
    *(undefined1 *)(lVar4 + iVar6) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000ca0c @ 0000ca0c */

void * FUN_0000ca0c(void *param_1,int param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  pvVar1 = (void *)FUN_00006a74((long)(param_2 + 1));
  if (pvVar1 != (void *)0x0) {
    _memcpy(pvVar1,param_1,(long)param_2);
    *(undefined1 *)((long)pvVar1 + (long)param_2) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return pvVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000ca94 @ 0000ca94 */

void * FUN_0000ca94(void *param_1,int param_2)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  pvVar1 = (void *)FUN_00006a74((long)(param_2 + 1));
  if (pvVar1 != (void *)0x0) {
    _memcpy(pvVar1,param_1,(long)param_2);
    *(undefined1 *)((long)pvVar1 + (long)param_2) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return pvVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000cb1c @ 0000cb1c */

void FUN_0000cb1c(byte *param_1,uint param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  if ((int)param_2 < 1) {
    lVar2 = FUN_00006a74(1);
    if (lVar2 == 0) goto LAB_0000cbdc;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    uVar8 = (ulong)param_2;
    uVar6 = uVar8;
    pbVar7 = param_1;
    do {
      iVar5 = 1;
      if ((char)*pbVar7 < '\0') {
        iVar5 = 2;
      }
      iVar3 = iVar5 + iVar3;
      uVar6 = uVar6 - 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar6 != 0);
    lVar2 = FUN_00006a74(iVar3 + 1);
    if (lVar2 == 0) goto LAB_0000cbdc;
    iVar3 = 0;
    do {
      bVar1 = *param_1;
      if ((char)bVar1 < 0) {
        *(byte *)(lVar2 + iVar3) = (byte)((uint)(int)(char)bVar1 >> 6) & 3 | 0xc0;
        ((byte *)(lVar2 + iVar3))[1] = bVar1 & 0x3f | 0x80;
        iVar3 = iVar3 + 2;
      }
      else {
        *(byte *)(lVar2 + iVar3) = bVar1;
        iVar3 = iVar3 + 1;
      }
      param_1 = param_1 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  *(undefined1 *)(lVar2 + iVar3) = 0;
LAB_0000cbdc:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000cc08 @ 0000cc08 */

void FUN_0000cc08(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int aiStack_64 [11];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  iVar3 = FUN_0000bf48(param_1,param_2,1);
  aiStack_64[2] = FUN_0000bf48(param_1,param_2,0);
  aiStack_64[3] = FUN_0000c6cc(param_1,param_2,1);
  aiStack_64[4] = FUN_0000c6cc(param_1,param_2,0);
  aiStack_64[5] = FUN_0000c310(param_1,param_2);
  aiStack_64[6] = FUN_0000c490(param_1,param_2);
  aiStack_64[7] = FUN_0000c1e0(param_1,param_2,1);
  aiStack_64[8] = FUN_0000c1e0(param_1,param_2,0);
  aiStack_64[9] = 0x7fffffff;
  aiStack_64[10] = 0x7fffffff;
  uVar4 = (uint)(iVar3 != 0x7fffffff);
  lVar7 = 2;
  iVar6 = 0x7fffffff;
  uVar5 = uVar4;
  do {
    iVar1 = iVar3;
    if (uVar4 == 0) {
      iVar1 = iVar6;
    }
    iVar3 = aiStack_64[lVar7];
    uVar2 = (uint)lVar7;
    if (iVar1 <= iVar3) {
      uVar2 = uVar5;
    }
    uVar4 = (uint)(iVar3 < iVar1);
    lVar7 = lVar7 + 1;
    iVar6 = iVar1;
    uVar5 = uVar2;
  } while (lVar7 != 0xb);
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_0000cd38 @ 0000cd38 */

uint FUN_0000cd38(long param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar6 = (ulong)param_2;
    puVar7 = (undefined4 *)(param_1 + 6);
    uVar5 = 0xffffffff;
    do {
      FUN_00006d44(*(undefined2 *)(puVar7 + -1),param_3);
      uVar3 = FUN_00006d44(*(undefined2 *)((long)puVar7 + -2),param_3);
      iVar1 = FUN_00006d94(*puVar7,param_3);
      uVar2 = FUN_00006d94(puVar7[1],param_3);
      if (uVar5 <= uVar2 || *(int *)(&DAT_0001bdb0 + (uVar3 & 0xffffffff) * 4) * iVar1 < 5) {
        uVar2 = uVar5;
      }
      puVar7 = puVar7 + 3;
      uVar6 = uVar6 - 1;
      uVar5 = uVar2;
    } while (uVar6 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar4) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000ce1c @ 0000ce1c */

void FUN_0000ce1c(long param_1,uint param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  
  if ((int)param_2 < 1) {
    iVar5 = 0;
  }
  else {
    lVar6 = 0;
    iVar5 = 0;
    bVar2 = false;
    bVar3 = false;
    do {
      bVar1 = bVar3;
      bVar4 = *(byte *)(param_1 + lVar6) == 0;
      if (!bVar4 && bVar1) {
        bVar2 = true;
      }
      iVar5 = iVar5 + (uint)(bVar4 || *(byte *)(param_1 + lVar6) - 0x20 < 0x5f);
      lVar6 = lVar6 + param_3;
      bVar3 = bVar4 || bVar1;
    } while (lVar6 < (long)(ulong)param_2);
    if (bVar2 || !bVar4 && !bVar1) {
      iVar5 = 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar5);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000cee0 @ 0000cee0 */

int FUN_0000cee0(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,long param_5,
                undefined8 param_6,undefined8 param_7,int param_8)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined2 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int local_6c;
  
  lVar8 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_2 == 0) {
    local_6c = 0;
  }
  else {
    uVar9 = 0;
    local_6c = 0;
    do {
      puVar10 = (undefined2 *)(param_1 + 2 + uVar9 * 0xc);
      FUN_00006d44(*puVar10,param_3);
      uVar3 = FUN_00006d44(puVar10[1],param_3);
      uVar4 = FUN_00006d94(*(undefined4 *)(puVar10 + 2),param_3);
      iVar5 = FUN_00006d94(*(undefined4 *)(puVar10 + 4),param_3);
      lVar12 = (long)*(int *)(&DAT_0001bdb0 + (ulong)uVar3 * 4);
      uVar6 = *(int *)(&DAT_0001bdb0 + (ulong)uVar3 * 4) * uVar4;
      uVar13 = (ulong)uVar6;
      if (((int)uVar6 < 5) ||
         (lVar7 = FUN_000149e4(param_4,iVar5 + param_8 + *(int *)(param_5 + 4),uVar13), lVar7 == 0))
      goto switchD_0000cfd0_default;
      switch(uVar3) {
      case 1:
      case 6:
        lVar11 = 0;
        uVar6 = 0;
        do {
          if (*(byte *)(lVar7 + lVar11) < 0x10) {
            uVar6 = uVar6 + 1;
          }
          lVar11 = lVar11 + lVar12;
        } while (lVar11 < (long)uVar13);
        break;
      case 2:
        uVar6 = FUN_0000ce1c(lVar7,uVar13,lVar12);
        if (uVar6 != uVar4) {
          if (uVar6 + 1 == uVar4) goto LAB_0000d064;
          bVar2 = uVar4 >> 1 <= uVar6;
          goto LAB_0000d074;
        }
        goto LAB_0000d0dc;
      case 3:
      case 8:
        lVar11 = 0;
        uVar6 = 0;
        do {
          uVar3 = FUN_00006d44(*(undefined1 *)(lVar7 + lVar11),param_3);
          if (uVar3 < 0x100) {
            uVar6 = uVar6 + 1;
          }
          lVar11 = lVar11 + lVar12;
        } while (lVar11 < (long)uVar13);
        goto LAB_0000d04c;
      case 4:
      case 5:
      case 9:
      case 10:
        lVar11 = 0;
        uVar6 = 0;
        do {
          uVar3 = FUN_00006d94(*(undefined1 *)(lVar7 + lVar11),param_3);
          if (uVar3 < 0x10000) {
            uVar6 = uVar6 + 1;
          }
          lVar11 = lVar11 + lVar12;
        } while (lVar11 < (long)uVar13);
LAB_0000d04c:
        if (uVar6 == uVar4) goto LAB_0000d0dc;
        if (uVar6 + 1 == uVar4) {
LAB_0000d064:
          local_6c = local_6c + 2;
        }
        else {
          bVar2 = uVar4 >> 1 <= uVar6;
LAB_0000d074:
          if (bVar2) {
            local_6c = local_6c + 1;
          }
        }
        goto switchD_0000cfd0_default;
      case 7:
        lVar11 = 0;
        uVar6 = 0;
        do {
          if (*(byte *)(lVar7 + lVar11) < 0x7f) {
            uVar6 = uVar6 + 1;
          }
          lVar11 = lVar11 + lVar12;
        } while (lVar11 < (long)uVar13);
        break;
      default:
        goto switchD_0000cfd0_default;
      }
      if (uVar6 == uVar4) {
LAB_0000d0dc:
        local_6c = local_6c + 3;
      }
      else {
        iVar5 = local_6c;
        if (uVar4 >> 1 <= uVar6) {
          iVar5 = local_6c + 1;
        }
        iVar1 = local_6c + 2;
        local_6c = iVar5;
        if (uVar6 + 1 == uVar4) {
          local_6c = iVar1;
        }
      }
switchD_0000cfd0_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_2);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_6c;
}



/* ============================================================ */
/* Function: FUN_0000d160 @ 0000d160 */

void FUN_0000d160(int param_1,undefined8 param_2,uint *param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)PTR____stack_chk_guard_00024018;
  uVar1 = param_3[1] + param_1;
  if ((*param_3 <= uVar1) && (uVar1 < param_3[4])) {
    lVar5 = FUN_000149e4(param_2,uVar1,2);
    iVar2 = 0;
    if (lVar5 == 0) goto LAB_0000d1e4;
    uVar6 = FUN_00006c58(lVar5,*(undefined4 *)(param_4 + 0x10));
    if ((int)uVar6 - 1U < 1000) {
      iVar3 = (int)uVar6 * 0xc + 6;
      lVar5 = FUN_000149e4(param_2,uVar1,iVar3);
      iVar2 = 0;
      if (lVar5 == 0) goto LAB_0000d1e4;
      iVar2 = FUN_0000cd38(lVar5,uVar6,*(undefined4 *)(param_4 + 0x10));
      iVar2 = (iVar3 + param_1) - iVar2;
      if (iVar2 != 0) {
        iVar3 = FUN_0000cee0(lVar5,uVar6,*(undefined4 *)(param_4 + 0x10),param_2,param_3,param_6,
                             param_7,0);
        iVar4 = FUN_0000cee0(lVar5,uVar6,*(undefined4 *)(param_4 + 0x10),param_2,param_3,param_6,
                             param_7,iVar2);
        if (iVar4 <= iVar3) {
          iVar2 = 0;
        }
        goto LAB_0000d1e4;
      }
    }
  }
  iVar2 = 0;
LAB_0000d1e4:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar7) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar2);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000d2a4 @ 0000d2a4 */

void FUN_0000d2a4(long param_1)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  pbVar3 = *(byte **)(param_1 + 0x50);
  if (pbVar3 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    switch(*(undefined4 *)(&DAT_0001bdb0 + (ulong)*(ushort *)(param_1 + 0x46) * 4)) {
    case 1:
      uVar1 = (ulong)*pbVar3;
      break;
    case 2:
      uVar1 = FUN_00006c58(pbVar3,*(uint *)(param_1 + 0x40) >> 7 & 1);
      break;
    case 4:
    case 8:
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
        FUN_00006cb8(pbVar3,*(uint *)(param_1 + 0x40) >> 7 & 1);
        return;
      }
      goto LAB_0000d378;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
LAB_0000d378:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_0000d37c @ 0000d37c */

void FUN_0000d37c(long param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  lVar3 = *(long *)(param_1 + 0x50);
  if (lVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    switch(*(undefined4 *)(&DAT_0001bdb0 + (ulong)*(ushort *)(param_1 + 0x46) * 4)) {
    case 1:
      uVar1 = (ulong)*(byte *)(lVar3 + param_2);
      break;
    case 2:
      uVar1 = FUN_00006c58(lVar3 + (param_2 << 1),*(uint *)(param_1 + 0x40) >> 7 & 1);
      break;
    case 4:
    case 8:
      if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
        FUN_00006cb8(lVar3 + (param_2 << 2),*(uint *)(param_1 + 0x40) >> 7 & 1);
        return;
      }
      goto LAB_0000d458;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
LAB_0000d458:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_0000d45c @ 0000d45c */

void FUN_0000d45c(void)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  lVar3 = FUN_0000d5d4();
  if (lVar3 == 0) {
    if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
      return;
    }
  }
  else {
    iVar2 = FUN_0000d670(lVar3,&local_40);
    puVar1 = local_40;
    while (iVar2 == 0) {
      local_40 = puVar1;
      if (*(short *)((long)puVar1 + 0x46) == 7) {
        iVar2 = _strcmp((char *)puVar1[1],"UserComment");
        if ((iVar2 == 0) && (iVar2 = _strcmp((char *)*puVar1,"exif"), iVar2 == 0)) {
          if (8 < (int)*(uint *)(puVar1 + 9)) {
            pbVar5 = (byte *)(puVar1[10] + 8);
            lVar6 = (ulong)*(uint *)(puVar1 + 9) - 8;
            do {
              if ((puVar1[10] != 0) && ((*pbVar5 | 0x20) != 0x20)) goto LAB_0000d580;
              pbVar5 = pbVar5 + 1;
              lVar6 = lVar6 + -1;
            } while (lVar6 != 0);
          }
          goto LAB_0000d550;
        }
      }
      else if (*(short *)((long)puVar1 + 0x46) == 2) {
        uVar4 = (ulong)*(uint *)(puVar1 + 9);
        if (0 < (int)*(uint *)(puVar1 + 9)) {
          pbVar5 = (byte *)puVar1[10];
          do {
            if (((byte *)puVar1[10] != (byte *)0x0) && ((*pbVar5 | 0x20) != 0x20))
            goto LAB_0000d580;
            pbVar5 = pbVar5 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
LAB_0000d550:
        *(uint *)(puVar1 + 8) = *(uint *)(puVar1 + 8) | 0x200;
      }
LAB_0000d580:
      iVar2 = FUN_0000d670(lVar3,&local_40);
      puVar1 = local_40;
    }
    if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
      FUN_00006b04(lVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000d5d4 @ 0000d5d4 */

undefined8 FUN_0000d5d4(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 **local_118;
  undefined8 uStack_110;
  int aiStack_fc [49];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  local_118 = DAT_00030548;
  uStack_110 = 0;
  DAT_00030548 = &local_118;
  iVar1 = _setjmp(aiStack_fc);
  uVar2 = 0;
  if (iVar1 == 0) {
    DAT_00030548 = (undefined8 ***)local_118;
    uVar2 = FUN_000105b0(param_1);
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000d670 @ 0000d670 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0000d670(long param_1,long *param_2)

{
  undefined8 *******pppppppuVar1;
  int iVar2;
  undefined8 uVar3;
  long local_130;
  undefined8 *******local_128;
  undefined8 uStack_120;
  int aiStack_10c [49];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  local_128 = DAT_00030548;
  uStack_120 = 0;
  DAT_00030548 = &local_128;
  iVar2 = _setjmp(aiStack_10c);
  if (iVar2 == 0) {
    *param_2 = 0;
    if ((param_1 == 0) || (*(int *)(param_1 + 8) < 0)) {
      DAT_00030548 = local_128;
      uVar3 = 1;
      pppppppuVar1 = DAT_00030548;
    }
    else {
      uVar3 = FUN_00010680(param_1,&local_130);
      iVar2 = (int)uVar3;
      while (pppppppuVar1 = local_128, iVar2 == 0) {
        if ((((*(long *)(local_130 + 0x38) == 0) && ((*(byte *)(local_130 + 0x41) >> 2 & 1) == 0))
            && (*(char **)(local_130 + 8) != (char *)0x0)) &&
           (((**(char **)(local_130 + 8) != ' ' && (*(char **)(local_130 + 0x20) != (char *)0x0)) &&
            (**(char **)(local_130 + 0x20) != '\0')))) {
          *param_2 = local_130;
          uVar3 = 0;
          break;
        }
        uVar3 = FUN_00010680(param_1,&local_130);
        iVar2 = (int)uVar3;
      }
    }
  }
  else {
    uVar3 = 0xfffffff8;
    pppppppuVar1 = DAT_00030548;
  }
  DAT_00030548 = pppppppuVar1;
  if (*(long *)PTR____stack_chk_guard_00024018 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000d7a4 @ 0000d7a4 */

void FUN_0000d7a4(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  long local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00024018;
  local_20 = 0;
  FUN_0000d838(param_1,"tiff","Orientation",0,0,&local_20);
  uVar2 = 0;
  if (local_20 != 0) {
    iVar1 = FUN_0000d2a4();
    if (iVar1 - 1U < 8) {
      uVar2 = *(undefined4 *)(&DAT_0001bdf0 + (ulong)(iVar1 - 1U) * 4);
    }
    else {
      uVar2 = 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_0000d838 @ 0000d838 */

void FUN_0000d838(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 **local_138;
  undefined8 uStack_130;
  int aiStack_11c [49];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024018;
  local_138 = DAT_00030548;
  uStack_130 = 0;
  DAT_00030548 = &local_138;
  iVar1 = _setjmp(aiStack_11c);
  if (iVar1 == 0) {
    uVar2 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),param_2,param_3,param_4,param_5,param_6);
    DAT_00030548 = (undefined8 ***)local_138;
  }
  else {
    uVar2 = 0xfffffff8;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_0000d904 @ 0000d904 */

void FUN_0000d904(long param_1,uint *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  byte *pbVar14;
  char cVar15;
  undefined8 uVar16;
  uint uVar17;
  char *pcVar18;
  undefined *puVar19;
  long lVar20;
  ulong uVar21;
  uint *puVar22;
  int local_42c;
  long local_428;
  undefined8 ****local_420;
  undefined8 uStack_418;
  int aiStack_404 [49];
  undefined8 local_340;
  undefined2 local_338;
  undefined2 uStack_336;
  undefined2 uStack_334;
  undefined2 uStack_332;
  undefined2 uStack_330;
  undefined2 uStack_32e;
  undefined2 uStack_32c;
  undefined2 uStack_32a;
  char cStack_328;
  char cStack_327;
  undefined2 uStack_326;
  undefined2 uStack_324;
  undefined2 uStack_322;
  undefined2 uStack_320;
  undefined4 uStack_31e;
  undefined2 uStack_31a;
  undefined2 local_318;
  undefined4 uStack_316;
  undefined2 uStack_312;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  long local_c0 [4];
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int local_94;
  int local_90;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00024018;
  local_420 = DAT_00030548;
  uStack_418 = 0;
  DAT_00030548 = &local_420;
  iVar4 = _setjmp(aiStack_404);
  if (iVar4 != 0) {
    local_42c = -8;
    uVar16 = 0;
    goto LAB_0000e9b0;
  }
  uVar16 = (**(code **)(*(long *)(param_1 + 0x20) + 0x58))(param_1);
  if ((int)uVar16 == -1) {
    FUN_0000ebdc(param_2);
    DAT_00030548 = (undefined8 *****)local_420;
    local_42c = 1;
    goto switchD_0000db4c_caseD_5;
  }
  iVar4 = FUN_0000bb48(param_1);
  uVar5 = FUN_0000ec88(param_1);
  if ((param_3 != (char *)0x0) && (cVar15 = *param_3, cVar15 != '\0')) {
    sVar10 = _strlen(param_3);
    if (uVar5 == 0xc) {
      for (lVar12 = sVar10 - 1; lVar12 != 0; lVar12 = lVar12 + -1) {
        if (param_3[lVar12] == '.') {
          cVar15 = '.';
          break;
        }
      }
      iVar6 = 0;
      if ((cVar15 == '.') && (lVar12 != sVar10 - 1)) {
        if (sVar10 - (lVar12 + 1) < 8) {
          pbVar14 = (byte *)&local_340;
          ___strcpy_chk(pbVar14,param_3 + lVar12 + 1,8);
          uVar17 = (uint)(byte)local_340;
          if ((byte)local_340 != 0) {
            do {
              if (uVar17 - 0x41 < 0x1a) {
                *pbVar14 = (char)uVar17 + 0x20;
              }
              uVar17 = (uint)pbVar14[1];
              pbVar14 = pbVar14 + 1;
            } while (uVar17 != 0);
          }
        }
        else {
          local_340 = (uint *)((ulong)local_340 & 0xffffffffffffff00);
        }
        bVar3 = false;
        uVar21 = 0;
        do {
          if ((uVar21 & 0x7ffffffffffffffe) == 0x12) {
            iVar6 = _strcmp((char *)&local_340,*(char **)(uVar21 * 8 + 0x30408));
            if (iVar6 == 0) goto LAB_0000da18;
            bVar3 = true;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 != 0x19);
        iVar6 = 0;
        if (bVar3) {
          iVar6 = -0xc;
        }
      }
    }
    else {
LAB_0000da18:
      iVar6 = 0;
    }
    if (iVar6 != 0) {
      param_2[10] = 0;
      local_42c = -6;
      goto switchD_0000db4c_caseD_5;
    }
  }
  param_2[10] = uVar5;
  local_42c = -6;
  switch(uVar5) {
  case 2:
    iVar4 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(&local_340,1,0x40,param_1);
    if (iVar4 != 0x40) goto LAB_0000dfd8;
    if (CONCAT22(uStack_330,uStack_332) == 0xc) {
      uVar5 = FUN_00006d44(uStack_32e,0);
      *param_2 = uVar5;
      uVar5 = FUN_00006d44(uStack_32c,0);
      param_2[1] = uVar5;
      uVar5 = FUN_00006d44(CONCAT11(cStack_327,cStack_328),0);
      if ((int)uVar5 < 8) {
        if ((uVar5 == 1) || (uVar5 == 4)) {
LAB_0000e228:
          uVar17 = 1;
LAB_0000e454:
          param_2[2] = uVar17;
          param_2[3] = uVar5;
        }
      }
      else {
        if (uVar5 == 0x18) {
          uVar5 = 8;
          uVar17 = 3;
          goto LAB_0000e454;
        }
        if (uVar5 == 8) goto LAB_0000e228;
      }
      param_2[4] = 2;
      goto LAB_0000e650;
    }
    uVar5 = FUN_00006d94(CONCAT22(uStack_32c,uStack_32e),0);
    *param_2 = uVar5;
    uVar17 = FUN_00006d94(CONCAT13(cStack_327,CONCAT12(cStack_328,uStack_32a)),0);
    uVar5 = -uVar17;
    if (-1 < (int)uVar17) {
      uVar5 = uVar17;
    }
    param_2[1] = uVar5;
    uVar17 = FUN_00006d44(uStack_324,0);
    uVar7 = 3;
    uVar5 = 8;
    if (0xf < (int)uVar17) {
      if (uVar17 == 0x10) {
        uVar7 = 3;
        uVar5 = 5;
      }
      else if (uVar17 != 0x18) {
        if (uVar17 != 0x20) goto switchD_0000e158_caseD_2;
        uVar7 = 4;
        uVar5 = 8;
      }
      goto switchD_0000e158_caseD_0;
    }
    switch(uVar17) {
    case 1:
    case 4:
    case 8:
      uVar7 = 1;
      uVar5 = uVar17;
    case 0:
switchD_0000e158_caseD_0:
      param_2[2] = uVar7;
      param_2[3] = uVar5;
    default:
switchD_0000e158_caseD_2:
      uVar5 = FUN_00006d94(CONCAT22(uStack_320,uStack_322),0);
      if (uVar5 < 4) {
        uVar5 = *(uint *)(&DAT_0001c4f0 + (long)(int)uVar5 * 4);
        param_2[4] = 2;
        param_2[0xb] = uVar5;
      }
      uVar5 = FUN_00006d94(CONCAT22(local_318,uStack_31a),0);
      uVar17 = FUN_00006d94(uStack_316,0);
      if ((int)((double)uVar5 / 39.37) != 0 && (int)((double)uVar17 / 39.37) != 0) {
        FUN_0000ed48(param_2,"tiff","ResolutionUnit","short","2",1);
        ___sprintf_chk(&local_a0,0,0x20,"%u/%d");
        ___sprintf_chk(local_c0,0,0x20,"%u/%d");
        FUN_0000ed48(param_2,"tiff","XResolution","ratl",&local_a0,1);
        FUN_0000ed48(param_2,"tiff","YResolution","ratl",local_c0,1);
      }
    }
    goto LAB_0000e658;
  case 3:
    uVar13 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(&local_340,1,0x10,param_1);
    if ((int)uVar13 != 0x10) goto LAB_0000dfd8;
    uVar5 = FUN_00006d44(uVar13,local_340._6_2_,0);
    *param_2 = uVar5;
    uVar5 = FUN_00006d44(local_338,0);
    param_2[1] = uVar5;
    param_2[2] = 1;
    param_2[3] = 8;
    param_2[4] = 0xb;
    param_2[0xb] = 0xf;
LAB_0000ddd0:
    local_42c = 0;
    break;
  case 4:
    DAT_00030530 = *(undefined8 *)(param_2 + 0x10);
    uStack_330 = 0;
    uStack_32e = 0;
    uStack_32c = 0;
    uStack_32a = 0;
    local_338 = 0;
    uStack_336 = 0;
    uStack_334 = 0;
    uStack_332 = 0;
    uStack_320 = 0;
    uStack_31e = 0;
    uStack_31a = 0;
    cStack_328 = '\0';
    cStack_327 = '\0';
    uStack_326 = 0;
    uStack_324 = 0;
    uStack_322 = 0;
    uStack_310 = 0;
    local_318 = 0;
    uStack_316 = 0;
    uStack_312 = 0;
    uStack_300 = 0;
    local_308 = 0;
    uStack_2f0 = 0;
    local_2f8 = 0;
    local_2e8 = 0;
    iStack_9c = 0;
    iStack_98 = 0;
    local_a0 = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    local_340 = param_2;
    local_94 = iVar4;
    local_90 = iVar4;
    lVar12 = FUN_000146b4(param_1);
    *(long *)(param_2 + 0x12) = lVar12;
    if (lVar12 == 0) {
      local_42c = -2;
    }
    else {
      uVar13 = FUN_00010874(lVar12,&local_a0,&local_340,&DAT_00025f50);
      *(undefined8 *)(param_2 + 0x14) = uVar13;
      iVar4 = FUN_000107a8(uVar13,"jpeg","SOF0",local_c0);
      if ((((iVar4 == 0) ||
           (iVar4 = FUN_000107a8(*(undefined8 *)(param_2 + 0x14),"jpeg","SOF1",local_c0), iVar4 == 0
           )) || (iVar4 = FUN_000107a8(*(undefined8 *)(param_2 + 0x14),"jpeg","SOF2",local_c0),
                 iVar4 == 0)) && (lVar12 = *(long *)(local_c0[0] + 0x50), lVar12 != 0)) {
        uVar5 = FUN_00006c58(lVar12 + 5,1);
        *param_2 = uVar5;
        uVar5 = FUN_00006c58(lVar12 + 3,1);
        param_2[1] = uVar5;
        bVar1 = *(byte *)(lVar12 + 7);
        uVar21 = (ulong)bVar1;
        param_2[2] = (uint)bVar1;
        param_2[3] = (uint)*(byte *)(lVar12 + 2);
        if (bVar1 == 1) {
          uVar5 = 1;
LAB_0000e2d8:
          param_2[5] = 8;
          param_2[6] = 8;
          param_2[4] = uVar5;
          param_2[7] = 0;
          param_2[9] = 0;
LAB_0000e2fc:
          pbVar14 = (byte *)(lVar12 + 9);
          uVar17 = 8;
          uVar5 = 8;
          do {
            bVar1 = *pbVar14;
            bVar2 = bVar1 >> 4;
            if (bVar2 == 4) {
              uVar5 = 0x20;
LAB_0000e334:
              param_2[5] = uVar5;
            }
            else if (bVar2 == 2 && uVar5 < 0x10) {
              uVar5 = 0x10;
              goto LAB_0000e334;
            }
            bVar1 = bVar1 & 0xf;
            if (bVar1 == 4) {
              uVar17 = 0x20;
LAB_0000e360:
              param_2[6] = uVar17;
            }
            else if (bVar1 == 2 && uVar17 < 0x10) {
              uVar17 = 0x10;
              goto LAB_0000e360;
            }
            pbVar14 = pbVar14 + 3;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
        else {
          if (bVar1 == 4) {
            uVar5 = 4;
            goto LAB_0000e2d8;
          }
          if (bVar1 == 3) {
            uVar5 = 2;
            goto LAB_0000e2d8;
          }
          param_2[5] = 8;
          param_2[6] = 8;
          param_2[7] = 0;
          param_2[9] = 0;
          if (bVar1 != 0) goto LAB_0000e2fc;
        }
        iVar4 = FUN_000107a8(*(undefined8 *)(param_2 + 0x14),"jpeg","DQT",&local_428);
        if ((iVar4 == 0) && (*(long *)(local_428 + 0x50) != 0)) {
          if (0x42 < *(int *)(local_428 + 0x48)) {
            lVar12 = *(long *)(local_428 + 0x50) + 2;
            lVar20 = 0;
            while (*(byte *)(lVar12 + lVar20) < 0x10) {
              if (*(byte *)(lVar12 + lVar20) == 0) {
                bVar1 = *(byte *)(lVar12 + (ulong)((int)lVar20 + 0x40));
                if (bVar1 < 0x40 && bVar1 != 0xc) {
                  puVar19 = &DAT_0001c3d0;
                }
                else {
                  bVar1 = *(byte *)(lVar12 + (ulong)((int)lVar20 + 1));
                  if (0x1f < bVar1) {
                    iVar4 = 1;
                    goto LAB_0000e400;
                  }
                  puVar19 = &DAT_0001c390;
                }
                iVar4 = *(ushort *)(puVar19 + (ulong)bVar1 * 2) + 1;
                if ((iVar4 == 7) && (iVar4 = 7, param_2[6] == 8 && param_2[5] == 8)) {
                  iVar4 = 8;
                }
                goto LAB_0000e400;
              }
              lVar20 = lVar20 + 0x41;
              if (*(int *)(local_428 + 0x48) + -0x42 <= (int)lVar20) break;
            }
          }
          iVar4 = 0;
LAB_0000e400:
          param_2[0xb] = (int)(short)iVar4;
          local_42c = 0;
          goto LAB_0000e720;
        }
      }
      local_42c = -6;
    }
    goto LAB_0000e720;
  default:
    goto switchD_0000db4c_caseD_5;
  case 8:
  case 0xb:
    DAT_00030530 = *(undefined8 *)(param_2 + 0x10);
    uStack_330 = 0;
    uStack_32e = 0;
    uStack_32c = 0;
    uStack_32a = 0;
    local_338 = 0;
    uStack_336 = 0;
    uStack_334 = 0;
    uStack_332 = 0;
    uStack_320 = 0;
    uStack_31e = 0;
    uStack_31a = 0;
    cStack_328 = '\0';
    cStack_327 = '\0';
    uStack_326 = 0;
    uStack_324 = 0;
    uStack_322 = 0;
    uStack_310 = 0;
    local_318 = 0;
    uStack_316 = 0;
    uStack_312 = 0;
    uStack_300 = 0;
    local_308 = 0;
    uStack_2f0 = 0;
    local_2f8 = 0;
    local_2e8 = 0;
    puVar22 = param_2 + 0x12;
    puVar22[0] = 0;
    puVar22[1] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    local_340 = param_2;
    lVar12 = FUN_000146b4(param_1);
    *(long *)puVar22 = lVar12;
    if (lVar12 != 0) {
      piVar11 = (int *)FUN_000149e4(lVar12,0,0x1a);
      if (((piVar11 == (int *)0x0) || (*piVar11 != 0x53504238)) ||
         (iVar4 = FUN_00006c58(piVar11 + 1,1), iVar4 != 1)) goto LAB_0000dfd8;
      uVar5 = FUN_00006c58(piVar11 + 3,1);
      uVar17 = FUN_00006cb8((long)piVar11 + 0xe,1);
      uVar7 = FUN_00006cb8((long)piVar11 + 0x12,1);
      uVar8 = FUN_00006c58((long)piVar11 + 0x16,1);
      uVar9 = FUN_00006c58(piVar11 + 6,1);
      local_42c = -6;
      if ((((((0x3f < uVar5 - 1) || (uVar17 == 0)) || (30000 < uVar17)) ||
           ((uVar7 == 0 || (30000 < uVar7)))) || (uVar8 == 0)) || ((0x20 < uVar8 || (9 < uVar9))))
      break;
      *param_2 = uVar7;
      param_2[1] = uVar17;
      param_2[2] = uVar5;
      param_2[3] = uVar8;
      param_2[4] = *(uint *)(&DAT_0001c488 + (long)(short)uVar9 * 4);
      lVar12 = FUN_000149e4(*(undefined8 *)(param_2 + 0x12),0x1a,4);
      if (lVar12 == 0) {
LAB_0000dfd8:
        local_42c = -6;
        break;
      }
      iVar4 = FUN_00006cb8(lVar12,1);
      lVar12 = FUN_000149e4(*(undefined8 *)puVar22,iVar4 + 0x1e,4);
      if (lVar12 == 0) goto LAB_0000dfd8;
      iVar6 = FUN_00006cb8(lVar12,1);
      local_a0 = iVar4 + 0x22;
      iVar6 = iVar6 + local_a0;
      iStack_9c = local_a0;
      iStack_98 = local_a0;
      local_94 = iVar6;
      local_90 = iVar6;
      uVar13 = FUN_00010874(*(undefined8 *)puVar22,&local_a0,&local_340,&DAT_00028260);
      lVar12 = FUN_0000bc58("psdh","PSDHeader",0,0,7,0,0);
      if (lVar12 == 0) goto LAB_0000e0e0;
      *(undefined8 *)(lVar12 + 0x38) = uVar13;
      *(long *)(param_2 + 0x14) = lVar12;
      lVar12 = FUN_000149e4(*(undefined8 *)(param_2 + 0x12),iVar6,4);
      if (lVar12 == 0) goto LAB_0000dfd8;
      uVar5 = FUN_00006cb8(lVar12,1);
      if (8 < uVar5) {
        param_2[7] = 1;
      }
      goto LAB_0000e658;
    }
LAB_0000e0e0:
    local_42c = -2;
    break;
  case 9:
    local_42c = 0;
    break;
  case 10:
    uVar13 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(&local_340,1,0x280,param_1);
    if ((((int)uVar13 < 0x21) ||
        (uVar5 = FUN_00006d94(uVar13,CONCAT22(uStack_336,local_338),1), uVar5 < 0xd)) ||
       (CONCAT22(uStack_332,uStack_334) != 0x52444849)) goto LAB_0000dfd8;
    uVar5 = FUN_00006d94(CONCAT22(uStack_32e,uStack_330),1);
    *param_2 = uVar5;
    uVar5 = FUN_00006d94(CONCAT22(uStack_32a,uStack_32c),1);
    param_2[1] = uVar5;
    param_2[3] = (int)cStack_328;
    uVar21 = (ulong)cStack_327;
    if ((uVar21 < 7) && ((0x5dU >> (ulong)((int)cStack_327 & 0x1f) & 1) != 0)) {
      uVar5 = *(uint *)(&DAT_0001c46c + uVar21 * 4);
      param_2[2] = *(uint *)(&DAT_0001c450 + uVar21 * 4);
      param_2[4] = uVar5;
    }
    uVar5 = 0xe;
    goto LAB_0000e654;
  case 0xc:
    DAT_00030530 = *(undefined8 *)(param_2 + 0x10);
    uStack_330 = 0;
    uStack_32e = 0;
    uStack_32c = 0;
    uStack_32a = 0;
    local_338 = 0;
    uStack_336 = 0;
    uStack_334 = 0;
    uStack_332 = 0;
    uStack_320 = 0;
    uStack_31e = 0;
    uStack_31a = 0;
    cStack_328 = '\0';
    cStack_327 = '\0';
    uStack_326 = 0;
    uStack_324 = 0;
    uStack_322 = 0;
    uStack_310 = 0;
    local_318 = 0;
    uStack_316 = 0;
    uStack_312 = 0;
    uStack_300 = 0;
    local_308 = 0;
    uStack_2f0 = 0;
    local_2f8 = 0;
    local_2e8 = 0;
    iStack_9c = 0;
    iStack_98 = 0;
    local_a0 = 0;
    puVar22 = param_2 + 0x12;
    puVar22[0] = 0;
    puVar22[1] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    local_340 = param_2;
    local_94 = iVar4;
    local_90 = iVar4;
    lVar12 = FUN_000146b4(param_1);
    *(long *)puVar22 = lVar12;
    if (lVar12 == 0) goto LAB_0000e0e0;
    uVar13 = FUN_00010874(lVar12,&local_a0,&local_340,&DAT_00025c60);
    *(undefined8 *)(param_2 + 0x14) = uVar13;
    iVar4 = FUN_0000eff8(uVar13,"tiff","ImageWidth",0,0,local_c0);
    if (iVar4 == 0) {
      uVar5 = FUN_0000d2a4(local_c0[0]);
      *param_2 = uVar5;
    }
    iVar4 = FUN_0000eff8(*(undefined8 *)(param_2 + 0x14),"tiff","ImageLength",0,0,local_c0);
    if (iVar4 == 0) {
      uVar5 = FUN_0000d2a4(local_c0[0]);
      param_2[1] = uVar5;
    }
    iVar4 = FUN_0000eff8(*(undefined8 *)(param_2 + 0x14),"tiff","SamplesPerPixel",0,0,local_c0);
    if (iVar4 == 0) {
      uVar5 = FUN_0000d2a4(local_c0[0]);
    }
    else {
      uVar5 = 1;
    }
    param_2[2] = uVar5;
    iVar4 = FUN_0000eff8(*(undefined8 *)(param_2 + 0x14),"tiff","BitsPerSample",0,0,local_c0);
    if (iVar4 == 0) {
      uVar5 = FUN_0000d2a4(local_c0[0]);
    }
    else {
      uVar5 = 1;
    }
    param_2[3] = uVar5;
    iVar4 = FUN_0000eff8(*(undefined8 *)(param_2 + 0x14),"tiff","PhotometricInterpretation",0,0,
                         local_c0);
    if (iVar4 == 0) {
      iVar4 = FUN_0000d2a4(local_c0[0]);
      uVar5 = 9;
      switch(iVar4) {
      case 0:
        break;
      case 1:
        uVar5 = 10;
        break;
      case 2:
        uVar5 = 2;
        break;
      case 3:
        uVar5 = 0xb;
        break;
      case 4:
        uVar5 = 0xc;
        break;
      case 5:
        uVar5 = 4;
        break;
      case 6:
        uVar5 = 0xd;
        break;
      case 7:
switchD_0000e20c_caseD_7:
        uVar5 = 0;
        break;
      case 8:
        uVar5 = 0xf;
        break;
      case 9:
        uVar5 = 0x10;
        break;
      default:
        if (iVar4 != 0x8023) goto switchD_0000e20c_caseD_7;
        uVar5 = 0xe;
      }
      param_2[4] = uVar5;
    }
    iVar4 = FUN_0000eff8(*(undefined8 *)(param_2 + 0x14),"tiff","Compression",0,0,local_c0);
    if (iVar4 == 0) {
      iVar4 = FUN_0000d2a4(local_c0[0]);
      switch(iVar4) {
      case 1:
        goto switchD_0000ea48_caseD_1;
      case 2:
        uVar5 = 0x12;
        break;
      case 3:
        uVar5 = 0x11;
        break;
      case 4:
        uVar5 = 0x10;
        break;
      case 5:
        uVar5 = 0xf;
        break;
      case 6:
        param_2[0xb] = 1;
        iVar4 = FUN_0000eff8(*(undefined8 *)(param_2 + 0x14),"tiff","JPEGQTables",0,0,local_c0);
        if ((iVar4 != 0) || (*(int *)(local_c0[0] + 0x48) < 4)) goto LAB_0000e658;
        uVar13 = FUN_0000d37c(local_c0[0],0);
        pbVar14 = (byte *)FUN_000149e4(*(undefined8 *)puVar22,uVar13,0x40);
        if (pbVar14 == (byte *)0x0) goto LAB_0000ddd0;
        bVar2 = *pbVar14;
        bVar1 = pbVar14[0x3f];
        if ((bVar1 < 0x40) && (bVar1 != 0xc)) {
          puVar19 = &DAT_0001c3d0;
          bVar2 = bVar1;
        }
        else {
          if (0x1f < bVar2) {
            uVar5 = 1;
            break;
          }
          puVar19 = &DAT_0001c390;
        }
        uVar5 = (uint)(short)(*(short *)(puVar19 + (ulong)bVar2 * 2) + 1);
        break;
      default:
        if (iVar4 != 0x8005) {
          local_42c = 0;
          param_2[0xb] = 0;
          goto LAB_0000e660;
        }
        uVar5 = 0x13;
      }
    }
    else {
switchD_0000ea48_caseD_1:
LAB_0000e650:
      uVar5 = 0x14;
    }
LAB_0000e654:
    param_2[0xb] = uVar5;
LAB_0000e658:
    local_42c = 0;
  }
LAB_0000e660:
  FUN_0000d838(local_42c,param_2,"ps","LayerState",0,0,&local_340);
  if (((local_340 != (uint *)0x0) &&
      (pcVar18 = *(char **)(local_340 + 0x14), pcVar18 != (char *)0x0)) &&
     ((*pcVar18 != '\0' || (pcVar18[1] != '\0')))) {
    param_2[7] = 1;
  }
  FUN_0000d838(param_2,"ps","LayersGroup",0,0,&local_340);
  if ((local_340 != (uint *)0x0) && (2 < (int)local_340[0x12])) {
    param_2[7] = 1;
  }
  FUN_0000d838(param_2,"tiff","PhotoshopLayers",0,0,&local_340);
  if (local_340 != (uint *)0x0) {
    param_2[7] = 1;
  }
LAB_0000e720:
  FUN_0000d45c(param_2);
  lVar12 = FUN_0000d5d4(param_2);
  if (lVar12 != 0) {
    iVar4 = FUN_0000d670(lVar12,&local_a0);
    if (iVar4 == 0) {
      param_2[8] = 1;
    }
    FUN_00006b04(lVar12);
  }
  FUN_0000d838(param_2,"nikon","NikonRotate",0,0,&local_a0);
  lVar12 = CONCAT44(iStack_9c,local_a0);
  if (((lVar12 != 0) && (*(short *)(lVar12 + 0x46) == 7)) && (0x55a < *(int *)(lVar12 + 0x48))) {
    iVar4 = FUN_0000d37c(lVar12,0x55a);
    uVar5 = FUN_0000d37c(lVar12,0x559);
    uVar5 = uVar5 | iVar4 << 8;
    if ((int)uVar5 < 0xb4) {
      if (uVar5 == 0) {
        pcVar18 = "1";
      }
      else {
        if (uVar5 != 0x5a) goto LAB_0000e888;
        pcVar18 = "8";
      }
    }
    else if (uVar5 == 0xb4) {
      pcVar18 = "3";
    }
    else {
      if (uVar5 != 0x10e) goto LAB_0000e888;
      pcVar18 = "6";
    }
    local_42c = FUN_0000ed48(param_2,"tiff","Orientation","short",pcVar18,3);
  }
LAB_0000e888:
  uVar5 = FUN_0000d7a4(param_2);
  param_2[9] = uVar5;
  if ((param_2[4] < 4) && (param_2[4] != 1)) {
    FUN_0000d838(param_2,"exif","ColorSpace",0,0,&local_a0);
    if ((CONCAT44(iStack_9c,local_a0) != 0) &&
       (iVar4 = _strcmp(*(char **)(CONCAT44(iStack_9c,local_a0) + 0x20),"sRGB"), iVar4 == 0)) {
      param_2[4] = 0x13;
    }
  }
  FUN_0000d838(param_2,"jpeg","APP2","","ICC_PROFILE",local_c0);
  if (((local_c0[0] != 0) ||
      (FUN_0000d838(param_2,"tiff","InterColorProfile",0,0,local_c0), local_c0[0] != 0)) ||
     (FUN_0000d838(param_2,"ps","ICCProfile",0,0,local_c0), local_c0[0] != 0)) {
    uVar5 = param_2[4];
    uVar17 = 3;
    if ((uVar5 != 2) && (uVar5 != 0x13)) {
      if (uVar5 != 6) goto LAB_0000e9a4;
      uVar17 = 7;
    }
    param_2[4] = uVar17;
  }
LAB_0000e9a4:
  DAT_00030548 = (undefined8 *****)local_420;
LAB_0000e9b0:
  iVar4 = (**(code **)(*(long *)(param_1 + 0x20) + 0x50))(param_1,uVar16,0);
  if (iVar4 != 0) {
    local_42c = 1;
  }
  if (local_42c != 0) {
    FUN_0000ebdc(param_2);
  }
switchD_0000db4c_caseD_5:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(local_42c);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000ebdc @ 0000ebdc */

void FUN_0000ebdc(long param_1)

{
  int iVar1;
  undefined8 **local_118;
  undefined8 uStack_110;
  int aiStack_fc [49];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  local_118 = DAT_00030548;
  uStack_110 = 0;
  DAT_00030548 = &local_118;
  iVar1 = _setjmp(aiStack_fc);
  if (iVar1 == 0) {
    FUN_0000ef0c(*(undefined8 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x50) = 0;
    FUN_0001472c(*(undefined8 *)(param_1 + 0x48));
    if (*(long *)(param_1 + 0x48) != 0) {
      FUN_00006b04();
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    DAT_00030548 = (undefined8 ***)local_118;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000ec88 @ 0000ec88 */

void FUN_0000ec88(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024018;
  uVar2 = (**(code **)(*(long *)(param_1 + 0x20) + 0x58))();
  if (((int)uVar2 == -1) ||
     (iVar1 = (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(auStack_38,1,0x10,param_1),
     iVar1 != 0x10)) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(long *)(param_1 + 0x20) + 0x50))(param_1,uVar2,0);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = FUN_0000b71c(auStack_38);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_0000ed48 @ 0000ed48 */

void FUN_0000ed48(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_140;
  undefined8 ***local_138;
  undefined8 uStack_130;
  int aiStack_11c [49];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024018;
  local_138 = DAT_00030548;
  uStack_130 = 0;
  DAT_00030548 = &local_138;
  iVar1 = _setjmp(aiStack_11c);
  if (iVar1 != 0) {
    uVar2 = 0xfffffff8;
    goto LAB_0000ee90;
  }
  switch(param_6) {
  case 2:
    uVar2 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),param_2,param_3,0,0,&local_140);
    if ((int)uVar2 == 0) {
      if (param_3 == 0) {
        uVar2 = 0;
        break;
      }
      goto LAB_0000ee70;
    }
    break;
  case 3:
    uVar2 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),param_2,param_3,0,0,&local_140);
    if ((int)uVar2 != 0) goto switchD_0000edd8_caseD_1;
    goto LAB_0000ee6c;
  case 4:
    uVar2 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),param_2,param_3,0,0,&local_140);
    if ((int)uVar2 == 0) break;
  case 1:
switchD_0000edd8_caseD_1:
    uVar2 = FUN_0000fe0c(param_1,param_2,&local_140);
LAB_0000ee6c:
    if (param_3 != 0) {
LAB_0000ee70:
      uVar2 = FUN_0000f124(local_140,param_2,param_3,param_4,param_5);
    }
    break;
  default:
    DAT_00030548 = (undefined8 ****)local_138;
    uVar2 = 0xffffffff;
    goto LAB_0000ee90;
  }
  DAT_00030548 = (undefined8 ****)local_138;
LAB_0000ee90:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000eec8 @ 0000eec8 */

void FUN_0000eec8(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    FUN_0000d904();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000ef0c @ 0000ef0c */

void FUN_0000ef0c(long *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  while (param_1 != (long *)0x0) {
    uVar1 = *(uint *)(param_1 + 8);
    if (((uVar1 & 1) != 0) && (*param_1 != 0)) {
      FUN_00006b04();
      uVar1 = *(uint *)(param_1 + 8);
    }
    if (((uVar1 >> 1 & 1) != 0) && (param_1[1] != 0)) {
      FUN_00006b04();
      uVar1 = *(uint *)(param_1 + 8);
    }
    if (((uVar1 >> 2 & 1) != 0) && (param_1[3] != 0)) {
      FUN_00006b04();
      uVar1 = *(uint *)(param_1 + 8);
    }
    if (((uVar1 >> 3 & 1) != 0) && (param_1[4] != 0)) {
      FUN_00006b04();
      uVar1 = *(uint *)(param_1 + 8);
    }
    if (((uVar1 >> 4 & 1) != 0) && (param_1[10] != 0)) {
      FUN_00006b04();
      uVar1 = *(uint *)(param_1 + 8);
    }
    if (((uVar1 >> 0xc & 1) != 0) && (param_1[0xc] != 0)) {
      FUN_00006b04();
    }
    if (param_1[7] != 0) {
      FUN_0000ef0c();
    }
    plVar3 = (long *)param_1[6];
    FUN_00006b04(param_1);
    param_1 = plVar3;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000eff8 @ 0000eff8 */

void FUN_0000eff8(undefined8 *param_1,char *param_2,char *param_3,undefined8 param_4,char *param_5,
                 long *param_6)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  *param_6 = 0;
  for (; param_1 != (undefined8 *)0x0; param_1 = (undefined8 *)param_1[6]) {
    uVar4 = *(uint *)(param_1 + 8);
    if ((uVar4 >> 9 & 1) == 0) {
      if (((((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
           (((char *)*param_1 != (char *)0x0 &&
            (iVar1 = _strcmp((char *)*param_1,param_2), iVar1 == 0)))) &&
          (((param_3 == (char *)0x0 || (*param_3 == '\0')) ||
           (iVar1 = _strcmp((char *)param_1[1],param_3), iVar1 == 0)))) &&
         (((param_5 == (char *)0x0 || (*param_5 == '\0')) ||
          (iVar1 = _strcmp((char *)param_1[4],param_5), iVar1 == 0)))) {
        uVar2 = 0;
        *param_6 = (long)param_1;
        goto LAB_0000f0ec;
      }
      if ((param_1[7] != 0) && ((uVar4 >> 6 & 1) == 0)) {
        uVar2 = FUN_0000eff8(param_1[7],param_2,param_3,param_4,param_5,param_6);
        if ((int)uVar2 == 0) goto LAB_0000f0ec;
        uVar4 = *(uint *)(param_1 + 8);
      }
      if ((uVar4 >> 5 & 1) != 0) break;
    }
  }
  uVar2 = 0xfffffff9;
LAB_0000f0ec:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_0000f124 @ 0000f124 */

void FUN_0000f124(long *param_1,char *param_2,long param_3,char *param_4,char *param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  bool bVar12;
  long lVar13;
  undefined *puVar14;
  uint *puVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  ushort uVar19;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 ***local_150;
  undefined8 uStack_148;
  int aiStack_134 [49];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_1 != (long *)0x0) {
    local_150 = DAT_00030548;
    uStack_148 = 0;
    DAT_00030548 = &local_150;
    iVar3 = _setjmp(aiStack_134);
    if (iVar3 != 0) {
      uVar5 = 0xfffffff8;
      goto LAB_0000fcc0;
    }
    if (param_2 != (char *)0x0) {
      iVar3 = _strcmp("tiff",param_2);
      if (iVar3 == 0) {
        puVar14 = &UNK_0002cb50;
      }
      else {
        lVar11 = 0x10;
        do {
          lVar13 = lVar11;
          if (lVar13 + 0x10 == 0xc0) goto LAB_0000fcb4;
        } while ((**(char **)(&UNK_0002cb50 + lVar13) != '\0') &&
                (iVar3 = _strcmp(*(char **)(&UNK_0002cb50 + lVar13),param_2), lVar11 = lVar13 + 0x10
                , iVar3 != 0));
        puVar14 = &UNK_0002cb50 + lVar13;
      }
      puVar6 = (undefined2 *)FUN_0000fcfc(param_3,*(undefined8 *)(puVar14 + 8));
      if (((puVar6 != (undefined2 *)0x0) && (param_4 != (char *)0x0)) &&
         (DAT_00030380 != (char *)0x0)) {
        uVar19 = 0;
        pcVar17 = DAT_00030380;
        do {
          if ((*pcVar17 == '\0') || (iVar3 = _strcmp(pcVar17,param_4), iVar3 == 0)) {
            if (uVar19 != 0xffff) {
              iVar3 = _strcmp(param_2,"iptc");
              if (iVar3 == 0) {
                uVar2 = puVar6[9];
                uVar1 = -uVar2;
                if (-1 < (short)uVar2) {
                  uVar1 = uVar2;
                }
                sVar7 = _strlen(param_5);
                if (sVar7 <= uVar1) {
                  bVar12 = false;
                  goto LAB_0000f2ec;
                }
                sVar7 = (size_t)(int)sVar7;
                pcVar17 = (char *)FUN_00006a74(sVar7 + 1);
                if (pcVar17 == (char *)0x0) {
                  uVar5 = 0xfffffffe;
                  goto LAB_0000fcc0;
                }
                pcVar17 = _strncpy(pcVar17,param_5,sVar7);
                bVar12 = false;
                pcVar17[sVar7] = '\0';
                uVar16 = *(uint *)(param_1 + 8);
                param_5 = pcVar17;
LAB_0000f308:
                if (*param_5 != '\0') {
                  if (9 < uVar19 - 1) goto LAB_0000fcac;
                  uVar16 = uVar16 >> 7 & 1;
                  switch((uint)uVar19) {
                  default:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f36c;
                  case 2:
                    goto switchD_0000f34c_caseD_2;
                  case 3:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f4cc;
                  case 4:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f528;
                  case 5:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f584;
                  case 6:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f5ec;
                  case 8:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f644;
                  case 9:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f69c;
                  case 10:
                    iVar3 = 0;
                    pcVar18 = param_5;
                    goto LAB_0000f6f8;
                  }
                }
              }
              else {
                bVar12 = true;
LAB_0000f2ec:
                pcVar17 = (char *)0x0;
                uVar16 = *(uint *)(param_1 + 8);
                if (param_5 != (char *)0x0) goto LAB_0000f308;
                pcVar17 = (char *)0x0;
                param_5 = (char *)0x0;
              }
              pcVar8 = (char *)FUN_00006a74(8);
              if (pcVar8 == (char *)0x0) goto LAB_0000fcac;
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              iVar3 = 0;
              goto LAB_0000fba0;
            }
            break;
          }
          uVar19 = uVar19 + 1;
          pcVar17 = (&DAT_00030380)[uVar19];
        } while (pcVar17 != (char *)0x0);
      }
    }
    goto LAB_0000fcb4;
  }
  goto LAB_0000fcbc;
  while( true ) {
    iVar3 = iVar3 + 2;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f6f8:
    iVar4 = _sscanf(pcVar18,"%d/%d");
    if (iVar4 != 2) break;
  }
  iVar3 = iVar3 << 2;
  pcVar8 = (char *)FUN_00006a74((long)iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%d/%d");
      if (iVar4 != 2) break;
      FUN_00006e48(pcVar9,local_15c,uVar16);
      FUN_00006e48(pcVar9 + 4,local_160,uVar16);
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 8;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
  while( true ) {
    iVar3 = iVar3 + 1;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f69c:
    iVar4 = _sscanf(pcVar18,"%d");
    if (iVar4 != 1) break;
  }
  iVar3 = iVar3 << 2;
  pcVar8 = (char *)FUN_00006a74((long)iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%d");
      if (iVar4 != 1) break;
      FUN_00006e48(pcVar9,local_15c,uVar16);
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 4;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
  while( true ) {
    iVar3 = iVar3 + 1;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f644:
    iVar4 = _sscanf(pcVar18,"%d");
    if (iVar4 != 1) break;
  }
  iVar3 = iVar3 << 1;
  pcVar8 = (char *)FUN_00006a74((long)iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%d");
      if (iVar4 != 1) break;
      FUN_00006de4(pcVar9,(undefined2)local_15c,uVar16);
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 2;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
  while( true ) {
    iVar3 = iVar3 + 1;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f5ec:
    iVar4 = _sscanf(pcVar18,"%d");
    if (iVar4 != 1) break;
  }
  pcVar8 = (char *)FUN_00006a74(iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%d");
      if (iVar4 != 1) break;
      *pcVar9 = (char)local_15c;
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 1;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
  while( true ) {
    iVar3 = iVar3 + 2;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f584:
    iVar4 = _sscanf(pcVar18,"%u/%u");
    if (iVar4 != 2) break;
  }
  iVar3 = iVar3 << 2;
  pcVar8 = (char *)FUN_00006a74((long)iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%u/%u");
      if (iVar4 != 2) break;
      FUN_00006e48(pcVar9,local_154,uVar16);
      FUN_00006e48(pcVar9 + 4,local_158,uVar16);
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 8;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
  while( true ) {
    iVar3 = iVar3 + 1;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f528:
    iVar4 = _sscanf(pcVar18,"%u");
    if (iVar4 != 1) break;
  }
  iVar3 = iVar3 << 2;
  pcVar8 = (char *)FUN_00006a74((long)iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%u");
      if (iVar4 != 1) break;
      FUN_00006e48(pcVar9,local_154,uVar16);
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 4;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
  while( true ) {
    iVar3 = iVar3 + 1;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f4cc:
    iVar4 = _sscanf(pcVar18,"%u");
    if (iVar4 != 1) break;
  }
  iVar3 = iVar3 << 1;
  pcVar8 = (char *)FUN_00006a74((long)iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%u");
      if (iVar4 != 1) break;
      FUN_00006de4(pcVar9,(undefined2)local_154,uVar16);
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 2;
    } while (pcVar10 != (char *)0x0);
    goto LAB_0000fba0;
  }
  goto LAB_0000fcac;
switchD_0000f34c_caseD_2:
  if (bVar12) {
    pcVar8 = (char *)FUN_0000fd9c();
    if (pcVar8 == (char *)0x0) goto LAB_0000fcac;
    sVar7 = _strlen(pcVar8);
    iVar3 = (int)sVar7 + 1;
  }
  else {
    sVar7 = _strlen(param_5);
    iVar3 = (int)sVar7;
    pcVar8 = (char *)FUN_00006a74((long)iVar3);
    if (pcVar8 == (char *)0x0) goto LAB_0000fcac;
    _memcpy(pcVar8,param_5,(long)iVar3);
  }
  goto LAB_0000fba0;
  while( true ) {
    iVar3 = iVar3 + 1;
    pcVar9 = _strchr(pcVar18,0x20);
    pcVar18 = pcVar9 + 1;
    if (pcVar9 == (char *)0x0) break;
LAB_0000f36c:
    iVar4 = _sscanf(pcVar18,"%u");
    if (iVar4 != 1) break;
  }
  pcVar8 = (char *)FUN_00006a74(iVar3);
  pcVar18 = param_5;
  pcVar9 = pcVar8;
  if (pcVar8 != (char *)0x0) {
    do {
      iVar4 = _sscanf(pcVar18,"%u");
      if (iVar4 != 1) break;
      *pcVar9 = (char)local_154;
      pcVar10 = _strchr(pcVar18,0x20);
      pcVar18 = pcVar10 + 1;
      pcVar9 = pcVar9 + 1;
    } while (pcVar10 != (char *)0x0);
LAB_0000fba0:
    puVar15 = (uint *)(param_1 + 8);
    uVar16 = *puVar15;
    if (((uVar16 & 1) != 0) && (*param_1 != 0)) {
      FUN_00006b04();
      uVar16 = *puVar15;
    }
    if (((uVar16 >> 1 & 1) != 0) && (param_1[1] != 0)) {
      FUN_00006b04();
      uVar16 = *puVar15;
    }
    if (((uVar16 >> 2 & 1) != 0) && (param_1[3] != 0)) {
      FUN_00006b04();
      uVar16 = *puVar15;
    }
    if (((uVar16 >> 3 & 1) != 0) && (param_1[4] != 0)) {
      FUN_00006b04();
      uVar16 = *puVar15;
    }
    if (((uVar16 >> 4 & 1) != 0) && (param_1[10] != 0)) {
      FUN_00006b04();
      uVar16 = *puVar15;
    }
    if (((uVar16 >> 0xc & 1) != 0) && (param_1[0xc] != 0)) {
      FUN_00006b04();
      uVar16 = *puVar15;
    }
    *(uint *)(param_1 + 8) = uVar16 & 0xffffefe0;
    *param_1 = (long)param_2;
    param_1[1] = param_3;
    param_1[2] = *(long *)(puVar6 + 0x14);
    param_1[3] = (long)param_4;
    lVar11 = FUN_0000fd9c(param_5);
    param_1[4] = lVar11;
    *(undefined2 *)((long)param_1 + 0x44) = *puVar6;
    *(ushort *)((long)param_1 + 0x46) = uVar19;
    *(int *)(param_1 + 9) = iVar3;
    param_1[10] = (long)pcVar8;
    *(undefined4 *)(param_1 + 0xb) = 0;
    param_1[0xc] = 0;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x118;
    if (pcVar17 != (char *)0x0) {
      FUN_00006b04(pcVar17);
    }
    uVar5 = 0;
    DAT_00030548 = (undefined8 ****)local_150;
    goto LAB_0000fcc0;
  }
LAB_0000fcac:
  if (pcVar17 != (char *)0x0) {
    FUN_00006b04();
  }
LAB_0000fcb4:
  DAT_00030548 = (undefined8 ****)local_150;
LAB_0000fcbc:
  uVar5 = 0xfffffffd;
LAB_0000fcc0:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar5);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_0000fcfc @ 0000fcfc */

void FUN_0000fcfc(char *param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  lVar3 = 0;
  if ((param_1 != (char *)0x0) &&
     (pcVar2 = *(char **)(param_2 + 8), lVar3 = 0, pcVar2 != (char *)0x0)) {
    uVar5 = 0;
    puVar6 = (undefined8 *)(param_2 + 0x38);
    do {
      if ((*pcVar2 == '\0') || (iVar1 = _strcmp(pcVar2,param_1), iVar1 == 0)) {
        lVar3 = param_2 + (uVar5 & 0xffffffff) * 0x30;
        goto LAB_0000fd6c;
      }
      uVar5 = uVar5 + 1;
      pcVar2 = (char *)*puVar6;
      puVar6 = puVar6 + 6;
    } while (pcVar2 != (char *)0x0);
    lVar3 = 0;
  }
LAB_0000fd6c:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar3);
}



/* ============================================================ */
/* Function: FUN_0000fd9c @ 0000fd9c */

void FUN_0000fd9c(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_1 != (char *)0x0) {
    sVar1 = _strlen(param_1);
    pcVar2 = (char *)FUN_00006a74((long)((int)sVar1 + 1));
    if (pcVar2 != (char *)0x0) {
      _strcpy(pcVar2,param_1);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0000fe0c @ 0000fe0c */

/* WARNING: Removing unreachable block (ram,0x00010298) */
/* WARNING: Removing unreachable block (ram,0x00010038) */
/* WARNING: Removing unreachable block (ram,0x000103ec) */

void FUN_0000fe0c(long param_1,char *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  size_t sVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 *local_70;
  undefined1 auStack_68 [8];
  undefined8 *local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024018;
  *param_3 = 0;
  iVar1 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),param_2,0,0,0,&local_70);
  if (iVar1 == 0) {
    puVar4 = (undefined8 *)FUN_0000bc58("","",0,0,0,0,0);
    if (puVar4 != (undefined8 *)0x0) {
      uVar3 = 0;
      uVar15 = local_70[3];
      uVar14 = local_70[2];
      uVar13 = local_70[5];
      uVar12 = local_70[4];
      uVar16 = *local_70;
      puVar4[1] = local_70[1];
      *puVar4 = uVar16;
      puVar4[3] = uVar15;
      puVar4[2] = uVar14;
      puVar4[5] = uVar13;
      puVar4[4] = uVar12;
      uVar15 = local_70[9];
      uVar14 = local_70[8];
      uVar13 = local_70[0xb];
      uVar12 = local_70[10];
      uVar18 = local_70[7];
      uVar16 = local_70[6];
      puVar4[0xc] = local_70[0xc];
      puVar4[9] = uVar15;
      puVar4[8] = uVar14;
      puVar4[0xb] = uVar13;
      puVar4[10] = uVar12;
      puVar4[7] = uVar18;
      puVar4[6] = uVar16;
      local_70[10] = 0;
      local_70[1] = 0;
      *local_70 = 0;
      local_70[3] = 0;
      local_70[2] = 0;
      local_70[5] = 0;
      local_70[4] = 0;
      local_70[7] = 0;
      local_70[6] = 0;
      *(undefined8 *)((long)local_70 + 0x44) = 0;
      *(undefined8 *)((long)local_70 + 0x3c) = 0;
      *(uint *)(local_70 + 8) = *(uint *)(puVar4 + 8) & 0x80;
      local_70[6] = puVar4;
      *param_3 = (long)local_70;
      goto LAB_000103b0;
    }
  }
  else {
    iVar1 = FUN_000143e0(*(undefined8 *)(param_1 + 0x50),"jpegh",auStack_68);
    if (iVar1 == 0) {
      local_70 = (undefined8 *)0x0;
      lVar8 = FUN_00014620(param_2,&DAT_0002cd10);
      if (lVar8 == 0) {
LAB_00010030:
        uVar3 = 0xfffffffd;
        goto LAB_000103b0;
      }
      uVar3 = 0xffffffff;
      switch(*(undefined4 *)(lVar8 + 0x18)) {
      case 1:
switchD_00010018_caseD_6:
        uVar3 = 0;
        local_60 = *(undefined8 **)(param_1 + 0x50);
LAB_00010024:
        iVar1 = (int)uVar3;
        local_70 = local_60;
        goto joined_r0x0000ffd0;
      case 3:
        FUN_0000fe0c(param_1,*(undefined8 *)(lVar8 + 8),&local_60);
        uVar3 = FUN_0000f124(local_60,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),
                             "undef","");
        local_70 = local_60;
        break;
      case 4:
        FUN_0000fe0c(param_1,"jpeg",&local_60);
        FUN_0000f124(local_60,"jpeg",*(undefined8 *)(lVar8 + 8),"undef","");
        pcVar11 = *(char **)(lVar8 + 0x10);
        uVar2 = FUN_0001040c(pcVar11);
        sVar5 = _strlen(pcVar11);
        iVar1 = (int)sVar5 + 3;
        puVar6 = (undefined2 *)FUN_00006a74((long)(int)(iVar1 + uVar2));
        if (puVar6 == (undefined2 *)0x0) {
LAB_00010290:
          uVar3 = 0xfffffffe;
          goto LAB_000103b0;
        }
        *puVar6 = 0;
        _strcpy((char *)(puVar6 + 1),*(char **)(lVar8 + 0x10));
        if (0 < (int)uVar2) {
          uVar9 = (ulong)uVar2 - 1;
          uVar10 = (ulong)uVar2 + 1 & 0x1fffffffe;
          uVar19 = 1;
          uVar17 = 0;
          do {
            if (uVar17 <= uVar9) {
              *(undefined1 *)((long)puVar6 + uVar17 + (long)iVar1) = 0;
            }
            if (uVar19 <= uVar9) {
              *(undefined1 *)((long)puVar6 + uVar19 + (long)iVar1) = 0;
            }
            uVar17 = uVar17 + 2;
            uVar19 = uVar19 + 2;
            uVar10 = uVar10 - 2;
          } while (uVar10 != 0);
        }
        if ((local_60[10] != 0) && ((*(byte *)(local_60 + 8) >> 4 & 1) != 0)) {
          FUN_00006b04();
        }
        *(uint *)(local_60 + 9) = iVar1 + uVar2;
        local_60[10] = puVar6;
        *(uint *)(local_60 + 8) = *(uint *)(local_60 + 8) | 0x10;
        local_70 = local_60;
        puVar4 = local_60;
        if (uVar2 != 0) {
LAB_00010208:
          puVar7 = (undefined8 *)FUN_00006a74(8);
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0x8002a4949;
            lVar8 = FUN_0000bc58("tiffh","IFDHeader",0x10,0,7,8,puVar7);
            if (lVar8 != 0) {
              puVar4[7] = lVar8;
              local_60 = (undefined8 *)FUN_0000bc58("tiffh","IFD",0,0,7,0,0);
              if (local_60 != (undefined8 *)0x0) {
                uVar3 = 0;
                *(undefined8 **)(lVar8 + 0x38) = local_60;
                goto LAB_00010024;
              }
            }
          }
          goto LAB_00010290;
        }
        goto LAB_000102dc;
      case 9:
        FUN_0000fe0c(param_1,*(undefined8 *)(lVar8 + 8),&local_60);
        uVar3 = *(undefined8 *)(lVar8 + 8);
        uVar12 = *(undefined8 *)(lVar8 + 0x10);
LAB_000102b4:
        uVar3 = FUN_0000f124(local_60,uVar3,uVar12,"long","");
        *(undefined4 *)(local_60 + 9) = 4;
        local_70 = local_60;
      }
switchD_0000ff88_caseD_2:
      iVar1 = (int)uVar3;
    }
    else {
      iVar1 = FUN_000143e0(*(undefined8 *)(param_1 + 0x50),"tiffh",auStack_68);
      if (iVar1 != 0) {
        iVar1 = FUN_000143e0(*(undefined8 *)(param_1 + 0x50),"psdh",auStack_68);
        if (iVar1 == 0) {
          local_70 = (undefined8 *)0x0;
          lVar8 = FUN_00014620(param_2,&DAT_0002ce90);
          if (lVar8 != 0) {
            switch(*(undefined4 *)(lVar8 + 0x18)) {
            case 6:
              goto switchD_00010018_caseD_6;
            case 7:
              FUN_0000fe0c(param_1,*(undefined8 *)(lVar8 + 8),&local_60);
              FUN_0000f124(local_60,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),"undef"
                           ,"");
              uVar3 = 0;
              local_70 = local_60;
              goto switchD_0000ff88_caseD_2;
            case 8:
              uVar3 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),"tiffh","IFD",0,0,&local_60);
              if ((int)uVar3 != 0) {
                FUN_0000fe0c(param_1,*(undefined8 *)(lVar8 + 8),&local_60);
                FUN_0000f124(local_60,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),
                             "undef","");
                puVar4 = local_60;
                goto LAB_00010208;
              }
              break;
            case 9:
              FUN_0000fe0c(param_1,*(undefined8 *)(lVar8 + 8),&local_60);
              uVar3 = *(undefined8 *)(lVar8 + 8);
              uVar12 = *(undefined8 *)(lVar8 + 0x10);
              goto LAB_000102b4;
            default:
              uVar3 = 0xffffffff;
              goto LAB_000103b0;
            }
            goto LAB_00010024;
          }
          goto LAB_00010030;
        }
        if (*(long *)(param_1 + 0x50) != 0) {
          uVar3 = 0xffffffff;
          goto LAB_000103b0;
        }
      }
      uVar3 = FUN_00014478(param_1,param_2,&local_70);
      iVar1 = (int)uVar3;
    }
joined_r0x0000ffd0:
    if (iVar1 != 0) goto LAB_000103b0;
LAB_000102dc:
    puVar4 = local_70;
    *(uint *)(local_70 + 8) = *(uint *)(local_70 + 8) | 0x100;
    lVar8 = FUN_0000bc58("","",0,0,0,0,0);
    if (lVar8 != 0) {
      *(uint *)(lVar8 + 0x40) = *(uint *)(puVar4 + 8) & 0x80;
      puVar4[7] = lVar8;
      *param_3 = lVar8;
      iVar1 = _strcmp(param_2,"iptc");
      if (iVar1 == 0) {
        lVar8 = FUN_0000bc58("","",0,0,0,0,0);
        if (lVar8 == 0) goto LAB_000103ac;
        *(uint *)(lVar8 + 0x40) = *(uint *)(puVar4 + 8) & 0x80;
        uVar3 = FUN_0000f124(lVar8,param_2,"RecordVersion","undef","0 2");
        if ((int)uVar3 == 0) {
          puVar4[7] = lVar8;
          *(long *)(lVar8 + 0x30) = *param_3;
          goto LAB_000103b0;
        }
        FUN_00006b04(lVar8);
      }
      uVar3 = 0;
      goto LAB_000103b0;
    }
  }
LAB_000103ac:
  uVar3 = 0xfffffffe;
LAB_000103b0:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}



/* ============================================================ */
/* Function: FUN_0001040c @ 0001040c */

void FUN_0001040c(char *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  iVar1 = _strcmp(param_1,"Exif");
  if ((((iVar1 == 0) || (iVar1 = _strcmp(param_1,"EXIF"), iVar1 == 0)) ||
      (iVar1 = _strcmp(param_1,"Meta"), iVar1 == 0)) ||
     (iVar1 = _strcmp(param_1,"META"), iVar1 == 0)) {
    lVar2 = 1;
  }
  else {
    iVar1 = _strcmp(param_1,"ICC_PROFILE");
    lVar2 = (ulong)(iVar1 == 0) << 1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2);
}



/* ============================================================ */
/* Function: FUN_000104cc @ 000104cc */

void FUN_000104cc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  long local_140;
  undefined8 **local_138;
  undefined8 uStack_130;
  int aiStack_11c [49];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024018;
  local_138 = DAT_00030548;
  uStack_130 = 0;
  DAT_00030548 = &local_138;
  iVar1 = _setjmp(aiStack_11c);
  if (iVar1 == 0) {
    uVar2 = FUN_0000eff8(*(undefined8 *)(param_1 + 0x50),param_2,param_3,param_4,param_5,&local_140)
    ;
    if ((int)uVar2 == 0) {
      *(uint *)(local_140 + 0x40) = *(uint *)(local_140 + 0x40) | 0x200;
      DAT_00030548 = (undefined8 ***)local_138;
    }
    else {
      uVar2 = 0xfffffff9;
    }
  }
  else {
    uVar2 = 0xfffffff8;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_000105b0 @ 000105b0 */

void FUN_000105b0(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 ***local_118;
  undefined8 uStack_110;
  int aiStack_fc [49];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  local_118 = DAT_00030548;
  uStack_110 = 0;
  DAT_00030548 = &local_118;
  iVar1 = _setjmp(aiStack_fc);
  if (iVar1 == 0) {
    plVar2 = (long *)FUN_00006a74(0x100);
    if (plVar2 != (long *)0x0) {
      lVar3 = *(long *)(param_1 + 0x50);
      while ((lVar3 != 0 && ((*(byte *)(lVar3 + 0x41) >> 1 & 1) != 0))) {
        lVar3 = *(long *)(lVar3 + 0x30);
      }
      *plVar2 = param_1;
      *(undefined4 *)(plVar2 + 1) = 0;
      plVar2[2] = lVar3;
    }
    DAT_00030548 = (undefined8 ****)local_118;
  }
  else {
    plVar2 = (long *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(plVar2);
}



/* ============================================================ */
/* Function: FUN_00010680 @ 00010680 */

undefined8 FUN_00010680(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  *param_2 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 8);
    uVar6 = (ulong)uVar1;
    if (-1 < (int)uVar1) {
      lVar3 = *(long *)(param_1 + uVar6 * 8 + 0x10);
      *param_2 = lVar3;
      if (lVar3 != 0) {
        lVar8 = *(long *)(lVar3 + 0x38);
        lVar7 = lVar3;
        if ((lVar8 != 0) && ((*(byte *)(lVar3 + 0x40) >> 6 & 1) == 0)) {
          do {
            if ((*(byte *)(lVar8 + 0x41) >> 1 & 1) == 0) {
              *(uint *)(param_1 + 8) = uVar1 + 1;
              if ((int)uVar1 < 0x1d) {
                uVar4 = 0;
                *(long *)(param_1 + (long)(int)(uVar1 + 1) * 8 + 0x10) = lVar8;
              }
              else {
                *(undefined4 *)(param_1 + 8) = 0xffffffff;
                uVar4 = 0xfffffff8;
              }
              goto LAB_0001073c;
            }
            lVar8 = *(long *)(lVar8 + 0x30);
          } while (lVar8 != 0);
        }
        do {
          lVar7 = *(long *)(lVar7 + 0x30);
          if (lVar7 == 0) break;
        } while ((*(byte *)(lVar7 + 0x41) >> 1 & 1) != 0);
LAB_00010718:
        iVar5 = (int)uVar6;
        if ((lVar7 != 0) && ((*(byte *)(lVar3 + 0x40) >> 5 & 1) == 0)) {
          uVar4 = 0;
          *(long *)(param_1 + (long)iVar5 * 8 + 0x10) = lVar7;
          goto LAB_0001073c;
        }
        uVar6 = (ulong)(iVar5 - 1U);
        *(uint *)(param_1 + 8) = iVar5 - 1U;
        if (0 < iVar5) {
          lVar3 = *(long *)(param_1 + uVar6 * 8 + 0x10);
          lVar7 = lVar3;
          do {
            lVar7 = *(long *)(lVar7 + 0x30);
            if (lVar7 == 0) break;
          } while ((*(byte *)(lVar7 + 0x41) >> 1 & 1) != 0);
          goto LAB_00010718;
        }
        uVar4 = 0;
        goto LAB_0001073c;
      }
    }
  }
  uVar4 = 1;
LAB_0001073c:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}



/* ============================================================ */
/* Function: FUN_000107a8 @ 000107a8 */

void FUN_000107a8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  *param_4 = 0;
  if (((param_1 == 0) || (*(long *)(param_1 + 0x38) == 0)) ||
     (uVar1 = FUN_0000eff8(), (int)uVar1 != 0)) {
    uVar1 = 0xfffffff9;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_00010814 @ 00010814 */

void FUN_00010814(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 < 0x11) {
    uVar1 = (&DAT_00030380)[param_1];
  }
  else {
    uVar1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: FUN_00010874 @ 00010874 */

long FUN_00010874(long param_1,uint *param_2,long *param_3,undefined8 *param_4)

{
  long *plVar1;
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  void *pvVar15;
  long lVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  char *pcVar19;
  size_t sVar20;
  char *pcVar21;
  undefined *puVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined4 *puVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  long *plVar31;
  int local_22c;
  char *local_228;
  undefined8 local_220;
  int iStack_218;
  int iStack_214;
  uint uStack_210;
  undefined8 local_208;
  int local_200;
  int iStack_1fc;
  int local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  long local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_00024018;
  uVar7 = param_2[2];
  uVar28 = (ulong)uVar7;
  if (*param_2 <= uVar7) {
    uVar3 = param_2[3];
    if ((uVar7 <= uVar3) && (uVar29 = param_2[4], uVar3 <= uVar29)) {
LAB_00010928:
      lVar16 = 0;
      switch(*(undefined4 *)(param_4 + 1)) {
      case 1:
        lVar24 = FUN_00011d20(uVar28,param_1,&local_220);
        if (((lVar24 == 0) || (*(short *)(lVar24 + 8) != -0x28)) || (*(short *)(lVar24 + 10) != 0))
        goto LAB_000108d0;
        lVar16 = 0;
        puVar22 = &UNK_0002e798;
        goto LAB_000109e0;
      case 2:
        if (*(long *)PTR____stack_chk_guard_00024018 == local_78) {
          lVar16 = FUN_000117d0(param_1,param_2,param_3,param_4);
          return lVar16;
        }
        goto LAB_000117cc;
      case 3:
        if (*(long *)PTR____stack_chk_guard_00024018 == local_78) {
          lVar16 = FUN_00011940(param_1,param_2,param_3,param_4);
          return lVar16;
        }
        goto LAB_000117cc;
      case 4:
      case 0x16:
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iStack_178 = uVar7 + 8;
        param_3[1] = 0;
        puVar22 = &DAT_00025fd0;
        break;
      case 5:
        if (param_3[1] == 0) goto LAB_000108d0;
        param_3[(ulong)*(uint *)(param_4 + 3) + 4] = *(long *)(param_3[1] + 0x50);
        lVar16 = 0;
        goto switchD_00010948_caseD_7;
      case 6:
        lVar24 = FUN_0000fcfc(param_3[(ulong)*(uint *)(param_4 + 3) + 4],param_4[2]);
        if (lVar24 != 0) goto code_r0x00010964;
        goto LAB_000108d0;
      default:
        goto switchD_00010948_caseD_7;
      case 8:
        uVar29 = *(uint *)(param_4 + 3);
        lVar24 = FUN_000149e4(param_1,uVar28,uVar3 - uVar7);
        lVar16 = 0;
        if (lVar24 != 0) {
          uVar7 = uVar29 & 0xff;
          uVar28 = (ulong)uVar7;
          if (uVar7 == 0xff) {
            uVar28 = 0;
            iVar11 = param_2[3] - param_2[2];
            iVar10 = iVar11;
            goto LAB_00010ae4;
          }
          uVar29 = uVar29 >> 8;
          goto LAB_00011394;
        }
        goto switchD_00010948_caseD_7;
      case 9:
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iStack_178 = uVar7 + 0x10;
        param_3[1] = 0;
        puVar22 = &DAT_00028260;
        break;
      case 10:
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iStack_178 = uVar7 + 7;
        param_3[1] = 0;
        puVar22 = &DAT_00028d70;
        break;
      case 0xb:
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iStack_178 = uVar7 + 0x1f;
        param_3[1] = 0;
        puVar22 = &DAT_00028d90;
        break;
      case 0xc:
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        uStack_f8 = 0;
        local_100 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_128 = 0;
        local_130 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        local_144 = 0;
        local_150 = 0;
        iStack_178 = 0;
        uStack_174 = 0;
        local_180 = 0;
        iStack_17c = 0;
        uStack_168 = 0;
        local_170 = 0;
        local_190 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        uStack_1e0 = 0;
        lVar16 = 0;
        if (0xb < uVar3) {
          if ((ulong)uVar3 - 0xc <= uVar28) goto LAB_000108d0;
          puVar26 = &local_1f0;
          goto LAB_00010cc0;
        }
        goto switchD_00010948_caseD_7;
      case 0xd:
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iStack_178 = uVar7 + 0x1c;
        param_3[1] = 0;
        puVar22 = &DAT_00025f70;
        break;
      case 0xe:
        local_130 = 0;
        iStack_178 = 0;
        uStack_174 = 0;
        local_180 = 0;
        iStack_17c = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        local_150 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        local_144 = 0;
        uStack_140 = 0;
        lVar16 = 0;
        if (uVar28 < (ulong)uVar3 - 5) {
          puVar27 = &local_180;
          goto LAB_00010fa4;
        }
        goto switchD_00010948_caseD_7;
      case 0xf:
        lVar16 = FUN_000149e4(param_1,uVar28,uVar3 - uVar7);
        if (lVar16 == 0) goto LAB_000108d0;
        pcVar19 = (char *)*param_4;
        if (*(long *)PTR____stack_chk_guard_00024018 == local_78) {
          iVar10 = param_2[3] - param_2[2];
          pcVar21 = "FpxrData";
          goto LAB_00011274;
        }
        goto LAB_000117cc;
      case 0x10:
        lVar16 = FUN_000149e4(param_1,uVar28,uVar3 - uVar7);
        if (lVar16 == 0) goto LAB_000108d0;
        lVar16 = FUN_0000bc58(*param_4,"XmpData",0,0,7,param_2[3] - param_2[2],lVar16);
        if ((lVar16 != 0) && (lVar24 = *param_3, *(long *)(lVar24 + 0x58) == 0)) {
          *(long *)(lVar24 + 0x58) = lVar16;
          uVar7 = param_2[2];
          *(ulong *)(lVar24 + 0x60) = (ulong)uVar7;
          *(ulong *)(lVar24 + 0x68) = (ulong)(param_2[3] - uVar7);
        }
        goto switchD_00010948_caseD_7;
      case 0x11:
        lVar16 = FUN_000149e4(param_1,uVar28,uVar3 - uVar7);
        if ((lVar16 == 0) || (param_2[3] - param_2[2] < 0x10)) goto LAB_000108d0;
        if (*(long *)PTR____stack_chk_guard_00024018 == local_78) {
          iVar10 = (param_2[3] - param_2[2]) - 7;
          lVar16 = lVar16 + 7;
          pcVar19 = "jfif";
          pcVar21 = "Data";
LAB_00011274:
          lVar16 = FUN_0000bc58(pcVar19,pcVar21,0,0,7,iVar10,lVar16);
          return lVar16;
        }
        goto LAB_000117cc;
      case 0x12:
        if (param_3[1] == 0) goto LAB_000108d0;
        *(undefined4 *)((long)param_3 + (ulong)*(uint *)(param_4 + 3) * 4 + 0x10) = 0x33333333;
        lVar16 = 0;
        goto switchD_00010948_caseD_7;
      case 0x13:
        if (param_3[1] == 0) goto LAB_000108d0;
        param_3[(ulong)*(uint *)(param_4 + 3) + 8] = param_3[1];
        lVar16 = 0;
        goto switchD_00010948_caseD_7;
      case 0x14:
        uVar9 = FUN_0000d2a4(param_3[1]);
        *(undefined4 *)(param_3 + 3) = uVar9;
        FUN_00011e28(param_1,param_3);
        goto LAB_000108d0;
      case 0x15:
        lVar16 = FUN_000149e4(param_1,uVar28,uVar3 - uVar7);
        if ((lVar16 == 0) || (param_2[3] - param_2[2] < 0x11)) goto LAB_000108d0;
        lVar16 = FUN_0000bc58("icc","IccProfile",0,0,7,(param_2[3] - param_2[2]) - 0x10,
                              lVar16 + 0x10);
        if ((lVar16 != 0) &&
           (iVar10 = FUN_00013c34(*(undefined8 *)(lVar16 + 0x50),(long)*(int *)(lVar16 + 0x48),
                                  &local_180), iVar10 == 0)) {
          *(ulong *)(lVar16 + 0x20) = CONCAT44(iStack_17c,local_180);
          *(uint *)(lVar16 + 0x40) = *(uint *)(lVar16 + 0x40) | 8;
        }
        goto switchD_00010948_caseD_7;
      }
      iStack_17c = iStack_178;
      lVar16 = FUN_00010874(param_1,&local_180,param_3,puVar22);
      goto switchD_00010948_caseD_7;
    }
  }
  goto LAB_000108d0;
LAB_00010fa4:
  do {
    pcVar19 = (char *)FUN_000149e4(param_1,uVar28,5);
    lVar16 = local_150;
    if ((pcVar19 == (char *)0x0) || (*pcVar19 != '\x1c')) break;
    uVar17 = FUN_00006c58(pcVar19 + 3,1);
    uVar7 = (uint)uVar17;
    lVar16 = local_150;
    if ((uVar7 >> 0xf & 1) != 0) break;
    lVar24 = FUN_000149e4(param_1,uVar28,uVar7 + 5);
    lVar16 = local_150;
    if (lVar24 == 0) break;
    if (pcVar19[1] == '\x02') {
      puVar18 = (undefined4 *)FUN_0000bc58(*param_4,"iptctag",0x80,pcVar19[2],7,uVar17,lVar24 + 5);
      lVar16 = local_150;
      if (puVar18 == (undefined4 *)0x0) break;
      *(undefined4 **)(puVar27 + 0xc) = puVar18;
      puVar27 = puVar18;
      if (*(long *)(param_4[2] + 8) != 0) {
        plVar31 = (long *)(param_4[2] + 0x18);
        do {
          if (*(ushort *)(plVar31 + -3) == (ushort)(byte)pcVar19[2]) {
            *(long *)(puVar18 + 2) = plVar31[-2];
            *(long *)(puVar18 + 4) = plVar31[2];
            uVar6 = *(ushort *)(plVar31 + -1);
            *(undefined8 *)(puVar18 + 6) = (&DAT_00030380)[uVar6];
            *(ushort *)((long)puVar18 + 0x46) = uVar6;
            puVar18[0x10] = puVar18[0x10] | (uint)*(ushort *)((long)plVar31 + -0x16);
            if (*plVar31 == 0) {
              FUN_00012d34(param_3,puVar18);
            }
            else {
              FUN_00011eb0(param_3,puVar18);
            }
            if (plVar31[1] != 0) {
              local_1f0 = *(undefined8 *)param_2;
              iVar10 = (int)uVar28 + 5;
              uStack_1e8 = CONCAT44(iVar10 + uVar7,iVar10);
              uStack_1e0 = CONCAT44(uStack_1e0._4_4_,param_2[4]);
              param_3[1] = (long)puVar18;
              lVar16 = FUN_00010874(param_1,&local_1f0,param_3);
              *(long *)(puVar18 + 0xe) = lVar16;
              if (lVar16 == 0) {
                puVar18[0x10] = puVar18[0x10] | 0x200;
              }
            }
            goto LAB_000110a4;
          }
          plVar1 = plVar31 + 4;
          plVar31 = plVar31 + 6;
        } while (*plVar1 != 0);
      }
      pcVar19 = (char *)FUN_00006a74(8);
      *(char **)(puVar18 + 2) = pcVar19;
      if (pcVar19 == (char *)0x0) {
        if (DAT_00030528 == 0) {
          DAT_00030528 = -2;
        }
        FUN_0000ef0c(puVar18);
        lVar16 = local_150;
        break;
      }
      puVar18[0x10] = puVar18[0x10] | 2;
      _sprintf(pcVar19," %d");
      FUN_00012d34(param_3,puVar18);
    }
LAB_000110a4:
    uVar28 = (ulong)(uVar7 + 5 + (int)uVar28);
    lVar16 = local_150;
  } while (uVar28 < (ulong)param_2[3] - 5);
  goto switchD_00010948_caseD_7;
LAB_00010cc0:
  do {
    piVar12 = (int *)FUN_000149e4(param_1,uVar28,0xc);
    lVar16 = local_1c0;
    if (piVar12 == (int *)0x0) break;
    iVar10 = *piVar12;
    uVar17 = FUN_00006c58(piVar12 + 1,1);
    iVar11 = (int)uVar28;
    if (param_2[3] - iVar11 < *(byte *)((long)piVar12 + 6) + 7) goto LAB_000108d0;
    ___memcpy_chk(&local_180,(long)piVar12 + 7,*(byte *)((long)piVar12 + 6),0x100);
    *(undefined1 *)((long)&local_180 + (ulong)*(byte *)((long)piVar12 + 6)) = 0;
    uVar30 = (ulong)(*(byte *)((long)piVar12 + 6) + 2) & 0x1fe;
    if (*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x140U < (long)piVar12 + uVar30 + 9)
    goto LAB_000108d0;
    uVar13 = FUN_00006cb8((long)piVar12 + uVar30 + 6,1);
    iVar8 = (int)uVar30 + 10;
    iVar23 = (int)uVar13;
    if (iVar10 == 0x4d494238) {
      lVar24 = FUN_000149e4(param_1,uVar28,iVar8 + iVar23);
      lVar16 = local_1c0;
      if ((lVar24 == 0) ||
         (puVar14 = (undefined8 *)
                    FUN_0000bc58(*param_4,"pstag",0x80,uVar17,7,uVar13,lVar24 + uVar30 + 10),
         lVar16 = local_1c0, puVar14 == (undefined8 *)0x0)) break;
      puVar26[6] = puVar14;
      puVar26 = puVar14;
      if (*(long *)(param_4[2] + 8) != 0) {
        plVar31 = (long *)(param_4[2] + 0x18);
        do {
          if ((uint)*(ushort *)(plVar31 + -3) == (uint)uVar17) {
            puVar14[1] = plVar31[-2];
            puVar14[2] = plVar31[2];
            uVar6 = *(ushort *)(plVar31 + -1);
            puVar14[3] = (&DAT_00030380)[uVar6];
            *(ushort *)((long)puVar14 + 0x46) = uVar6;
            *(uint *)(puVar14 + 8) =
                 *(uint *)(puVar14 + 8) | (uint)*(ushort *)((long)plVar31 + -0x16);
            if (*plVar31 == 0) {
              FUN_00012d34(param_3,puVar14);
            }
            else {
              FUN_00011eb0(param_3,puVar14);
            }
            if (plVar31[1] != 0) {
              local_220 = *(undefined8 *)param_2;
              uStack_210 = param_2[4];
              _iStack_218 = CONCAT44(iVar23 + iVar8 + iVar11,iVar8 + iVar11);
              param_3[1] = (long)puVar14;
              lVar16 = FUN_00010874(param_1,&local_220,param_3);
              puVar14[7] = lVar16;
              if (lVar16 == 0) {
                *(uint *)(puVar14 + 8) = *(uint *)(puVar14 + 8) | 0x200;
              }
            }
            goto LAB_00010e68;
          }
          plVar1 = plVar31 + 4;
          plVar31 = plVar31 + 6;
        } while (*plVar1 != 0);
      }
      pcVar19 = (char *)FUN_00006a74(8);
      puVar14[1] = pcVar19;
      if (pcVar19 == (char *)0x0) {
LAB_000117a0:
        if (DAT_00030528 == 0) {
          DAT_00030528 = -2;
        }
        FUN_0000ef0c(puVar14);
        lVar16 = local_1c0;
        break;
      }
      *(uint *)(puVar14 + 8) = *(uint *)(puVar14 + 8) | 2;
      _sprintf(pcVar19," %04x");
      if ((uint)uVar17 - 2000 < 1000) {
        pvVar15 = (void *)FUN_00006a74(*(undefined1 *)((long)piVar12 + 6));
        puVar14[0xc] = pvVar15;
        if (pvVar15 == (void *)0x0) goto LAB_000117a0;
        _memcpy(pvVar15,&local_180,(ulong)*(byte *)((long)piVar12 + 6));
        *(uint *)(puVar14 + 0xb) = (uint)*(byte *)((long)piVar12 + 6);
      }
      FUN_00012d34(param_3,puVar14);
    }
LAB_00010e68:
    uVar28 = (ulong)(iVar8 + iVar11 + (iVar23 + 1U & 0xfffffffe));
    lVar16 = local_1c0;
  } while (uVar28 < (ulong)param_2[3] - 0xc);
  goto switchD_00010948_caseD_7;
LAB_00010ae4:
  do {
    if (0x15 < iVar10) {
      if (*(char *)(lVar24 + uVar28) == 'M') {
        if (((*(char *)(lVar24 + uVar28 + 1) == 'M') && (*(char *)(lVar24 + uVar28 + 2) == '\0')) &&
           (*(char *)(lVar24 + uVar28 + 3) == '*')) {
          uVar17 = 1;
          goto LAB_00010b5c;
        }
      }
      else if (((*(char *)(lVar24 + uVar28) == 'I') && (*(char *)(lVar24 + uVar28 + 1) == 'I')) &&
              ((*(char *)(lVar24 + uVar28 + 2) == '*' && (*(char *)(lVar24 + uVar28 + 3) == '\0'))))
      {
        uVar17 = 0;
LAB_00010b5c:
        uVar7 = FUN_00006cb8(lVar24 + uVar28 + 4,uVar17);
        if ((((uVar7 & 1) == 0) && (uVar7 < 0xfffffff2)) &&
           ((-1 < (int)(uVar7 + 0xe) &&
            (((int)(uVar7 + 0xe) <= iVar10 &&
             (iVar8 = FUN_000142d8(lVar24 + uVar28 + uVar7,iVar10 - uVar7,uVar17), iVar8 != 0))))))
        {
          uVar29 = 0x40;
          goto LAB_0001138c;
        }
      }
    }
    uVar28 = uVar28 + 1;
    iVar10 = iVar10 + -1;
  } while (uVar28 != 0x18);
  uVar28 = 0;
  while( true ) {
    iVar10 = FUN_000142d8(lVar24 + uVar28,iVar11,0);
    if (iVar10 != 0) {
      uVar29 = 0x80;
      goto LAB_0001138c;
    }
    iVar10 = FUN_000142d8(lVar24 + uVar28,iVar11,1);
    if (iVar10 != 0) break;
    uVar28 = uVar28 + 1;
    iVar11 = iVar11 + -1;
    if (uVar28 == 0x18) goto LAB_000108d0;
  }
  uVar29 = 0x81;
LAB_0001138c:
  if ((int)uVar28 != 0xff) {
LAB_00011394:
    lVar16 = FUN_0000bc58("makerh","MakerNoteHeader",(ulong)((int)param_3[2] == 1) << 7,0,7,uVar28,
                          lVar24);
    if (lVar16 != 0) {
      iVar10 = (int)uVar28;
      if ((uVar29 >> 6 & 1) == 0) {
        lVar24 = param_3[2];
        if ((uVar29 >> 7 & 1) != 0) {
          *(uint *)(param_3 + 2) = uVar29 & 0xff7f;
        }
        iVar10 = (param_2[2] + iVar10) - param_2[1];
        iStack_178 = (int)*(undefined8 *)(param_2 + 2);
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        iStack_17c = (int)((ulong)*(undefined8 *)param_2 >> 0x20);
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iVar11 = FUN_0000d160(iVar10,param_1,&local_180,param_3);
        iStack_17c = iStack_17c + iVar11;
        uVar17 = FUN_00014114(iVar10 - iVar11,param_1,&local_180,param_3,param_4);
        *(undefined8 *)(lVar16 + 0x38) = uVar17;
        *(int *)(param_3 + 2) = (int)lVar24;
      }
      else {
        iStack_178 = (int)*(undefined8 *)(param_2 + 2);
        uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
        local_180 = (undefined4)*(undefined8 *)param_2;
        iStack_17c = (int)((ulong)*(undefined8 *)param_2 >> 0x20);
        local_170 = CONCAT44(local_170._4_4_,param_2[4]);
        iStack_17c = iStack_17c + iVar10;
        iStack_178 = iStack_178 + iVar10;
        uVar17 = FUN_000117d0(param_1,&local_180,param_3,param_4);
        *(undefined8 *)(lVar16 + 0x38) = uVar17;
      }
    }
    goto switchD_00010948_caseD_7;
  }
LAB_000108d0:
  lVar16 = 0;
  goto switchD_00010948_caseD_7;
code_r0x00010964:
  lVar16 = 0;
  param_4 = *(undefined8 **)(lVar24 + 0x20);
  if (uVar29 < uVar3) goto switchD_00010948_caseD_7;
  goto LAB_00010928;
  while (lVar16 = lVar16 + 0x18, lVar16 != 0x600) {
LAB_000109e0:
    if (*(short *)((long)&DAT_0002e198 + lVar16) == -0x28) {
      puVar22 = (undefined *)((long)&DAT_0002e198 + lVar16);
      break;
    }
  }
  lVar16 = FUN_0000bc58("jpegh",*(undefined8 *)(puVar22 + 8),0x80,0xffd8,7,2,
                        *(undefined8 *)(lVar24 + 0x10));
  if (lVar16 == 0) goto switchD_00010948_caseD_7;
  *(uint *)((long)param_3 + 0x14) = uVar7;
  param_3[9] = lVar16;
  FUN_00011e28(param_1,param_3);
  if (((param_2[2] < *param_2) || (param_2[3] < param_2[2])) || (param_2[4] < param_2[3])) {
LAB_00011770:
    lVar25 = 0;
  }
  else {
    local_22c = uVar7 + *(ushort *)(lVar24 + 10) + 2;
    local_130 = 0;
    iStack_178 = 0;
    uStack_174 = 0;
    local_180 = 0;
    iStack_17c = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    local_144 = 0;
    uStack_140 = 0;
    lVar24 = FUN_00011d20(local_22c,param_1,&local_1f0);
    if (lVar24 == 0) goto LAB_00011770;
    puVar27 = &local_180;
    do {
      uVar6 = *(ushort *)(lVar24 + 10);
      uVar4 = *(ushort *)(lVar24 + 8);
      if (uVar6 < 2 || (uVar4 & 0xfff0) != 0xffe0) {
        local_228 = (char *)0x0;
      }
      else {
        pcVar19 = (char *)(*(long *)(lVar24 + 0x10) + 4);
        pvVar15 = _memchr(pcVar19,0,(ulong)(uVar6 - 2));
        pcVar21 = (char *)0x0;
        if ((long)pvVar15 - (long)pcVar19 < 0x101) {
          pcVar21 = pcVar19;
        }
        pcVar2 = (char *)0x0;
        if (0 < (long)pvVar15 - (long)pcVar19) {
          pcVar2 = pcVar21;
        }
        local_228 = (char *)0x0;
        if (pvVar15 != (void *)0x0) {
          local_228 = pcVar2;
        }
      }
      lVar25 = 0;
      do {
        if (*(ushort *)((long)&DAT_0002e198 + lVar25) == uVar4) {
          puVar22 = (undefined *)((long)&DAT_0002e198 + lVar25);
          goto LAB_000115c0;
        }
        lVar25 = lVar25 + 0x18;
      } while (lVar25 != 0x600);
      puVar22 = &UNK_0002e798;
LAB_000115c0:
      puVar18 = (undefined4 *)
                FUN_0000bc58(*param_4,*(undefined8 *)(puVar22 + 8),0x80,uVar4,7,uVar6,
                             *(long *)(lVar24 + 0x10) + 2);
      lVar25 = local_150;
      if (puVar18 == (undefined4 *)0x0) break;
      *(undefined4 **)(puVar27 + 0xc) = puVar18;
      if (*(short *)(lVar24 + 8) == -2) {
        lVar25 = *(long *)(lVar24 + 0x10);
        uVar6 = *(ushort *)(lVar24 + 10);
        pvVar15 = (void *)FUN_00006a74((ulong)uVar6 - 1);
        if (pvVar15 != (void *)0x0) {
          sVar20 = (ulong)uVar6 - 2;
          _memcpy(pvVar15,(void *)(lVar25 + 4),sVar20);
          *(undefined1 *)((long)pvVar15 + sVar20) = 0;
        }
        *(void **)(puVar18 + 8) = pvVar15;
        puVar18[0x10] = puVar18[0x10] | 8;
      }
      else {
        lVar25 = local_150;
        if (*(short *)(lVar24 + 8) == -0x26) break;
      }
      if (local_228 != (char *)0x0) {
        uVar17 = FUN_0000fd9c(local_228);
        *(undefined8 *)(puVar18 + 8) = uVar17;
        puVar18[0x10] = puVar18[0x10] | 8;
        pcVar19 = *(char **)(param_4[2] + 8);
        if (pcVar19 != (char *)0x0) {
          sVar5 = *(short *)(lVar24 + 8);
          plVar31 = (long *)(param_4[2] + 0x20);
          do {
            if (((short)plVar31[-4] == sVar5) && (iVar10 = _strcmp(pcVar19,local_228), iVar10 == 0))
            {
              if (*plVar31 == 0) {
                if (plVar31[-1] != 0) {
                  FUN_00011eb0(param_3,puVar18);
                }
              }
              else {
                local_208 = *(undefined8 *)param_2;
                local_200 = local_22c + 2;
                iStack_1fc = puVar18[0x12] + local_200;
                param_3[1] = (long)puVar18;
                local_1f8 = iStack_1fc;
                lVar25 = FUN_00010874(param_1,&local_208,param_3);
                *(long *)(puVar18 + 0xe) = lVar25;
                if (lVar25 == 0) {
                  puVar18[0x10] = puVar18[0x10] | 0x200;
                }
                sVar20 = _strlen(local_228);
                iVar10 = (int)sVar20 + 3;
                puVar18[0x12] = iVar10;
                iVar11 = FUN_0001040c(local_228);
                puVar18[0x12] = iVar10 + iVar11;
              }
              break;
            }
            pcVar19 = (char *)plVar31[3];
            plVar31 = plVar31 + 6;
          } while (pcVar19 != (char *)0x0);
        }
      }
      local_22c = local_22c + (uint)*(ushort *)(lVar24 + 10) + 2;
      lVar24 = FUN_00011d20(local_22c,param_1,&local_1f0);
      lVar25 = local_150;
      puVar27 = puVar18;
    } while (lVar24 != 0);
  }
  *(long *)(lVar16 + 0x38) = lVar25;
switchD_00010948_caseD_7:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_78) {
    return lVar16;
  }
LAB_000117cc:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000117d0 @ 000117d0 */

long FUN_000117d0(undefined8 param_1,uint *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 local_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024018;
  uVar1 = param_2[2];
  if (*param_2 <= uVar1) {
    if (((uVar1 <= param_2[3]) && (param_2[3] <= param_2[4])) &&
       (pcVar3 = (char *)FUN_000149e4(param_1,uVar1,8), pcVar3 != (char *)0x0)) {
      if (*pcVar3 == 'I') {
        if (pcVar3[1] == 'I') {
          uVar5 = 0;
          uVar6 = 0;
          goto LAB_00011880;
        }
      }
      else if ((*pcVar3 == 'M') && (pcVar3[1] == 'M')) {
        uVar6 = 0x80;
        uVar5 = 1;
LAB_00011880:
        *(undefined4 *)(param_3 + 0x10) = uVar5;
        iVar2 = FUN_00006d44(*(undefined2 *)(pcVar3 + 2));
        if (iVar2 == 0x2a) {
          lVar4 = FUN_0000bc58("tiffh","IFDHeader",uVar6,0,7,8,pcVar3);
          if (lVar4 != 0) {
            local_50 = param_2[4];
            _local_60 = CONCAT44(param_2[2],(int)*(undefined8 *)param_2);
            _uStack_58 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20),param_2[2]);
            uVar6 = FUN_00006d94(*(undefined4 *)(pcVar3 + 4),*(undefined4 *)(param_3 + 0x10));
            uVar6 = FUN_00014114(uVar6,param_1,&local_60,param_3,param_4);
            *(undefined8 *)(lVar4 + 0x38) = uVar6;
          }
          goto LAB_00011908;
        }
      }
    }
  }
  lVar4 = 0;
LAB_00011908:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_48) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00011940 @ 00011940 */

void FUN_00011940(undefined8 param_1,uint *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  char *pcVar14;
  long *plVar15;
  undefined2 *puVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 local_100;
  uint uStack_f8;
  uint uStack_f4;
  uint local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 local_90;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024018;
  uVar4 = param_2[2];
  if (((*param_2 <= uVar4) && (uVar4 <= param_2[3])) && (param_2[3] <= param_2[4])) {
    local_90 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_9c = 0;
    local_a4 = 0;
    uStack_a0 = 0;
    lVar7 = FUN_000149e4(param_1,uVar4,2);
    uVar8 = 0;
    if (lVar7 == 0) goto LAB_00011a24;
    lVar7 = param_3[2];
    uVar4 = FUN_00006c58();
    if (uVar4 - 1 < 1000) {
      uVar3 = uVar4 * 0xc + 6;
      if (((uVar3 <= param_2[3] - param_2[2]) && (uVar3 = param_2[2] + uVar3, *param_2 <= uVar3)) &&
         (uVar3 <= param_2[4])) {
        lVar9 = FUN_000149e4(param_1);
        uVar8 = 0;
        if (lVar9 != 0) {
          uVar18 = 0;
          puVar19 = &local_e0;
          do {
            puVar16 = (undefined2 *)(lVar9 + 2 + uVar18 * 0xc);
            uVar10 = FUN_00006d44(*puVar16,(int)param_3[2]);
            uVar11 = FUN_00006d44(puVar16[1],(int)param_3[2]);
            iVar5 = FUN_00006d94(*(undefined4 *)(puVar16 + 2),(int)param_3[2]);
            iVar6 = FUN_00006d94(*(undefined4 *)(puVar16 + 4),(int)param_3[2]);
            uVar8 = local_b0;
            if (0xc < (int)uVar11 - 1U) break;
            iVar5 = *(int *)(&DAT_0001bdb0 + (uVar11 & 0xffffffff) * 4) * iVar5;
            puVar12 = (undefined8 *)
                      FUN_0000bc58(*param_4,"",(uint)((int)lVar7 == 1) << 7,uVar10,uVar11,iVar5,0);
            uVar8 = local_b0;
            if (puVar12 == (undefined8 *)0x0) break;
            puVar19[6] = puVar12;
            if (iVar5 < 5) {
              puVar12[10] = puVar16 + 4;
LAB_00011b74:
              if (*(long *)(param_4[2] + 8) != 0) {
                plVar17 = (long *)(param_4[2] + 0x18);
                do {
                  if ((uint)*(ushort *)(plVar17 + -3) == (uint)uVar10) {
                    puVar12[1] = plVar17[-2];
                    puVar12[2] = plVar17[2];
                    *(uint *)(puVar12 + 8) =
                         *(uint *)(puVar12 + 8) | (uint)*(ushort *)((long)plVar17 + -0x16);
                    if (*plVar17 == 0) {
                      FUN_00012d34(param_3,puVar12);
                    }
                    else {
                      FUN_00011eb0(param_3,puVar12);
                    }
                    plVar15 = (long *)plVar17[1];
                    if (plVar15 == (long *)0x0) goto LAB_00011bd8;
                    local_100 = *(undefined8 *)param_2;
                    local_f0 = param_2[4];
                    uVar2 = param_2[1];
                    uVar3 = uVar2 + iVar6;
                    uVar1 = uVar3 + iVar5;
                    if (iVar5 < 5) {
                      uVar1 = local_f0;
                    }
                    _uStack_f8 = CONCAT44(uVar1,uVar3);
                    param_3[1] = (long)puVar12;
                    if (((*param_4 == *plVar15) && (*param_2 == (uint)local_100)) &&
                       ((local_100._4_4_ = (uint)((ulong)local_100 >> 0x20),
                        uVar2 == local_100._4_4_ &&
                        (((param_2[2] == uVar3 && (param_2[3] == uVar1)) && (param_2[4] == local_f0)
                         ))))) {
                      puVar12[7] = 0;
                    }
                    else {
                      lVar13 = FUN_00010874(param_1,&local_100,param_3);
                      puVar12[7] = lVar13;
                      if (lVar13 != 0) goto LAB_00011bd8;
                    }
                    if ((short)plVar17[-1] == 0xd) {
                      *(uint *)(puVar12 + 8) = *(uint *)(puVar12 + 8) | 0x200;
                    }
                    goto LAB_00011bd8;
                  }
                  plVar15 = plVar17 + 4;
                  plVar17 = plVar17 + 6;
                } while (*plVar15 != 0);
              }
              pcVar14 = (char *)FUN_00006a74(8);
              puVar12[1] = pcVar14;
              if (pcVar14 == (char *)0x0) {
                if (DAT_00030528 == 0) {
                  DAT_00030528 = -2;
                }
                FUN_0000ef0c(puVar12);
                uVar8 = local_b0;
                break;
              }
              *(uint *)(puVar12 + 8) = *(uint *)(puVar12 + 8) | 2;
              _sprintf(pcVar14," %04x");
              FUN_00012d34(param_3,puVar12);
            }
            else {
              if (iVar5 < 0x10000001) {
                lVar13 = FUN_000149e4(param_1,param_2[1] + iVar6,iVar5);
                puVar12[10] = lVar13;
                uVar8 = local_b0;
                if (lVar13 != 0) goto LAB_00011b74;
                break;
              }
              *(undefined4 *)(*param_3 + 0x70) = 1;
            }
LAB_00011bd8:
            uVar18 = uVar18 + 1;
            uVar8 = local_b0;
            puVar19 = puVar12;
          } while (uVar18 != uVar4);
        }
        goto LAB_00011a24;
      }
    }
  }
  uVar8 = 0;
LAB_00011a24:
  if (*(long *)PTR____stack_chk_guard_00024018 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar8);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00011d20 @ 00011d20 */

undefined8 * FUN_00011d20(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00024018;
  *param_3 = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  param_3[2] = 0;
  pcVar4 = (char *)FUN_000149e4(param_2,param_1,2);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 == -1)) && (bVar1 = pcVar4[1], 0xbf < bVar1)) {
    *(ushort *)(param_3 + 1) = bVar1 | 0xff00;
    if ((byte)(bVar1 + 0x30) < 10) {
      param_3[2] = pcVar4;
      goto LAB_00011d8c;
    }
    lVar5 = FUN_000149e4(param_2,param_1,4);
    if (lVar5 != 0) {
      uVar2 = ((*(ushort *)(lVar5 + 2) & 0xff00) << 0x10) >> 8 |
              (uint)*(ushort *)(lVar5 + 2) << 0x18;
      uVar3 = uVar2 >> 0x10;
      *(short *)((long)param_3 + 10) = (short)(uVar2 >> 0x10);
      if (1 < uVar3) {
        lVar5 = FUN_000149e4(param_2,param_1,uVar3 + 2);
        param_3[2] = lVar5;
        if (lVar5 != 0) goto LAB_00011d8c;
      }
    }
  }
  param_3 = (undefined8 *)0x0;
LAB_00011d8c:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}



/* ============================================================ */
/* Function: FUN_00011e28 @ 00011e28 */

void FUN_00011e28(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if (((*(int *)(param_2 + 0x14) != 0) && (*(long *)(param_2 + 0x48) != 0)) &&
     (*(int *)(param_2 + 0x18) != 0)) {
    uVar1 = FUN_000149e4();
    *(undefined8 *)(*(long *)(param_2 + 0x48) + 0x50) = uVar1;
    *(undefined4 *)(*(long *)(param_2 + 0x48) + 0x48) = *(undefined4 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_00011eb0 @ 00011eb0 */

void FUN_00011eb0(ulong *param_1,long param_2,undefined4 *param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  short sVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  ulong *puVar13;
  char *pcVar14;
  ulong uVar15;
  ulong *puVar16;
  long *plVar17;
  ulong uVar18;
  byte *pbVar19;
  double *pdVar20;
  long lVar21;
  double dVar22;
  double dVar23;
  ulong *local_478;
  double local_470 [129];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  uVar10 = *(uint *)(param_2 + 0x48);
  uVar15 = (ulong)uVar10;
  if (((int)uVar10 < 1) || (pbVar19 = *(byte **)(param_2 + 0x50), pbVar19 == (byte *)0x0))
  goto switchD_00011f50_caseD_1;
  uVar3 = *(uint *)(param_2 + 0x40);
  uVar8 = uVar10;
  if (0xff < (int)uVar10) {
    uVar8 = 0x100;
  }
  uVar2 = 0x18;
  if ((uVar3 & 0x440) == 0 || (int)uVar10 < 0x19) {
    uVar2 = uVar8;
  }
  uVar8 = uVar10;
  if ((uVar3 & 0x800) == 0) {
    uVar8 = uVar2;
  }
  puVar13 = param_1;
  switch(*param_3) {
  case 0:
    switch(*(undefined2 *)(param_2 + 0x46)) {
    case 1:
    case 6:
    case 7:
      if (uVar10 == 1) {
        if (*(long *)(*(long *)(param_3 + 2) + 8) != 0) {
          plVar17 = (long *)(*(long *)(param_3 + 2) + 0x10);
          do {
            if (*(ushort *)(plVar17 + -2) == (ushort)*pbVar19) {
              lVar21 = *plVar17;
              if (lVar21 != 0) goto LAB_00012688;
              break;
            }
            plVar1 = plVar17 + 2;
            plVar17 = plVar17 + 3;
          } while (*plVar1 != 0);
        }
        lVar21 = 0;
LAB_00012688:
        *(long *)(param_2 + 0x28) = lVar21;
        if (0 < (int)uVar8) goto LAB_00012694;
        bVar5 = false;
        lVar21 = 0;
      }
      else {
LAB_00012694:
        iVar9 = FUN_00012c78(local_470,*pbVar19,*(undefined8 *)(param_3 + 2));
        if (uVar8 != 1) {
          uVar15 = 1;
          do {
            iVar11 = FUN_00012c78(local_470,*(undefined1 *)(*(long *)(param_2 + 0x50) + uVar15),
                                  *(undefined8 *)(param_3 + 2));
            iVar9 = iVar11 + iVar9;
            uVar15 = uVar15 + 1;
          } while (uVar8 != uVar15);
        }
        lVar21 = (long)iVar9;
        bVar5 = true;
      }
      local_478 = (ulong *)FUN_00006a74(lVar21);
      if (local_478 != (ulong *)0x0) {
        *(ulong **)(param_2 + 0x20) = local_478;
        *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 8;
        if (bVar5) {
          uVar15 = 0;
          iVar9 = 0;
          do {
            iVar11 = FUN_00012c78(local_470,*(undefined1 *)(*(long *)(param_2 + 0x50) + uVar15),
                                  *(undefined8 *)(param_3 + 2));
            _memcpy((char *)((long)local_478 + (long)iVar9),local_470,(long)iVar11);
            iVar9 = iVar11 + iVar9;
            uVar15 = uVar15 + 1;
          } while (uVar8 != uVar15);
          goto LAB_000129a4;
        }
        goto LAB_000129c4;
      }
LAB_000129ac:
      param_1 = local_478;
      if (DAT_00030528 == 0) {
        DAT_00030528 = -2;
      }
      break;
    case 2:
    case 5:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      goto switchD_00011f50_caseD_6;
    case 3:
    case 8:
      if (uVar10 == 2) {
        uVar10 = FUN_00006c58(pbVar19,(int)param_1[2]);
        if (*(long *)(*(long *)(param_3 + 2) + 8) != 0) {
          plVar17 = (long *)(*(long *)(param_3 + 2) + 0x10);
          do {
            if (*(ushort *)(plVar17 + -2) == uVar10) {
              lVar21 = *plVar17;
              if (lVar21 != 0) goto LAB_00012808;
              break;
            }
            plVar1 = plVar17 + 2;
            plVar17 = plVar17 + 3;
          } while (*plVar1 != 0);
        }
        lVar21 = 0;
LAB_00012808:
        *(long *)(param_2 + 0x28) = lVar21;
        if (0 < (int)uVar8) goto LAB_00012814;
        bVar5 = false;
        lVar21 = 0;
      }
      else {
LAB_00012814:
        lVar21 = 0;
        iVar9 = 0;
        do {
          uVar12 = FUN_00006c58(*(long *)(param_2 + 0x50) + lVar21,(int)param_1[2]);
          iVar11 = FUN_00012c78(local_470,uVar12,*(undefined8 *)(param_3 + 2));
          iVar9 = iVar11 + iVar9;
          lVar21 = lVar21 + 2;
        } while ((int)lVar21 < (int)uVar8);
        lVar21 = (long)iVar9;
        bVar5 = true;
      }
      local_478 = (ulong *)FUN_00006a74(lVar21);
      if (local_478 == (ulong *)0x0) goto LAB_000129ac;
      *(ulong **)(param_2 + 0x20) = local_478;
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 8;
      if (!bVar5) goto LAB_000129c4;
      lVar21 = 0;
      iVar9 = 0;
      do {
        uVar12 = FUN_00006c58(*(long *)(param_2 + 0x50) + lVar21,(int)param_1[2]);
        iVar11 = FUN_00012c78(local_470,uVar12,*(undefined8 *)(param_3 + 2));
        _memcpy((char *)((long)local_478 + (long)iVar9),local_470,(long)iVar11);
        iVar9 = iVar11 + iVar9;
        lVar21 = lVar21 + 2;
      } while ((int)lVar21 < (int)uVar8);
LAB_000129a4:
      lVar21 = (long)(iVar9 + -1);
      goto LAB_000129c8;
    case 4:
    case 9:
      if (uVar10 == 4) {
        sVar6 = FUN_00006cb8(pbVar19,(int)param_1[2]);
        if (*(long *)(*(long *)(param_3 + 2) + 8) != 0) {
          plVar17 = (long *)(*(long *)(param_3 + 2) + 0x10);
          do {
            if ((short)plVar17[-2] == sVar6) {
              lVar21 = *plVar17;
              if (lVar21 != 0) goto LAB_000128e0;
              break;
            }
            plVar1 = plVar17 + 2;
            plVar17 = plVar17 + 3;
          } while (*plVar1 != 0);
        }
        lVar21 = 0;
LAB_000128e0:
        *(long *)(param_2 + 0x28) = lVar21;
        if (0 < (int)uVar8) goto LAB_000128ec;
        bVar5 = false;
        lVar21 = 0;
      }
      else {
LAB_000128ec:
        lVar21 = 0;
        iVar9 = 0;
        do {
          uVar7 = FUN_00006cb8(*(long *)(param_2 + 0x50) + lVar21,(int)param_1[2]);
          iVar11 = FUN_00012c78(local_470,uVar7,*(undefined8 *)(param_3 + 2));
          iVar9 = iVar11 + iVar9;
          lVar21 = lVar21 + 4;
        } while ((int)lVar21 < (int)uVar8);
        lVar21 = (long)iVar9;
        bVar5 = true;
      }
      local_478 = (ulong *)FUN_00006a74(lVar21);
      if (local_478 == (ulong *)0x0) goto LAB_000129ac;
      *(ulong **)(param_2 + 0x20) = local_478;
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 8;
      if (bVar5) {
        lVar21 = 0;
        iVar9 = 0;
        do {
          uVar7 = FUN_00006cb8(*(long *)(param_2 + 0x50) + lVar21,(int)param_1[2]);
          iVar11 = FUN_00012c78(local_470,uVar7,*(undefined8 *)(param_3 + 2));
          _memcpy((char *)((long)local_478 + (long)iVar9),local_470,(long)iVar11);
          iVar9 = iVar11 + iVar9;
          lVar21 = lVar21 + 4;
        } while ((int)lVar21 < (int)uVar8);
        goto LAB_000129a4;
      }
LAB_000129c4:
      lVar21 = -1;
LAB_000129c8:
      *(char *)((long)local_478 + lVar21) = '\0';
      param_1 = local_478;
    }
    break;
  case 1:
    break;
  case 2:
    puVar13 = (ulong *)FUN_00013c34(pbVar19,uVar15,&local_478);
    if ((int)puVar13 != 0) goto switchD_00011f50_caseD_6;
    *(ulong **)(param_2 + 0x20) = local_478;
    param_1 = puVar13;
    goto LAB_000127b8;
  case 3:
    if (9 < (int)uVar10) {
      param_1 = (ulong *)FUN_00006cb8(pbVar19 + 5,1);
      uVar10 = (uint)param_1;
      if (((-1 < (int)uVar10) && (uVar8 = *(int *)(param_2 + 0x48) >> 1, uVar10 < uVar8)) &&
         (param_1 = (ulong *)FUN_00006a74((long)(int)uVar8), local_478 = param_1,
         param_1 != (ulong *)0x0)) {
        *(char *)param_1 = '\0';
        *(ulong **)(param_2 + 0x20) = param_1;
        *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 8;
        iVar9 = uVar10 * 2 + 0xe;
        puVar13 = param_1;
        if (iVar9 < *(int *)(param_2 + 0x48)) {
          lVar21 = (long)iVar9;
          puVar16 = param_1;
          do {
            puVar13 = (ulong *)((long)puVar16 + 1);
            *(char *)puVar16 = *(char *)(*(long *)(param_2 + 0x50) + lVar21);
            lVar21 = lVar21 + 2;
            puVar16 = puVar13;
          } while (lVar21 < *(int *)(param_2 + 0x48));
        }
        local_478 = (ulong *)((long)puVar13 + 1);
        *(char *)puVar13 = '\0';
      }
    }
    break;
  case 4:
    puVar13 = (ulong *)FUN_00006a74(0x10);
    param_1 = (ulong *)0x0;
    local_478 = puVar13;
    if (puVar13 != (ulong *)0x0) {
      *(ulong **)(param_2 + 0x20) = puVar13;
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 8;
      FUN_00006c58(*(undefined8 *)(param_2 + 0x50),1);
      uVar10 = _sprintf((char *)puVar13,"%d");
      param_1 = (ulong *)(ulong)uVar10;
    }
    break;
  case 5:
    sVar6 = *(short *)(param_2 + 0x46);
    if (sVar6 != 3) {
      if (sVar6 == 10) {
        if (7 < (int)uVar10) {
          iVar11 = FUN_00006cb8(pbVar19,(int)param_1[2]);
          iVar9 = FUN_00006cb8(*(long *)(param_2 + 0x50) + 4,(int)param_1[2]);
          if (iVar9 == 0) {
            iVar9 = 1;
          }
          dVar22 = (double)iVar11;
          dVar23 = (double)iVar9;
          goto LAB_0001240c;
        }
      }
      else if ((sVar6 == 5) && (7 < (int)uVar10)) {
        uVar8 = FUN_00006cb8(pbVar19,(int)param_1[2]);
        uVar10 = FUN_00006cb8(*(long *)(param_2 + 0x50) + 4,(int)param_1[2]);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        dVar22 = (double)uVar8;
        dVar23 = (double)uVar10;
LAB_0001240c:
        dVar22 = dVar22 / dVar23;
        goto LAB_00012410;
      }
      break;
    }
    if ((int)uVar10 < 2) break;
    uVar10 = FUN_00006c58(pbVar19,(int)param_1[2]);
    dVar22 = (double)uVar10;
LAB_00012410:
    param_1 = (ulong *)FUN_00006a74(0x40);
    local_478 = param_1;
    if (param_1 == (ulong *)0x0) break;
    uVar4 = *(ushort *)(param_2 + 0x44);
    puVar13 = param_1;
    local_478 = param_1;
    if (uVar4 < 0x9201) {
      if (uVar4 == 0x829a) {
        if (dVar22 <= 0.0) {
          *(char *)((long)param_1 + 2) = '\0';
          uVar7 = 0x7330;
          goto LAB_00012b1c;
        }
        if (dVar22 <= 1000.0) {
          if (0.25 < dVar22) goto LAB_00012bac;
LAB_00012c58:
          pcVar14 = "1/%ds";
          goto LAB_000127ac;
        }
        uVar15 = 0x30303031203e;
LAB_00012a6c:
        uVar15 = uVar15 | 0x73000000000000;
        goto LAB_00012ab8;
      }
      if (uVar4 == 0x829d) {
        if (dVar22 <= 0.0) goto LAB_00012a18;
        if (dVar22 <= 1000.0) {
          if (dVar22 < 8.0) goto LAB_00012b90;
          goto LAB_00012bfc;
        }
        uVar15 = 0x3030303166203e;
        goto LAB_00012ab8;
      }
      goto switchD_00012458_caseD_9207;
    }
    switch(uVar4) {
    case 0x9201:
      if (dVar22 < -10.0) {
        uVar15 = 0x34323031203e;
        goto LAB_00012a6c;
      }
      if (14.0 < dVar22) {
        builtin_strncpy((char *)((long)param_1 + 7),"84s",4);
        pcVar14 = "< 1/16384s";
        goto LAB_00012ab4;
      }
      if (2.0 <= dVar22) {
        if (3.5 <= dVar22) {
          _exp2(dVar22);
        }
        else {
          _exp2(dVar22);
        }
        goto LAB_00012c58;
      }
      _exp2(-dVar22);
LAB_00012bac:
      pcVar14 = "%.1fs";
      break;
    case 0x9202:
    case 0x9205:
      if (20.0 < dVar22) {
        uVar15 = 0x3432303166203e;
        goto LAB_00012ab8;
      }
      if (-8.0 <= dVar22) {
        _exp2(dVar22 * 0.5);
        if (dVar22 < 6.0) {
LAB_00012b90:
          pcVar14 = "f%.1f";
        }
        else {
LAB_00012bfc:
          pcVar14 = "f%d";
        }
        break;
      }
LAB_00012a18:
      *(char *)((long)param_1 + 2) = '\0';
      uVar7 = 0x3066;
LAB_00012b1c:
      *(undefined2 *)param_1 = uVar7;
      goto LAB_000127b4;
    case 0x9203:
    case 0x9204:
      if (dVar22 < -100.0) {
        *(char *)(param_1 + 1) = '\0';
        pcVar14 = "< -100ev";
LAB_00012ab4:
        uVar15 = *(ulong *)pcVar14;
      }
      else {
        if (dVar22 <= 100.0) {
          pcVar14 = "%.2fev";
          break;
        }
        uVar15 = 0x7665303031203e;
      }
      goto LAB_00012ab8;
    case 0x9206:
      if (dVar22 < 0.0) {
        *(char *)((long)param_1 + 2) = '\0';
        uVar7 = 0x6d30;
        goto LAB_00012b1c;
      }
      if (dVar22 <= 1000.0) {
        if (10.0 <= dVar22) goto LAB_000122e0;
        pcVar14 = "%.2fm";
        break;
      }
      uVar15 = 0x6d30303031203e;
LAB_00012ab8:
      *param_1 = uVar15;
      goto LAB_000127b4;
    case 0x9207:
    case 0x9208:
    case 0x9209:
      goto switchD_00012458_caseD_9207;
    case 0x920a:
code_r0x00012778:
      if (dVar22 <= 0.0) {
        *(undefined4 *)param_1 = 0x6d6d30;
        goto LAB_000127b4;
      }
      if (10000.0 < dVar22) {
        *(undefined2 *)(param_1 + 1) = 0x6d;
        pcVar14 = "> 10000mm";
        goto LAB_00012ab4;
      }
      if (10.0 <= dVar22) {
        pcVar14 = "%dmm";
      }
      else {
        pcVar14 = "%.1fmm";
      }
      break;
    default:
      if (uVar4 == 0xa405) goto code_r0x00012778;
      goto switchD_00012458_caseD_9207;
    }
    goto LAB_000127ac;
  default:
switchD_00011f50_caseD_6:
    if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
      FUN_00012d34(param_1,param_2);
      return;
    }
    goto LAB_00012c74;
  case 7:
    sVar6 = *(short *)(param_2 + 0x44);
    if (sVar6 == 2) {
      if ((*(short *)(param_2 + 0x46) == 3) && (uVar10 == 4)) {
        puVar13 = (ulong *)FUN_00006a74(0x10);
        param_1 = (ulong *)0x0;
        local_478 = puVar13;
        if (puVar13 != (ulong *)0x0) {
          FUN_0000d37c(param_2,1);
          pcVar14 = "%u";
          goto LAB_000127ac;
        }
      }
    }
    else if (sVar6 == 0xe01) {
      if ((*(short *)(param_2 + 0x46) == 7) && (0x55a < (int)uVar10)) {
        puVar13 = (ulong *)FUN_00006a74(0x10);
        param_1 = (ulong *)0x0;
        local_478 = puVar13;
        if (puVar13 != (ulong *)0x0) {
          FUN_0000d37c(param_2,0x55a);
          FUN_0000d37c(param_2,0x559);
          pcVar14 = "%d";
          goto LAB_000127ac;
        }
      }
    }
    else if (((sVar6 == 0x84) && (*(short *)(param_2 + 0x46) == 5)) && (uVar10 == 0x20)) {
      lVar21 = 0;
      pdVar20 = local_470;
      do {
        uVar8 = FUN_0000d37c(param_2,lVar21);
        uVar10 = FUN_0000d37c(param_2,(int)lVar21 + 1);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        dVar22 = (double)uVar8 / (double)uVar10;
        if (10000.0 < (double)uVar8 / (double)uVar10) {
          dVar22 = 10000.0;
        }
        *pdVar20 = dVar22;
        lVar21 = lVar21 + 2;
        pdVar20 = pdVar20 + 1;
      } while (lVar21 != 8);
      local_478 = (ulong *)FUN_00006a74(0x40);
      param_1 = (ulong *)0x0;
      if (local_478 != (ulong *)0x0) {
        pcVar14 = "%d-%dmm f%.1f-%.1f";
        puVar13 = local_478;
        goto LAB_000127ac;
      }
    }
    break;
  case 9:
    if ((*(short *)(param_2 + 0x46) != 5) || (0x20 < (int)uVar10)) break;
    if (7 < (int)uVar10) {
      iVar9 = 0;
      lVar21 = 0;
      do {
        uVar8 = FUN_0000d37c(param_2,iVar9);
        uVar10 = FUN_0000d37c(param_2,iVar9 + 1);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        dVar22 = (double)uVar8 / (double)uVar10;
        if (10000.0 < (double)uVar8 / (double)uVar10) {
          dVar22 = 10000.0;
        }
        local_470[lVar21] = dVar22;
        lVar21 = lVar21 + 1;
        iVar9 = iVar9 + 2;
      } while (lVar21 < *(int *)(param_2 + 0x48) >> 3);
    }
    local_478 = (ulong *)FUN_00006a74(0x40);
    param_1 = (ulong *)0x0;
    if (local_478 == (ulong *)0x0) break;
    sVar6 = *(short *)(param_2 + 0x44);
    param_1 = local_478;
    puVar13 = local_478;
    switch(sVar6) {
    case 3:
    case 5:
switchD_000122d4_caseD_3:
      goto LAB_000127a4;
    case 6:
LAB_000122e0:
      pcVar14 = "%.1fm";
      puVar13 = param_1;
      local_478 = param_1;
      break;
    case 7:
      pcVar14 = "%02d:%02d:%06.3f";
      break;
    default:
      if ((sVar6 != 0x16) && (sVar6 != 0x14)) goto switchD_000122d4_caseD_3;
    case 2:
    case 4:
      pcVar14 = "%.2f %.2f\' %.2f\"";
    }
    goto LAB_000127ac;
  case 10:
    if (*(ushort *)(param_2 + 0x44) - 0x9c9b < 5) {
      uVar12 = 0;
LAB_0001230c:
      param_1 = (ulong *)FUN_00013d60(uVar12,pbVar19,uVar15);
LAB_00012310:
      *(ulong **)(param_2 + 0x20) = param_1;
      goto LAB_000127b8;
    }
    if (*(ushort *)(param_2 + 0x44) == 0x9286) {
      uVar18 = 0;
      do {
        if ((pbVar19[uVar18] | 0x20) != 0x20) goto LAB_00012358;
        uVar18 = uVar18 + 1;
      } while (uVar15 != uVar18);
      *(uint *)(param_2 + 0x40) = uVar3 | 0x200;
LAB_00012358:
      uVar15 = (ulong)(uVar10 - 8);
      if (uVar10 - 8 != 0 && 7 < (int)uVar10) {
        iVar9 = _strncmp((char *)pbVar19,"ASCII",8);
        if (iVar9 == 0) {
          *(byte **)(param_2 + 0x20) = pbVar19 + 8;
          param_1 = (ulong *)0x0;
          break;
        }
        iVar9 = _strncmp((char *)pbVar19,"UNICODE",8);
        if (iVar9 == 0) {
          pbVar19 = pbVar19 + 8;
          uVar12 = 2;
          goto LAB_0001230c;
        }
        uVar10 = _strncmp((char *)pbVar19,"JIS",8);
        puVar13 = (ulong *)(ulong)uVar10;
        if (uVar10 == 0) {
          param_1 = (ulong *)FUN_0000ca0c(pbVar19 + 8,uVar15);
          goto LAB_00012310;
        }
      }
      goto switchD_00011f50_caseD_6;
    }
  }
  goto switchD_00011f50_caseD_1;
switchD_00012458_caseD_9207:
LAB_000127a4:
  pcVar14 = "%.2f";
  puVar13 = param_1;
  local_478 = param_1;
LAB_000127ac:
  uVar10 = _sprintf((char *)puVar13,pcVar14);
  param_1 = (ulong *)(ulong)uVar10;
LAB_000127b4:
  *(ulong **)(param_2 + 0x20) = puVar13;
LAB_000127b8:
  *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 8;
switchD_00011f50_caseD_1:
  puVar13 = param_1;
  if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
    return;
  }
LAB_00012c74:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(puVar13);
}



/* ============================================================ */
/* Function: FUN_00012c78 @ 00012c78 */

void FUN_00012c78(char *param_1,uint param_2,long param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  if (*(long *)(param_3 + 8) != 0) {
    plVar5 = (long *)(param_3 + 8);
    do {
      if (*(ushort *)(plVar5 + -1) == param_2) {
        sVar2 = _strlen((char *)*plVar5);
        if (sVar2 < 0x400) {
          pcVar3 = "%s ";
          goto LAB_00012cfc;
        }
        break;
      }
      plVar5 = plVar5 + 3;
    } while (*plVar5 != 0);
  }
  pcVar3 = "%d ";
LAB_00012cfc:
  iVar1 = _sprintf(param_1,pcVar3);
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar1);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00012d34 @ 00012d34 */

void FUN_00012d34(long param_1,undefined8 *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 *puVar14;
  void *pvVar15;
  long lVar16;
  undefined8 uVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  byte *pbVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024018;
  uVar10 = *(uint *)(param_2 + 9);
  uVar22 = (ulong)uVar10;
  if ((int)uVar10 < 1) goto switchD_00012dec_default;
  plVar24 = param_2 + 10;
  pbVar21 = (byte *)*plVar24;
  if (pbVar21 == (byte *)0x0) goto switchD_00012dec_default;
  bVar1 = 0x100 < (int)uVar10;
  uVar2 = 0x100;
  if ((int)uVar10 < 0x101) {
    uVar2 = uVar10;
  }
  bVar5 = (*(uint *)(param_2 + 8) & 0x440) == 0;
  uVar9 = 0x18;
  if (bVar5 || (int)uVar10 < 0x19) {
    uVar9 = uVar2;
  }
  bVar4 = 0x18 < (int)uVar10;
  bVar6 = (*(uint *)(param_2 + 8) & 0x800) == 0;
  uVar2 = uVar10;
  if (bVar6) {
    uVar2 = uVar9;
  }
  uVar25 = (ulong)uVar2;
  switch(*(undefined2 *)((long)param_2 + 0x46)) {
  case 1:
switchD_00012dec_caseD_1:
    uVar19 = 0;
    do {
      uVar20 = uVar19;
      if (pbVar21[uVar19] == 0) break;
      if (0x5e < pbVar21[uVar19] - 0x20) goto LAB_00013360;
      uVar19 = uVar19 + 1;
      uVar20 = uVar22;
    } while (uVar22 != uVar19);
    if (3 < (int)uVar10) {
      uVar20 = uVar20 & 0xffffffff;
      do {
        if ((int)uVar10 <= (int)uVar20 + 1) {
          pvVar15 = (void *)FUN_00006a74((long)(int)uVar10 + 1);
          if (pvVar15 == (void *)0x0) goto LAB_00013be4;
          param_2[4] = pvVar15;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
          _memcpy(pvVar15,(void *)param_2[10],(long)*(int *)(param_2 + 9));
          *(undefined1 *)((long)pvVar15 + (long)*(int *)(param_2 + 9)) = 0;
          goto switchD_00012dec_default;
        }
        lVar16 = uVar20 + 1;
        uVar20 = uVar20 + 1;
      } while (pbVar21[lVar16] == 0);
    }
LAB_00013360:
    iVar13 = 0;
    if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
      iVar13 = 4;
    }
    if (0 < (int)uVar2) {
      iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
      iVar13 = iVar11 + iVar13;
      if (uVar2 != 1) {
        uVar22 = 1;
        do {
          iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
          iVar13 = iVar11 + iVar13;
          uVar22 = uVar22 + 1;
        } while (uVar25 != uVar22);
      }
    }
    lVar16 = FUN_00006a74((long)iVar13);
    if (lVar16 != 0) {
      param_2[4] = lVar16;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      if ((int)uVar2 < 1) {
        iVar13 = 0;
      }
      else {
        uVar22 = 0;
        iVar13 = 0;
        do {
          iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
          _memcpy((void *)(lVar16 + iVar13),auStack_f0,(long)iVar11);
          iVar13 = iVar11 + iVar13;
          uVar22 = uVar22 + 1;
        } while (uVar25 != uVar22);
      }
      if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
        *(undefined4 *)(lVar16 + iVar13) = 0x202e2e2e;
        iVar13 = iVar13 + 4;
      }
      lVar16 = lVar16 + iVar13;
      goto LAB_000138f4;
    }
    break;
  case 2:
    iVar13 = FUN_0000bd54(pbVar21,uVar22);
    if (iVar13 != 0) {
      param_2[4] = pbVar21;
      goto switchD_00012dec_default;
    }
    iVar13 = _strcmp((char *)*param_2,"iptc");
    if (iVar13 == 0) {
switchD_0001393c_caseD_1:
      puVar14 = (undefined8 *)FUN_0000c78c(pbVar21,uVar22);
      goto LAB_00013bcc;
    }
    uVar12 = FUN_0000cc08(pbVar21,uVar22);
    switch(uVar12) {
    case 1:
    case 2:
      goto switchD_0001393c_caseD_1;
    default:
      puVar14 = (undefined8 *)FUN_0000cb1c(pbVar21,uVar22);
      break;
    case 5:
      puVar14 = (undefined8 *)FUN_0000ca0c(pbVar21,uVar22);
      break;
    case 6:
      puVar14 = (undefined8 *)FUN_0000ca94(pbVar21,uVar22);
      break;
    case 7:
    case 8:
      puVar14 = (undefined8 *)FUN_0000c814(pbVar21,uVar22);
      break;
    case 9:
      uVar17 = 1;
      goto LAB_00013bc0;
    case 10:
      uVar17 = 0;
LAB_00013bc0:
      puVar14 = (undefined8 *)FUN_00013d60(uVar17,pbVar21,uVar22);
    }
LAB_00013bcc:
    if (puVar14 != (undefined8 *)0x0) {
LAB_00013bd0:
      param_2[4] = puVar14;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      goto switchD_00012dec_default;
    }
    break;
  case 3:
    iVar13 = 0;
    if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
      iVar13 = 4;
    }
    FUN_00006c58(pbVar21,*(undefined4 *)(param_1 + 0x10));
    iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
    iVar11 = iVar11 + iVar13;
    if (2 < (int)uVar2) {
      lVar16 = 2;
      do {
        FUN_00006c58(*plVar24 + lVar16,*(undefined4 *)(param_1 + 0x10));
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        iVar11 = iVar13 + iVar11;
        lVar16 = lVar16 + 2;
      } while ((int)lVar16 < (int)uVar2);
    }
    lVar16 = FUN_00006a74((long)iVar11);
    if (lVar16 != 0) {
      lVar23 = 0;
      uVar22 = 0;
      param_2[4] = lVar16;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      do {
        FUN_00006c58(*plVar24 + lVar23,*(undefined4 *)(param_1 + 0x10));
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
        uVar22 = (long)iVar13 + (long)(int)uVar22;
        lVar23 = lVar23 + 2;
      } while ((int)lVar23 < (int)uVar2);
LAB_0001356c:
      if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
        *(undefined4 *)(lVar16 + uVar22) = 0x202e2e2e;
        uVar22 = (ulong)((int)uVar22 + 4);
      }
      lVar16 = lVar16 + (int)uVar22;
      goto LAB_000138f4;
    }
    break;
  case 4:
    iVar13 = 0;
    if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
      iVar13 = 4;
    }
    FUN_00006cb8(pbVar21,*(undefined4 *)(param_1 + 0x10));
    iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%u ");
    iVar11 = iVar11 + iVar13;
    if (4 < (int)uVar2) {
      lVar16 = 4;
      do {
        FUN_00006cb8(*plVar24 + lVar16,*(undefined4 *)(param_1 + 0x10));
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%u ");
        iVar11 = iVar13 + iVar11;
        lVar16 = lVar16 + 4;
      } while ((int)lVar16 < (int)uVar2);
    }
    lVar16 = FUN_00006a74((long)iVar11);
    if (lVar16 != 0) {
      lVar23 = 0;
      uVar22 = 0;
      param_2[4] = lVar16;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      do {
        FUN_00006cb8(*plVar24 + lVar23,*(undefined4 *)(param_1 + 0x10));
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%u ");
        _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
        uVar22 = (long)iVar13 + (long)(int)uVar22;
        lVar23 = lVar23 + 4;
      } while ((int)lVar23 < (int)uVar2);
      goto LAB_0001356c;
    }
    break;
  case 5:
    uVar22 = 0;
    iVar13 = 0;
    if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
      iVar13 = 4;
    }
    while( true ) {
      uVar7 = FUN_00006cb8(pbVar21 + uVar22,*(undefined4 *)(param_1 + 0x10));
      uVar8 = FUN_00006cb8(*plVar24 + (uVar22 | 4),*(undefined4 *)(param_1 + 0x10));
      uVar10 = uVar7;
      uVar9 = uVar8;
      if (uVar7 != 0 && uVar8 != 0) {
        uVar3 = uVar8;
        if (uVar7 <= uVar8) {
          uVar10 = uVar8;
          uVar3 = uVar7;
        }
        iVar11 = 0;
        if (uVar3 != 0) {
          iVar11 = (int)uVar10 / (int)uVar3;
        }
        uVar10 = uVar10 - iVar11 * uVar3;
        while (uVar9 = uVar10, 0 < (int)uVar9) {
          iVar11 = 0;
          if (uVar9 != 0) {
            iVar11 = (int)uVar3 / (int)uVar9;
          }
          uVar10 = uVar3 - iVar11 * uVar9;
          uVar3 = uVar9;
        }
        uVar10 = 0;
        if (uVar3 != 0) {
          uVar10 = uVar7 / uVar3;
        }
        uVar9 = 0;
        if (uVar3 != 0) {
          uVar9 = uVar8 / uVar3;
        }
      }
      if (uVar10 == 0) {
        pcVar18 = "0 ";
      }
      else if (uVar9 == 0) {
        pcVar18 = "%d/%d  ";
      }
      else if (uVar9 == 1) {
        pcVar18 = "%d ";
      }
      else {
        pcVar18 = "%d/%d(%.2f) ";
      }
      iVar11 = ___sprintf_chk(auStack_f0,0,0x80,pcVar18);
      iVar13 = iVar11 + iVar13;
      uVar22 = uVar22 + 8;
      if ((int)uVar2 <= (int)uVar22) break;
      pbVar21 = (byte *)*plVar24;
    }
    lVar16 = FUN_00006a74((long)iVar13);
    if (lVar16 != 0) {
      uVar25 = 0;
      uVar22 = 0;
      param_2[4] = lVar16;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      do {
        uVar7 = FUN_00006cb8(*plVar24 + uVar25,*(undefined4 *)(param_1 + 0x10));
        uVar8 = FUN_00006cb8(*plVar24 + (uVar25 | 4),*(undefined4 *)(param_1 + 0x10));
        uVar10 = uVar7;
        uVar9 = uVar8;
        if (uVar7 != 0 && uVar8 != 0) {
          uVar3 = uVar8;
          if (uVar7 <= uVar8) {
            uVar10 = uVar8;
            uVar3 = uVar7;
          }
          iVar13 = 0;
          if (uVar3 != 0) {
            iVar13 = (int)uVar10 / (int)uVar3;
          }
          uVar10 = uVar10 - iVar13 * uVar3;
          while (uVar9 = uVar10, 0 < (int)uVar9) {
            iVar13 = 0;
            if (uVar9 != 0) {
              iVar13 = (int)uVar3 / (int)uVar9;
            }
            uVar10 = uVar3 - iVar13 * uVar9;
            uVar3 = uVar9;
          }
          uVar10 = 0;
          if (uVar3 != 0) {
            uVar10 = uVar7 / uVar3;
          }
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = uVar8 / uVar3;
          }
        }
        if (uVar10 == 0) {
          pcVar18 = "0 ";
        }
        else if (uVar9 == 0) {
          pcVar18 = "%d/%d  ";
        }
        else if (uVar9 == 1) {
          pcVar18 = "%d ";
        }
        else {
          pcVar18 = "%d/%d(%.2f) ";
        }
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,pcVar18);
        _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
        uVar22 = (long)iVar13 + (long)(int)uVar22;
        uVar25 = uVar25 + 8;
      } while ((int)uVar25 < (int)uVar2);
      goto LAB_000138bc;
    }
    break;
  case 6:
    iVar13 = 0;
    if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
      iVar13 = 4;
    }
    iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
    iVar11 = iVar11 + iVar13;
    if (uVar2 != 1) {
      uVar22 = 1;
      do {
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        iVar11 = iVar13 + iVar11;
        uVar22 = uVar22 + 1;
      } while (uVar25 != uVar22);
    }
    lVar16 = FUN_00006a74((long)iVar11);
    if (lVar16 != 0) {
      uVar19 = 0;
      uVar22 = 0;
      param_2[4] = lVar16;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      do {
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
        uVar22 = (long)iVar13 + (long)(int)uVar22;
        uVar19 = uVar19 + 1;
      } while (uVar25 != uVar19);
      if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
        *(undefined4 *)(lVar16 + uVar22) = 0x202e2e2e;
        uVar22 = (ulong)((int)uVar22 + 4);
      }
      lVar16 = lVar16 + (int)uVar22;
      goto LAB_000138f4;
    }
    break;
  case 7:
    if ((((uVar2 != 4) || (9 < *pbVar21 - 0x30)) || (9 < pbVar21[1] - 0x30)) ||
       ((9 < pbVar21[2] - 0x30 || (9 < pbVar21[3] - 0x30)))) goto switchD_00012dec_caseD_1;
    puVar14 = (undefined8 *)FUN_00006a74(8);
    if (puVar14 == (undefined8 *)0x0) break;
    *puVar14 = 0x782e782e782e78;
    *(undefined1 *)((long)puVar14 + 7) = 0;
    *(undefined1 *)puVar14 = *(undefined1 *)param_2[10];
    *(undefined1 *)((long)puVar14 + 2) = *(undefined1 *)(param_2[10] + 1);
    *(undefined1 *)((long)puVar14 + 4) = *(undefined1 *)(param_2[10] + 2);
    *(undefined1 *)((long)puVar14 + 6) = *(undefined1 *)(param_2[10] + 3);
    goto LAB_00013bd0;
  case 8:
    iVar13 = 0;
    if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
      iVar13 = 4;
    }
    FUN_00006c58(pbVar21,*(undefined4 *)(param_1 + 0x10));
    iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
    iVar11 = iVar11 + iVar13;
    if (2 < (int)uVar2) {
      lVar16 = 2;
      do {
        FUN_00006c58(*plVar24 + lVar16,*(undefined4 *)(param_1 + 0x10));
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        iVar11 = iVar13 + iVar11;
        lVar16 = lVar16 + 2;
      } while ((int)lVar16 < (int)uVar2);
    }
    lVar16 = FUN_00006a74((long)iVar11);
    if (lVar16 != 0) {
      lVar23 = 0;
      uVar22 = 0;
      param_2[4] = lVar16;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
      do {
        FUN_00006c58(*plVar24 + lVar23,*(undefined4 *)(param_1 + 0x10));
        iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
        uVar22 = (long)iVar13 + (long)(int)uVar22;
        lVar23 = lVar23 + 2;
      } while ((int)lVar23 < (int)uVar2);
      goto LAB_0001356c;
    }
    break;
  case 9:
    iVar13 = FUN_00006cb8(pbVar21,*(undefined4 *)(param_1 + 0x10));
    if (-1 < iVar13) {
      lVar16 = 4;
      iVar13 = 0;
      if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
        iVar13 = 4;
      }
      do {
        iVar11 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
        iVar13 = iVar11 + iVar13;
        if ((int)uVar2 <= (int)lVar16) {
          lVar16 = FUN_00006a74((long)iVar13);
          if (lVar16 == 0) goto LAB_00013be4;
          lVar23 = 0;
          uVar22 = 0;
          param_2[4] = lVar16;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
          goto LAB_000139b8;
        }
        iVar11 = FUN_00006cb8(*plVar24 + lVar16,*(undefined4 *)(param_1 + 0x10));
        lVar16 = lVar16 + 4;
      } while (-1 < iVar11);
    }
    goto LAB_0001374c;
  case 10:
    uVar9 = FUN_00006cb8(pbVar21,*(undefined4 *)(param_1 + 0x10));
    uVar10 = FUN_00006cb8(*plVar24 + 4,*(undefined4 *)(param_1 + 0x10));
    if ((-1 < (int)uVar9) && (-1 < (int)uVar10)) {
      uVar22 = 0;
      iVar13 = 0;
      if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
        iVar13 = 4;
      }
      do {
        uVar7 = uVar9;
        uVar8 = uVar10;
        if ((0 < (int)uVar9) && (0 < (int)uVar10)) {
          uVar3 = uVar10;
          if ((int)uVar9 <= (int)uVar10) {
            uVar7 = uVar10;
            uVar3 = uVar9;
          }
          uVar8 = 0;
          if (uVar3 != 0) {
            uVar8 = uVar7 / uVar3;
          }
          uVar7 = uVar7 - uVar8 * uVar3;
          while (uVar8 = uVar7, 0 < (int)uVar8) {
            uVar7 = 0;
            if (uVar8 != 0) {
              uVar7 = uVar3 / uVar8;
            }
            uVar7 = uVar3 - uVar7 * uVar8;
            uVar3 = uVar8;
          }
          uVar7 = 0;
          if (uVar3 != 0) {
            uVar7 = (int)uVar9 / (int)uVar3;
          }
          uVar8 = 0;
          if (uVar3 != 0) {
            uVar8 = (int)uVar10 / (int)uVar3;
          }
        }
        if (uVar7 == 0) {
          pcVar18 = "0 ";
        }
        else if (uVar8 == 0) {
          pcVar18 = "%d/%d  ";
        }
        else if (uVar8 == 1) {
          pcVar18 = "%d ";
        }
        else {
          pcVar18 = "%d/%d(%.2f) ";
        }
        iVar11 = ___sprintf_chk(auStack_f0,0,0x80,pcVar18);
        iVar13 = iVar11 + iVar13;
        uVar22 = uVar22 + 8;
        if ((int)uVar2 <= (int)uVar22) {
          lVar16 = FUN_00006a74((long)iVar13);
          if (lVar16 == 0) goto LAB_00013be4;
          uVar25 = 0;
          uVar22 = 0;
          param_2[4] = lVar16;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
          goto LAB_00013a48;
        }
        uVar9 = FUN_00006cb8(*plVar24 + uVar22,*(undefined4 *)(param_1 + 0x10));
        uVar10 = FUN_00006cb8(*plVar24 + (uVar22 | 4),*(undefined4 *)(param_1 + 0x10));
      } while ((-1 < (int)uVar9) && (-1 < (int)uVar10));
    }
LAB_0001374c:
    if (DAT_00030528 == 0) {
      DAT_00030528 = -3;
    }
  default:
    goto switchD_00012dec_default;
  }
LAB_00013be4:
  if (DAT_00030528 == 0) {
    DAT_00030528 = -2;
  }
switchD_00012dec_default:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
  while( true ) {
    uVar7 = uVar10;
    uVar8 = uVar9;
    if (0 < (int)uVar10 && 0 < (int)uVar9) {
      uVar3 = uVar9;
      if ((int)uVar10 <= (int)uVar9) {
        uVar7 = uVar9;
        uVar3 = uVar10;
      }
      uVar8 = 0;
      if (uVar3 != 0) {
        uVar8 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar8 * uVar3;
      while (uVar8 = uVar7, 0 < (int)uVar8) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar3 / uVar8;
        }
        uVar7 = uVar3 - uVar7 * uVar8;
        uVar3 = uVar8;
      }
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (int)uVar10 / (int)uVar3;
      }
      uVar8 = 0;
      if (uVar3 != 0) {
        uVar8 = (int)uVar9 / (int)uVar3;
      }
    }
    if (uVar7 == 0) {
      pcVar18 = "0 ";
    }
    else if (uVar8 == 0) {
      pcVar18 = "%d/%d  ";
    }
    else if (uVar8 == 1) {
      pcVar18 = "%d ";
    }
    else {
      pcVar18 = "%d/%d(%.2f) ";
    }
    iVar13 = ___sprintf_chk(auStack_f0,0,0x80,pcVar18);
    _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
    uVar22 = (long)iVar13 + (long)(int)uVar22;
    uVar25 = uVar25 + 8;
    if ((int)uVar2 <= (int)uVar25) break;
LAB_00013a48:
    uVar10 = FUN_00006cb8(*plVar24 + uVar25,*(undefined4 *)(param_1 + 0x10));
    uVar9 = FUN_00006cb8(*plVar24 + (uVar25 | 4),*(undefined4 *)(param_1 + 0x10));
    if (((int)uVar10 < 0) || ((int)uVar9 < 0)) goto LAB_0001374c;
  }
LAB_000138bc:
  if (bVar6 && (!bVar5 && bVar4 || bVar1)) {
    *(undefined4 *)(lVar16 + uVar22) = 0x202e2e2e;
    uVar22 = (ulong)((int)uVar22 + 4);
  }
  lVar16 = lVar16 + (int)uVar22;
LAB_000138f4:
  *(undefined1 *)(lVar16 + -1) = 0;
  goto switchD_00012dec_default;
  while( true ) {
    iVar13 = ___sprintf_chk(auStack_f0,0,0x80,"%d ");
    _memcpy((void *)(lVar16 + (int)uVar22),auStack_f0,(long)iVar13);
    uVar22 = (long)iVar13 + (long)(int)uVar22;
    lVar23 = lVar23 + 4;
    if ((int)uVar2 <= (int)lVar23) break;
LAB_000139b8:
    iVar13 = FUN_00006cb8(*plVar24 + lVar23,*(undefined4 *)(param_1 + 0x10));
    if (iVar13 < 0) goto LAB_0001374c;
  }
  goto LAB_0001356c;
}



/* ============================================================ */
/* Function: FUN_00013c34 @ 00013c34 */

void FUN_00013c34(long param_1,ulong param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00024018;
  *param_3 = 0;
  uVar5 = 0xfffffff9;
  if ((param_1 != 0) && (0xef < param_2)) {
    if ((*(int *)(param_1 + 0x40) == 0x70736361) &&
       (uVar2 = FUN_00006cb8(param_1 + 200,1), 0 < (int)uVar2)) {
      lVar7 = 0;
      do {
        if ((param_2 & 0xffffffff) < lVar7 + 0x100U) break;
        lVar1 = param_1 + lVar7;
        if (*(int *)(lVar1 + 0xd0) == 0x63736564) {
          iVar3 = FUN_00006cb8(lVar1 + 0xd8,1);
          iVar4 = FUN_00006cb8(lVar1 + 0xe0,1);
          if (((0xc < iVar4) && (-1 < iVar3)) &&
             ((long)(ulong)(uint)(iVar4 + iVar3) <= (long)param_2)) {
            uVar5 = 0;
            goto LAB_00013c94;
          }
        }
        lVar7 = lVar7 + 0x18;
      } while ((ulong)uVar2 * 0x18 - lVar7 != 0);
    }
    uVar5 = 0xfffffff9;
  }
LAB_00013c94:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar5);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00013d60 @ 00013d60 */

void FUN_00013d60(uint param_1,long param_2,undefined8 param_3)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  byte bVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  
  lVar11 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_1 == 2) {
    iVar8 = FUN_0001403c(0,param_2,param_3);
    if (iVar8 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = 1;
      iVar8 = FUN_0001403c(1,param_2,param_3);
      if (iVar8 != 0) {
        iVar8 = FUN_0000c588(0,param_2,param_3);
        iVar9 = FUN_0000c588(1,param_2,param_3);
        param_1 = (uint)(iVar9 < iVar8);
      }
    }
  }
  uVar19 = (ulong)(param_1 != 0);
  iVar8 = (int)param_3;
  if (iVar8 < 1) {
    iVar9 = 0;
  }
  else {
    iVar13 = 0;
    iVar9 = 0;
    do {
      lVar12 = (long)iVar13;
      lVar10 = lVar12;
      if (param_1 == 0) {
        lVar10 = lVar12 + 1;
      }
      bVar15 = *(byte *)(param_2 + lVar10);
      if ((bVar15 == 0) && (-1 < *(char *)(param_2 + lVar12 + uVar19))) {
        iVar9 = iVar9 + 1;
      }
      else if (bVar15 < 8) {
        iVar9 = iVar9 + 2;
      }
      else if ((bVar15 & 0xf8) == 0xd8) {
        iVar9 = iVar9 + 4;
        iVar13 = iVar13 + 2;
      }
      else {
        iVar9 = iVar9 + 3;
      }
      iVar13 = iVar13 + 2;
    } while (iVar13 < iVar8);
  }
  lVar10 = FUN_00006a74((long)(iVar9 + 1));
  if (lVar10 != 0) {
    if (iVar8 < 1) {
      iVar9 = 0;
    }
    else {
      uVar14 = 0;
      iVar9 = 0;
      do {
        iVar13 = (int)uVar14;
        lVar16 = (long)iVar13;
        lVar12 = lVar16;
        if (param_1 == 0) {
          lVar12 = lVar16 + 1;
        }
        bVar5 = *(byte *)(param_2 + lVar12);
        bVar15 = *(byte *)(param_2 + lVar16 + uVar19);
        if ((bVar5 == 0) && (-1 < (char)bVar15)) {
          iVar18 = 1;
          iVar17 = iVar9;
LAB_00013fec:
          iVar13 = (int)uVar14;
          *(byte *)(lVar10 + iVar17) = bVar15;
          iVar9 = iVar9 + iVar18;
        }
        else {
          uVar6 = CONCAT11(bVar5,bVar15);
          if (bVar5 < 8) {
            *(byte *)(lVar10 + iVar9) = (byte)(uVar6 >> 6) & 0x1f | 0xc0;
            iVar17 = iVar9 + 1;
            iVar18 = 2;
LAB_00013fe8:
            bVar15 = bVar15 & 0x3f | 0x80;
            goto LAB_00013fec;
          }
          if ((bVar5 & 0xf8) != 0xd8) {
            *(byte *)(lVar10 + iVar9) = bVar5 >> 4 | 0xe0;
            ((byte *)(lVar10 + iVar9))[1] = (byte)(uVar6 >> 6) & 0x3f | 0x80;
            iVar17 = iVar9 + 2;
            iVar18 = 3;
            goto LAB_00013fe8;
          }
          uVar14 = lVar16 + 2;
          if ((int)uVar14 < iVar8) {
            uVar3 = uVar14;
            if (param_1 == 0) {
              uVar3 = lVar16 + 3;
            }
            bVar15 = *(byte *)(param_2 + uVar3);
            if (((bVar15 & 0xf8) == 0xd8) && (((bVar15 ^ bVar5) >> 2 & 1) != 0)) {
              uVar2 = (uint)CONCAT11(bVar15,*(undefined1 *)(param_2 + (long)(int)uVar14 + uVar19));
              uVar4 = uVar2 - 0xdc00;
              uVar7 = uVar6 - 0xd800;
              if ((bVar5 & 0xfc) != 0xd8) {
                uVar4 = uVar6 + 0x2400;
                uVar7 = uVar2 + 0x2800;
              }
              uVar2 = (uVar7 & 0xffff) << 10 | uVar4 & 0xffff;
              pbVar1 = (byte *)(lVar10 + iVar9);
              *pbVar1 = (byte)(uVar7 >> 8) & 7 | 0xe0;
              pbVar1[1] = (byte)(uVar2 >> 0xc) & 0x3f | 0x80;
              pbVar1[2] = (byte)(uVar2 >> 6) & 0x3f | 0x80;
              bVar15 = (byte)uVar4 & 0x3f | 0x80;
              iVar17 = iVar9 + 3;
              iVar18 = 4;
              goto LAB_00013fec;
            }
          }
        }
        uVar14 = (ulong)(iVar13 + 2U);
      } while ((int)(iVar13 + 2U) < iVar8);
    }
    *(undefined1 *)(lVar10 + iVar9) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar11) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0001403c @ 0001403c */

void FUN_0001403c(int param_1,long param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_3 & 1;
  uVar6 = (uint)(param_1 == 0);
  uVar5 = (uint)(param_1 != 0);
  if ((int)param_3 < 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      cVar2 = *(char *)(param_2 + (ulong)(uVar7 | uVar6));
      bVar3 = *(byte *)(param_2 + (ulong)(uVar7 | uVar5));
      if (cVar2 == '\0' && bVar3 == 0) break;
      if ((cVar2 != '\0') || ((&DAT_0001be90)[bVar3] == '\0')) {
        uVar4 = uVar4 + 2;
      }
      uVar7 = uVar7 + 2;
    } while ((int)uVar7 < (int)param_3);
  }
  for (; (int)uVar7 < (int)param_3; uVar7 = uVar7 + 2) {
    uVar1 = uVar4 + 2;
    if (*(char *)(param_2 + (ulong)(uVar7 | uVar6)) == '\0' &&
        *(char *)(param_2 + (ulong)(uVar7 | uVar5)) == '\0') {
      uVar1 = uVar4;
    }
    uVar4 = uVar1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != *(long *)PTR____stack_chk_guard_00024018) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00014114 @ 00014114 */

void FUN_00014114(int param_1,undefined8 param_2,uint *param_3,long param_4,undefined8 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_80;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00024018;
  local_98 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a0 = 0;
  iVar3 = *(int *)(param_4 + 0x10);
  uStack_e8 = *param_5;
  iVar9 = 9;
  puVar8 = &uStack_e8;
  while (iVar9 = iVar9 + -1, iVar9 != 0) {
    uVar2 = param_3[1] + param_1;
    if (((uVar2 < *param_3) || (param_3[4] <= uVar2)) ||
       (puVar5 = (undefined8 *)FUN_0000bc58("tiffh","IFD",(ulong)(iVar3 == 1) << 7,0,7,0,0),
       puVar5 == (undefined8 *)0x0)) break;
    *(uint *)(puVar5 + 8) = *(uint *)(puVar5 + 8) | 0x20;
    puVar8[6] = puVar5;
    lVar6 = FUN_000149e4(param_2,uVar2,2);
    if ((lVar6 == 0) ||
       (iVar4 = FUN_00006c58(lVar6,*(undefined4 *)(param_4 + 0x10)), 999 < iVar4 - 1U)) break;
    iVar1 = iVar4 * 0xc + 6;
    *(int *)(puVar5 + 9) = iVar1;
    puVar5[10] = lVar6;
    lVar6 = FUN_000149e4(param_2,uVar2,iVar1);
    if (lVar6 == 0) break;
    param_1 = FUN_00006cb8(lVar6 + (ulong)(uint)(iVar4 * 0xc) + 2,*(undefined4 *)(param_4 + 0x10));
    local_80 = *(undefined8 *)param_3;
    uStack_70 = param_3[4];
    _uStack_78 = CONCAT44(iVar1 + uVar2,uVar2);
    uVar7 = FUN_00011940(param_2,&local_80,param_4,param_5);
    puVar5[7] = uVar7;
    puVar8 = puVar5;
    if (0xeffffffe < param_1 - 1U) break;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uStack_b8);
}



/* ============================================================ */
/* Function: FUN_000142d8 @ 000142d8 */

void FUN_000142d8(long param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  if (((param_2 < 0xe) || (uVar1 = FUN_00006c58(param_1,param_3), 0xfd < uVar1 - 2)) ||
     (param_2 < (int)((uVar1 * 3 & 0x3ffff) << 2 | 2))) {
    uVar3 = 0;
  }
  else {
    uVar5 = (ulong)uVar1;
    puVar6 = (undefined4 *)(param_1 + 6);
    do {
      FUN_00006d44(*(undefined2 *)(puVar6 + -1),param_3);
      iVar2 = FUN_00006d44(*(undefined2 *)((long)puVar6 + -2),param_3);
      uVar1 = FUN_00006d94(*puVar6,param_3);
      FUN_00006d94(puVar6[1],param_3);
      uVar3 = 0;
      if ((0xd < iVar2 - 1U) || (0xffff < uVar1)) goto LAB_00014340;
      puVar6 = puVar6 + 3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    uVar3 = 1;
  }
LAB_00014340:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}



/* ============================================================ */
/* Function: FUN_000143e0 @ 000143e0 */

void FUN_000143e0(undefined8 *param_1,char *param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00024018;
  *param_3 = 0;
  if ((((param_1 == (undefined8 *)0x0) || ((char *)*param_1 == (char *)0x0)) || (param_1[1] == 0))
     || (((*(byte *)((long)param_1 + 0x41) >> 1 & 1) != 0 ||
         (((param_2 != (char *)0x0 && (*param_2 != '\0')) &&
          (iVar1 = _strcmp((char *)*param_1,param_2), iVar1 != 0)))))) {
    uVar2 = 0xfffffff9;
  }
  else {
    uVar2 = 0;
    *param_3 = (long)param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_00014478 @ 00014478 */

void FUN_00014478(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  *param_3 = 0;
  lVar2 = FUN_00014620(param_2,&DAT_0002cc10);
  if (lVar2 == 0) {
    uVar4 = 0xfffffffd;
    goto LAB_000145f0;
  }
  iVar1 = *(int *)(lVar2 + 0x18);
  if (iVar1 == 9) {
    FUN_0000fe0c(param_1,*(undefined8 *)(lVar2 + 8),&local_40);
    uVar4 = FUN_0000f124(local_40,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),"long",""
                        );
    *(undefined4 *)(local_40 + 0x48) = 4;
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 2) {
        uVar4 = 0xffffffff;
        goto LAB_000145f0;
      }
      puVar3 = (undefined8 *)FUN_00006a74(8);
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = 0x8002a4949;
        lVar2 = FUN_0000bc58("tiffh","IFDHeader",0x10,0,7,8,puVar3);
        if (lVar2 != 0) {
          *(long *)(param_1 + 0x50) = lVar2;
          local_40 = FUN_0000bc58("tiffh","IFD",0,0,7,0,0);
          if (local_40 != 0) {
            uVar4 = 0;
            *(long *)(lVar2 + 0x38) = local_40;
            goto LAB_000145dc;
          }
        }
      }
      uVar4 = 0xfffffffe;
      goto LAB_000145f0;
    }
    FUN_0000fe0c(param_1,*(undefined8 *)(lVar2 + 8),&local_40);
    uVar4 = FUN_0000f124(local_40,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),"undef",
                         "");
  }
LAB_000145dc:
  *param_3 = local_40;
LAB_000145f0:
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar4);
}



/* ============================================================ */
/* Function: FUN_00014620 @ 00014620 */

undefined8 * FUN_00014620(char *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  if ((param_1 == (char *)0x0) || (pcVar3 = (char *)*param_2, pcVar3 == (char *)0x0)) {
LAB_00014680:
    param_2 = (undefined8 *)0x0;
  }
  else {
    cVar1 = *pcVar3;
    while ((cVar1 != '\0' && (iVar2 = _strcmp(pcVar3,param_1), iVar2 != 0))) {
      pcVar3 = (char *)param_2[4];
      if (pcVar3 == (char *)0x0) goto LAB_00014680;
      cVar1 = *pcVar3;
      param_2 = param_2 + 4;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar4) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000146b4 @ 000146b4 */

void FUN_000146b4(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  puVar1 = (undefined8 *)FUN_00006a74(0x28);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = param_1;
    *(undefined4 *)(puVar1 + 1) = param_2;
    *(undefined8 *)((long)puVar1 + 0xc) = 0;
    *(undefined8 *)((long)puVar1 + 0x1c) = 0;
    *(undefined8 *)((long)puVar1 + 0x14) = 0;
    *(undefined4 *)((long)puVar1 + 0x24) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_0001472c @ 0001472c */

void FUN_0001472c(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_1 != (undefined8 *)0x0) {
    plVar1 = (long *)param_1[2];
    while (plVar1 != (long *)0x0) {
      lVar3 = *plVar1;
      if (plVar1[2] != 0) {
        FUN_00006b04();
      }
      FUN_00006b04(plVar1);
      plVar1 = (long *)lVar3;
    }
    *param_1 = 0;
    *(undefined8 *)((long)param_1 + 0xc) = 0;
    *(undefined8 *)((long)param_1 + 0x1c) = 0;
    *(undefined8 *)((long)param_1 + 0x14) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: FUN_000147c4 @ 000147c4 */

void FUN_000147c4(long *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_3 < 0x10000001) {
    iVar3 = (int)param_1[1];
    if ((iVar3 < (int)param_2 || iVar3 < param_3) || (param_3 = param_3 + param_2, iVar3 < param_3))
    {
      uVar4 = 0xfffffffd;
      goto LAB_00014828;
    }
    if (((int)param_1[4] <= (int)param_2) &&
       (param_3 <= *(int *)((long)param_1 + 0x24) + (int)param_1[4])) {
      uVar4 = 0;
      goto LAB_00014828;
    }
    if (param_3 <= *(int *)((long)param_1 + 0xc)) {
      for (plVar7 = (long *)param_1[2]; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        iVar3 = *(int *)(plVar7 + 1);
        if ((iVar3 <= (int)param_2) &&
           (iVar2 = *(int *)((long)plVar7 + 0xc), param_3 <= iVar2 + iVar3)) {
          uVar4 = 0;
          param_1[3] = (long)plVar7;
          *(int *)(param_1 + 4) = iVar3;
          *(int *)((long)param_1 + 0x24) = iVar2;
          goto LAB_00014828;
        }
      }
    }
    plVar7 = (long *)FUN_00006a74(0x18);
    if (plVar7 != (long *)0x0) {
      param_2 = param_2 & 0xfffff000;
      uVar1 = param_3 + 0xfffU & 0xfffff000;
      lVar5 = FUN_00006a74((long)(int)(uVar1 - param_2));
      plVar7[2] = lVar5;
      if (lVar5 != 0) {
        *plVar7 = param_1[2];
        iVar3 = (**(code **)(*(long *)(*param_1 + 0x20) + 0x50))(*param_1,param_2,0);
        if ((iVar3 == -1) ||
           (iVar3 = (**(code **)(*(long *)(*param_1 + 0x20) + 0x10))(plVar7[2],1,uVar1 - param_2),
           iVar3 == 0)) {
          FUN_00014984(plVar7);
          uVar4 = 0xfffffffc;
        }
        else {
          *(uint *)(plVar7 + 1) = param_2;
          *(int *)((long)plVar7 + 0xc) = iVar3;
          if (*(int *)((long)param_1 + 0xc) < (int)uVar1) {
            *(uint *)((long)param_1 + 0xc) = uVar1;
          }
          uVar4 = 0;
          *(uint *)(param_1 + 4) = param_2;
          *(int *)((long)param_1 + 0x24) = iVar3;
          param_1[2] = (long)plVar7;
          param_1[3] = (long)plVar7;
        }
        goto LAB_00014828;
      }
      FUN_00006b04(plVar7);
    }
  }
  uVar4 = 0xfffffffe;
LAB_00014828:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}



/* ============================================================ */
/* Function: FUN_00014984 @ 00014984 */

void FUN_00014984(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00024018;
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_00006b04();
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar1) {
    FUN_00006b04(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FUN_000149e4 @ 000149e4 */

void FUN_000149e4(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00024018;
  iVar2 = FUN_000147c4();
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    param_3 = param_3 + param_2;
    if ((iVar2 <= param_2) && (param_3 <= *(int *)(param_1 + 0x24) + iVar2)) {
      plVar5 = *(long **)(param_1 + 0x18);
LAB_00014ab8:
      lVar3 = *(long *)((long)plVar5 + 0x10) + (long)(param_2 - iVar2);
      goto LAB_00014a20;
    }
    if (param_3 <= *(int *)(param_1 + 0xc)) {
      for (plVar5 = *(long **)(param_1 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        iVar2 = *(int *)(plVar5 + 1);
        if ((iVar2 <= param_2) && (iVar1 = *(int *)((long)plVar5 + 0xc), param_3 <= iVar1 + iVar2))
        {
          *(long **)(param_1 + 0x18) = plVar5;
          *(int *)(param_1 + 0x20) = iVar2;
          *(int *)(param_1 + 0x24) = iVar1;
          goto LAB_00014ab8;
        }
      }
    }
  }
  lVar3 = 0;
LAB_00014a20:
  if (*(long *)PTR____stack_chk_guard_00024018 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar3);
}



/* ============================================================ */
/* Function: FUN_00014acc @ 00014acc */

void FUN_00014acc(void)

{
  if (*(long *)PTR____stack_chk_guard_00024018 == *(long *)PTR____stack_chk_guard_00024018) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_00030538);
}



/* ============================================================ */
/* Function: FUN_00014b18 @ 00014b18 */

void FUN_00014b18(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 **local_118;
  undefined8 uStack_110;
  int aiStack_fc [49];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024018;
  local_118 = DAT_00030548;
  uStack_110 = 0;
  DAT_00030548 = &local_118;
  iVar1 = _setjmp(aiStack_fc);
  if (iVar1 == 0) {
    uVar2 = FUN_00006904(param_2,&uStack_120,&local_128);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_0000eec8(local_128,param_1,param_2);
      FUN_000069dc(uStack_120,local_128);
    }
    DAT_00030548 = (undefined8 ***)local_118;
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00024018 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}



/* ============================================================ */
/* Function: FUN_00014be4 @ 00014be4 */

void FUN_00014be4(int param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  short *psVar7;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00024018;
  if (param_2 == (char *)0x0) {
LAB_00014cd8:
    uVar4 = 0;
  }
  else {
    psVar7 = &DAT_0002e7b0;
    pcVar3 = "OLYMPUS DIGITAL CAMERA";
    do {
      if (*pcVar3 == '\0') goto LAB_00014cd8;
      if (*psVar7 == 0) {
        if (*pcVar3 == *param_2) {
          lVar6 = 0;
          do {
            if (lVar6 == 0x7ffffffe) goto LAB_00014cac;
            lVar1 = lVar6 + 1;
            lVar6 = lVar6 + 1;
          } while (pcVar3[lVar1] != '\0');
          if (lVar6 == 0x7fffffff) {
LAB_00014cac:
            lVar6 = 0x7fffffff;
          }
          iVar2 = (int)lVar6;
          if (iVar2 <= param_1) goto LAB_00014cb8;
        }
      }
      else if (*psVar7 == 1) {
        lVar6 = 0;
        do {
          if (lVar6 == 0x7ffffffe) goto LAB_00014c6c;
          lVar1 = lVar6 + 1;
          lVar6 = lVar6 + 1;
        } while (pcVar3[lVar1] != '\0');
        if (lVar6 == 0x7fffffff) {
LAB_00014c6c:
          lVar6 = 0x7fffffff;
        }
        iVar2 = (int)lVar6;
        if (iVar2 == param_1) {
LAB_00014cb8:
          iVar2 = _memcmp(pcVar3,param_2,(long)iVar2);
          if (iVar2 == 0) {
            uVar4 = 1;
            goto LAB_00014cdc;
          }
        }
      }
      pcVar3 = *(char **)(psVar7 + 0xc);
      psVar7 = psVar7 + 8;
    } while (pcVar3 != (char *)0x0);
    uVar4 = 0;
  }
LAB_00014cdc:
  if (*(long *)PTR____stack_chk_guard_00024018 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_AppendArrayItem_1 @ 00014d18 */

void _WXMPMeta_AppendArrayItem_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_AppendArrayItem_1_00030000)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_CTor_1 @ 00014d24 */

void _WXMPMeta_CTor_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_CTor_1_00030008)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_Clone_1 @ 00014d30 */

void _WXMPMeta_Clone_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_Clone_1_00030010)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_DecrementRefCount_1 @ 00014d3c */

void _WXMPMeta_DecrementRefCount_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_DecrementRefCount_1_00030018)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_DeleteProperty_1 @ 00014d48 */

void _WXMPMeta_DeleteProperty_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_DeleteProperty_1_00030020)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_DoesPropertyExist_1 @ 00014d54 */

void _WXMPMeta_DoesPropertyExist_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_DoesPropertyExist_1_00030028)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_GetProperty_1 @ 00014d60 */

void _WXMPMeta_GetProperty_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_GetProperty_1_00030030)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_GetProperty_Bool_1 @ 00014d6c */

void _WXMPMeta_GetProperty_Bool_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_GetProperty_Bool_1_00030038)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_GetProperty_Date_1 @ 00014d78 */

void _WXMPMeta_GetProperty_Date_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_GetProperty_Date_1_00030040)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_IncrementRefCount_1 @ 00014d84 */

void _WXMPMeta_IncrementRefCount_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_IncrementRefCount_1_00030048)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_Initialize_1 @ 00014d90 */

void _WXMPMeta_Initialize_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_Initialize_1_00030050)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_ParseFromBuffer_1 @ 00014d9c */

void _WXMPMeta_ParseFromBuffer_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_ParseFromBuffer_1_00030058)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_SetLocalizedText_1 @ 00014da8 */

void _WXMPMeta_SetLocalizedText_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_SetLocalizedText_1_00030060)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_SetProperty_1 @ 00014db4 */

void _WXMPMeta_SetProperty_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_SetProperty_1_00030068)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_SetProperty_Bool_1 @ 00014dc0 */

void _WXMPMeta_SetProperty_Bool_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_SetProperty_Bool_1_00030070)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_SetProperty_Date_1 @ 00014dcc */

void _WXMPMeta_SetProperty_Date_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_SetProperty_Date_1_00030078)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_SetStructField_1 @ 00014dd8 */

void _WXMPMeta_SetStructField_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_SetStructField_1_00030080)();
  return;
}



/* ============================================================ */
/* Function: _WXMPMeta_Terminate_1 @ 00014de4 */

void _WXMPMeta_Terminate_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPMeta_Terminate_1_00030088)();
  return;
}



/* ============================================================ */
/* Function: _WXMPUtils_ComposeStructFieldPath_1 @ 00014df0 */

void _WXMPUtils_ComposeStructFieldPath_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPUtils_ComposeStructFieldPath_1_00030090)();
  return;
}



/* ============================================================ */
/* Function: _WXMPUtils_ConvertFromDate_1 @ 00014dfc */

void _WXMPUtils_ConvertFromDate_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPUtils_ConvertFromDate_1_00030098)();
  return;
}



/* ============================================================ */
/* Function: _WXMPUtils_SetTimeZone_1 @ 00014e08 */

void _WXMPUtils_SetTimeZone_1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__WXMPUtils_SetTimeZone_1_000300a0)();
  return;
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 00014e14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x00014e1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_000300a8)();
  return;
}



/* ============================================================ */
/* Function: compare @ 00014e20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

void std::string::compare(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00014e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_000300b0)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00014e2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__basic_string_common<true>::__throw_length_error() const */

void std::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_000300b8)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 00014e38 */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_000300c0)();
  return;
}



/* ============================================================ */
/* Function: erase @ 00014e44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::erase(unsigned long, unsigned long) */

void std::string::erase(ulong param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_erase_000300c8)();
  return;
}



/* ============================================================ */
/* Function: append @ 00014e50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::append(char const*) */

void std::string::append(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_000300d0)();
  return;
}



/* ============================================================ */
/* Function: append @ 00014e5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::append(char const*, unsigned long) */

void std::string::append(char *param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_000300d8)();
  return;
}



/* ============================================================ */
/* Function: assign @ 00014e68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::assign(char const*) */

void std::string::assign(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_assign_000300e0)();
  return;
}



/* ============================================================ */
/* Function: assign @ 00014e74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::assign(char const*, unsigned long) */

void std::string::assign(char *param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_assign_000300e8)();
  return;
}



/* ============================================================ */
/* Function: reserve @ 00014e80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::reserve(unsigned long) */

void std::string::reserve(ulong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_reserve_000300f0)();
  return;
}



/* ============================================================ */
/* Function: push_back @ 00014e8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::push_back(char) */

void std::string::push_back(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_push_back_000300f8)(param_1);
  return;
}



/* ============================================================ */
/* Function: string @ 00014e98 */

/* std::string::string(std::string const&) */

void __thiscall std::string::string(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_string_00030100)();
  return;
}



/* ============================================================ */
/* Function: ~string @ 00014ea4 */

/* std::string::~string() */

void __thiscall std::string::~string(string *this)

{
                    /* WARNING: Could not recover jumptable at 0x00014eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__string_00030108)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 00014eb0 */

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__00030110)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 00014ebc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_00030118)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 00014ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00030120)();
  return;
}



/* ============================================================ */
/* Function: operator.new @ 00014ed4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_00030128)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 00014ee0 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_00030130)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 00014eec */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_00030138)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_call_unexpected @ 00014ef8 */

void ___cxa_call_unexpected(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_call_unexpected_00030140)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 00014f04 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00030148)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 00014f10 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00030150)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_rethrow @ 00014f1c */

void ___cxa_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_rethrow_00030158)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 00014f28 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00030160)();
  return;
}



/* ============================================================ */
/* Function: ___memcpy_chk @ 00014f34 */

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_00030168)();
  return;
}



/* ============================================================ */
/* Function: ___sprintf_chk @ 00014f40 */

void ___sprintf_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____sprintf_chk_00030170)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00014f4c */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00030178)();
  return;
}



/* ============================================================ */
/* Function: ___strcpy_chk @ 00014f58 */

void ___strcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____strcpy_chk_00030180)();
  return;
}



/* ============================================================ */
/* Function: _calloc @ 00014f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _calloc(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__calloc_00030188)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _exp2 @ 00014f70 */

void _exp2(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__exp2_00030190)();
  return;
}



/* ============================================================ */
/* Function: _fclose @ 00014f7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fclose_00030198)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _feof @ 00014f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _feof(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__feof_000301a0)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _ferror @ 00014f94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _ferror(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__ferror_000301a8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fflush @ 00014fa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fflush(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fflush_000301b0)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fopen @ 00014fac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*(code *)PTR__fopen_000301b8)();
  return pFVar1;
}



/* ============================================================ */
/* Function: _fread @ 00014fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fread_000301c0)();
  return sVar1;
}



/* ============================================================ */
/* Function: _free @ 00014fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00014fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_000301c8)();
  return;
}



/* ============================================================ */
/* Function: _fseek @ 00014fd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseek_000301d0)((int)param_1,param_2,param_3);
  return iVar1;
}



/* ============================================================ */
/* Function: _ftell @ 00014fdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _ftell(FILE *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014fe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__ftell_000301d8)();
  return lVar1;
}



/* ============================================================ */
/* Function: _fwrite @ 00014fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fwrite_000301e0)();
  return sVar1;
}



/* ============================================================ */
/* Function: _getc @ 00014ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getc(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__getc_000301e8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _malloc @ 00015000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_000301f0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memchr @ 0001500c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memchr(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memchr_000301f8)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _memcmp @ 00015018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_00030200)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 00015024 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001502c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00030208)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _putc @ 00015030 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _putc(int param_1,FILE *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__putc_00030210)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _realloc @ 0001503c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _realloc(void *param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__realloc_00030218)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _setjmp @ 00015048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setjmp(int *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setjmp_00030220)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _sprintf @ 00015054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sprintf(char *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001505c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sprintf_00030228)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _sscanf @ 00015060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sscanf(char *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sscanf_00030230)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _strchr @ 0001506c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strchr(char *param_1,int param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strchr_00030238)(param_1,param_2);
  return pcVar1;
}



/* ============================================================ */
/* Function: _strcmp @ 00015078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strcmp_00030240)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _strcpy @ 00015084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcpy(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001508c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcpy_00030248)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _strlen @ 00015090 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00030250)();
  return sVar1;
}



/* ============================================================ */
/* Function: _strncmp @ 0001509c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000150a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strncmp_00030258)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _strncpy @ 000150a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strncpy(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000150b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strncpy_00030260)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _ungetc @ 000150b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _ungetc(int param_1,FILE *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000150bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__ungetc_00030268)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _vsnprintf @ 000150c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _vsnprintf(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000150c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__vsnprintf_00030270)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: ~logic_error @ 0003c000 */

/* WARNING: Control flow encountered bad instruction data */
/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::~logic_error(logic_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 267 of 267 functions */
