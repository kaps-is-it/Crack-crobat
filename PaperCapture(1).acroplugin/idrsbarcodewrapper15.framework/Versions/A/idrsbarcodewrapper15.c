/*
 * Program: idrsbarcodewrapper15
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section1_inputs/PaperCapture.acroplugin/Contents/Frameworks/OCRLibrary.framework/Versions/A/Frameworks/iDRS15.framework/Versions/A/Resources/idrsbarcodewrapper15.framework/Versions/A/idrsbarcodewrapper15
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: ConvertQRCodeResult @ 00002b40 */

/* CQRCodeEncodingDetection::ConvertQRCodeResult(unsigned short const*, unsigned int, unsigned
   short*, int, int) */

void CQRCodeEncodingDetection::ConvertQRCodeResult
               (ushort *param_1,uint param_2,ushort *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint local_ac;
  CAutoCleanupFuncParam1<void(*)(void*),char*> aCStack_a8 [24];
  CAutoCleanupFuncParam1<void(*)(void*),char*> *local_90;
  uchar *local_88 [3];
  uint local_70;
  uint local_6c;
  CAutoCleanupFuncParam1<void(*)(void*),char*> aCStack_68 [24];
  CAutoCleanupFuncParam1<void(*)(void*),char*> *local_50;
  uchar *local_48;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  char **local_28;
  uint local_1c;
  char **local_18;
  
  local_34 = 1;
  local_38 = 1;
  local_3c = 0;
  for (local_40 = 0; local_40 < param_2; local_40 = local_40 + 1) {
    local_34 = local_34 & param_1[local_40] < 0x7f;
    local_38 = local_38 & param_1[local_40] < 0x100;
  }
  local_30 = param_5;
  local_2c = param_4;
  local_28 = (char **)param_3;
  local_1c = param_2;
  local_18 = (char **)param_1;
  if ((((local_34 == 0) && (local_38 == 1)) && (iVar1 = IsValidUTF8(param_1,param_2), iVar1 != 0))
     && (local_2c == 1)) {
    local_48 = operator_new__((ulong)(local_1c + 1));
    IDRS::MakeGuard<void(*)(void*),char*>
              ((IDRS *)IDRS::CAutoCleanupUtils::SafeDeleteArray<char>,
               (_func_void_void_ptr *)&local_48,(char **)param_3);
    local_50 = aCStack_68;
    _memset(local_48,0,(ulong)(local_1c + 1));
    for (local_6c = 0; local_6c < local_1c; local_6c = local_6c + 1) {
      local_48[local_6c] = (uchar)*(ushort *)((long)local_18 + (ulong)local_6c * 2);
    }
    param_3 = (ushort *)local_28;
    local_70 = ConvertUt8ToUtf16(local_48,local_1c,(ushort *)local_28,local_1c);
    if (local_70 != 0) {
      *(ushort *)((long)local_28 + (ulong)local_70 * 2) = 0;
      local_3c = 1;
    }
    IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1(aCStack_68);
  }
  if (((local_3c == 0) && (local_34 == 0)) &&
     ((iVar1 = IsValidSJIS((ushort *)local_18,local_1c), iVar1 != 0 && (local_30 == 1)))) {
    local_88[0] = operator_new__((ulong)(local_1c + 1));
    IDRS::MakeGuard<void(*)(void*),char*>
              ((IDRS *)IDRS::CAutoCleanupUtils::SafeDeleteArray<char>,
               (_func_void_void_ptr *)local_88,(char **)param_3);
    local_90 = aCStack_a8;
    _memset(local_88[0],0,(ulong)(local_1c + 1));
    for (local_ac = 0; local_ac < local_1c; local_ac = local_ac + 1) {
      local_88[0][local_ac] = (uchar)*(ushort *)((long)local_18 + (ulong)local_ac * 2);
    }
    uVar2 = ConvertJSISToUtf16(local_88[0],local_1c,(ushort *)local_28,local_1c);
    if (uVar2 != 0) {
      *(ushort *)((long)local_28 + (ulong)uVar2 * 2) = 0;
      local_3c = 1;
    }
    IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1(aCStack_a8);
  }
  if ((local_3c == 0) && (local_28 != local_18)) {
    _memcpy(local_28,local_18,(ulong)local_1c << 1);
  }
  return;
}



/* ============================================================ */
/* Function: IsValidUTF8 @ 00002ed8 */

/* CQRCodeEncodingDetection::IsValidUTF8(unsigned short const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidUTF8(ushort *param_1,uint param_2)

{
  IsValidUTF8Impl((uchar *)param_1,param_2 << 1,2);
  return;
}



/* ============================================================ */
/* Function: MakeGuard<void(*)(void*),char*> @ 00002f0c */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*> IDRS::MakeGuard<void (*)(void*), char*>(void
   (*)(void*), char*&) */

void __thiscall
IDRS::MakeGuard<void(*)(void*),char*>(IDRS *this,_func_void_void_ptr *param_1,char **param_2)

{
  CAutoCleanupFuncParam1<void(*)(void*),char*>::MakeGuard
            ((CAutoCleanupFuncParam1<void(*)(void*),char*> *)this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: SafeDeleteArray<char> @ 00002f3c */

/* void IDRS::CAutoCleanupUtils::SafeDeleteArray<char>(void*) */

void IDRS::CAutoCleanupUtils::SafeDeleteArray<char>(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (param_1 != (void *)0x0) {
      operator_delete__(param_1);
    }
  }
  return;
}



/* ============================================================ */
/* Function: ConvertUt8ToUtf16 @ 00002f7c */

/* CQRCodeEncodingDetection::ConvertUt8ToUtf16(unsigned char const*, unsigned int, unsigned short*,
   unsigned int) */

uint CQRCodeEncodingDetection::ConvertUt8ToUtf16
               (uchar *param_1,uint param_2,ushort *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  CBarcodeEngineException *pCVar4;
  ulong uVar5;
  uint local_34;
  uint local_30;
  
  local_30 = 0;
  local_34 = 0;
  sVar3 = _strlen((char *)param_1);
  uVar2 = (uint)sVar3;
  do {
    if (uVar2 <= local_30) {
      return local_34;
    }
    bVar1 = param_1[local_30];
    if (bVar1 < 0x80) {
      uVar5 = (ulong)local_30;
      local_30 = local_30 + 1;
      param_3[local_34] = (ushort)param_1[uVar5];
    }
    else if ((bVar1 & 0xe0) == 0xe0) {
      if (uVar2 < local_30 + 2) {
        pCVar4 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
        CBarcodeEngineException::CBarcodeEngineException
                  (pCVar4,
                   "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.h"
                   ,0xd7,1);
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(pCVar4,&CBarcodeEngineException::typeinfo,
                     CBarcodeEngineException::~CBarcodeEngineException);
      }
      if ((param_1[local_30 + 1] == '\0') || (param_1[local_30 + 2] == '\0')) {
        pCVar4 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
        CBarcodeEngineException::CBarcodeEngineException
                  (pCVar4,
                   "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.h"
                   ,0xdb,0x44d);
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(pCVar4,&CBarcodeEngineException::typeinfo,
                     CBarcodeEngineException::~CBarcodeEngineException);
      }
      param_3[local_34] =
           (param_1[local_30 + 1] & 0x3f) << 6 | (ushort)bVar1 << 0xc | param_1[local_30 + 2] & 0x3f
      ;
      local_30 = local_30 + 3;
    }
    else {
      if ((bVar1 & 0xc0) != 0xc0) {
        pCVar4 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
        CBarcodeEngineException::CBarcodeEngineException
                  (pCVar4,
                   "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.h"
                   ,0xf0,0x44d);
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(pCVar4,&CBarcodeEngineException::typeinfo,
                     CBarcodeEngineException::~CBarcodeEngineException);
      }
      if (uVar2 < local_30 + 1) {
        pCVar4 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
        CBarcodeEngineException::CBarcodeEngineException
                  (pCVar4,
                   "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.h"
                   ,0xe3,1);
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(pCVar4,&CBarcodeEngineException::typeinfo,
                     CBarcodeEngineException::~CBarcodeEngineException);
      }
      if (param_1[local_30 + 1] == '\0') {
        pCVar4 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
        CBarcodeEngineException::CBarcodeEngineException
                  (pCVar4,
                   "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.h"
                   ,0xe7,0x44d);
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(pCVar4,&CBarcodeEngineException::typeinfo,
                     CBarcodeEngineException::~CBarcodeEngineException);
      }
      param_3[local_34] = param_1[local_30 + 1] & 0x3f | (bVar1 & 0x1f) << 6;
      local_30 = local_30 + 2;
    }
    local_34 = local_34 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam1 @ 00003324 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::~CAutoCleanupFuncParam1() */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  ~CAutoCleanupFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 00003358 */

void ___clang_call_terminate(void)

{
  undefined1 auVar1 [12];
  
  ___cxa_begin_catch();
  auVar1 = std::terminate();
  CQRCodeEncodingDetection::IsValidSJISImpl(auVar1._0_8_,auVar1._8_4_ << 1,2);
  return;
}



/* ============================================================ */
/* Function: IsValidSJIS @ 00003364 */

/* CQRCodeEncodingDetection::IsValidSJIS(unsigned short const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidSJIS(ushort *param_1,uint param_2)

{
  IsValidSJISImpl((uchar *)param_1,param_2 << 1,2);
  return;
}



/* ============================================================ */
/* Function: ConvertJSISToUtf16 @ 00003398 */

/* CQRCodeEncodingDetection::ConvertJSISToUtf16(unsigned char const*, unsigned int, unsigned short*,
   unsigned int) */

uint CQRCodeEncodingDetection::ConvertJSISToUtf16
               (uchar *param_1,uint param_2,ushort *param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  CBarcodeEngineException *this;
  ulong uVar3;
  ushort local_38;
  uint local_34;
  uint local_30;
  
  local_30 = 0;
  local_34 = 0;
  _memset(param_3,0,(ulong)param_2 << 1);
  do {
    if (param_2 <= local_30) {
      return local_34;
    }
    bVar1 = param_1[local_30];
    local_38 = (ushort)bVar1;
    if (((0x80 < bVar1) && (bVar1 < 0xa0)) || ((0xdf < bVar1 && (bVar1 < 0xf0)))) {
      if (param_2 < local_30 + 1) {
        this = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
        CBarcodeEngineException::CBarcodeEngineException
                  (this,
                   "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.cpp"
                   ,0x261,1);
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,&CBarcodeEngineException::typeinfo,
                     CBarcodeEngineException::~CBarcodeEngineException);
      }
      local_30 = local_30 + 1;
      local_38 = local_38 * 0x100 + (ushort)param_1[local_30];
    }
    uVar2 = CSJISConversion::GetUnicodeForJSIS(local_38);
    uVar3 = (ulong)local_34;
    local_34 = local_34 + 1;
    param_3[uVar3] = uVar2;
    local_30 = local_30 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: ConvertQRCodeResult @ 00003528 */

/* CQRCodeEncodingDetection::ConvertQRCodeResult(unsigned char const*, unsigned int, unsigned
   short*, int, int) */

void CQRCodeEncodingDetection::ConvertQRCodeResult
               (uchar *param_1,uint param_2,ushort *param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint local_4c;
  uint local_40;
  
  bVar1 = true;
  bVar2 = true;
  bVar3 = false;
  for (local_40 = 0; local_40 < param_2; local_40 = local_40 + 1) {
    bVar1 = (bool)(bVar1 & param_1[local_40] < 0x7f);
    bVar2 = (bool)(bVar2 & param_1[local_40] < 0x100);
  }
  if ((((!bVar1) && (bVar2)) && (iVar4 = IsValidUTF8(param_1,param_2), iVar4 != 0)) &&
     ((param_4 == 1 && (uVar5 = ConvertUt8ToUtf16(param_1,param_2,param_3,param_2), uVar5 != 0)))) {
    param_3[uVar5] = 0;
    bVar3 = true;
  }
  if (((!bVar3) && (!bVar1)) &&
     ((iVar4 = IsValidSJIS(param_1,param_2), iVar4 != 0 &&
      ((param_5 == 1 && (uVar5 = ConvertJSISToUtf16(param_1,param_2,param_3,param_2), uVar5 != 0))))
     )) {
    param_3[uVar5] = 0;
    bVar3 = true;
  }
  if (!bVar3) {
    for (local_4c = 0; local_4c < param_2; local_4c = local_4c + 1) {
      param_3[local_4c] = (ushort)param_1[local_4c];
    }
  }
  return;
}



/* ============================================================ */
/* Function: IsValidUTF8 @ 00003720 */

/* CQRCodeEncodingDetection::IsValidUTF8(unsigned char const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidUTF8(uchar *param_1,uint param_2)

{
  IsValidUTF8Impl(param_1,param_2,1);
  return;
}



/* ============================================================ */
/* Function: IsValidSJIS @ 00003750 */

/* CQRCodeEncodingDetection::IsValidSJIS(unsigned char const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidSJIS(uchar *param_1,uint param_2)

{
  IsValidSJISImpl(param_1,param_2,1);
  return;
}



/* ============================================================ */
/* Function: AnalyzeUTF8String @ 00003780 */

/* CQRCodeEncodingDetection::AnalyzeUTF8String(unsigned short const*, unsigned int) */

bool CQRCodeEncodingDetection::AnalyzeUTF8String(ushort *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint auStack_7c [25];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014028;
  local_90 = 0;
  _memset(auStack_7c,0,100);
  do {
    if (param_2 <= local_90) {
      local_98 = 0;
      for (local_9c = 0; local_9c < 0x18; local_9c = local_9c + 1) {
        if (auStack_7c[local_9c] != 0) {
          local_98 = local_98 + 1;
        }
      }
      bVar1 = local_98 < 2;
LAB_0000392c:
      if (*(long *)PTR____stack_chk_guard_00014028 == local_18) {
        return bVar1;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    local_94 = 0;
    if ((param_1[local_90] < 0xc0) || (0xdf < param_1[local_90])) {
      if ((param_1[local_90] < 0xe0) || (0xef < param_1[local_90])) {
        if ((0xef < param_1[local_90]) && (param_1[local_90] < 0xf8)) {
          local_94 = 3;
        }
      }
      else {
        local_94 = 2;
      }
    }
    else {
      local_94 = 1;
    }
    if ((local_94 != 0) &&
       (iVar2 = AnalyzeUTF8Character(param_1,local_90,local_94,auStack_7c), iVar2 == 0)) {
      bVar1 = false;
      goto LAB_0000392c;
    }
    local_90 = local_90 + local_94 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: AnalyzeUTF8Character @ 00003960 */

/* CQRCodeEncodingDetection::AnalyzeUTF8Character(unsigned short const*, unsigned int, unsigned int,
   unsigned int*) */

undefined4
CQRCodeEncodingDetection::AnalyzeUTF8Character
          (ushort *param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  CBarcodeEngineException *this;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_34;
  uint local_2c;
  
  local_34 = 1;
  if (param_3 == 1) {
    local_2c = (param_1[param_2 + 1] & 0x3f) + (param_1[param_2] & 0x1f) * 0x40;
  }
  else if (param_3 == 2) {
    local_2c = (param_1[param_2 + 1] & 0x3f) * 0x40 + (param_1[param_2] & 0xf) * 0x1000 +
               (param_1[param_2 + 2] & 0x3f);
  }
  else {
    if (param_3 != 3) {
      this = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
      CBarcodeEngineException::CBarcodeEngineException
                (this,
                 "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.cpp"
                 ,0x164,0x44d);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&CBarcodeEngineException::typeinfo,
                   CBarcodeEngineException::~CBarcodeEngineException);
    }
    local_2c = (param_1[param_2 + 1] & 0x3f) * 0x1000 + (param_1[param_2] & 7) * 0x40000 +
               (param_1[param_2 + 2] & 0x3f) * 0x40 + (param_1[param_2 + 3] & 0x3f);
  }
  if (local_2c < 0x81) {
    local_34 = 0;
  }
  else {
    bVar1 = false;
    for (local_4c = 0; local_4c < 3; local_4c = local_4c + 1) {
      if ((*(uint *)(&DAT_0000c1f4 + (ulong)local_4c * 0xc) <= local_2c) &&
         (local_2c <= *(uint *)(&DAT_0000c1f8 + (ulong)local_4c * 0xc))) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      local_50 = 0x18;
      for (local_54 = 0; local_54 < 0x32; local_54 = local_54 + 1) {
        if ((*(uint *)(&DAT_0000bf9c + (ulong)local_54 * 0xc) <= local_2c) &&
           (local_2c <= *(uint *)(&DAT_0000bfa0 + (ulong)local_54 * 0xc))) {
          local_50 = *(uint *)(&m_xCharacterTypeRanges + (ulong)local_54 * 0xc);
          break;
        }
      }
      param_4[local_50] = param_4[local_50] + 1;
    }
  }
  return local_34;
}



/* ============================================================ */
/* Function: AnalyzeUTF8String @ 00003cac */

/* CQRCodeEncodingDetection::AnalyzeUTF8String(unsigned char const*, unsigned int) */

bool CQRCodeEncodingDetection::AnalyzeUTF8String(uchar *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint auStack_7c [25];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014028;
  local_90 = 0;
  _memset(auStack_7c,0,100);
  do {
    if (param_2 <= local_90) {
      local_98 = 0;
      for (local_9c = 0; local_9c < 0x18; local_9c = local_9c + 1) {
        if (auStack_7c[local_9c] != 0) {
          local_98 = local_98 + 1;
        }
      }
      bVar1 = local_98 < 2;
LAB_00003e58:
      if (*(long *)PTR____stack_chk_guard_00014028 == local_18) {
        return bVar1;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    local_94 = 0;
    if ((param_1[local_90] < 0xc0) || (0xdf < param_1[local_90])) {
      if ((param_1[local_90] < 0xe0) || (0xef < param_1[local_90])) {
        if ((0xef < param_1[local_90]) && (param_1[local_90] < 0xf8)) {
          local_94 = 3;
        }
      }
      else {
        local_94 = 2;
      }
    }
    else {
      local_94 = 1;
    }
    if ((local_94 != 0) &&
       (iVar2 = AnalyzeUTF8Character(param_1,local_90,local_94,auStack_7c), iVar2 == 0)) {
      bVar1 = false;
      goto LAB_00003e58;
    }
    local_90 = local_90 + local_94 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: AnalyzeUTF8Character @ 00003e8c */

/* CQRCodeEncodingDetection::AnalyzeUTF8Character(unsigned char const*, unsigned int, unsigned int,
   unsigned int*) */

undefined4
CQRCodeEncodingDetection::AnalyzeUTF8Character
          (uchar *param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  CBarcodeEngineException *this;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_34;
  uint local_2c;
  
  local_34 = 1;
  if (param_3 == 1) {
    local_2c = (param_1[param_2 + 1] & 0x3f) + (param_1[param_2] & 0x1f) * 0x40;
  }
  else if (param_3 == 2) {
    local_2c = (param_1[param_2 + 1] & 0x3f) * 0x40 + (param_1[param_2] & 0xf) * 0x1000 +
               (param_1[param_2 + 2] & 0x3f);
  }
  else {
    if (param_3 != 3) {
      this = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
      CBarcodeEngineException::CBarcodeEngineException
                (this,
                 "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CQRCodeEncodingDetection.cpp"
                 ,0x1a3,0x44d);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&CBarcodeEngineException::typeinfo,
                   CBarcodeEngineException::~CBarcodeEngineException);
    }
    local_2c = (param_1[param_2 + 1] & 0x3f) * 0x1000 + (param_1[param_2] & 7) * 0x40000 +
               (param_1[param_2 + 2] & 0x3f) * 0x40 + (param_1[param_2 + 3] & 0x3f);
  }
  if (local_2c < 0x81) {
    local_34 = 0;
  }
  else {
    bVar1 = false;
    for (local_4c = 0; local_4c < 3; local_4c = local_4c + 1) {
      if ((*(uint *)(&DAT_0000c1f4 + (ulong)local_4c * 0xc) <= local_2c) &&
         (local_2c <= *(uint *)(&DAT_0000c1f8 + (ulong)local_4c * 0xc))) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      local_50 = 0x18;
      for (local_54 = 0; local_54 < 0x32; local_54 = local_54 + 1) {
        if ((*(uint *)(&DAT_0000bf9c + (ulong)local_54 * 0xc) <= local_2c) &&
           (local_2c <= *(uint *)(&DAT_0000bfa0 + (ulong)local_54 * 0xc))) {
          local_50 = *(uint *)(&m_xCharacterTypeRanges + (ulong)local_54 * 0xc);
          break;
        }
      }
      param_4[local_50] = param_4[local_50] + 1;
    }
  }
  return local_34;
}



/* ============================================================ */
/* Function: CBarcodeEngineException @ 000041d8 */

/* CBarcodeEngineException::CBarcodeEngineException(char const*, unsigned int, unsigned long) */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::CBarcodeEngineException
          (CBarcodeEngineException *this,char *param_1,uint param_2,ulong param_3)

{
  CBarcodeEngineException(this,param_1,param_2,param_3);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeEngineException @ 00004224 */

/* CBarcodeEngineException::~CBarcodeEngineException() */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::~CBarcodeEngineException(CBarcodeEngineException *this)

{
  ~CBarcodeEngineException(this);
  return this;
}



/* ============================================================ */
/* Function: IsValidUTF8Impl @ 00004258 */

/* CQRCodeEncodingDetection::IsValidUTF8Impl(unsigned char const*, unsigned int, unsigned int) */

undefined4 CQRCodeEncodingDetection::IsValidUTF8Impl(uchar *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int local_20;
  uint local_1c;
  
  local_1c = 0;
  do {
    if (param_2 <= local_1c) {
      return 1;
    }
    if (param_1[local_1c] < 0x80) {
      local_20 = 0;
    }
    else if ((param_1[local_1c] < 0xc0) || (0xdf < param_1[local_1c])) {
      if ((param_1[local_1c] < 0xe0) || (0xef < param_1[local_1c])) {
        if ((param_1[local_1c] < 0xf0) || (0xf7 < param_1[local_1c])) {
          return 0;
        }
        local_20 = 3;
      }
      else {
        local_20 = 2;
      }
    }
    else {
      local_20 = 1;
    }
    while( true ) {
      local_1c = local_1c + param_3;
      bVar1 = false;
      if (((local_1c < param_2) && (bVar1 = false, local_20 != 0)) &&
         (bVar1 = false, 0x7f < param_1[local_1c])) {
        bVar1 = param_1[local_1c] < 0xc0;
      }
      if (!bVar1) break;
      local_20 = local_20 + -1;
    }
  } while (local_20 == 0);
  return 0;
}



/* ============================================================ */
/* Function: IsValidSJISImpl @ 0000442c */

/* CQRCodeEncodingDetection::IsValidSJISImpl(unsigned char const*, unsigned int, unsigned int) */

byte CQRCodeEncodingDetection::IsValidSJISImpl(uchar *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint local_34;
  byte local_29;
  
  bVar3 = true;
  bVar5 = 1;
  local_29 = 0;
  bVar4 = 0;
  local_34 = 0;
  do {
    uVar2 = 0;
    if (param_3 != 0) {
      uVar2 = param_2 / param_3;
    }
    if (uVar2 <= local_34) goto LAB_000045d8;
    bVar1 = param_1[local_34 * param_3];
    if (bVar3) {
      if (((((bVar1 == 0x80) || (bVar1 == 0xa0)) ||
           ((0xeb < bVar1 || ((0x84 < bVar1 && (bVar1 < 0x88)))))) || (bVar1 < 9)) ||
         ((0xd < bVar1 && (bVar1 < 0x1b)))) {
        bVar5 = 0;
        goto LAB_000045d8;
      }
      if (((bVar1 < 0x81) || (0x9f < bVar1)) && ((bVar1 < 0xe0 || (0xef < bVar1)))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
        local_29 = bVar1;
      }
    }
    else {
      if (((bVar1 < 0x40) || (bVar1 == 0x7f)) || (0xfc < bVar1)) {
        bVar5 = 0;
        goto LAB_000045d8;
      }
      iVar6 = CSJISConversion::HasJSISCode((ushort)local_29 * 0x100 + (ushort)bVar1);
      if (iVar6 == 0) {
        bVar5 = 0;
LAB_000045d8:
        return bVar5 & bVar3 & bVar4;
      }
      bVar4 = 1;
      bVar3 = true;
    }
    local_34 = local_34 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: HasJSISCode @ 00004614 */

/* CSJISConversion::HasJSISCode(unsigned short) */

undefined4 CSJISConversion::HasJSISCode(ushort param_1)

{
  SJIS2Unicode *pSVar1;
  ushort local_1a [3];
  undefined4 local_14;
  
  local_1a[1] = 0;
  local_1a[0] = param_1;
  local_1a[2] = param_1;
  pSVar1 = std::
           lower_bound<CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode,bool(*)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&)>
                     ((SJIS2Unicode *)&m_cxTranslationTable,(SJIS2Unicode *)&DAT_000130e6,
                      (SJIS2Unicode *)local_1a,SJIS2UnicodeCompare);
  if ((pSVar1 == (SJIS2Unicode *)&DAT_000130e6) || (*(ushort *)pSVar1 != local_1a[2])) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: GetUnicodeForJSIS @ 000046ac */

/* CSJISConversion::GetUnicodeForJSIS(unsigned short) */

undefined2 CSJISConversion::GetUnicodeForJSIS(ushort param_1)

{
  SJIS2Unicode *pSVar1;
  ushort local_18 [3];
  undefined2 local_12;
  
  local_18[1] = 0;
  local_18[0] = param_1;
  local_18[2] = param_1;
  pSVar1 = std::
           lower_bound<CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode,bool(*)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&)>
                     ((SJIS2Unicode *)&m_cxTranslationTable,(SJIS2Unicode *)&DAT_000130e6,
                      (SJIS2Unicode *)local_18,SJIS2UnicodeCompare);
  if ((pSVar1 == (SJIS2Unicode *)&DAT_000130e6) || (*(ushort *)pSVar1 != local_18[2])) {
    local_12 = 0;
  }
  else {
    local_12 = *(undefined2 *)(pSVar1 + 2);
  }
  return local_12;
}



/* ============================================================ */
/* Function: CBarcodeEngineException @ 0000474c */

/* CBarcodeEngineException::CBarcodeEngineException(char const*, unsigned int, unsigned long) */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::CBarcodeEngineException
          (CBarcodeEngineException *this,char *param_1,uint param_2,ulong param_3)

{
  *(uint *)(this + 0x104) = param_2;
  *(ulong *)(this + 0x108) = param_3;
  _strcpy((char *)this,param_1);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeEngineException @ 000047a0 */

/* CBarcodeEngineException::~CBarcodeEngineException() */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::~CBarcodeEngineException(CBarcodeEngineException *this)

{
  return this;
}



/* ============================================================ */
/* Function: lower_bound<CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode,bool(*)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&)> @ 000047b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CSJISConversion::SJIS2Unicode const* std::lower_bound<CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode, bool (*)(CSJISConversion::SJIS2Unicode const&,
   CSJISConversion::SJIS2Unicode const&)>(CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode const*, CSJISConversion::SJIS2Unicode const&, bool
   (*)(CSJISConversion::SJIS2Unicode const&, CSJISConversion::SJIS2Unicode const&)) */

SJIS2Unicode *
std::
lower_bound<CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode,bool(*)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&)>
          (SJIS2Unicode *param_1,SJIS2Unicode *param_2,SJIS2Unicode *param_3,
          _func_bool_SJIS2Unicode_ptr_SJIS2Unicode_ptr *param_4)

{
  SJIS2Unicode *pSVar1;
  _func_bool_SJIS2Unicode_ptr_SJIS2Unicode_ptr *local_30;
  SJIS2Unicode *local_28;
  SJIS2Unicode *local_20;
  SJIS2Unicode *local_18;
  
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  pSVar1 = __lower_bound<bool(*&)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&),CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode>
                     (param_1,param_2,param_3,
                      (_func_bool_SJIS2Unicode_ptr_SJIS2Unicode_ptr *)&local_30);
  return pSVar1;
}



/* ============================================================ */
/* Function: SJIS2UnicodeCompare @ 000047f4 */

/* CSJISConversion::SJIS2UnicodeCompare(CSJISConversion::SJIS2Unicode const&,
   CSJISConversion::SJIS2Unicode const&) */

bool CSJISConversion::SJIS2UnicodeCompare(SJIS2Unicode *param_1,SJIS2Unicode *param_2)

{
  return *(ushort *)param_1 < *(ushort *)param_2;
}



/* ============================================================ */
/* Function: __lower_bound<bool(*&)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&),CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode> @ 00004828 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CSJISConversion::SJIS2Unicode const* std::__lower_bound<bool (*&)(CSJISConversion::SJIS2Unicode
   const&, CSJISConversion::SJIS2Unicode const&), CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode>(CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode const*, CSJISConversion::SJIS2Unicode const&, bool
   (*&)(CSJISConversion::SJIS2Unicode const&, CSJISConversion::SJIS2Unicode const&)) */

SJIS2Unicode *
std::
__lower_bound<bool(*&)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&),CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode>
          (SJIS2Unicode *param_1,SJIS2Unicode *param_2,SJIS2Unicode *param_3,
          _func_bool_SJIS2Unicode_ptr_SJIS2Unicode_ptr *param_4)

{
  ulong uVar1;
  SJIS2Unicode *local_48;
  long local_40;
  long local_38;
  _func_bool_SJIS2Unicode_ptr_SJIS2Unicode_ptr *local_30;
  SJIS2Unicode *local_28;
  SJIS2Unicode *local_20;
  SJIS2Unicode *local_18;
  
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_38 = distance<CSJISConversion::SJIS2Unicode_const*>(param_1,param_2);
  while (local_38 != 0) {
    local_40 = __half_positive<long>(local_38);
    local_48 = local_18;
    advance<CSJISConversion::SJIS2Unicode_const*>(&local_48,local_40);
    uVar1 = (**(code **)local_30)(local_48,local_28);
    if ((uVar1 & 1) == 0) {
      local_38 = local_40;
    }
    else {
      local_48 = local_48 + 4;
      local_38 = local_38 - (local_40 + 1);
      local_18 = local_48;
    }
  }
  return local_18;
}



/* ============================================================ */
/* Function: distance<CSJISConversion::SJIS2Unicode_const*> @ 000048dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type
   std::distance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode const*) */

void std::distance<CSJISConversion::SJIS2Unicode_const*>
               (SJIS2Unicode *param_1,SJIS2Unicode *param_2)

{
  __distance<CSJISConversion::SJIS2Unicode_const*>(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: __half_positive<long> @ 00004908 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<is_integral<long>::value, long>::type std::__half_positive<long>(long) */

ulong std::__half_positive<long>(long param_1)

{
  return (ulong)param_1 / 2;
}



/* ============================================================ */
/* Function: advance<CSJISConversion::SJIS2Unicode_const*> @ 00004924 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*&,
   std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type) */

void std::advance<CSJISConversion::SJIS2Unicode_const*>(undefined8 param_1,undefined8 param_2)

{
  __advance<CSJISConversion::SJIS2Unicode_const*>(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: __distance<CSJISConversion::SJIS2Unicode_const*> @ 00004950 */

/* std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type
   std::__distance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode const*, std::random_access_iterator_tag) */

long std::__distance<CSJISConversion::SJIS2Unicode_const*>(long param_1,long param_2)

{
  return (param_2 - param_1) / 4;
}



/* ============================================================ */
/* Function: __advance<CSJISConversion::SJIS2Unicode_const*> @ 00004978 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__advance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*&,
   std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type,
   std::random_access_iterator_tag) */

void std::__advance<CSJISConversion::SJIS2Unicode_const*>(long *param_1,long param_2)

{
  *param_1 = *param_1 + param_2 * 4;
  return;
}



/* ============================================================ */
/* Function: MakeGuard @ 000049a0 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::MakeGuard(void (*)(void*), char*&) */

void __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::MakeGuard
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this,_func_void_void_ptr *param_1,
          char **param_2)

{
  CAutoCleanupFuncParam1<void(*)(void*),char*> *in_x8;
  
  CAutoCleanupFuncParam1(in_x8,(_func_void_void_ptr *)this,(char **)param_1);
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupFuncParam1 @ 000049d4 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::CAutoCleanupFuncParam1(void (*)(void*),
   char*&) */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this,_func_void_void_ptr *param_1,
          char **param_2)

{
  CAutoCleanupFuncParam1(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: CAutoCleanupFuncParam1 @ 00004a18 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::CAutoCleanupFuncParam1(void (*)(void*),
   char*&) */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this,_func_void_void_ptr *param_1,
          char **param_2)

{
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)this);
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam1_00014058;
  *(_func_void_void_ptr **)(this + 8) = param_1;
  *(char ***)(this + 0x10) = param_2;
  return this;
}



/* ============================================================ */
/* Function: CAutoCleanupBase @ 00004a7c */

/* IDRS::CAutoCleanupBase::CAutoCleanupBase() */

CAutoCleanupBase * __thiscall IDRS::CAutoCleanupBase::CAutoCleanupBase(CAutoCleanupBase *this)

{
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam1 @ 00004a90 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::~CAutoCleanupFuncParam1() */

void __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  ~CAutoCleanupFuncParam1(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam1 @ 00004ae0 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::~CAutoCleanupFuncParam1() */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam1_00014058;
  CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>> @ 00004b54 */

/* void IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>
   >(IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>&) */

void __thiscall
IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>>
          (CAutoCleanupBase *this,CAutoCleanupFuncParam1 *param_1)

{
  CAutoCleanupFuncParam1<void(*)(void*),char*>::Cleanup
            ((CAutoCleanupFuncParam1<void(*)(void*),char*> *)param_1);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupBase @ 00004b7c */

/* IDRS::CAutoCleanupBase::~CAutoCleanupBase() */

CAutoCleanupBase * __thiscall IDRS::CAutoCleanupBase::~CAutoCleanupBase(CAutoCleanupBase *this)

{
  return this;
}



/* ============================================================ */
/* Function: Cleanup @ 00004b90 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::Cleanup() */

void __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::Cleanup
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  (**(code **)(this + 8))(**(undefined8 **)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: CIrisBarcodeSession @ 00004bc0 */

/* CIrisBarcodeSession::CIrisBarcodeSession(void* (*)(void*, unsigned long), int (*)(void*, void*),
   void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*)) */

CIrisBarcodeSession * __thiscall
CIrisBarcodeSession::CIrisBarcodeSession
          (CIrisBarcodeSession *this,_func_void_ptr_void_ptr_ulong *param_1,
          _func_int_void_ptr_void_ptr *param_2,_func_void_ptr_void_ptr_void_ptr_ulong *param_3,
          _func_timespec *param_4,_func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this_00;
  CIrisBarcodeLibraryWrapper *pCVar1;
  
  this_00 = (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *)
            CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetInstance();
  pCVar1 = (CIrisBarcodeLibraryWrapper *)
           CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetBarcodeLibrary(this_00);
  CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::CBarcodeSessionBase
            ((CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *)this,param_1,
             param_2,param_3,(_func_timespec_conflict *)param_4,param_5,pCVar1);
  *(undefined ***)this = &PTR__CIrisBarcodeSession_000140a0;
  CBarcodesStorage::CBarcodesStorage((CBarcodesStorage *)(this + 0x338));
  *(undefined8 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x35c) = 1;
  return this;
}



/* ============================================================ */
/* Function: GetInstance @ 00004cb8 */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetInstance() */

undefined ** CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetInstance(void)

{
  int iVar1;
  
  if (((GetInstance()::m_objSingleInstance & 1) == 0) &&
     (iVar1 = ___cxa_guard_acquire(&GetInstance()::m_objSingleInstance), iVar1 != 0)) {
    CBarcodeLibraryWrapperInstance
              ((CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *)
               &GetInstance()::m_objSingleInstance);
    ___cxa_atexit(~CBarcodeLibraryWrapperInstance,&GetInstance()::m_objSingleInstance,0);
    ___cxa_guard_release(&GetInstance()::m_objSingleInstance);
  }
  return &GetInstance()::m_objSingleInstance;
}



/* ============================================================ */
/* Function: GetBarcodeLibrary @ 00004d50 */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetBarcodeLibrary() const */

undefined8 __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetBarcodeLibrary
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  return *(undefined8 *)(this + 0x10);
}



/* ============================================================ */
/* Function: CBarcodeSessionBase @ 00004d68 */

/* CBarcodeSessionBase<CIrisEngineProperties, CIrisBarcodeLibraryWrapper>::CBarcodeSessionBase(void*
   (*)(void*, unsigned long), int (*)(void*, void*), void* (*)(void*, void*, unsigned long),
   timespec (*)(), unsigned int (*)(timespec const*, timespec const*), CIrisBarcodeLibraryWrapper&)
    */

CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> * __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::CBarcodeSessionBase
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,
          _func_void_ptr_void_ptr_ulong *param_1,_func_int_void_ptr_void_ptr *param_2,
          _func_void_ptr_void_ptr_void_ptr_ulong *param_3,_func_timespec_conflict *param_4,
          _func_uint_timespec_ptr_timespec_ptr *param_5,CIrisBarcodeLibraryWrapper *param_6)

{
  uint local_54;
  
  *(undefined ***)this = &PTR__CBarcodeSessionBase_00014168;
  *(_func_void_ptr_void_ptr_ulong **)(this + 8) = param_1;
  *(_func_int_void_ptr_void_ptr **)(this + 0x10) = param_2;
  *(_func_void_ptr_void_ptr_void_ptr_ulong **)(this + 0x18) = param_3;
  *(_func_timespec_conflict **)(this + 0x20) = param_4;
  *(_func_uint_timespec_ptr_timespec_ptr **)(this + 0x28) = param_5;
  *(CIrisBarcodeLibraryWrapper **)(this + 0x30) = param_6;
  *(undefined8 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x324) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined4 *)(this + 0x330) = 1;
  for (local_54 = 0; local_54 < 0x22; local_54 = local_54 + 1) {
    *(undefined4 *)(this + (ulong)local_54 * 4 + 0x38) = 0;
    (**(code **)(*(long *)this + 0x48))(this,this + (ulong)local_54 * 0x10 + 0xc0);
  }
  *(undefined4 *)(this + 0x2e4) = 0x3c;
  *(undefined4 *)(this + 0x2e0) = 1;
  *(undefined4 *)(this + 0x2e8) = 0x13;
  *(undefined4 *)(this + 0x2ec) = 10000;
  *(undefined4 *)(this + 0x2f0) = 5;
  *(undefined4 *)(this + 0x2f4) = 1000000;
  *(undefined4 *)(this + 0x2fc) = 0xf;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x300) = 1;
  *(undefined4 *)(this + 0x308) = 0;
  return this;
}



/* ============================================================ */
/* Function: CBarcodesStorage @ 00004eb0 */

/* CBarcodesStorage::CBarcodesStorage() */

CBarcodesStorage * __thiscall CBarcodesStorage::CBarcodesStorage(CBarcodesStorage *this)

{
  CBarcodesStorage(this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00004ee4 */

/* CBarcodeSessionBase<CIrisEngineProperties, CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase() */

CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> * __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this)

{
  return this;
}



/* ============================================================ */
/* Function: CIrisBarcodeSession @ 00004ef8 */

/* CIrisBarcodeSession::CIrisBarcodeSession(void* (*)(void*, unsigned long), int (*)(void*, void*),
   void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*)) */

CIrisBarcodeSession * __thiscall
CIrisBarcodeSession::CIrisBarcodeSession
          (CIrisBarcodeSession *this,_func_void_ptr_void_ptr_ulong *param_1,
          _func_int_void_ptr_void_ptr *param_2,_func_void_ptr_void_ptr_void_ptr_ulong *param_3,
          _func_timespec_conflict *param_4,_func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CIrisBarcodeSession(this,param_1,param_2,param_3,(_func_timespec *)param_4,param_5);
  return this;
}



/* ============================================================ */
/* Function: RecognizeBarcodes @ 00004f54 */

/* CIrisBarcodeSession::RecognizeBarcodes(int (*)(void*, unsigned short*, IDRS::IDRS_BARCODE_TYPE,
   unsigned int, IDRS::IDRS_RECT, unsigned int), void*) */

undefined8 __thiscall
CIrisBarcodeSession::RecognizeBarcodes
          (CIrisBarcodeSession *this,
          _func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *param_1,void *param_2
          )

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  uint local_8c;
  uint local_48;
  int local_44;
  
  auVar4 = (**(code **)(this + 0x20))();
  *(undefined1 (*) [16])(this + 0x360) = auVar4;
  iVar1 = (**(code **)(*(long *)this + 0x50))(this);
  CBarcodesStorage::Clear((CBarcodesStorage *)(this + 0x338));
  uVar2 = CIrisBarcodeLibraryWrapper::find_ha_barcode_handle_new
                    (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),iVar1);
  *(undefined8 *)(this + 0x350) = uVar2;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x35c) = *(undefined4 *)(this + 0x300);
  if (*(long *)(this + 0x350) != 0) {
    CIrisBarcodeLibraryWrapper::find_ha_barcode_set_global
              (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),*(void **)(this + 0x350),
               *(int *)(this + 0x2e0));
    local_8c = *(uint *)(this + 0x2e4);
    if (100 < local_8c) {
      local_8c = 100;
    }
    CIrisBarcodeLibraryWrapper::find_ha_barcode_set_work_depth
              (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),*(void **)(this + 0x350),local_8c);
    local_44 = 0;
    for (local_48 = 0; local_48 < 0x22; local_48 = local_48 + 1) {
      if (*(int *)(this + (ulong)local_48 * 4 + 0x38) != 0) {
        SetBarcodeTypeEngineParams
                  (this,*(undefined8 *)(this + 0x350),local_44,local_48,
                   *(undefined8 *)(this + (ulong)local_48 * 0x10 + 0xc0),
                   *(undefined8 *)(this + (ulong)local_48 * 0x10 + 0xc0 + 8));
        local_44 = local_44 + 1;
      }
    }
    RecognizeBarcodes(this,*(void **)(this + 0x318),*(uint *)(this + 800),*(uint *)(this + 0x324),
                      *(uint *)(this + 0x328),*(uint *)(this + 0x32c),Callback,this);
    if (*(int *)(this + 0x35c) == 1) {
      ConfirmBarcodes(this,param_1,param_2);
    }
    else {
      iVar1 = CBarcodesStorage::GetCount((CBarcodesStorage *)(this + 0x338));
      if ((iVar1 != 0) &&
         (puVar3 = (undefined8 *)CBarcodesStorage::operator[]((CBarcodesStorage *)(this + 0x338),0),
         puVar3 != (undefined8 *)0x0)) {
        (*param_1)(param_2,(ushort *)puVar3[2],(char)*(undefined4 *)((long)puVar3 + 0x1c),
                   *(uint *)(puVar3 + 3),(char)*puVar3,(uint)puVar3[1]);
      }
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: Clear @ 00005190 */

/* CBarcodesStorage::Clear() */

void __thiscall CBarcodesStorage::Clear(CBarcodesStorage *this)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 local_30 [16];
  void *local_20;
  CBarcodesStorage *local_18;
  
  local_18 = this;
  while( true ) {
    lVar1 = std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
            size((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                  *)this);
    if (lVar1 == 0) break;
    auVar3 = std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
             ::rbegin((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                       *)this);
    local_30 = auVar3;
    plVar2 = (long *)std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>>::
                     operator*((reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> *)
                               local_30);
    local_20 = (void *)*plVar2;
    std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::pop_back
              ((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
               this);
    if (*(void **)((long)local_20 + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)((long)local_20 + 0x10));
    }
    if (local_20 != (void *)0x0) {
      operator_delete(local_20);
    }
  }
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_handle_new @ 00005224 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_handle_new(int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_handle_new(CIrisBarcodeLibraryWrapper *this,int param_1)

{
  (**(code **)(this + 0x18))(param_1);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_global @ 00005254 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_global(void*, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_global
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2)

{
  (**(code **)(this + 0x20))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_work_depth @ 0000528c */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_work_depth(void*, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_work_depth
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2)

{
  (**(code **)(this + 0x28))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: SetBarcodeTypeEngineParams @ 000052c4 */

/* CIrisBarcodeSession::SetBarcodeTypeEngineParams(void*, unsigned int, IDRS::IDRS_BARCODE_TYPE,
   IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS) */

void CIrisBarcodeSession::SetBarcodeTypeEngineParams
               (long param_1,void *param_2,int param_3,undefined4 param_4,undefined8 param_5,
               undefined8 param_6)

{
  int iVar1;
  CIrisBarcodeLibraryWrapper *pCVar2;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_5;
  local_18 = param_6;
  iVar1 = CIRISBarcodeIdMapping::Idrs2BarcodeEngine(param_4);
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_type
            (*(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30),param_2,param_3,iVar1);
  pCVar2 = *(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30);
  iVar1 = IsChecksumEnabled(param_4);
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_checksum(pCVar2,param_2,param_3,iVar1,0);
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_lengths
            (*(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30),param_2,param_3,(int)local_20,
             local_20._4_4_);
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_direction
            (*(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30),param_2,param_3,(uint)(byte)local_18);
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_partial
            (*(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30),param_2,param_3,
             (uint)(local_18._4_4_ != 0));
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_relaxed_structural_checks
            (*(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30),param_2,param_3,0);
  pCVar2 = *(CIrisBarcodeLibraryWrapper **)(param_1 + 0x30);
  iVar1 = ComputeOrientationFlags
                    ((IDRS_BARCODE_ADVANCED_PARAMETERS *)&local_20,*(int *)(param_1 + 0x2f8));
  CIrisBarcodeLibraryWrapper::find_ha_barcode_set_orientation(pCVar2,param_2,param_3,iVar1);
  return;
}



/* ============================================================ */
/* Function: RecognizeBarcodes @ 0000543c */

/* CIrisBarcodeSession::RecognizeBarcodes(void const*, unsigned int, unsigned int, unsigned int,
   unsigned int, int (*)(void*, void*, int, int, int, int, int, int, unsigned int), void*) */

void __thiscall
CIrisBarcodeSession::RecognizeBarcodes
          (CIrisBarcodeSession *this,void *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,_func_int_void_ptr_void_ptr_int_int_int_int_int_int_uint *param_6,
          void *param_7)

{
  CBarcodeEngineException *this_00;
  CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
  aCStack_88 [40];
  CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
  *local_60;
  void *local_48;
  void *local_40;
  _func_int_void_ptr_void_ptr_int_int_int_int_int_int_uint *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  void *local_20;
  CIrisBarcodeSession *local_18;
  
  local_40 = param_7;
  local_38 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_18 = this;
  local_48 = (void *)CIrisBarcodeLibraryWrapper::dtct_initialize
                               (*(CIrisBarcodeLibraryWrapper **)(this + 0x30));
  if (local_48 == (void *)0x0) {
    this_00 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (this_00,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/iris_barcode_engine/CIrisBarcodeSession.cpp"
               ,0x116,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  IDRS::MakeObjGuard<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),
             CIrisBarcodeLibraryWrapper::dtct_destroy_handle,(void *)0x0);
  local_60 = aCStack_88;
  CIrisBarcodeLibraryWrapper::dtct_set_image
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,local_20,local_24,local_28,
             local_2c,local_30);
  CIrisBarcodeLibraryWrapper::dtct_set_option
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,4,*(int *)(this + 0x32c));
  CIrisBarcodeLibraryWrapper::dtct_set_option
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,3,*(int *)(this + 0x32c));
  CIrisBarcodeLibraryWrapper::dtct_set_option
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,0x1d,*(int *)(this + 0x2e8));
  CIrisBarcodeLibraryWrapper::dtct_set_option
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,0x1e,*(int *)(this + 0x2ec));
  CIrisBarcodeLibraryWrapper::dtct_set_barcode_callback
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,
             (_func_int_void_ptr____ *)local_38);
  CIrisBarcodeLibraryWrapper::dtct_set_handle_barcode_callback
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,local_40);
  CIrisBarcodeLibraryWrapper::dtct_set_option
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,0x25,3);
  CIrisBarcodeLibraryWrapper::dtct_set_option
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,0x28,4);
  CIrisBarcodeLibraryWrapper::dtct_fbc_img_3
            (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),local_48,*(void **)(this + 0x350),
             ProgressCallback,this);
  IDRS::
  CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
  ::~CAutoCleanupObjFuncParam1(aCStack_88);
  return;
}



/* ============================================================ */
/* Function: Callback @ 00005670 */

/* CIrisBarcodeSession::Callback(void*, void*, int, int, int, int, int, int, unsigned int) */

undefined4
CIrisBarcodeSession::Callback
          (void *param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
          int param_8,uint param_9)

{
  int iVar1;
  ushort **ppuVar2;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ushort *local_d0;
  uint local_c8;
  int local_c4;
  uint local_c0 [4];
  int local_b0;
  int local_9c;
  undefined8 local_98;
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> aCStack_90 [32];
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *local_70;
  ushort *local_68;
  CIrisBarcodeSession *local_60;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  void *local_38;
  void *local_30;
  undefined4 local_24;
  
  ppuVar2 = (ushort **)(ulong)(uint)param_4;
  local_54 = param_9;
  local_60 = param_1;
  local_50 = param_8;
  local_4c = param_7;
  local_48 = param_6;
  local_44 = param_5;
  local_40 = param_4;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = param_1;
  if ((*(int *)((long)param_1 + 0x35c) == 0) &&
     (iVar1 = CBarcodesStorage::GetCount((CBarcodesStorage *)((long)param_1 + 0x338)), iVar1 != 0))
  {
    return 0;
  }
  local_68 = (ushort *)(**(code **)(local_60 + 8))(0,(long)(int)(local_3c + 1) << 1);
  local_98 = 0;
  IDRS::MakeGuard<int(*)(void*,void*),void*const,unsigned_short*>
            (*(IDRS **)(local_60 + 0x10),(_func_int_void_ptr_void_ptr *)&local_98,&local_68,ppuVar2)
  ;
  local_70 = aCStack_90;
  _memcpy(local_68,local_38,(long)(int)local_3c << 1);
  local_68[(int)local_3c] = 0;
  local_9c = GetEnabledBarcodeAt(local_60,local_40);
  if ((local_9c == 0x16) && (iVar1 = IsValidPatchcodeValue((uint)*local_68), iVar1 == 0)) {
    local_24 = 1;
    local_b0 = 1;
  }
  else {
    _memset(&local_e0,0,0x30);
    local_c4 = local_9c;
    local_c8 = CIrisBarcodeLibraryWrapper::find_ha_barcode_get_confidence
                         (*(CIrisBarcodeLibraryWrapper **)(local_60 + 0x30),
                          *(void **)(local_60 + 0x350),*(int *)(local_60 + 0x358));
    if (0xff < local_c8) {
      local_c8 = 0xff;
    }
    iVar1 = (**(code **)(*(long *)local_60 + 0x58))(local_60,local_48,local_44,local_50,local_4c);
    if (iVar1 == 0) {
      local_24 = 1;
      local_b0 = 1;
    }
    else {
      uStack_d8 = CONCAT44(local_4c,local_50);
      local_e0 = CONCAT44(local_44,local_48);
      local_c0[0] = (int)(((local_54 + 0x2c) / 0x5a) * -0x5a + 0x168) % 0x168;
      if (local_9c == 0x16) {
        iVar1 = CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::
                ComputePatchcodeValueByOrientation
                          ((CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *)
                           local_60,&local_d0,*local_68 - 1,local_c0);
        if (iVar1 == 0) {
          local_24 = 1;
          local_b0 = 1;
          goto LAB_00005990;
        }
      }
      else {
        if (local_9c == 0x1f) {
          CQRCodeEncodingDetection::ConvertQRCodeResult
                    (local_68,local_3c,local_68,*(int *)(local_60 + 0x30c),
                     *(int *)(local_60 + 0x310));
        }
        local_d0 = local_68;
      }
      *(int *)(local_60 + 0x358) = *(int *)(local_60 + 0x358) + 1;
      CBarcodesStorage::Add
                ((CBarcodesStorage *)(local_60 + 0x338),(IDRS_DOC_BARCODE_DATA *)&local_e0);
      local_b0 = 0;
    }
  }
LAB_00005990:
  IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::
  ~CAutoCleanupFuncParam2(aCStack_90);
  if (local_b0 == 0) {
    return 0;
  }
  return local_24;
}



/* ============================================================ */
/* Function: ConfirmBarcodes @ 000059d4 */

/* CIrisBarcodeSession::ConfirmBarcodes(int (*)(void*, unsigned short*, IDRS::IDRS_BARCODE_TYPE,
   unsigned int, IDRS::IDRS_RECT, unsigned int), void*) */

void __thiscall
CIrisBarcodeSession::ConfirmBarcodes
          (CIrisBarcodeSession *this,
          _func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *param_1,void *param_2
          )

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  IDRS_DOC_BARCODE_DATA *local_78;
  _func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *local_70;
  void *local_68;
  CIrisBarcodeSession *local_60;
  uint local_58;
  uint local_54;
  int local_50;
  uint uStack_4c;
  undefined8 uStack_48;
  IDRS_DOC_BARCODE_DATA *local_38;
  uint local_2c;
  void *local_28;
  _func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *local_20;
  CIrisBarcodeSession *local_18;
  
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  for (local_2c = 0; uVar1 = local_2c,
      uVar2 = CBarcodesStorage::GetCount((CBarcodesStorage *)(this + 0x338)), uVar1 < uVar2;
      local_2c = local_2c + 1) {
    local_38 = (IDRS_DOC_BARCODE_DATA *)
               CBarcodesStorage::operator[]((CBarcodesStorage *)(this + 0x338),local_2c);
    iVar3 = IsDoubtful(this,local_38);
    if (iVar3 == 0) {
      (*local_20)(local_28,*(ushort **)(local_38 + 0x10),(char)*(undefined4 *)(local_38 + 0x1c),
                  *(uint *)(local_38 + 0x18),(char)*(undefined8 *)local_38,
                  (uint)*(undefined8 *)(local_38 + 8));
    }
    else {
      uVar4 = *(undefined8 *)(local_38 + 8);
      uStack_4c = (uint)((ulong)*(undefined8 *)local_38 >> 0x20);
      uVar2 = uStack_4c / 8;
      uVar1 = uVar2 * 8;
      local_50 = (int)*(undefined8 *)local_38;
      _local_50 = CONCAT44(uVar1,local_50);
      uStack_48._4_4_ = (int)((ulong)uVar4 >> 0x20);
      local_54 = uStack_48._4_4_ + uVar2 * -8;
      uStack_48._0_4_ = (int)uVar4;
      local_58 = (int)uStack_48 - local_50;
      local_78 = local_38;
      local_70 = local_20;
      local_68 = local_28;
      local_60 = this;
      uStack_48 = uVar4;
      RecognizeBarcodes(this,(void *)(*(long *)(this + 0x318) +
                                      (ulong)(uint)(*(int *)(this + 0x328) * local_50) +
                                     (ulong)(uVar1 / 8)),local_54,local_58,*(uint *)(this + 0x328),
                        *(uint *)(this + 0x32c),ConfirmationCallback,&local_78);
    }
  }
  return;
}



/* ============================================================ */
/* Function: GetCount @ 00005b54 */

/* CBarcodesStorage::GetCount() const */

void __thiscall CBarcodesStorage::GetCount(CBarcodesStorage *this)

{
  std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::size
            ((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
             this);
  return;
}



/* ============================================================ */
/* Function: operator[] @ 00005b78 */

/* CBarcodesStorage::operator[](unsigned int) const */

undefined8 __thiscall CBarcodesStorage::operator[](CBarcodesStorage *this,uint param_1)

{
  ulong uVar1;
  CBarcodeEngineException *this_00;
  undefined8 *puVar2;
  
  uVar1 = std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
          size((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
               this);
  if (uVar1 < param_1) {
    this_00 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (this_00,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CBarcodesStorage.h"
               ,0x76,0x44d);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  puVar2 = (undefined8 *)
           std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
           at((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
              this,(ulong)param_1);
  return *puVar2;
}



/* ============================================================ */
/* Function: IsDoubtful @ 00005c2c */

/* CIrisBarcodeSession::IsDoubtful(IDRS::IDRS_DOC_BARCODE_DATA*) const */

byte __thiscall
CIrisBarcodeSession::IsDoubtful(CIrisBarcodeSession *this,IDRS_DOC_BARCODE_DATA *param_1)

{
  uint uVar1;
  bool bVar2;
  int local_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  
  uStack_1c = (uint)((ulong)*(undefined8 *)param_1 >> 0x20);
  local_20 = (int)*(undefined8 *)param_1;
  iStack_14 = (int)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  uVar1 = iStack_14 + (uStack_1c / 8) * -8;
  iStack_18 = (int)*(undefined8 *)(param_1 + 8);
  bVar2 = false;
  if ((((*(int *)(param_1 + 0x18) != 0) && (bVar2 = false, *(uint *)(param_1 + 0x18) < 7)) &&
      (bVar2 = false, *(uint *)(this + 0x32c) / 2 < uVar1)) &&
     ((bVar2 = false, *(uint *)(this + 0x32c) / 2 < (uint)(iStack_18 - local_20) &&
      (bVar2 = false, uVar1 < (uint)(*(int *)(this + 0x32c) * 3))))) {
    bVar2 = (uint)(iStack_18 - local_20) < (uint)(*(int *)(this + 0x32c) * 3);
  }
  return bVar2 ^ 1;
}



/* ============================================================ */
/* Function: ConfirmationCallback @ 00005d50 */

/* CIrisBarcodeSession::ConfirmationCallback(void*, void*, int, int, int, int, int, int, unsigned
   int) */

undefined8
CIrisBarcodeSession::ConfirmationCallback
          (void *param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
          int param_8,uint param_9)

{
  int iVar1;
  ushort **ppuVar2;
  uint local_b4;
  uint local_b0;
  undefined4 local_9c;
  ushort *local_98;
  undefined8 local_90;
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> aCStack_88 [32];
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *local_68;
  ushort *local_60;
  int local_54;
  undefined8 *local_50;
  void *local_48;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  void *local_20;
  void *local_18;
  
  ppuVar2 = (ushort **)(ulong)(uint)param_4;
  local_3c = param_9;
  local_50 = *(undefined8 **)param_1;
  local_48 = param_1;
  local_38 = param_8;
  local_34 = param_7;
  local_30 = param_6;
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_54 = GetEnabledBarcodeAt(*(CIrisBarcodeSession **)((long)param_1 + 0x18),param_4);
  local_60 = (ushort *)
             (**(code **)(*(long *)((long)local_48 + 0x18) + 8))(0,(long)(int)(local_24 + 1) << 1);
  local_90 = 0;
  IDRS::MakeGuard<int(*)(void*,void*),void*const,unsigned_short*>
            (*(IDRS **)(*(long *)((long)local_48 + 0x18) + 0x10),
             (_func_int_void_ptr_void_ptr *)&local_90,&local_60,ppuVar2);
  local_68 = aCStack_88;
  _memcpy(local_60,local_20,(long)(int)local_24 << 1);
  local_60[(int)local_24] = 0;
  local_98 = local_60;
  local_9c = CIrisBarcodeLibraryWrapper::find_ha_barcode_get_confidence
                       (*(CIrisBarcodeLibraryWrapper **)(*(long *)((long)local_48 + 0x18) + 0x30),
                        *(void **)(*(long *)((long)local_48 + 0x18) + 0x350),0);
  if (local_54 == *(int *)((long)local_50 + 0x1c)) {
    if (local_54 == 0x16) {
      local_b0 = (uint)*local_60;
      iVar1 = IsValidPatchcodeValue(local_b0);
      if (iVar1 != 0) {
        local_b4 = (((local_3c + 0x2c) / 0x5a) * -0x5a + 0x168) % 0x168;
        CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::
        ComputePatchcodeValueByOrientation
                  (*(CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> **)
                    ((long)local_48 + 0x18),&local_98,*local_60 - 1,&local_b4);
      }
    }
    else if (local_54 == 0x1f) {
      CQRCodeEncodingDetection::ConvertQRCodeResult
                (local_60,local_24,local_60,*(int *)(*(long *)((long)local_48 + 0x18) + 0x30c),
                 *(int *)(*(long *)((long)local_48 + 0x18) + 0x310));
    }
    iVar1 = CompareBarcodeValues((ushort *)local_50[2],local_98);
    if (iVar1 == 1) {
      (**(code **)((long)local_48 + 8))
                (*(undefined8 *)((long)local_48 + 0x10),local_98,local_54,
                 *(undefined4 *)(local_50 + 3),*local_50,local_50[1],*(undefined4 *)(local_50 + 4));
    }
  }
  IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::
  ~CAutoCleanupFuncParam2(aCStack_88);
  return 0;
}



/* ============================================================ */
/* Function: GetEnabledBarcodeAt @ 00006010 */

/* CIrisBarcodeSession::GetEnabledBarcodeAt(unsigned int) const */

uint __thiscall CIrisBarcodeSession::GetEnabledBarcodeAt(CIrisBarcodeSession *this,uint param_1)

{
  CBarcodeEngineException *this_00;
  uint local_24;
  uint local_20;
  
  local_20 = 0;
  local_24 = 0;
  do {
    if (0x21 < local_24) {
      this_00 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
      CBarcodeEngineException::CBarcodeEngineException
                (this_00,
                 "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/iris_barcode_engine/CIrisBarcodeSession.cpp"
                 ,0x1a2,0x44d);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this_00,&CBarcodeEngineException::typeinfo,
                   CBarcodeEngineException::~CBarcodeEngineException);
    }
    if (*(int *)(this + (ulong)local_24 * 4 + 0x38) != 0) {
      if (param_1 == local_20) {
        return local_24;
      }
      local_20 = local_20 + 1;
    }
    local_24 = local_24 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: MakeGuard<int(*)(void*,void*),void*const,unsigned_short*> @ 000060e8 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned short*>
   IDRS::MakeGuard<int (*)(void*, void*), void* const, unsigned short*>(int (*)(void*, void*), void*
   const&, unsigned short*&) */

void __thiscall
IDRS::MakeGuard<int(*)(void*,void*),void*const,unsigned_short*>
          (IDRS *this,_func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::MakeGuard
            ((CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *)this,param_1,
             param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_get_confidence @ 00006120 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_get_confidence(void*, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_get_confidence
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2)

{
  (**(code **)(this + 0x70))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: IsValidPatchcodeValue @ 00006158 */

/* CIrisBarcodeSession::IsValidPatchcodeValue(unsigned int) */

bool CIrisBarcodeSession::IsValidPatchcodeValue(uint param_1)

{
  return param_1 != 0 && param_1 < 7;
}



/* ============================================================ */
/* Function: ComputePatchcodeValueByOrientation @ 00006194 */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::ComputePatchcodeValueByOrientation(unsigned short*&, unsigned int,
   unsigned int&) const */

undefined4 __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::
ComputePatchcodeValueByOrientation
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,
          ushort **param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_44;
  byte bStack_38;
  
  uVar4 = *(undefined8 *)(this + 0x228);
  uVar3 = *(undefined8 *)(this + 0x220);
  local_44 = 0;
  bVar2 = false;
  uVar1 = *param_3;
  if (uVar1 == 0) {
    local_44 = UpdatePatchcodeValue(this,param_1,uVar3,uVar4,param_2,1,2,4);
  }
  else if (uVar1 == 0x5a) {
    local_44 = UpdatePatchcodeValue(this,param_1,uVar3,uVar4,param_2,4,8,1);
  }
  else {
    bStack_38 = (byte)uVar4;
    if (uVar1 == 0xb4) {
      bVar2 = (bStack_38 & 1) != 1;
      if (bVar2) {
        local_44 = UpdatePatchcodeValue(this,param_1,uVar3,uVar4,param_2,2,1,4);
      }
      else {
        local_44 = UpdatePatchcodeValue
                             (this,param_1,uVar3,uVar4,
                              *(undefined4 *)(&m_xuiRevertedPatchcodeIndexes + (ulong)param_2 * 4),1
                              ,2,4);
      }
      bVar2 = !bVar2;
    }
    else if (uVar1 == 0x10e) {
      if ((bStack_38 & 4) == 4) {
        bVar2 = true;
        local_44 = UpdatePatchcodeValue
                             (this,param_1,uVar3,uVar4,
                              *(undefined4 *)(&m_xuiRevertedPatchcodeIndexes + (ulong)param_2 * 4),4
                              ,8,1);
      }
      else {
        local_44 = UpdatePatchcodeValue(this,param_1,uVar3,uVar4,param_2,8,4,1);
      }
    }
  }
  if (bVar2) {
    uVar1 = *param_3;
    if (uVar1 == 0) {
      *param_3 = 0xb4;
    }
    else if (uVar1 == 0x5a) {
      *param_3 = 0x10e;
    }
    else if (uVar1 == 0xb4) {
      *param_3 = 0;
    }
    else if (uVar1 == 0x10e) {
      *param_3 = 0x5a;
    }
  }
  return local_44;
}



/* ============================================================ */
/* Function: CompareBarcodeValues @ 0000649c */

/* CIrisBarcodeSession::CompareBarcodeValues(unsigned short const*, unsigned short const*) */

bool CIrisBarcodeSession::CompareBarcodeValues(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  uint local_14;
  
  local_14 = 0;
  while( true ) {
    bVar1 = false;
    if (param_1[local_14] != 0) {
      bVar1 = param_1[local_14] == param_2[local_14];
    }
    if (!bVar1) break;
    local_14 = local_14 + 1;
  }
  return param_1[local_14] == param_2[local_14];
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 00006548 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned
   short*>::~CAutoCleanupFuncParam2() */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::
~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this)

{
  ~CAutoCleanupFuncParam2(this);
  return this;
}



/* ============================================================ */
/* Function: dtct_initialize @ 0000657c */

/* CIrisBarcodeLibraryWrapper::dtct_initialize() */

void __thiscall CIrisBarcodeLibraryWrapper::dtct_initialize(CIrisBarcodeLibraryWrapper *this)

{
  (**(code **)(this + 0x80))();
  return;
}



/* ============================================================ */
/* Function: MakeObjGuard<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*> @ 000065a4 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*> IDRS::MakeObjGuard<CIrisBarcodeLibraryWrapper,
   void (CIrisBarcodeLibraryWrapper::*)(void*), void*>(CIrisBarcodeLibraryWrapper&, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*) */

void IDRS::MakeObjGuard<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
               (CIrisBarcodeLibraryWrapper *param_1,_func_void_void_ptr *param_2,void *param_3)

{
  CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
  ::MakeObjGuard(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dtct_destroy_handle @ 00006604 */

/* CIrisBarcodeLibraryWrapper::dtct_destroy_handle(void*) */

void __thiscall
CIrisBarcodeLibraryWrapper::dtct_destroy_handle(CIrisBarcodeLibraryWrapper *this,void *param_1)

{
  (**(code **)(this + 0x88))(param_1);
  return;
}



/* ============================================================ */
/* Function: dtct_set_image @ 00006634 */

/* CIrisBarcodeLibraryWrapper::dtct_set_image(void*, void*, int, int, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::dtct_set_image
          (CIrisBarcodeLibraryWrapper *this,void *param_1,void *param_2,int param_3,int param_4,
          int param_5,int param_6)

{
  (**(code **)(this + 0xa8))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================ */
/* Function: dtct_set_option @ 0000668c */

/* CIrisBarcodeLibraryWrapper::dtct_set_option(void*, unsigned int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::dtct_set_option
          (CIrisBarcodeLibraryWrapper *this,void *param_1,uint param_2,int param_3)

{
  (**(code **)(this + 0x90))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dtct_set_barcode_callback @ 000066cc */

/* CIrisBarcodeLibraryWrapper::dtct_set_barcode_callback(void*, int (*)(void*, ...)) */

void __thiscall
CIrisBarcodeLibraryWrapper::dtct_set_barcode_callback
          (CIrisBarcodeLibraryWrapper *this,void *param_1,_func_int_void_ptr____ *param_2)

{
  (**(code **)(this + 0x98))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: dtct_set_handle_barcode_callback @ 00006704 */

/* CIrisBarcodeLibraryWrapper::dtct_set_handle_barcode_callback(void*, void*) */

void __thiscall
CIrisBarcodeLibraryWrapper::dtct_set_handle_barcode_callback
          (CIrisBarcodeLibraryWrapper *this,void *param_1,void *param_2)

{
  (**(code **)(this + 0xa0))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: dtct_fbc_img_3 @ 0000673c */

/* CIrisBarcodeLibraryWrapper::dtct_fbc_img_3(void*, void*, void*, void*) */

void __thiscall
CIrisBarcodeLibraryWrapper::dtct_fbc_img_3
          (CIrisBarcodeLibraryWrapper *this,void *param_1,void *param_2,void *param_3,void *param_4)

{
  (**(code **)(this + 0xb0))(param_1,param_2,param_3,param_4);
  return;
}



/* ============================================================ */
/* Function: ProgressCallback @ 00006784 */

/* CIrisBarcodeSession::ProgressCallback(void*, int) */

undefined4 CIrisBarcodeSession::ProgressCallback(void *param_1,int param_2)

{
  uint uVar1;
  undefined1 local_38 [16];
  void *local_28;
  undefined4 local_20;
  int local_1c;
  void *local_18;
  
  local_20 = 0;
  if (*(int *)((long)param_1 + 0x304) != 0) {
    local_28 = param_1;
    local_1c = param_2;
    local_18 = param_1;
    local_38 = (**(code **)((long)param_1 + 0x20))();
    uVar1 = (**(code **)((long)local_28 + 0x28))((long)local_28 + 0x360,local_38);
    if (*(uint *)((long)local_28 + 0x304) <= uVar1) {
      local_20 = 0xfffffffe;
    }
  }
  return local_20;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00006810 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: CloseBarcodeSession @ 00006844 */

/* CIrisBarcodeSession::CloseBarcodeSession() */

void __thiscall CIrisBarcodeSession::CloseBarcodeSession(CIrisBarcodeSession *this)

{
  if (*(long *)(this + 0x350) != 0) {
    CIrisBarcodeLibraryWrapper::find_ha_barcode_handle_destroy
              (*(CIrisBarcodeLibraryWrapper **)(this + 0x30),*(void **)(this + 0x350));
    *(undefined8 *)(this + 0x350) = 0;
  }
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_handle_destroy @ 0000688c */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_handle_destroy(void*) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_handle_destroy
          (CIrisBarcodeLibraryWrapper *this,void *param_1)

{
  (**(code **)(this + 0x60))(param_1);
  return;
}



/* ============================================================ */
/* Function: Add @ 000068bc */

/* CBarcodesStorage::Add(IDRS::IDRS_DOC_BARCODE_DATA const&) */

void __thiscall CBarcodesStorage::Add(CBarcodesStorage *this,IDRS_DOC_BARCODE_DATA *param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  IDRS_DOC_BARCODE_DATA *local_30;
  uint local_24;
  IDRS_DOC_BARCODE_DATA *local_20;
  CBarcodesStorage *local_18;
  
  local_20 = param_1;
  local_18 = this;
  local_24 = CBarcodeUtils::GetSolutionLength(*(ushort **)(param_1 + 0x10));
  local_30 = operator_new(0x30);
  _memset(local_30,0,0x30);
  uVar4 = CONCAT44(0,local_24 + 1);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar4;
  uVar1 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(2),8) == 0) {
    uVar1 = uVar4 * 2;
  }
  pvVar3 = operator_new__(uVar1);
  *(void **)(local_30 + 0x10) = pvVar3;
  _memset(*(void **)(local_30 + 0x10),0,(ulong)(local_24 + 1) << 1);
  *(undefined4 *)(local_30 + 0x1c) = *(undefined4 *)(local_20 + 0x1c);
  uVar5 = *(undefined8 *)local_20;
  *(undefined8 *)(local_30 + 8) = *(undefined8 *)(local_20 + 8);
  *(undefined8 *)local_30 = uVar5;
  *(undefined4 *)(local_30 + 0x18) = *(undefined4 *)(local_20 + 0x18);
  *(undefined4 *)(local_30 + 0x20) = *(undefined4 *)(local_20 + 0x20);
  _memcpy(*(void **)(local_30 + 0x10),*(void **)(local_20 + 0x10),(ulong)local_24 << 1);
  std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::push_back
            ((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
             this,&local_30);
  return;
}



/* ============================================================ */
/* Function: Idrs2BarcodeEngine @ 000069f8 */

/* CIRISBarcodeIdMapping::Idrs2BarcodeEngine(IDRS::IDRS_BARCODE_TYPE) */

undefined4 CIRISBarcodeIdMapping::Idrs2BarcodeEngine(uint param_1)

{
  return *(undefined4 *)(&c_xIDRS2BarcodeEngine + (ulong)param_1 * 4);
}



/* ============================================================ */
/* Function: find_ha_barcode_set_type @ 00006a1c */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_type(void*, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_type
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3)

{
  (**(code **)(this + 0x38))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_checksum @ 00006a5c */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_checksum(void*, int, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_checksum
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(this + 0x40))(param_1,param_2,param_3,param_4);
  return;
}



/* ============================================================ */
/* Function: IsChecksumEnabled @ 00006aa4 */

/* CIrisBarcodeSession::IsChecksumEnabled(IDRS::IDRS_BARCODE_TYPE) */

undefined4 CIrisBarcodeSession::IsChecksumEnabled(int param_1)

{
  CBarcodeEngineException *this;
  uint local_18;
  
  local_18 = 0;
  while( true ) {
    if (0x14 < local_18) {
      this = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
      CBarcodeEngineException::CBarcodeEngineException
                (this,
                 "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/iris_barcode_engine/CIrisBarcodeSession.h"
                 ,0x125,0x44d);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&CBarcodeEngineException::typeinfo,
                   CBarcodeEngineException::~CBarcodeEngineException);
    }
    if (*(int *)(&m_xBarcodetypeChecksum + (ulong)local_18 * 8) == param_1) break;
    local_18 = local_18 + 1;
  }
  return *(undefined4 *)(&DAT_000180cc + (ulong)local_18 * 8);
}



/* ============================================================ */
/* Function: find_ha_barcode_set_lengths @ 00006b70 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_lengths(void*, int, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_lengths
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(this + 0x58))(param_1,param_2,param_3,param_4);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_direction @ 00006bb8 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_direction(void*, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_direction
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3)

{
  (**(code **)(this + 0x30))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_partial @ 00006bf8 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_partial(void*, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_partial
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3)

{
  (**(code **)(this + 0x48))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_relaxed_structural_checks @ 00006c38 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_relaxed_structural_checks(void*, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_relaxed_structural_checks
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3)

{
  (**(code **)(this + 0x50))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: find_ha_barcode_set_orientation @ 00006c78 */

/* CIrisBarcodeLibraryWrapper::find_ha_barcode_set_orientation(void*, int, int) */

void __thiscall
CIrisBarcodeLibraryWrapper::find_ha_barcode_set_orientation
          (CIrisBarcodeLibraryWrapper *this,void *param_1,int param_2,int param_3)

{
  (**(code **)(this + 0x68))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: ComputeOrientationFlags @ 00006cb8 */

/* CIrisBarcodeSession::ComputeOrientationFlags(IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS const&, int)
    */

uint CIrisBarcodeSession::ComputeOrientationFlags
               (IDRS_BARCODE_ADVANCED_PARAMETERS *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint local_10;
  
  local_10 = 0;
  bVar2 = true;
  if ((param_1[8] & 1) == 0) {
    bVar2 = (param_1[8] & 2) != 0;
  }
  bVar3 = true;
  if ((param_1[8] & 4) == 0) {
    bVar3 = (param_1[8] & 8) != 0;
  }
  if ((bVar2) && (local_10 = 1, param_2 != 0)) {
    local_10 = 5;
  }
  uVar1 = local_10;
  if ((bVar3) && (uVar1 = local_10 | 2, param_2 != 0)) {
    uVar1 = local_10 | 10;
  }
  local_10 = uVar1;
  return local_10;
}



/* ============================================================ */
/* Function: ~CIrisBarcodeSession @ 00006d94 */

/* CIrisBarcodeSession::~CIrisBarcodeSession() */

CIrisBarcodeSession * __thiscall
CIrisBarcodeSession::~CIrisBarcodeSession(CIrisBarcodeSession *this)

{
  ~CIrisBarcodeSession(this);
  return this;
}



/* ============================================================ */
/* Function: ~CIrisBarcodeSession @ 00006dc8 */

/* CIrisBarcodeSession::~CIrisBarcodeSession() */

void __thiscall CIrisBarcodeSession::~CIrisBarcodeSession(CIrisBarcodeSession *this)

{
  ~CIrisBarcodeSession(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: SetBarcodeType @ 00006e18 */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::SetBarcodeType(IDRS::IDRS_BARCODE_TYPE, int) */

undefined8 __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::SetBarcodeType
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,uint param_2,
          undefined4 param_3)

{
  int iVar1;
  
  iVar1 = CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::IsSupportedBarcode(param_2);
  if (iVar1 == 1) {
    *(undefined4 *)(this + (ulong)param_2 * 4 + 0x38) = param_3;
  }
  return 0;
}



/* ============================================================ */
/* Function: SetBarcodeTypes @ 00006e74 */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::SetBarcodeTypes(IDRS::IDRS_BARCODE_TYPE const*, unsigned int, int)
    */

undefined8 __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::SetBarcodeTypes
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,
          IDRS_BARCODE_TYPE *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_2c;
  
  for (local_2c = 0; local_2c < 0x22; local_2c = local_2c + 1) {
    iVar1 = CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::IsSupportedBarcode
                      (*(undefined4 *)(param_1 + (ulong)local_2c * 4));
    if (iVar1 != 0) {
      *(int *)(this + (ulong)local_2c * 4 + 0x38) = param_3;
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: SetBarcodeProperties @ 00006efc */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::SetBarcodeProperties(IDRS::IDRS_BARCODE_TYPE,
   IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS) */

undefined8
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::SetBarcodeProperties
          (long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::IsSupportedBarcode(param_2);
  if (iVar2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0xc0 + (ulong)param_2 * 0x10);
    puVar1[1] = param_4;
    *puVar1 = param_3;
  }
  return 0;
}



/* ============================================================ */
/* Function: SetImage @ 00006f58 */

/* CBarcodeSessionBase<CIrisEngineProperties, CIrisBarcodeLibraryWrapper>::SetImage(void const*,
   unsigned int, unsigned int, unsigned int, unsigned int, IDRS::IDRS_BARCODE_COLOR_MODE) */

undefined8 __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::SetImage
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,
          undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_7)

{
  *(undefined8 *)(this + 0x318) = param_1;
  *(undefined4 *)(this + 800) = param_2;
  *(undefined4 *)(this + 0x324) = param_3;
  *(undefined4 *)(this + 0x328) = param_4;
  *(undefined4 *)(this + 0x32c) = param_5;
  *(undefined4 *)(this + 0x330) = param_7;
  return 0;
}



/* ============================================================ */
/* Function: SetParameters @ 00006fbc */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::SetParameters(IDRS::IDRS_BARCODE_SESSION_PARAMETER, unsigned int) */

undefined8 __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::SetParameters
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,uint param_2,
          undefined4 param_3)

{
  undefined8 local_8;
  
  if ((int)param_2 < 0xe) {
    *(undefined4 *)(this + (ulong)param_2 * 4 + 0x2e0) = param_3;
    local_8 = 0;
  }
  else {
    local_8 = 0x44d;
  }
  return local_8;
}



/* ============================================================ */
/* Function: GetDefaultBarcodeParameters @ 00007014 */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::GetDefaultBarcodeParameters(IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS&)
   const */

void __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::GetDefaultBarcodeParameters
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,
          IDRS_BARCODE_ADVANCED_PARAMETERS *param_1)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ============================================================ */
/* Function: GetEnabledBarcodeTypesCount @ 0000704c */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::GetEnabledBarcodeTypesCount() const */

int __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::GetEnabledBarcodeTypesCount
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this)

{
  uint local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = 0; local_10 < 0x22; local_10 = local_10 + 1) {
    if (*(int *)(this + (ulong)local_10 * 4 + 0x38) == 1) {
      local_c = local_c + 1;
    }
  }
  return local_c;
}



/* ============================================================ */
/* Function: CheckValidRectangle @ 000070b4 */

/* CBarcodeSessionBase<CIrisEngineProperties, CIrisBarcodeLibraryWrapper>::CheckValidRectangle(int,
   int, int, int) const */

undefined4 __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::CheckValidRectangle
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this,int param_1,
          int param_2,int param_3,int param_4)

{
  undefined4 local_4;
  
  if ((((param_4 < param_2) || (param_3 < param_1)) || (param_2 < 0)) || (param_1 < 0)) {
    local_4 = 0;
  }
  else {
    local_4 = 1;
  }
  return local_4;
}



/* ============================================================ */
/* Function: CBarcodesStorage @ 00007128 */

/* CBarcodesStorage::CBarcodesStorage() */

CBarcodesStorage * __thiscall CBarcodesStorage::CBarcodesStorage(CBarcodesStorage *this)

{
  std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::vector
            ((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
             this);
  return this;
}



/* ============================================================ */
/* Function: vector @ 0000715c */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::vector() */

vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::vector
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  vector(this);
  return this;
}



/* ============================================================ */
/* Function: vector @ 00007190 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::vector() */

vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::vector
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  __vector_base((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                 *)this);
  return this;
}



/* ============================================================ */
/* Function: __vector_base @ 000071c4 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__vector_base() */

__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *
__thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__vector_base(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
              *this)

{
  IDRS_DOC_BARCODE_DATA **ppIVar1;
  __default_init_tag _Stack_31;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_18
  ;
  
  local_18 = this;
  __vector_base_common<true>::__vector_base_common((__vector_base_common<true> *)this);
  local_20 = __get_nullptr_t();
  ppIVar1 = nullptr_t::operator_cast_to_IDRS_DOC_BARCODE_DATA__((nullptr_t *)&local_20);
  *(IDRS_DOC_BARCODE_DATA ***)this = ppIVar1;
  local_28 = __get_nullptr_t();
  ppIVar1 = nullptr_t::operator_cast_to_IDRS_DOC_BARCODE_DATA__((nullptr_t *)&local_28);
  *(IDRS_DOC_BARCODE_DATA ***)(this + 8) = ppIVar1;
  local_30 = __get_nullptr_t();
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  __compressed_pair<std::nullptr_t,std::__default_init_tag>
            ((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
              *)(this + 0x10),(nullptr_t *)&local_30,&_Stack_31);
  return this;
}



/* ============================================================ */
/* Function: __vector_base_common @ 00007250 */

/* std::__vector_base_common<true>::__vector_base_common() */

__vector_base_common<true> * __thiscall
std::__vector_base_common<true>::__vector_base_common(__vector_base_common<true> *this)

{
  return this;
}



/* ============================================================ */
/* Function: __get_nullptr_t @ 00007264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__get_nullptr_t() */

undefined8 std::__get_nullptr_t(void)

{
  undefined8 local_18;
  
  nullptr_t::nullptr_t((nullptr_t *)&local_18,(int *)0xffffffffffffffff);
  return local_18;
}



/* ============================================================ */
/* Function: operator.cast.to.IDRS_DOC_BARCODE_DATA** @ 00007290 */

/* std::nullptr_t::operator IDRS::IDRS_DOC_BARCODE_DATA**<IDRS::IDRS_DOC_BARCODE_DATA*>() const */

IDRS_DOC_BARCODE_DATA ** __thiscall
std::nullptr_t::operator_cast_to_IDRS_DOC_BARCODE_DATA__(nullptr_t *this)

{
  return (IDRS_DOC_BARCODE_DATA **)0x0;
}



/* ============================================================ */
/* Function: __compressed_pair<std::nullptr_t,std::__default_init_tag> @ 000072a8 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::__compressed_pair<std::nullptr_t,
   std::__default_init_tag>(std::nullptr_t&&, std::__default_init_tag&&) */

__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *
__thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__compressed_pair<std::nullptr_t,std::__default_init_tag>
          (__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
           *this,nullptr_t *param_1,__default_init_tag *param_2)

{
  __compressed_pair<std::nullptr_t,std::__default_init_tag>(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: nullptr_t @ 000072ec */

/* std::nullptr_t::nullptr_t(int std::nullptr_t::__nat::*) */

nullptr_t * __thiscall std::nullptr_t::nullptr_t(nullptr_t *this,int *param_1)

{
  nullptr_t(this,param_1);
  return this;
}



/* ============================================================ */
/* Function: nullptr_t @ 00007328 */

/* std::nullptr_t::nullptr_t(int std::nullptr_t::__nat::*) */

nullptr_t * __thiscall std::nullptr_t::nullptr_t(nullptr_t *this,int *param_1)

{
  *(undefined8 *)this = 0;
  return this;
}



/* ============================================================ */
/* Function: __compressed_pair<std::nullptr_t,std::__default_init_tag> @ 0000734c */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::__compressed_pair<std::nullptr_t,
   std::__default_init_tag>(std::nullptr_t&&, std::__default_init_tag&&) */

__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *
__thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__compressed_pair<std::nullptr_t,std::__default_init_tag>
          (__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
           *this,nullptr_t *param_1,__default_init_tag *param_2)

{
  nullptr_t *pnVar1;
  
  pnVar1 = forward<std::nullptr_t>((type *)param_1);
  __compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::
  __compressed_pair_elem<std::nullptr_t,void>
            ((__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *)this,pnVar1);
  forward<std::__default_init_tag>((type *)param_2);
  __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true>::
  __compressed_pair_elem(this);
  return this;
}



/* ============================================================ */
/* Function: forward<std::nullptr_t> @ 000073b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::nullptr_t&& std::forward<std::nullptr_t>(std::remove_reference<std::nullptr_t>::type&) */

nullptr_t * std::forward<std::nullptr_t>(type *param_1)

{
  return (nullptr_t *)param_1;
}



/* ============================================================ */
/* Function: __compressed_pair_elem<std::nullptr_t,void> @ 000073c8 */

/* std::__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**, 0,
   false>::__compressed_pair_elem<std::nullptr_t, void>(std::nullptr_t&&) */

__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> * __thiscall
std::__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::
__compressed_pair_elem<std::nullptr_t,void>
          (__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *this,nullptr_t *param_1)

{
  nullptr_t *this_00;
  IDRS_DOC_BARCODE_DATA **ppIVar1;
  
  this_00 = forward<std::nullptr_t>((type *)param_1);
  ppIVar1 = nullptr_t::operator_cast_to_IDRS_DOC_BARCODE_DATA__(this_00);
  *(IDRS_DOC_BARCODE_DATA ***)this = ppIVar1;
  return this;
}



/* ============================================================ */
/* Function: forward<std::__default_init_tag> @ 00007408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__default_init_tag&&
   std::forward<std::__default_init_tag>(std::remove_reference<std::__default_init_tag>::type&) */

__default_init_tag * std::forward<std::__default_init_tag>(type *param_1)

{
  return (__default_init_tag *)param_1;
}



/* ============================================================ */
/* Function: __compressed_pair_elem @ 0000741c */

/* std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>, 1,
   true>::__compressed_pair_elem(std::__default_init_tag) */

allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *
std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true>::
__compressed_pair_elem(allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *param_1)

{
  allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::allocator(param_1);
  return param_1;
}



/* ============================================================ */
/* Function: allocator @ 00007450 */

/* std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::allocator() */

allocator<IDRS::IDRS_DOC_BARCODE_DATA*> * __thiscall
std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::allocator
          (allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *this)

{
  return this;
}



/* ============================================================ */
/* Function: size @ 00007464 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::size()
   const */

long __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::size
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  return (*(long *)(this + 8) - *(long *)this) / 8;
}



/* ============================================================ */
/* Function: rbegin @ 0000748c */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::rbegin() */

undefined1  [16] __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::rbegin
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> local_20 [16];
  undefined1 auVar3 [15];
  
  uVar1 = end(this);
  reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>>::reverse_iterator
            (local_20,uVar1);
  auVar2[0] = local_20[0];
  auVar3[1] = local_20[1];
  auVar3[2] = local_20[2];
  auVar3[3] = local_20[3];
  auVar3[4] = local_20[4];
  auVar3[5] = local_20[5];
  auVar3[6] = local_20[6];
  auVar3[7] = local_20[7];
  auVar3[8] = local_20[8];
  auVar3[9] = local_20[9];
  auVar3[10] = local_20[10];
  auVar3[0xb] = local_20[0xb];
  auVar3[0xc] = local_20[0xc];
  auVar3[0xd] = local_20[0xd];
  auVar3[0xe] = local_20[0xe];
  register0x0000400f = local_20[0xf];
  return auVar2;
}



/* ============================================================ */
/* Function: operator* @ 000074dc */

/* std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>>::operator*
          (reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> *this)

{
  __wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *this_00;
  undefined8 local_20;
  reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> *local_18;
  
  local_20 = *(undefined8 *)(this + 8);
  local_18 = this;
  this_00 = (__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *)
            __wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::operator--
                      ((__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *)&local_20);
  __wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::operator*(this_00);
  return;
}



/* ============================================================ */
/* Function: pop_back @ 00007510 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::pop_back() */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::pop_back
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  __destruct_at_end(this,(IDRS_DOC_BARCODE_DATA **)(*(long *)(this + 8) + -8));
  return;
}



/* ============================================================ */
/* Function: end @ 00007540 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::end()
    */

undefined8 __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::end
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  undefined8 uVar1;
  
  uVar1 = __make_iter(this,*(IDRS_DOC_BARCODE_DATA ***)(this + 8));
  return uVar1;
}



/* ============================================================ */
/* Function: reverse_iterator @ 00007574 */

/* std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>
   >::reverse_iterator(std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>) */

reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> * __thiscall
std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>>::reverse_iterator
          (reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> *this,
          undefined8 param_2)

{
  reverse_iterator(this,param_2);
  return this;
}



/* ============================================================ */
/* Function: __make_iter @ 000075b0 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__make_iter(IDRS::IDRS_DOC_BARCODE_DATA**) */

undefined8 __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::__make_iter
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          IDRS_DOC_BARCODE_DATA **param_1)

{
  undefined8 local_18;
  
  __wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::__wrap_iter
            ((__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *)&local_18,param_1);
  return local_18;
}



/* ============================================================ */
/* Function: __wrap_iter @ 000075e4 */

/* std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::__wrap_iter(IDRS::IDRS_DOC_BARCODE_DATA**) */

__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> * __thiscall
std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::__wrap_iter
          (__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *this,IDRS_DOC_BARCODE_DATA **param_1)

{
  __wrap_iter(this,param_1);
  return this;
}



/* ============================================================ */
/* Function: __wrap_iter @ 00007620 */

/* std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::__wrap_iter(IDRS::IDRS_DOC_BARCODE_DATA**) */

__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> * __thiscall
std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::__wrap_iter
          (__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *this,IDRS_DOC_BARCODE_DATA **param_1)

{
  *(IDRS_DOC_BARCODE_DATA ***)this = param_1;
  return this;
}



/* ============================================================ */
/* Function: reverse_iterator @ 00007644 */

/* std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>
   >::reverse_iterator(std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>) */

reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> * __thiscall
std::reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>>::reverse_iterator
          (reverse_iterator<std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>> *this,
          undefined8 param_2)

{
  *(undefined8 *)this = param_2;
  *(undefined8 *)(this + 8) = param_2;
  return this;
}



/* ============================================================ */
/* Function: operator-- @ 00007670 */

/* std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::TEMPNAMEPLACEHOLDERVALUE() */

__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> * __thiscall
std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::operator--
          (__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *this)

{
  *(long *)this = *(long *)this + -8;
  return this;
}



/* ============================================================ */
/* Function: operator* @ 00007694 */

/* std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined8 __thiscall
std::__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**>::operator*
          (__wrap_iter<IDRS::IDRS_DOC_BARCODE_DATA**> *this)

{
  return *(undefined8 *)this;
}



/* ============================================================ */
/* Function: __destruct_at_end @ 000076ac */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__destruct_at_end(IDRS::IDRS_DOC_BARCODE_DATA**) */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__destruct_at_end(vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                  *this,IDRS_DOC_BARCODE_DATA **param_1)

{
  ulong uVar1;
  
  __invalidate_iterators_past((IDRS_DOC_BARCODE_DATA **)this);
  uVar1 = size(this);
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  __destruct_at_end((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                     *)this,param_1);
  __annotate_shrink(this,uVar1);
  return;
}



/* ============================================================ */
/* Function: __invalidate_iterators_past @ 00007718 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__invalidate_iterators_past(IDRS::IDRS_DOC_BARCODE_DATA**) */

void std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __invalidate_iterators_past(IDRS_DOC_BARCODE_DATA **param_1)

{
  return;
}



/* ============================================================ */
/* Function: __destruct_at_end @ 0000772c */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__destruct_at_end(IDRS::IDRS_DOC_BARCODE_DATA**) */

void __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__destruct_at_end(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                  *this,IDRS_DOC_BARCODE_DATA **param_1)

{
  allocator *paVar1;
  IDRS_DOC_BARCODE_DATA **ppIVar2;
  IDRS_DOC_BARCODE_DATA **local_28;
  
  local_28 = *(IDRS_DOC_BARCODE_DATA ***)(this + 8);
  while (param_1 != local_28) {
    paVar1 = (allocator *)__alloc(this);
    local_28 = local_28 + -1;
    ppIVar2 = __to_address<IDRS::IDRS_DOC_BARCODE_DATA*>(local_28);
    allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
    destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(paVar1,ppIVar2);
  }
  *(IDRS_DOC_BARCODE_DATA ***)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: __annotate_shrink @ 000077c4 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__annotate_shrink(unsigned long) const */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__annotate_shrink(vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                  *this,ulong param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  pvVar1 = (void *)data(this);
  lVar2 = data(this);
  lVar3 = capacity(this);
  lVar4 = data(this);
  data(this);
  size(this);
  __annotate_contiguous_container
            (this,pvVar1,(void *)(lVar2 + lVar3 * 8),(void *)(lVar4 + param_1 * 8));
  return;
}



/* ============================================================ */
/* Function: destroy<IDRS::IDRS_DOC_BARCODE_DATA*> @ 00007868 */

/* void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,
   IDRS::IDRS_DOC_BARCODE_DATA**) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(allocator *param_1,IDRS_DOC_BARCODE_DATA **param_2)

{
  __destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: __alloc @ 00007894 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__alloc() */

void __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__alloc(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
        *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  second((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
          *)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: __to_address<IDRS::IDRS_DOC_BARCODE_DATA*> @ 000078bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* IDRS::IDRS_DOC_BARCODE_DATA**
   std::__to_address<IDRS::IDRS_DOC_BARCODE_DATA*>(IDRS::IDRS_DOC_BARCODE_DATA**) */

IDRS_DOC_BARCODE_DATA **
std::__to_address<IDRS::IDRS_DOC_BARCODE_DATA*>(IDRS_DOC_BARCODE_DATA **param_1)

{
  return param_1;
}



/* ============================================================ */
/* Function: __destroy<IDRS::IDRS_DOC_BARCODE_DATA*> @ 000078d0 */

/* void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(std::integral_constant<bool, true>,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&, IDRS::IDRS_DOC_BARCODE_DATA**) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(IDRS_DOC_BARCODE_DATA **param_1)

{
  allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::destroy(param_1);
  return;
}



/* ============================================================ */
/* Function: destroy @ 000078fc */

/* std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::destroy(IDRS::IDRS_DOC_BARCODE_DATA**) */

void std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::destroy(IDRS_DOC_BARCODE_DATA **param_1)

{
  return;
}



/* ============================================================ */
/* Function: second @ 00007910 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::second() */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
second(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
       *this)

{
  __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true>::__get
            ((__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true> *)this);
  return;
}



/* ============================================================ */
/* Function: __get @ 00007934 */

/* std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>, 1, true>::__get() */

__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true> * __thiscall
std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true>::__get
          (__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true> *this)

{
  return this;
}



/* ============================================================ */
/* Function: __annotate_contiguous_container @ 00007948 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__annotate_contiguous_container(void const*, void const*, void const*, void const*) const */

void std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __annotate_contiguous_container(void *param_1,void *param_2,void *param_3,void *param_4)

{
  return;
}



/* ============================================================ */
/* Function: data @ 00007968 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::data()
   const */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::data
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  __to_address<IDRS::IDRS_DOC_BARCODE_DATA*>(*(IDRS_DOC_BARCODE_DATA ***)this);
  return;
}



/* ============================================================ */
/* Function: capacity @ 00007990 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::capacity() const */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::capacity
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::capacity
            ((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
              *)this);
  return;
}



/* ============================================================ */
/* Function: capacity @ 000079b4 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::capacity() const */

long __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
capacity(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
         *this)

{
  long *plVar1;
  
  plVar1 = (long *)__end_cap(this);
  return (*plVar1 - *(long *)this) / 8;
}



/* ============================================================ */
/* Function: __end_cap @ 000079f8 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__end_cap() const */

void __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__end_cap(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
          *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  first((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
         *)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: first @ 00007a20 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::first() const */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
first(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
      *this)

{
  __compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::__get
            ((__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *)this);
  return;
}



/* ============================================================ */
/* Function: __get @ 00007a44 */

/* std::__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**, 0, false>::__get() const */

__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> * __thiscall
std::__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::__get
          (__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *this)

{
  return this;
}



/* ============================================================ */
/* Function: at @ 00007a58 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::at(unsigned long) const */

long __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::at
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          ulong param_1)

{
  ulong uVar1;
  
  uVar1 = size(this);
  if (uVar1 <= param_1) {
    std::__vector_base_common<true>::__throw_out_of_range();
  }
  return *(long *)this + param_1 * 8;
}



/* ============================================================ */
/* Function: GetSolutionLength @ 00007ab4 */

/* CBarcodeUtils::GetSolutionLength(unsigned short const*) */

uint CBarcodeUtils::GetSolutionLength(ushort *param_1)

{
  uint uVar1;
  CBarcodeEngineException *this;
  uint local_28;
  
  if (param_1 != (ushort *)0x0) {
    local_28 = 0;
    uVar1 = local_28;
    do {
      local_28 = uVar1;
      uVar1 = local_28 + 1;
    } while (param_1[local_28] != 0);
    return local_28;
  }
  this = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
  CBarcodeEngineException::CBarcodeEngineException
            (this,
             "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CBarcodeUtils.h"
             ,0x37,1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this,&CBarcodeEngineException::typeinfo,
               CBarcodeEngineException::~CBarcodeEngineException);
}



/* ============================================================ */
/* Function: push_back @ 00007b64 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::push_back(IDRS::IDRS_DOC_BARCODE_DATA* const&) */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::push_back
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          IDRS_DOC_BARCODE_DATA **param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  plVar1 = (long *)__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                   ::__end_cap((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                                *)this);
  if (lVar2 == *plVar1) {
    __push_back_slow_path<IDRS::IDRS_DOC_BARCODE_DATA*const>(this,param_1);
  }
  else {
    __construct_one_at_end<IDRS::IDRS_DOC_BARCODE_DATA*const&>(this,param_1);
  }
  return;
}



/* ============================================================ */
/* Function: __end_cap @ 00007bc8 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__end_cap() */

void __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__end_cap(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
          *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  first((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
         *)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: __construct_one_at_end<IDRS::IDRS_DOC_BARCODE_DATA*const&> @ 00007bf0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__construct_one_at_end<IDRS::IDRS_DOC_BARCODE_DATA* const&>(IDRS::IDRS_DOC_BARCODE_DATA*
   const&) */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__construct_one_at_end<IDRS::IDRS_DOC_BARCODE_DATA*const&>
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          IDRS_DOC_BARCODE_DATA **param_1)

{
  allocator *paVar1;
  IDRS_DOC_BARCODE_DATA **ppIVar2;
  IDRS_DOC_BARCODE_DATA **ppIVar3;
  _ConstructTransaction a_Stack_38 [8];
  IDRS_DOC_BARCODE_DATA **local_30;
  type *local_20;
  vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_18;
  
  local_20 = (type *)param_1;
  local_18 = this;
  _ConstructTransaction::_ConstructTransaction(a_Stack_38,(vector *)this,1);
  paVar1 = (allocator *)
           __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
           ::__alloc((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                      *)this);
  ppIVar2 = __to_address<IDRS::IDRS_DOC_BARCODE_DATA*>(local_30);
  ppIVar3 = forward<IDRS::IDRS_DOC_BARCODE_DATA*const&>(local_20);
  allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*>(paVar1,ppIVar2,ppIVar3);
  local_30 = local_30 + 1;
  _ConstructTransaction::~_ConstructTransaction(a_Stack_38);
  return;
}



/* ============================================================ */
/* Function: __push_back_slow_path<IDRS::IDRS_DOC_BARCODE_DATA*const> @ 00007cb4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__push_back_slow_path<IDRS::IDRS_DOC_BARCODE_DATA* const>(IDRS::IDRS_DOC_BARCODE_DATA* const&)
    */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__push_back_slow_path<IDRS::IDRS_DOC_BARCODE_DATA*const>
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          IDRS_DOC_BARCODE_DATA **param_1)

{
  allocator *paVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  IDRS_DOC_BARCODE_DATA **ppIVar5;
  IDRS_DOC_BARCODE_DATA **ppIVar6;
  __split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
  a_Stack_50 [16];
  IDRS_DOC_BARCODE_DATA **local_40;
  allocator *local_28;
  type *local_20;
  vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_18;
  
  local_20 = (type *)param_1;
  local_18 = this;
  local_28 = (allocator *)
             __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
             ::__alloc((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                        *)this);
  lVar2 = size(this);
  uVar3 = __recommend(this,lVar2 + 1);
  uVar4 = size(this);
  __split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
  __split_buffer(a_Stack_50,uVar3,uVar4,local_28);
  paVar1 = local_28;
  ppIVar5 = __to_address<IDRS::IDRS_DOC_BARCODE_DATA*>(local_40);
  ppIVar6 = forward<IDRS::IDRS_DOC_BARCODE_DATA*const>(local_20);
  allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*>(paVar1,ppIVar5,ppIVar6);
  local_40 = local_40 + 1;
  __swap_out_circular_buffer(this,(__split_buffer *)a_Stack_50);
  __split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
  ~__split_buffer(a_Stack_50);
  return;
}



/* ============================================================ */
/* Function: first @ 00007db8 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::first() */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
first(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
      *this)

{
  __compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::__get
            ((__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *)this);
  return;
}



/* ============================================================ */
/* Function: __get @ 00007ddc */

/* std::__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**, 0, false>::__get() */

__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> * __thiscall
std::__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::__get
          (__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *this)

{
  return this;
}



/* ============================================================ */
/* Function: _ConstructTransaction @ 00007df0 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::_ConstructTransaction::_ConstructTransaction(std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >&, unsigned long) */

_ConstructTransaction * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
_ConstructTransaction::_ConstructTransaction
          (_ConstructTransaction *this,vector *param_1,ulong param_2)

{
  _ConstructTransaction(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*> @ 00007e34 */

/* void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::construct<IDRS::IDRS_DOC_BARCODE_DATA*,
   IDRS::IDRS_DOC_BARCODE_DATA*>(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,
   IDRS::IDRS_DOC_BARCODE_DATA**, IDRS::IDRS_DOC_BARCODE_DATA* const&) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*>
               (allocator *param_1,IDRS_DOC_BARCODE_DATA **param_2,IDRS_DOC_BARCODE_DATA **param_3)

{
  __construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*>(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: forward<IDRS::IDRS_DOC_BARCODE_DATA*const&> @ 00007e68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* IDRS::IDRS_DOC_BARCODE_DATA* const& std::forward<IDRS::IDRS_DOC_BARCODE_DATA*
   const&>(std::remove_reference<IDRS::IDRS_DOC_BARCODE_DATA* const&>::type&) */

IDRS_DOC_BARCODE_DATA ** std::forward<IDRS::IDRS_DOC_BARCODE_DATA*const&>(type *param_1)

{
  return (IDRS_DOC_BARCODE_DATA **)param_1;
}



/* ============================================================ */
/* Function: ~_ConstructTransaction @ 00007e7c */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::_ConstructTransaction::~_ConstructTransaction() */

_ConstructTransaction * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
_ConstructTransaction::~_ConstructTransaction(_ConstructTransaction *this)

{
  ~_ConstructTransaction(this);
  return this;
}



/* ============================================================ */
/* Function: _ConstructTransaction @ 00007eb0 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::_ConstructTransaction::_ConstructTransaction(std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >&, unsigned long) */

_ConstructTransaction * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
_ConstructTransaction::_ConstructTransaction
          (_ConstructTransaction *this,vector *param_1,ulong param_2)

{
  *(vector **)this = param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(ulong *)(this + 0x10) = *(long *)(param_1 + 8) + param_2 * 8;
  return this;
}



/* ============================================================ */
/* Function: __construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*> @ 00007ef8 */

/* void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__construct<IDRS::IDRS_DOC_BARCODE_DATA*,
   IDRS::IDRS_DOC_BARCODE_DATA*>(std::integral_constant<bool, true>,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&, IDRS::IDRS_DOC_BARCODE_DATA**,
   IDRS::IDRS_DOC_BARCODE_DATA* const&) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __construct<IDRS::IDRS_DOC_BARCODE_DATA*,IDRS::IDRS_DOC_BARCODE_DATA*>
               (allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *param_1,IDRS_DOC_BARCODE_DATA **param_2,
               IDRS_DOC_BARCODE_DATA **param_3)

{
  allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::construct<IDRS::IDRS_DOC_BARCODE_DATA*>
            (param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: construct<IDRS::IDRS_DOC_BARCODE_DATA*> @ 00007f2c */

/* void 
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::construct<IDRS::IDRS_DOC_BARCODE_DATA*>(IDRS::IDRS_DOC_BARCODE_DATA**,
   IDRS::IDRS_DOC_BARCODE_DATA* const&) */

void __thiscall
std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::construct<IDRS::IDRS_DOC_BARCODE_DATA*>
          (allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *this,IDRS_DOC_BARCODE_DATA **param_1,
          IDRS_DOC_BARCODE_DATA **param_2)

{
  *param_1 = *param_2;
  return;
}



/* ============================================================ */
/* Function: ~_ConstructTransaction @ 00007f54 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::_ConstructTransaction::~_ConstructTransaction() */

_ConstructTransaction * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
_ConstructTransaction::~_ConstructTransaction(_ConstructTransaction *this)

{
  *(undefined8 *)(*(long *)this + 8) = *(undefined8 *)(this + 8);
  return this;
}



/* ============================================================ */
/* Function: __recommend @ 00007f78 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__recommend(unsigned long) const */

ulong __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::__recommend
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          ulong param_1)

{
  ulong *puVar1;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_20;
  ulong local_18;
  
  local_28 = param_1;
  local_20 = this;
  local_30 = max_size(this);
  if (local_28 <= local_30) {
    local_38 = capacity(this);
    if (local_38 < local_30 / 2) {
      local_40 = local_38 * 2;
      puVar1 = max<unsigned_long>(&local_40,&local_28);
      local_18 = *puVar1;
    }
    else {
      local_18 = local_30;
    }
    return local_18;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __split_buffer @ 0000801c */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&) */

__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> *
__thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
__split_buffer(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  __split_buffer(this,param_1,param_2,param_3);
  return this;
}



/* ============================================================ */
/* Function: forward<IDRS::IDRS_DOC_BARCODE_DATA*const> @ 00008068 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* IDRS::IDRS_DOC_BARCODE_DATA* const&& std::forward<IDRS::IDRS_DOC_BARCODE_DATA*
   const>(std::remove_reference<IDRS::IDRS_DOC_BARCODE_DATA* const>::type&) */

IDRS_DOC_BARCODE_DATA ** std::forward<IDRS::IDRS_DOC_BARCODE_DATA*const>(type *param_1)

{
  return (IDRS_DOC_BARCODE_DATA **)param_1;
}



/* ============================================================ */
/* Function: __swap_out_circular_buffer @ 0000807c */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__swap_out_circular_buffer(std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>&) */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__swap_out_circular_buffer
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this,
          __split_buffer *param_1)

{
  allocator *paVar1;
  IDRS_DOC_BARCODE_DATA ***pppIVar2;
  IDRS_DOC_BARCODE_DATA ***pppIVar3;
  
  __annotate_delete(this);
  paVar1 = (allocator *)
           __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
           ::__alloc((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                      *)this);
  allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  __construct_backward_with_exception_guarantees<IDRS::IDRS_DOC_BARCODE_DATA*>
            (paVar1,*(IDRS_DOC_BARCODE_DATA ***)this,*(IDRS_DOC_BARCODE_DATA ***)(this + 8),
             (IDRS_DOC_BARCODE_DATA ***)(param_1 + 8));
  swap<IDRS::IDRS_DOC_BARCODE_DATA**>
            ((IDRS_DOC_BARCODE_DATA ***)this,(IDRS_DOC_BARCODE_DATA ***)(param_1 + 8));
  swap<IDRS::IDRS_DOC_BARCODE_DATA**>
            ((IDRS_DOC_BARCODE_DATA ***)(this + 8),(IDRS_DOC_BARCODE_DATA ***)(param_1 + 0x10));
  pppIVar2 = (IDRS_DOC_BARCODE_DATA ***)
             __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
             ::__end_cap((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                          *)this);
  pppIVar3 = (IDRS_DOC_BARCODE_DATA ***)
             __split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
             ::__end_cap((__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
                          *)param_1);
  swap<IDRS::IDRS_DOC_BARCODE_DATA**>(pppIVar2,pppIVar3);
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  size(this);
  __annotate_new((ulong)this);
  __invalidate_all_iterators();
  return;
}



/* ============================================================ */
/* Function: ~__split_buffer @ 00008150 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::~__split_buffer() */

__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> *
__thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
~__split_buffer(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
                *this)

{
  ~__split_buffer(this);
  return this;
}



/* ============================================================ */
/* Function: max_size @ 00008184 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::max_size() const */

ulong __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::max_size
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  allocator *paVar1;
  ulong *puVar2;
  ulong local_28;
  ulong local_20;
  vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_18;
  
  local_18 = this;
  paVar1 = (allocator *)
           __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
           ::__alloc((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                      *)this);
  local_20 = allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::max_size(paVar1);
  local_28 = numeric_limits<long>::max();
  puVar2 = min<unsigned_long>(&local_20,&local_28);
  return *puVar2;
}



/* ============================================================ */
/* Function: max<unsigned_long> @ 000081ec */

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00008208 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::max<unsigned long>(unsigned long const&, unsigned long const&) */

ulong * std::max<unsigned_long>(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  
  puVar1 = max<unsigned_long,std::__less<unsigned_long,unsigned_long>>(param_1,param_2);
  return puVar1;
}



/* ============================================================ */
/* Function: min<unsigned_long> @ 00008218 */

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00008234 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::min<unsigned long>(unsigned long const&, unsigned long const&) */

ulong * std::min<unsigned_long>(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  
  puVar1 = min<unsigned_long,std::__less<unsigned_long,unsigned_long>>(param_1,param_2);
  return puVar1;
}



/* ============================================================ */
/* Function: max_size @ 00008244 */

/* std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::max_size(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> const&) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::max_size
               (allocator *param_1)

{
  __max_size(param_1);
  return;
}



/* ============================================================ */
/* Function: __alloc @ 00008268 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__alloc() const */

void __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__alloc(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
        *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  second((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
          *)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: max @ 00008290 */

/* std::numeric_limits<long>::max() */

void std::numeric_limits<long>::max(void)

{
  __libcpp_numeric_limits<long,true>::max();
  return;
}



/* ============================================================ */
/* Function: min<unsigned_long,std::__less<unsigned_long,unsigned_long>> @ 000082a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::min<unsigned long, std::__less<unsigned long, unsigned long> >(unsigned
   long const&, unsigned long const&, std::__less<unsigned long, unsigned long>) */

ulong * std::min<unsigned_long,std::__less<unsigned_long,unsigned_long>>
                  (ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong *local_30;
  __less<unsigned_long,unsigned_long> _Stack_11;
  
  uVar1 = __less<unsigned_long,unsigned_long>::operator()(&_Stack_11,param_2,param_1);
  local_30 = param_2;
  if ((uVar1 & 1) == 0) {
    local_30 = param_1;
  }
  return local_30;
}



/* ============================================================ */
/* Function: operator() @ 000082f8 */

/* std::__less<unsigned long, unsigned long>::TEMPNAMEPLACEHOLDERVALUE(unsigned long const&,
   unsigned long const&) const */

bool __thiscall
std::__less<unsigned_long,unsigned_long>::operator()
          (__less<unsigned_long,unsigned_long> *this,ulong *param_1,ulong *param_2)

{
  return *param_1 < *param_2;
}



/* ============================================================ */
/* Function: __max_size @ 00008330 */

/* std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__max_size(std::integral_constant<bool, true>, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   const&) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::__max_size(void)

{
  allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::max_size();
  return;
}



/* ============================================================ */
/* Function: max_size @ 00008354 */

/* std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::max_size() const */

undefined8 std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::max_size(void)

{
  return 0x1fffffffffffffff;
}



/* ============================================================ */
/* Function: second @ 00008368 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*> >::second() const */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
second(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
       *this)

{
  __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true>::__get
            ((__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true> *)this);
  return;
}



/* ============================================================ */
/* Function: __get @ 0000838c */

/* std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>, 1, true>::__get() const
    */

__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true> * __thiscall
std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true>::__get
          (__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,1,true> *this)

{
  return this;
}



/* ============================================================ */
/* Function: max @ 000083a0 */

/* std::__libcpp_numeric_limits<long, true>::max() */

undefined8 std::__libcpp_numeric_limits<long,true>::max(void)

{
  return 0x7fffffffffffffff;
}



/* ============================================================ */
/* Function: max<unsigned_long,std::__less<unsigned_long,unsigned_long>> @ 000083a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::max<unsigned long, std::__less<unsigned long, unsigned long> >(unsigned
   long const&, unsigned long const&, std::__less<unsigned long, unsigned long>) */

ulong * std::max<unsigned_long,std::__less<unsigned_long,unsigned_long>>
                  (ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong *local_30;
  __less<unsigned_long,unsigned_long> _Stack_11;
  
  uVar1 = __less<unsigned_long,unsigned_long>::operator()(&_Stack_11,param_1,param_2);
  local_30 = param_2;
  if ((uVar1 & 1) == 0) {
    local_30 = param_1;
  }
  return local_30;
}



/* ============================================================ */
/* Function: __split_buffer @ 000083fc */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&) */

__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> *
__thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
__split_buffer(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  long lVar1;
  allocator *paVar2;
  long *plVar3;
  long lVar4;
  IDRS_DOC_BARCODE_DATA **local_60;
  undefined8 local_48;
  undefined8 local_40;
  allocator *local_38;
  ulong local_30;
  ulong local_28;
  __split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
  *local_20;
  __split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
  *local_18;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_20 = this;
  local_18 = this;
  local_40 = __get_nullptr_t();
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
  __compressed_pair<std::nullptr_t,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
            ((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
              *)(this + 0x18),(nullptr_t *)&local_40,local_38);
  if (local_28 == 0) {
    local_48 = __get_nullptr_t();
    local_60 = nullptr_t::operator_cast_to_IDRS_DOC_BARCODE_DATA__((nullptr_t *)&local_48);
  }
  else {
    paVar2 = (allocator *)__alloc(this);
    local_60 = (IDRS_DOC_BARCODE_DATA **)
               allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::allocate
                         (paVar2,local_28);
  }
  *(IDRS_DOC_BARCODE_DATA ***)this = local_60;
  lVar1 = *(long *)this + local_30 * 8;
  *(long *)(this + 0x10) = lVar1;
  *(long *)(this + 8) = lVar1;
  lVar4 = *(long *)this;
  lVar1 = local_28 * 8;
  plVar3 = (long *)__end_cap(this);
  *plVar3 = lVar4 + lVar1;
  return local_18;
}



/* ============================================================ */
/* Function: __compressed_pair<std::nullptr_t,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> @ 000084cc */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__compressed_pair<std::nullptr_t,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>(std::nullptr_t&&,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&) */

__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> *
__thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
::__compressed_pair<std::nullptr_t,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
          (__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
           *this,nullptr_t *param_1,allocator *param_2)

{
  __compressed_pair<std::nullptr_t,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
            (this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: allocate @ 00008510 */

/* std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::allocate(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&, unsigned long) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::allocate
               (allocator *param_1,ulong param_2)

{
  allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::allocate((ulong)param_1,(void *)param_2);
  return;
}



/* ============================================================ */
/* Function: __alloc @ 00008544 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__alloc() */

void __thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
__alloc(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
        *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
  second((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
          *)(this + 0x18));
  return;
}



/* ============================================================ */
/* Function: __end_cap @ 0000856c */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__end_cap() */

void __thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
__end_cap(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
          *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
  first((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
         *)(this + 0x18));
  return;
}



/* ============================================================ */
/* Function: __compressed_pair<std::nullptr_t,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> @ 00008594 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__compressed_pair<std::nullptr_t,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>(std::nullptr_t&&,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&) */

__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> *
__thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
::__compressed_pair<std::nullptr_t,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
          (__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
           *this,nullptr_t *param_1,allocator *param_2)

{
  nullptr_t *pnVar1;
  allocator *paVar2;
  
  pnVar1 = forward<std::nullptr_t>((type *)param_1);
  __compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::
  __compressed_pair_elem<std::nullptr_t,void>
            ((__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *)this,pnVar1);
  paVar2 = forward<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>((type *)param_2);
  __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false>::
  __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,void>
            ((__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false> *)
             (this + 8),paVar2);
  return this;
}



/* ============================================================ */
/* Function: forward<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> @ 00008610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&
   std::forward<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>(std::remove_reference<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::type&)
    */

allocator * std::forward<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>(type *param_1)

{
  return (allocator *)param_1;
}



/* ============================================================ */
/* Function: __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,void> @ 00008624 */

/* std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&, 1,
   false>::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,
   void>(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&) */

__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false> * __thiscall
std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false>::
__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,void>
          (__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false> *this,
          allocator *param_1)

{
  allocator *paVar1;
  
  paVar1 = forward<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>((type *)param_1);
  *(allocator **)this = paVar1;
  return this;
}



/* ============================================================ */
/* Function: allocate @ 00008660 */

/* std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::allocate(unsigned long, void const*) */

void std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::allocate(ulong param_1,void *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)max_size();
  if (pvVar1 < param_2) {
    __throw_length_error("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  __libcpp_allocate((long)param_2 << 3,8);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 000086bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  length_error *this;
  
  this = (length_error *)___cxa_allocate_exception(0x10);
  length_error::length_error(this,param_1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this,PTR_typeinfo_00014010,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: __libcpp_allocate @ 00008714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__libcpp_allocate(unsigned long, unsigned long) */

void std::__libcpp_allocate(ulong param_1,ulong param_2)

{
  operator_new(param_1);
  return;
}



/* ============================================================ */
/* Function: length_error @ 0000873c */

/* std::length_error::length_error(char const*) */

length_error * __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  length_error(this,param_1);
  return this;
}



/* ============================================================ */
/* Function: length_error @ 00008778 */

/* std::length_error::length_error(char const*) */

length_error * __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00014018 + 0x10;
  std::logic_error::logic_error((logic_error *)this,param_1);
  *(undefined **)this = puVar1;
  return this;
}



/* ============================================================ */
/* Function: second @ 000087cc */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::second() */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
::second(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
         *this)

{
  __compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false>::__get
            ((__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false> *)
             (this + 8));
  return;
}



/* ============================================================ */
/* Function: __get @ 000087f4 */

/* std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&, 1, false>::__get() */

undefined8 __thiscall
std::__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false>::__get
          (__compressed_pair_elem<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,1,false> *this)

{
  return *(undefined8 *)this;
}



/* ============================================================ */
/* Function: first @ 0000880c */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::first() */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
::first(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
        *this)

{
  __compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::__get
            ((__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *)this);
  return;
}



/* ============================================================ */
/* Function: __annotate_delete @ 00008830 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__annotate_delete() const */

void __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
__annotate_delete(vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                  *this)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  pvVar1 = (void *)data(this);
  lVar2 = data(this);
  lVar3 = capacity(this);
  lVar4 = data(this);
  lVar5 = size(this);
  data(this);
  capacity(this);
  __annotate_contiguous_container
            (this,pvVar1,(void *)(lVar2 + lVar3 * 8),(void *)(lVar4 + lVar5 * 8));
  return;
}



/* ============================================================ */
/* Function: __construct_backward_with_exception_guarantees<IDRS::IDRS_DOC_BARCODE_DATA*> @ 000088e0 */

/* std::enable_if<(std::integral_constant<bool,
   true>::value||(!__has_construct<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>,
   IDRS::IDRS_DOC_BARCODE_DATA**,
   IDRS::IDRS_DOC_BARCODE_DATA*>::value))&&is_trivially_move_constructible<IDRS::IDRS_DOC_BARCODE_DATA*>::value,
   void>::type std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__construct_backward_with_exception_guarantees<IDRS::IDRS_DOC_BARCODE_DATA*>(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&,
   IDRS::IDRS_DOC_BARCODE_DATA**, IDRS::IDRS_DOC_BARCODE_DATA**, IDRS::IDRS_DOC_BARCODE_DATA**&) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __construct_backward_with_exception_guarantees<IDRS::IDRS_DOC_BARCODE_DATA*>
               (allocator *param_1,IDRS_DOC_BARCODE_DATA **param_2,IDRS_DOC_BARCODE_DATA **param_3,
               IDRS_DOC_BARCODE_DATA ***param_4)

{
  long lVar1;
  
  lVar1 = ((long)param_3 - (long)param_2) / 8;
  *param_4 = *param_4 + -lVar1;
  if (0 < lVar1) {
    _memcpy(*param_4,param_2,lVar1 << 3);
  }
  return;
}



/* ============================================================ */
/* Function: swap<IDRS::IDRS_DOC_BARCODE_DATA**> @ 00008964 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::swap<IDRS::IDRS_DOC_BARCODE_DATA**>(IDRS::IDRS_DOC_BARCODE_DATA**&,
   IDRS::IDRS_DOC_BARCODE_DATA**&) */

void std::swap<IDRS::IDRS_DOC_BARCODE_DATA**>
               (IDRS_DOC_BARCODE_DATA ***param_1,IDRS_DOC_BARCODE_DATA ***param_2)

{
  type *ptVar1;
  IDRS_DOC_BARCODE_DATA **local_28;
  IDRS_DOC_BARCODE_DATA ***local_20;
  IDRS_DOC_BARCODE_DATA ***local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  ptVar1 = move<IDRS::IDRS_DOC_BARCODE_DATA**&>(param_1);
  local_28 = *(IDRS_DOC_BARCODE_DATA ***)ptVar1;
  ptVar1 = move<IDRS::IDRS_DOC_BARCODE_DATA**&>(local_20);
  *local_18 = *(IDRS_DOC_BARCODE_DATA ***)ptVar1;
  ptVar1 = move<IDRS::IDRS_DOC_BARCODE_DATA**&>(&local_28);
  *local_20 = *(IDRS_DOC_BARCODE_DATA ***)ptVar1;
  return;
}



/* ============================================================ */
/* Function: __annotate_new @ 000089c8 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__annotate_new(unsigned long) const */

void std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __annotate_new(ulong param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  pvVar1 = (void *)data((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                         *)param_1);
  lVar2 = data((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
               param_1);
  lVar3 = capacity((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                    *)param_1);
  lVar4 = data((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
               param_1);
  lVar5 = capacity((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                    *)param_1);
  data((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)param_1)
  ;
  __annotate_contiguous_container
            ((void *)param_1,pvVar1,(void *)(lVar2 + lVar3 * 8),(void *)(lVar4 + lVar5 * 8));
  return;
}



/* ============================================================ */
/* Function: __invalidate_all_iterators @ 00008a6c */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::__invalidate_all_iterators() */

void std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
     __invalidate_all_iterators(void)

{
  return;
}



/* ============================================================ */
/* Function: move<IDRS::IDRS_DOC_BARCODE_DATA**&> @ 00008a7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<IDRS::IDRS_DOC_BARCODE_DATA**&>::type&&
   std::move<IDRS::IDRS_DOC_BARCODE_DATA**&>(IDRS::IDRS_DOC_BARCODE_DATA**&) */

type * std::move<IDRS::IDRS_DOC_BARCODE_DATA**&>(IDRS_DOC_BARCODE_DATA ***param_1)

{
  return (type *)param_1;
}



/* ============================================================ */
/* Function: ~__split_buffer @ 00008a90 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::~__split_buffer() */

__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&> *
__thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
~__split_buffer(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
                *this)

{
  allocator *paVar1;
  ulong uVar2;
  IDRS_DOC_BARCODE_DATA **ppIVar3;
  
  clear(this);
  if (*(long *)this != 0) {
    paVar1 = (allocator *)__alloc(this);
    ppIVar3 = *(IDRS_DOC_BARCODE_DATA ***)this;
    uVar2 = capacity(this);
    allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::deallocate(paVar1,ppIVar3,uVar2)
    ;
  }
  return this;
}



/* ============================================================ */
/* Function: clear @ 00008b08 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::clear() */

void __thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
clear(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
      *this)

{
  __destruct_at_end(this,*(IDRS_DOC_BARCODE_DATA ***)(this + 8));
  return;
}



/* ============================================================ */
/* Function: deallocate @ 00008b34 */

/* std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::deallocate(std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&, IDRS::IDRS_DOC_BARCODE_DATA**,
   unsigned long) */

void std::allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::deallocate
               (allocator *param_1,IDRS_DOC_BARCODE_DATA **param_2,ulong param_3)

{
  allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::deallocate
            ((allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *)param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: capacity @ 00008b68 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::capacity() const */

long __thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
capacity(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
         *this)

{
  long *plVar1;
  
  plVar1 = (long *)__end_cap(this);
  return (*plVar1 - *(long *)this) / 8;
}



/* ============================================================ */
/* Function: __destruct_at_end @ 00008bac */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__destruct_at_end(IDRS::IDRS_DOC_BARCODE_DATA**)
    */

void __thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
__destruct_at_end(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
                  *this,IDRS_DOC_BARCODE_DATA **param_1)

{
  __destruct_at_end(this,param_1);
  return;
}



/* ============================================================ */
/* Function: __destruct_at_end @ 00008bd8 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__destruct_at_end(IDRS::IDRS_DOC_BARCODE_DATA**,
   std::integral_constant<bool, false>) */

void std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
     ::__destruct_at_end(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
                         *param_1,long param_2)

{
  allocator *paVar1;
  IDRS_DOC_BARCODE_DATA **ppIVar2;
  long lVar3;
  
  while (param_2 != *(long *)(param_1 + 0x10)) {
    paVar1 = (allocator *)__alloc(param_1);
    lVar3 = *(long *)(param_1 + 0x10);
    *(IDRS_DOC_BARCODE_DATA ***)(param_1 + 0x10) = (IDRS_DOC_BARCODE_DATA **)(lVar3 + -8);
    ppIVar2 = __to_address<IDRS::IDRS_DOC_BARCODE_DATA*>((IDRS_DOC_BARCODE_DATA **)(lVar3 + -8));
    allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
    destroy<IDRS::IDRS_DOC_BARCODE_DATA*>(paVar1,ppIVar2);
  }
  return;
}



/* ============================================================ */
/* Function: deallocate @ 00008c64 */

/* std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::deallocate(IDRS::IDRS_DOC_BARCODE_DATA**, unsigned
   long) */

void __thiscall
std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>::deallocate
          (allocator<IDRS::IDRS_DOC_BARCODE_DATA*> *this,IDRS_DOC_BARCODE_DATA **param_1,
          ulong param_2)

{
  __libcpp_deallocate(param_1,param_2 << 3,8);
  return;
}



/* ============================================================ */
/* Function: __libcpp_deallocate @ 00008cb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__libcpp_deallocate(void*, unsigned long, unsigned long) */

void std::__libcpp_deallocate(void *param_1,ulong param_2,ulong param_3)

{
  _DeallocateCaller::__do_deallocate_handle_size_align(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: __do_deallocate_handle_size_align @ 00008ce4 */

/* std::_DeallocateCaller::__do_deallocate_handle_size_align(void*, unsigned long, unsigned long) */

void std::_DeallocateCaller::__do_deallocate_handle_size_align
               (void *param_1,ulong param_2,ulong param_3)

{
  __do_deallocate_handle_size(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: __do_deallocate_handle_size @ 00008d14 */

/* std::_DeallocateCaller::__do_deallocate_handle_size(void*, unsigned long) */

void std::_DeallocateCaller::__do_deallocate_handle_size(void *param_1,ulong param_2)

{
  __do_call(param_1);
  return;
}



/* ============================================================ */
/* Function: __do_call @ 00008d3c */

/* std::_DeallocateCaller::__do_call(void*) */

void std::_DeallocateCaller::__do_call(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ============================================================ */
/* Function: __end_cap @ 00008d60 */

/* std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::__end_cap() const */

void __thiscall
std::__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
__end_cap(__split_buffer<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
          *this)

{
  __compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::
  first((__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
         *)(this + 0x18));
  return;
}



/* ============================================================ */
/* Function: first @ 00008d88 */

/* std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,
   std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>::first() const */

void __thiscall
std::__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
::first(__compressed_pair<IDRS::IDRS_DOC_BARCODE_DATA**,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>&>
        *this)

{
  __compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false>::__get
            ((__compressed_pair_elem<IDRS::IDRS_DOC_BARCODE_DATA**,0,false> *)this);
  return;
}



/* ============================================================ */
/* Function: ~CIrisBarcodeSession @ 00008dac */

/* CIrisBarcodeSession::~CIrisBarcodeSession() */

CIrisBarcodeSession * __thiscall
CIrisBarcodeSession::~CIrisBarcodeSession(CIrisBarcodeSession *this)

{
  *(undefined ***)this = &PTR__CIrisBarcodeSession_000140a0;
  CBarcodesStorage::~CBarcodesStorage((CBarcodesStorage *)(this + 0x338));
  CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase
            ((CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *)this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodesStorage @ 00008e1c */

/* CBarcodesStorage::~CBarcodesStorage() */

CBarcodesStorage * __thiscall CBarcodesStorage::~CBarcodesStorage(CBarcodesStorage *this)

{
  ~CBarcodesStorage(this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodesStorage @ 00008e50 */

/* CBarcodesStorage::~CBarcodesStorage() */

CBarcodesStorage * __thiscall CBarcodesStorage::~CBarcodesStorage(CBarcodesStorage *this)

{
  Clear(this);
  std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::~vector
            ((vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *)
             this);
  return this;
}



/* ============================================================ */
/* Function: ~vector @ 00008eb0 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::~vector() */

vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::~vector
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  ~vector(this);
  return this;
}



/* ============================================================ */
/* Function: ~vector @ 00008ee4 */

/* std::vector<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::~vector() */

vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> * __thiscall
std::vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::~vector
          (vector<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *this)

{
  __annotate_delete(this);
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
  ~__vector_base((__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
                  *)this);
  return this;
}



/* ============================================================ */
/* Function: ~__vector_base @ 00008f20 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::~__vector_base() */

__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *
__thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::
~__vector_base(__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
               *this)

{
  IDRS_DOC_BARCODE_DATA **ppIVar1;
  allocator *paVar2;
  ulong uVar3;
  IDRS_DOC_BARCODE_DATA **ppIVar4;
  undefined8 local_28;
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_20
  ;
  __vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>> *local_18
  ;
  
  ppIVar4 = *(IDRS_DOC_BARCODE_DATA ***)this;
  local_20 = this;
  local_18 = this;
  local_28 = __get_nullptr_t();
  ppIVar1 = nullptr_t::operator_cast_to_IDRS_DOC_BARCODE_DATA__((nullptr_t *)&local_28);
  if (ppIVar4 != ppIVar1) {
    clear(this);
    paVar2 = (allocator *)__alloc(this);
    ppIVar1 = *(IDRS_DOC_BARCODE_DATA ***)this;
    uVar3 = capacity(this);
    allocator_traits<std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::deallocate(paVar2,ppIVar1,uVar3)
    ;
  }
  return local_18;
}



/* ============================================================ */
/* Function: clear @ 00008fb4 */

/* std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*, std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>
   >::clear() */

void __thiscall
std::__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>::clear
          (__vector_base<IDRS::IDRS_DOC_BARCODE_DATA*,std::allocator<IDRS::IDRS_DOC_BARCODE_DATA*>>
           *this)

{
  __destruct_at_end(this,*(IDRS_DOC_BARCODE_DATA ***)this);
  return;
}



/* ============================================================ */
/* Function: CBarcodeLibraryWrapperInstance @ 00008fe0 */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  CBarcodeLibraryWrapperInstance(this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00009014 */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  ~CBarcodeLibraryWrapperInstance(this);
  return this;
}



/* ============================================================ */
/* Function: CBarcodeLibraryWrapperInstance @ 00009048 */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  *(undefined ***)this = &PTR__CBarcodeLibraryWrapperInstance_00014138;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 0000907c */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

void __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  ~CBarcodeLibraryWrapperInstance(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 000090cc */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  *(undefined ***)this = &PTR__CBarcodeLibraryWrapperInstance_00014138;
  Cleanup(this);
  return this;
}



/* ============================================================ */
/* Function: Cleanup @ 0000910c */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::Cleanup() */

void __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::Cleanup
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this)

{
  long *plVar1;
  
  if (*(long *)(this + 0x10) != 0) {
    plVar1 = *(long **)(this + 0x10);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00009170 */

/* CBarcodeSessionBase<CIrisEngineProperties, CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase() */

void __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x9184);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00009184 */

/* CBarcodeSessionBase<CIrisEngineProperties, CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase() */

void __thiscall
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x9190);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: MakeGuard @ 00009190 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned short*>::MakeGuard(int
   (*)(void*, void*), void* const&, unsigned short*&) */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::MakeGuard
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *in_x8;
  
  CAutoCleanupFuncParam2(in_x8,(_func_int_void_ptr_void_ptr *)this,(void **)param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupFuncParam2 @ 000091cc */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned
   short*>::CAutoCleanupFuncParam2(int (*)(void*, void*), void* const&, unsigned short*&) */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupFuncParam2(this,param_1,param_2,param_3);
  return this;
}



/* ============================================================ */
/* Function: CAutoCleanupFuncParam2 @ 00009218 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned
   short*>::CAutoCleanupFuncParam2(int (*)(void*, void*), void* const&, unsigned short*&) */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)this);
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam2_000141d8;
  *(_func_int_void_ptr_void_ptr **)(this + 8) = param_1;
  *(void ***)(this + 0x10) = param_2;
  *(ushort ***)(this + 0x18) = param_3;
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 00009288 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned
   short*>::~CAutoCleanupFuncParam2() */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::
~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this)

{
  ~CAutoCleanupFuncParam2(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 000092d8 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned
   short*>::~CAutoCleanupFuncParam2() */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::
~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam2_000141d8;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>> @ 0000934c */

/* void IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*),
   void* const, unsigned short*> >(IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const,
   unsigned short*>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>>
          (CAutoCleanupBase *this,CAutoCleanupFuncParam2 *param_1)

{
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::Cleanup
            ((CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 00009374 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void* const, unsigned short*>::Cleanup() */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*>::Cleanup
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*const,unsigned_short*> *this)

{
  (**(code **)(this + 8))(**(undefined8 **)(this + 0x10),**(undefined8 **)(this + 0x18));
  return;
}



/* ============================================================ */
/* Function: UpdatePatchcodeValue @ 000093ac */

/* CBarcodeSessionBase<CIrisEngineProperties,
   CIrisBarcodeLibraryWrapper>::UpdatePatchcodeValue(unsigned short*&,
   IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS, unsigned int, IDRS::IDRS_BARCODE_DIRECTION,
   IDRS::IDRS_BARCODE_DIRECTION, IDRS::IDRS_BARCODE_DIRECTION, IDRS::IDRS_BARCODE_DIRECTION, int&)
   const */

undefined4
CBarcodeSessionBase<CIrisEngineProperties,CIrisBarcodeLibraryWrapper>::UpdatePatchcodeValue
          (undefined8 param_1,undefined8 *param_2,undefined8 param_3,byte param_4,uint param_5,
          uint param_6,uint param_7,undefined8 param_8,undefined8 param_9,undefined4 *param_10)

{
  undefined4 local_44;
  
  local_44 = 1;
  if ((param_4 & param_6) == param_6) {
    *param_2 = &m_xwstrPatchcodeValue + (ulong)param_5 * 0x10;
  }
  else if ((param_4 & param_7) == param_7) {
    *param_2 = &m_xwstrPatchcodeValue +
               (ulong)*(uint *)(&m_xuiRevertedPatchcodeIndexes + (ulong)param_5 * 4) * 0x10;
    *param_10 = 1;
  }
  else {
    local_44 = 0;
  }
  return local_44;
}



/* ============================================================ */
/* Function: MakeObjGuard @ 00009484 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*>::MakeObjGuard(CIrisBarcodeLibraryWrapper&, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*) */

void IDRS::
     CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
     ::MakeObjGuard(CIrisBarcodeLibraryWrapper *param_1,_func_void_void_ptr *param_2,void *param_3)

{
  CIrisBarcodeLibraryWrapper *in_x8;
  
  CAutoCleanupObjFuncParam1(in_x8,(_func_void_void_ptr *)param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 000094e8 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*),
   void*>::CAutoCleanupObjFuncParam1(CIrisBarcodeLibraryWrapper&, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*) */

CIrisBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
::CAutoCleanupObjFuncParam1
          (CIrisBarcodeLibraryWrapper *param_1,_func_void_void_ptr *param_2,void *param_3)

{
  CAutoCleanupObjFuncParam1(param_1,param_2,param_3);
  return param_1;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 0000955c */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*),
   void*>::CAutoCleanupObjFuncParam1(CIrisBarcodeLibraryWrapper&, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*) */

CIrisBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
::CAutoCleanupObjFuncParam1
          (CIrisBarcodeLibraryWrapper *param_1,_func_void_void_ptr *param_2,void *param_3)

{
  undefined8 in_x3;
  undefined8 in_x4;
  
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)param_1);
  *(undefined ***)param_1 = &PTR__CAutoCleanupObjFuncParam1_00014210;
  *(_func_void_void_ptr **)(param_1 + 8) = param_2;
  *(void **)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x18) = in_x3;
  *(undefined8 *)(param_1 + 0x20) = in_x4;
  return param_1;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 000095e8 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*>::~CAutoCleanupObjFuncParam1() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00009638 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
           *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupObjFuncParam1_00014210;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>> @ 000096ac */

/* void 
   IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,
   void (CIrisBarcodeLibraryWrapper::*)(void*), void*>
   >(IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>>
          (CAutoCleanupBase *this,CAutoCleanupObjFuncParam1 *param_1)

{
  CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
  ::Cleanup((CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
             *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 000096d4 */

/* IDRS::CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper, void
   (CIrisBarcodeLibraryWrapper::*)(void*), void*>::Cleanup() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
::Cleanup(CAutoCleanupObjFuncParam1<CIrisBarcodeLibraryWrapper,void(CIrisBarcodeLibraryWrapper::*)(void*),void*>
          *this)

{
  long *plVar1;
  code *local_38;
  
  local_38 = *(code **)(this + 0x10);
  plVar1 = (long *)(*(long *)(this + 8) + ((long)*(ulong *)(this + 0x18) >> 1));
  if ((*(ulong *)(this + 0x18) & 1) != 0) {
    local_38 = *(code **)(*plVar1 + ((ulong)local_38 & 0xffffffff));
  }
  (*local_38)(plVar1,*(undefined8 *)(this + 0x20));
  return;
}



/* ============================================================ */
/* Function: IsSupportedBarcode @ 00009750 */

/* CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::IsSupportedBarcode(IDRS::IDRS_BARCODE_TYPE)
    */

undefined4 CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::IsSupportedBarcode(int param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (0x14 < local_c) {
      return 0;
    }
    if (*(int *)(&CIrisEngineProperties::xSupportedBarcodeTypes + (ulong)local_c * 4) == param_1)
    break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: _SetupLibrary @ 000097b4 */

undefined8 _SetupLibrary(ulonglong *param_1)

{
  int iVar1;
  CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this;
  undefined8 local_18;
  
  if (param_1 == (ulonglong *)0x0) {
    local_18 = 0x44d;
  }
  else {
    iVar1 = IDRS::CChallengeResponse::CheckResponse(*param_1,param_1[1]);
    if (iVar1 == 1) {
      this = (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *)
             CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::GetInstance();
      CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::Initialize
                (this,(uint)param_1[2],(_func_void_ptr_uint_char_ptr *)param_1[3]);
      local_18 = 0;
    }
    else {
      local_18 = 0x51c;
    }
  }
  return local_18;
}



/* ============================================================ */
/* Function: CheckResponse @ 00009878 */

/* IDRS::CChallengeResponse::CheckResponse(unsigned long long, unsigned long long) */

bool IDRS::CChallengeResponse::CheckResponse(ulonglong param_1,ulonglong param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  
  puVar1 = (uint *)GetDefaultKey();
  uVar2 = XTEADecode(param_2,puVar1);
  return param_1 == uVar2;
}



/* ============================================================ */
/* Function: Initialize @ 000098d4 */

/* CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::Initialize(unsigned int, void*
   (*)(unsigned int, char const*)) */

undefined8 __thiscall
CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper>::Initialize
          (CBarcodeLibraryWrapperInstance<CIrisBarcodeLibraryWrapper> *this,uint param_1,
          _func_void_ptr_uint_char_ptr *param_2)

{
  uint uVar1;
  CIrisBarcodeLibraryWrapper *this_00;
  long *plVar2;
  
  if (((*(int *)(this + 8) == 1) && (*(long *)(this + 0x10) != 0)) &&
     (uVar1 = CLibraryWrapper::GetLibraryId(*(CLibraryWrapper **)(this + 0x10)), uVar1 != param_1))
  {
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int *)(this + 8) == 0) {
    this_00 = operator_new(0xb8);
    CIrisBarcodeLibraryWrapper::CIrisBarcodeLibraryWrapper(this_00,param_1,param_2);
    *(CIrisBarcodeLibraryWrapper **)(this + 0x10) = this_00;
    *(undefined4 *)(this + 8) = 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: _CreateBarcodeSession @ 000099c4 */

CIrisBarcodeSession *
_CreateBarcodeSession
          (_func_void_ptr_void_ptr_ulong *param_1,_func_int_void_ptr_void_ptr *param_2,
          _func_void_ptr_void_ptr_void_ptr_ulong *param_3,_func_timespec_conflict *param_4,
          _func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CIrisBarcodeSession *this;
  
  this = operator_new(0x370);
  CIrisBarcodeSession::CIrisBarcodeSession(this,param_1,param_2,param_3,param_4,param_5);
  return this;
}



/* ============================================================ */
/* Function: _SessionSetBarcodeType @ 00009a78 */

undefined8 _SessionSetBarcodeType(long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
    local_18 = 0x44d;
  }
  else {
    local_18 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
  }
  return local_18;
}



/* ============================================================ */
/* Function: GetErrorCode @ 00009b40 */

/* CBarcodeEngineException::GetErrorCode() const */

undefined8 __thiscall CBarcodeEngineException::GetErrorCode(CBarcodeEngineException *this)

{
  return *(undefined8 *)(this + 0x108);
}



/* ============================================================ */
/* Function: _SessionSetBarcodeTypes @ 00009b58 */

undefined8
_SessionSetBarcodeTypes(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
    local_18 = 0x44d;
  }
  else {
    local_18 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _SessionSetBarcodeProperties @ 00009c28 */

undefined8
_SessionSetBarcodeProperties(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
    local_18 = 0x44d;
  }
  else {
    local_18 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_4);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _SessionSetParameters @ 00009d00 */

undefined8 _SessionSetParameters(long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
    local_18 = 0x44d;
  }
  else {
    local_18 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _SessionSetImage @ 00009dc8 */

undefined8
_SessionSetImage(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
    local_18 = 0x44d;
  }
  else {
    local_18 = (**(code **)(*param_1 + 0x28))
                         (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _SessionRecognizeBarcode @ 00009e44 */

undefined8 _SessionRecognizeBarcode(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_18;
  
  if (param_1 == (long *)0x0) {
    local_18 = 0x44d;
  }
  else {
    local_18 = (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3);
  }
  return local_18;
}



/* ============================================================ */
/* Function: _CloseBarcodeSession @ 00009f0c */

void _CloseBarcodeSession(long *param_1)

{
  if (param_1 != (long *)0x0) {
    (**(code **)(*param_1 + 0x40))(param_1);
    if (param_1 != (long *)0x0) {
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _GetSupportedBarcodesCount @ 00009f6c */

void _GetSupportedBarcodesCount(void)

{
  CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedBarcodesCount();
  return;
}



/* ============================================================ */
/* Function: GetSupportedBarcodesCount @ 00009f80 */

/* CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedBarcodesCount() */

undefined8 CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedBarcodesCount(void)

{
  return 0x15;
}



/* ============================================================ */
/* Function: _GetSupportedBarcodes @ 00009f88 */

undefined8 _GetSupportedBarcodes(IDRS_BARCODE_TYPE *param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedBarcodes(param_1,param_2)
  ;
  return uVar1;
}



/* ============================================================ */
/* Function: GetSupportedBarcodes @ 0000a02c */

/* CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedBarcodes(IDRS::IDRS_BARCODE_TYPE*,
   unsigned int) */

undefined8
CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedBarcodes
          (IDRS_BARCODE_TYPE *param_1,uint param_2)

{
  uint local_1c;
  uint local_18;
  undefined8 local_8;
  
  if ((param_2 == 0) || (param_1 == (IDRS_BARCODE_TYPE *)0x0)) {
    local_8 = 0x44d;
  }
  else {
    local_18 = 0x15;
    if (param_2 < 0x15) {
      local_18 = param_2;
    }
    for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
      *(undefined4 *)(param_1 + (ulong)local_1c * 4) =
           *(undefined4 *)(&CIrisEngineProperties::xSupportedBarcodeTypes + (ulong)local_1c * 4);
    }
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _IsSupportedBarcode @ 0000a0cc */

void _IsSupportedBarcode(undefined4 param_1)

{
  CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::IsSupportedBarcode(param_1);
  return;
}



/* ============================================================ */
/* Function: _GetCapabilitiesCount @ 0000a0f0 */

void _GetCapabilitiesCount(void)

{
  CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetCapabilitiesCount();
  return;
}



/* ============================================================ */
/* Function: GetCapabilitiesCount @ 0000a104 */

/* CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetCapabilitiesCount() */

undefined8 CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetCapabilitiesCount(void)

{
  return 2;
}



/* ============================================================ */
/* Function: _GetSupportedCapabilities @ 0000a10c */

undefined8 _GetSupportedCapabilities(IDRS_BARCODE_CAPABILITY *param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedCapabilities
                    (param_1,param_2);
  return uVar1;
}



/* ============================================================ */
/* Function: GetSupportedCapabilities @ 0000a1b0 */

/* CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedCapabilities(IDRS::IDRS_BARCODE_CAPABILITY*,
   unsigned int) */

undefined8
CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::GetSupportedCapabilities
          (IDRS_BARCODE_CAPABILITY *param_1,uint param_2)

{
  uint local_1c;
  uint local_18;
  undefined8 local_8;
  
  if ((param_2 == 0) || (param_1 == (IDRS_BARCODE_CAPABILITY *)0x0)) {
    local_8 = 0x44d;
  }
  else {
    local_18 = 2;
    if (param_2 < 2) {
      local_18 = param_2;
    }
    for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
      *(undefined4 *)(param_1 + (ulong)local_1c * 4) =
           *(undefined4 *)(&CIrisEngineProperties::xSupportedCapabilities + (ulong)local_1c * 4);
    }
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _HasCapability @ 0000a250 */

void _HasCapability(undefined4 param_1)

{
  CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::HasCapability(param_1);
  return;
}



/* ============================================================ */
/* Function: HasCapability @ 0000a274 */

/* CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::HasCapability(IDRS::IDRS_BARCODE_CAPABILITY)
    */

undefined4 CBarcodeEnginePropertiesImpl<CIrisEngineProperties>::HasCapability(int param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (1 < local_c) {
      return 0;
    }
    if (*(int *)(&CIrisEngineProperties::xSupportedCapabilities + (ulong)local_c * 4) == param_1)
    break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: XTEADecode @ 0000a2d8 */

/* IDRS::CChallengeResponse::XTEADecode(unsigned long long, unsigned int const*) */

ulonglong IDRS::CChallengeResponse::XTEADecode(ulonglong param_1,uint *param_2)

{
  uint uVar1;
  uint local_28;
  uint local_24;
  int local_18;
  uint local_14;
  
  local_24 = 0xc6ef3720;
  for (local_28 = 0; local_14 = (uint)(param_1 >> 0x20), local_18 = (int)param_1, local_28 < 0x20;
      local_28 = local_28 + 1) {
    uVar1 = local_18 -
            ((local_14 >> 5 ^ local_14 << 4) + local_14 ^ local_24 + param_2[local_24 >> 0xb & 3]);
    local_24 = local_24 + 0x61c88647;
    param_1 = CONCAT44(local_14 -
                       ((uVar1 >> 5 ^ uVar1 * 0x10) + uVar1 ^ local_24 + param_2[local_24 & 3]),
                       uVar1);
  }
  return param_1;
}



/* ============================================================ */
/* Function: GetDefaultKey @ 0000a400 */

/* IDRS::CChallengeResponse::GetDefaultKey() */

undefined1 * IDRS::CChallengeResponse::GetDefaultKey(void)

{
  return &GetDefaultKey()::xEncodeKey;
}



/* ============================================================ */
/* Function: GetLibraryId @ 0000a40c */

/* CLibraryWrapper::GetLibraryId() const */

undefined4 __thiscall CLibraryWrapper::GetLibraryId(CLibraryWrapper *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: CIrisBarcodeLibraryWrapper @ 0000a424 */

/* CIrisBarcodeLibraryWrapper::CIrisBarcodeLibraryWrapper(unsigned int, void* (*)(unsigned int, char
   const*)) */

CIrisBarcodeLibraryWrapper * __thiscall
CIrisBarcodeLibraryWrapper::CIrisBarcodeLibraryWrapper
          (CIrisBarcodeLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  CIrisBarcodeLibraryWrapper(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: CIrisBarcodeLibraryWrapper @ 0000a468 */

/* CIrisBarcodeLibraryWrapper::CIrisBarcodeLibraryWrapper(unsigned int, void* (*)(unsigned int, char
   const*)) */

CIrisBarcodeLibraryWrapper * __thiscall
CIrisBarcodeLibraryWrapper::CIrisBarcodeLibraryWrapper
          (CIrisBarcodeLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  CLibraryWrapper::CLibraryWrapper((CLibraryWrapper *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CIrisBarcodeLibraryWrapper_00014248;
  CLibraryWrapper::LoadFunction<void*(*)(int)>
            ((CLibraryWrapper *)this,(_func_void_ptr_int *)(this + 0x18),
             "find_ha_barcode_handle_new");
  CLibraryWrapper::LoadFunction<void(*)(void*,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int *)(this + 0x20),
             "find_ha_barcode_set_global");
  CLibraryWrapper::LoadFunction<void(*)(void*,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int *)(this + 0x28),
             "find_ha_barcode_set_work_depth");
  CLibraryWrapper::LoadFunction<int(*)(void*,int,int)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_int_int *)(this + 0x30),
             "find_ha_barcode_set_direction");
  CLibraryWrapper::LoadFunction<void(*)(void*,int,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int_int *)(this + 0x38),
             "find_ha_barcode_set_type");
  CLibraryWrapper::LoadFunction<void(*)(void*,int,int,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int_int_int *)(this + 0x40),
             "find_ha_barcode_set_checksum");
  CLibraryWrapper::LoadFunction<void(*)(void*,int,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int_int *)(this + 0x48),
             "find_ha_barcode_set_partial");
  CLibraryWrapper::LoadFunction<void(*)(void*,int,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int_int *)(this + 0x50),
             "find_ha_barcode_set_relaxed_structural_checks");
  CLibraryWrapper::LoadFunction<void(*)(void*,int,int,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_int_int_int *)(this + 0x58),
             "find_ha_barcode_set_lengths");
  CLibraryWrapper::LoadFunction<void(*)(void*)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr *)(this + 0x60),
             "find_ha_barcode_handle_destroy");
  CLibraryWrapper::LoadFunction<int(*)(void*,int,int)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_int_int *)(this + 0x68),
             "find_ha_barcode_set_orientation");
  CLibraryWrapper::LoadFunction<int(*)(void*,int)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_int *)(this + 0x70),
             "find_ha_barcode_get_confidence");
  CLibraryWrapper::LoadFunction<int(*)(void*,char*)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_char_ptr *)(this + 0x78),
             "dtct_set_log_filename");
  CLibraryWrapper::LoadFunction<void*(*)()>
            ((CLibraryWrapper *)this,(_func_void_ptr *)(this + 0x80),"dtct_initialize");
  CLibraryWrapper::LoadFunction<void(*)(void*)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr *)(this + 0x88),"dtct_destroy_handle");
  CLibraryWrapper::LoadFunction<int(*)(void*,unsigned_int,int)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_uint_int *)(this + 0x90),"dtct_set_option")
  ;
  CLibraryWrapper::LoadFunction<int(*)(void*,int(*)(void*,___))>
            ((CLibraryWrapper *)this,(_func_int_void_ptr__func_int_void_ptr_____ptr *)(this + 0x98),
             "dtct_set_barcode_callback");
  CLibraryWrapper::LoadFunction<int(*)(void*,void*)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_void_ptr *)(this + 0xa0),
             "dtct_set_handle_barcode_callback");
  CLibraryWrapper::LoadFunction<void(*)(void*,void*,int,int,int,int)>
            ((CLibraryWrapper *)this,(_func_void_void_ptr_void_ptr_int_int_int_int *)(this + 0xa8),
             "dtct_set_image");
  CLibraryWrapper::LoadFunction<int(*)(void*,void*,void*,void*)>
            ((CLibraryWrapper *)this,(_func_int_void_ptr_void_ptr_void_ptr_void_ptr *)(this + 0xb0),
             "dtct_fbc_img_3");
  return this;
}



/* ============================================================ */
/* Function: CLibraryWrapper @ 0000a710 */

/* CLibraryWrapper::CLibraryWrapper(unsigned int, void* (*)(unsigned int, char const*)) */

CLibraryWrapper * __thiscall
CLibraryWrapper::CLibraryWrapper
          (CLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  *(undefined ***)this = &PTR__CLibraryWrapper_00014290;
  *(uint *)(this + 8) = param_1;
  *(_func_void_ptr_uint_char_ptr **)(this + 0x10) = param_2;
  return this;
}



/* ============================================================ */
/* Function: LoadFunction<void*(*)(int)> @ 0000a750 */

/* void CLibraryWrapper::LoadFunction<void* (*)(int)>(void* (*&)(int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(int)>
          (CLibraryWrapper *this,_func_void_ptr_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<void(*)(void*,int)> @ 0000a854 */

/* void CLibraryWrapper::LoadFunction<void (*)(void*, int)>(void (*&)(void*, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void(*)(void*,int)>
          (CLibraryWrapper *this,_func_void_void_ptr_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,int,int)> @ 0000a958 */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, int, int)>(int (*&)(void*, int, int), char
   const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,int,int)>
          (CLibraryWrapper *this,_func_int_void_ptr_int_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<void(*)(void*,int,int)> @ 0000aa5c */

/* void CLibraryWrapper::LoadFunction<void (*)(void*, int, int)>(void (*&)(void*, int, int), char
   const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void(*)(void*,int,int)>
          (CLibraryWrapper *this,_func_void_void_ptr_int_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<void(*)(void*,int,int,int)> @ 0000ab60 */

/* void CLibraryWrapper::LoadFunction<void (*)(void*, int, int, int)>(void (*&)(void*, int, int,
   int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void(*)(void*,int,int,int)>
          (CLibraryWrapper *this,_func_void_void_ptr_int_int_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<void(*)(void*)> @ 0000ac64 */

/* void CLibraryWrapper::LoadFunction<void (*)(void*)>(void (*&)(void*), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void(*)(void*)>
          (CLibraryWrapper *this,_func_void_void_ptr *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,int)> @ 0000ad68 */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, int)>(int (*&)(void*, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,int)>
          (CLibraryWrapper *this,_func_int_void_ptr_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,char*)> @ 0000ae6c */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, char*)>(int (*&)(void*, char*), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,char*)>
          (CLibraryWrapper *this,_func_int_void_ptr_char_ptr *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<void*(*)()> @ 0000af70 */

/* void CLibraryWrapper::LoadFunction<void* (*)()>(void* (*&)(), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)()>
          (CLibraryWrapper *this,_func_void_ptr *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,unsigned_int,int)> @ 0000b074 */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, unsigned int, int)>(int (*&)(void*, unsigned
   int, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,unsigned_int,int)>
          (CLibraryWrapper *this,_func_int_void_ptr_uint_int *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,int(*)(void*,...))> @ 0000b178 */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, int (*)(void*, ...))>(int (*&)(void*, int
   (*)(void*, ...)), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,int(*)(void*,___))>
          (CLibraryWrapper *this,_func_int_void_ptr__func_int_void_ptr_____ptr *param_1,
          char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,void*)> @ 0000b27c */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, void*)>(int (*&)(void*, void*), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,void*)>
          (CLibraryWrapper *this,_func_int_void_ptr_void_ptr *param_1,char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<void(*)(void*,void*,int,int,int,int)> @ 0000b380 */

/* void CLibraryWrapper::LoadFunction<void (*)(void*, void*, int, int, int, int)>(void (*&)(void*,
   void*, int, int, int, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void(*)(void*,void*,int,int,int,int)>
          (CLibraryWrapper *this,_func_void_void_ptr_void_ptr_int_int_int_int *param_1,char *param_2
          )

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: LoadFunction<int(*)(void*,void*,void*,void*)> @ 0000b484 */

/* void CLibraryWrapper::LoadFunction<int (*)(void*, void*, void*, void*)>(int (*&)(void*, void*,
   void*, void*), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<int(*)(void*,void*,void*,void*)>
          (CLibraryWrapper *this,_func_int_void_ptr_void_ptr_void_ptr_void_ptr *param_1,
          char *param_2)

{
  CBarcodeEngineException *pCVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x38,0x51a);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  uVar2 = (**(code **)(this + 0x10))(*(undefined4 *)(this + 8),param_2);
  *(undefined8 *)param_1 = uVar2;
  if (*(long *)param_1 == 0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/commons/CLibraryWrapper.h"
               ,0x3e,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  return;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 0000b588 */

/* CLibraryWrapper::~CLibraryWrapper() */

CLibraryWrapper * __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  return this;
}



/* ============================================================ */
/* Function: ~CIrisBarcodeLibraryWrapper @ 0000b59c */

/* CIrisBarcodeLibraryWrapper::~CIrisBarcodeLibraryWrapper() */

CIrisBarcodeLibraryWrapper * __thiscall
CIrisBarcodeLibraryWrapper::~CIrisBarcodeLibraryWrapper(CIrisBarcodeLibraryWrapper *this)

{
  ~CIrisBarcodeLibraryWrapper(this);
  return this;
}



/* ============================================================ */
/* Function: ~CIrisBarcodeLibraryWrapper @ 0000b5d0 */

/* CIrisBarcodeLibraryWrapper::~CIrisBarcodeLibraryWrapper() */

void __thiscall
CIrisBarcodeLibraryWrapper::~CIrisBarcodeLibraryWrapper(CIrisBarcodeLibraryWrapper *this)

{
  ~CIrisBarcodeLibraryWrapper(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 0000b620 */

/* CLibraryWrapper::~CLibraryWrapper() */

CLibraryWrapper * __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  ~CLibraryWrapper(this);
  return this;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 0000b654 */

/* CLibraryWrapper::~CLibraryWrapper() */

void __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  ~CLibraryWrapper(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CIrisBarcodeLibraryWrapper @ 0000b6a4 */

/* CIrisBarcodeLibraryWrapper::~CIrisBarcodeLibraryWrapper() */

CIrisBarcodeLibraryWrapper * __thiscall
CIrisBarcodeLibraryWrapper::~CIrisBarcodeLibraryWrapper(CIrisBarcodeLibraryWrapper *this)

{
  CLibraryWrapper::~CLibraryWrapper((CLibraryWrapper *)this);
  return this;
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 0000b6d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x0000b6e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00018000)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000b6e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b6ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00018008)();
  return;
}



/* ============================================================ */
/* Function: __throw_out_of_range @ 0000b6f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_out_of_range() const */

void std::__vector_base_common<true>::__throw_out_of_range(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b6f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_out_of_range_00018010)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 0000b6fc */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000b704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_00018018)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 0000b708 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_00018020)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 0000b714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000b71c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___00018028)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 0000b720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000b728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018030)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 0000b72c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___00018038)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 0000b738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_00018040)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 0000b744 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_00018048)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 0000b750 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_00018050)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 0000b75c */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_00018058)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_call_unexpected @ 0000b768 */

void ___cxa_call_unexpected(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_call_unexpected_00018060)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 0000b774 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00018068)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 0000b780 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00018070)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_abort @ 0000b78c */

void ___cxa_guard_abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_abort_00018078)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_acquire @ 0000b798 */

void ___cxa_guard_acquire(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b7a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_acquire_00018080)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_release @ 0000b7a4 */

void ___cxa_guard_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_release_00018088)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 0000b7b0 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b7b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00018090)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 0000b7bc */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b7c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00018098)();
  return;
}



/* ============================================================ */
/* Function: _memcpy @ 0000b7c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_000180a0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 0000b7d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b7dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_000180a8)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _strcpy @ 0000b7e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcpy(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b7e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcpy_000180b0)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _strlen @ 0000b7ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b7f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_000180b8)();
  return sVar1;
}



/* ============================================================ */
/* Function: ~length_error @ 00028000 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 322 of 322 functions */
