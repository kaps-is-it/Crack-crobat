/*
 * Program: idrsdmtxbarcodewrapper15
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section3_inputs/PaperCapture.acroplugin/Contents/Frameworks/OCRLibrary.framework/Versions/A/Frameworks/iDRS15.framework/Versions/A/Resources/idrsdmtxbarcodewrapper15.framework/Versions/A/idrsdmtxbarcodewrapper15
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: ConvertQRCodeResult @ 0000174c */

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
/* Function: IsValidUTF8 @ 00001ae4 */

/* CQRCodeEncodingDetection::IsValidUTF8(unsigned short const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidUTF8(ushort *param_1,uint param_2)

{
  IsValidUTF8Impl((uchar *)param_1,param_2 << 1,2);
  return;
}



/* ============================================================ */
/* Function: MakeGuard<void(*)(void*),char*> @ 00001b18 */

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
/* Function: SafeDeleteArray<char> @ 00001b48 */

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
/* Function: ConvertUt8ToUtf16 @ 00001b88 */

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
/* Function: ~CAutoCleanupFuncParam1 @ 00001f30 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::~CAutoCleanupFuncParam1() */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  ~CAutoCleanupFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 00001f64 */

void ___clang_call_terminate(void)

{
  undefined1 auVar1 [12];
  
  ___cxa_begin_catch();
  auVar1 = std::terminate();
  CQRCodeEncodingDetection::IsValidSJISImpl(auVar1._0_8_,auVar1._8_4_ << 1,2);
  return;
}



/* ============================================================ */
/* Function: IsValidSJIS @ 00001f70 */

/* CQRCodeEncodingDetection::IsValidSJIS(unsigned short const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidSJIS(ushort *param_1,uint param_2)

{
  IsValidSJISImpl((uchar *)param_1,param_2 << 1,2);
  return;
}



/* ============================================================ */
/* Function: ConvertJSISToUtf16 @ 00001fa4 */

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
/* Function: ConvertQRCodeResult @ 00002134 */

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
/* Function: IsValidUTF8 @ 0000232c */

/* CQRCodeEncodingDetection::IsValidUTF8(unsigned char const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidUTF8(uchar *param_1,uint param_2)

{
  IsValidUTF8Impl(param_1,param_2,1);
  return;
}



/* ============================================================ */
/* Function: IsValidSJIS @ 0000235c */

/* CQRCodeEncodingDetection::IsValidSJIS(unsigned char const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidSJIS(uchar *param_1,uint param_2)

{
  IsValidSJISImpl(param_1,param_2,1);
  return;
}



/* ============================================================ */
/* Function: AnalyzeUTF8String @ 0000238c */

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
  
  local_18 = *(long *)PTR____stack_chk_guard_00010010;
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
LAB_00002538:
      if (*(long *)PTR____stack_chk_guard_00010010 == local_18) {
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
      goto LAB_00002538;
    }
    local_90 = local_90 + local_94 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: AnalyzeUTF8Character @ 0000256c */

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
      if ((*(uint *)(&DAT_0000873c + (ulong)local_4c * 0xc) <= local_2c) &&
         (local_2c <= *(uint *)(&DAT_00008740 + (ulong)local_4c * 0xc))) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      local_50 = 0x18;
      for (local_54 = 0; local_54 < 0x32; local_54 = local_54 + 1) {
        if ((*(uint *)(&DAT_000084e4 + (ulong)local_54 * 0xc) <= local_2c) &&
           (local_2c <= *(uint *)(&DAT_000084e8 + (ulong)local_54 * 0xc))) {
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
/* Function: AnalyzeUTF8String @ 000028b8 */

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
  
  local_18 = *(long *)PTR____stack_chk_guard_00010010;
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
LAB_00002a64:
      if (*(long *)PTR____stack_chk_guard_00010010 == local_18) {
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
      goto LAB_00002a64;
    }
    local_90 = local_90 + local_94 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: AnalyzeUTF8Character @ 00002a98 */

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
      if ((*(uint *)(&DAT_0000873c + (ulong)local_4c * 0xc) <= local_2c) &&
         (local_2c <= *(uint *)(&DAT_00008740 + (ulong)local_4c * 0xc))) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      local_50 = 0x18;
      for (local_54 = 0; local_54 < 0x32; local_54 = local_54 + 1) {
        if ((*(uint *)(&DAT_000084e4 + (ulong)local_54 * 0xc) <= local_2c) &&
           (local_2c <= *(uint *)(&DAT_000084e8 + (ulong)local_54 * 0xc))) {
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
/* Function: CBarcodeEngineException @ 00002de4 */

/* CBarcodeEngineException::CBarcodeEngineException(char const*, unsigned int, unsigned long) */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::CBarcodeEngineException
          (CBarcodeEngineException *this,char *param_1,uint param_2,ulong param_3)

{
  CBarcodeEngineException(this,param_1,param_2,param_3);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeEngineException @ 00002e30 */

/* CBarcodeEngineException::~CBarcodeEngineException() */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::~CBarcodeEngineException(CBarcodeEngineException *this)

{
  ~CBarcodeEngineException(this);
  return this;
}



/* ============================================================ */
/* Function: IsValidUTF8Impl @ 00002e64 */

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
/* Function: IsValidSJISImpl @ 00003038 */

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
    if (uVar2 <= local_34) goto LAB_000031e4;
    bVar1 = param_1[local_34 * param_3];
    if (bVar3) {
      if (((((bVar1 == 0x80) || (bVar1 == 0xa0)) ||
           ((0xeb < bVar1 || ((0x84 < bVar1 && (bVar1 < 0x88)))))) || (bVar1 < 9)) ||
         ((0xd < bVar1 && (bVar1 < 0x1b)))) {
        bVar5 = 0;
        goto LAB_000031e4;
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
        goto LAB_000031e4;
      }
      iVar6 = CSJISConversion::HasJSISCode((ushort)local_29 * 0x100 + (ushort)bVar1);
      if (iVar6 == 0) {
        bVar5 = 0;
LAB_000031e4:
        return bVar5 & bVar3 & bVar4;
      }
      bVar4 = 1;
      bVar3 = true;
    }
    local_34 = local_34 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: HasJSISCode @ 00003220 */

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
                     ((SJIS2Unicode *)&m_cxTranslationTable,(SJIS2Unicode *)&DAT_0000f62e,
                      (SJIS2Unicode *)local_1a,SJIS2UnicodeCompare);
  if ((pSVar1 == (SJIS2Unicode *)&DAT_0000f62e) || (*(ushort *)pSVar1 != local_1a[2])) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: GetUnicodeForJSIS @ 000032b8 */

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
                     ((SJIS2Unicode *)&m_cxTranslationTable,(SJIS2Unicode *)&DAT_0000f62e,
                      (SJIS2Unicode *)local_18,SJIS2UnicodeCompare);
  if ((pSVar1 == (SJIS2Unicode *)&DAT_0000f62e) || (*(ushort *)pSVar1 != local_18[2])) {
    local_12 = 0;
  }
  else {
    local_12 = *(undefined2 *)(pSVar1 + 2);
  }
  return local_12;
}



/* ============================================================ */
/* Function: CBarcodeEngineException @ 00003358 */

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
/* Function: ~CBarcodeEngineException @ 000033ac */

/* CBarcodeEngineException::~CBarcodeEngineException() */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::~CBarcodeEngineException(CBarcodeEngineException *this)

{
  return this;
}



/* ============================================================ */
/* Function: lower_bound<CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode,bool(*)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&)> @ 000033c0 */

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
/* Function: SJIS2UnicodeCompare @ 00003400 */

/* CSJISConversion::SJIS2UnicodeCompare(CSJISConversion::SJIS2Unicode const&,
   CSJISConversion::SJIS2Unicode const&) */

bool CSJISConversion::SJIS2UnicodeCompare(SJIS2Unicode *param_1,SJIS2Unicode *param_2)

{
  return *(ushort *)param_1 < *(ushort *)param_2;
}



/* ============================================================ */
/* Function: __lower_bound<bool(*&)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&),CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode> @ 00003434 */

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
/* Function: distance<CSJISConversion::SJIS2Unicode_const*> @ 000034e8 */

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
/* Function: __half_positive<long> @ 00003514 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<is_integral<long>::value, long>::type std::__half_positive<long>(long) */

ulong std::__half_positive<long>(long param_1)

{
  return (ulong)param_1 / 2;
}



/* ============================================================ */
/* Function: advance<CSJISConversion::SJIS2Unicode_const*> @ 00003530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*&,
   std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type) */

void std::advance<CSJISConversion::SJIS2Unicode_const*>(undefined8 param_1,undefined8 param_2)

{
  __advance<CSJISConversion::SJIS2Unicode_const*>(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: __distance<CSJISConversion::SJIS2Unicode_const*> @ 0000355c */

/* std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type
   std::__distance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode const*, std::random_access_iterator_tag) */

long std::__distance<CSJISConversion::SJIS2Unicode_const*>(long param_1,long param_2)

{
  return (param_2 - param_1) / 4;
}



/* ============================================================ */
/* Function: __advance<CSJISConversion::SJIS2Unicode_const*> @ 00003584 */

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
/* Function: MakeGuard @ 000035ac */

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
/* Function: CAutoCleanupFuncParam1 @ 000035e0 */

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
/* Function: CAutoCleanupFuncParam1 @ 00003624 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::CAutoCleanupFuncParam1(void (*)(void*),
   char*&) */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this,_func_void_void_ptr *param_1,
          char **param_2)

{
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)this);
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam1_00010040;
  *(_func_void_void_ptr **)(this + 8) = param_1;
  *(char ***)(this + 0x10) = param_2;
  return this;
}



/* ============================================================ */
/* Function: CAutoCleanupBase @ 00003688 */

/* IDRS::CAutoCleanupBase::CAutoCleanupBase() */

CAutoCleanupBase * __thiscall IDRS::CAutoCleanupBase::CAutoCleanupBase(CAutoCleanupBase *this)

{
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam1 @ 0000369c */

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
/* Function: ~CAutoCleanupFuncParam1 @ 000036ec */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::~CAutoCleanupFuncParam1() */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam1_00010040;
  CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>> @ 00003760 */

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
/* Function: ~CAutoCleanupBase @ 00003788 */

/* IDRS::CAutoCleanupBase::~CAutoCleanupBase() */

CAutoCleanupBase * __thiscall IDRS::CAutoCleanupBase::~CAutoCleanupBase(CAutoCleanupBase *this)

{
  return this;
}



/* ============================================================ */
/* Function: Cleanup @ 0000379c */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::Cleanup() */

void __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::Cleanup
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  (**(code **)(this + 8))(**(undefined8 **)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: CDmtxBarcodeSession @ 000037cc */

/* CDmtxBarcodeSession::CDmtxBarcodeSession(void* (*)(void*, unsigned long), int (*)(void*, void*),
   void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*)) */

CDmtxBarcodeSession * __thiscall
CDmtxBarcodeSession::CDmtxBarcodeSession
          (CDmtxBarcodeSession *this,_func_void_ptr_void_ptr_ulong *param_1,
          _func_int_void_ptr_void_ptr *param_2,_func_void_ptr_void_ptr_void_ptr_ulong *param_3,
          _func_timespec *param_4,_func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this_00;
  CDmtxBarcodeLibraryWrapper *pCVar1;
  
  this_00 = (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *)
            CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetInstance();
  pCVar1 = (CDmtxBarcodeLibraryWrapper *)
           CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetBarcodeLibrary(this_00);
  CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::CBarcodeSessionBase
            ((CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *)this,param_1,
             param_2,param_3,(_func_timespec_conflict *)param_4,param_5,pCVar1);
  *(undefined ***)this = &PTR__CDmtxBarcodeSession_00010088;
  return this;
}



/* ============================================================ */
/* Function: GetInstance @ 0000387c */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetInstance() */

undefined ** CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetInstance(void)

{
  int iVar1;
  
  if (((GetInstance()::m_objSingleInstance & 1) == 0) &&
     (iVar1 = ___cxa_guard_acquire(&GetInstance()::m_objSingleInstance), iVar1 != 0)) {
    CBarcodeLibraryWrapperInstance
              ((CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *)
               &GetInstance()::m_objSingleInstance);
    ___cxa_atexit(~CBarcodeLibraryWrapperInstance,&GetInstance()::m_objSingleInstance,0);
    ___cxa_guard_release(&GetInstance()::m_objSingleInstance);
  }
  return &GetInstance()::m_objSingleInstance;
}



/* ============================================================ */
/* Function: GetBarcodeLibrary @ 00003914 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetBarcodeLibrary() const */

undefined8 __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetBarcodeLibrary
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

{
  return *(undefined8 *)(this + 0x10);
}



/* ============================================================ */
/* Function: CBarcodeSessionBase @ 0000392c */

/* CBarcodeSessionBase<CDmtxEngineProperties, CDmtxBarcodeLibraryWrapper>::CBarcodeSessionBase(void*
   (*)(void*, unsigned long), int (*)(void*, void*), void* (*)(void*, void*, unsigned long),
   timespec (*)(), unsigned int (*)(timespec const*, timespec const*), CDmtxBarcodeLibraryWrapper&)
    */

CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> * __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::CBarcodeSessionBase
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,
          _func_void_ptr_void_ptr_ulong *param_1,_func_int_void_ptr_void_ptr *param_2,
          _func_void_ptr_void_ptr_void_ptr_ulong *param_3,_func_timespec_conflict *param_4,
          _func_uint_timespec_ptr_timespec_ptr *param_5,CDmtxBarcodeLibraryWrapper *param_6)

{
  uint local_54;
  
  *(undefined ***)this = &PTR__CBarcodeSessionBase_00010150;
  *(_func_void_ptr_void_ptr_ulong **)(this + 8) = param_1;
  *(_func_int_void_ptr_void_ptr **)(this + 0x10) = param_2;
  *(_func_void_ptr_void_ptr_void_ptr_ulong **)(this + 0x18) = param_3;
  *(_func_timespec_conflict **)(this + 0x20) = param_4;
  *(_func_uint_timespec_ptr_timespec_ptr **)(this + 0x28) = param_5;
  *(CDmtxBarcodeLibraryWrapper **)(this + 0x30) = param_6;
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
/* Function: CDmtxBarcodeSession @ 00003a74 */

/* CDmtxBarcodeSession::CDmtxBarcodeSession(void* (*)(void*, unsigned long), int (*)(void*, void*),
   void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*)) */

CDmtxBarcodeSession * __thiscall
CDmtxBarcodeSession::CDmtxBarcodeSession
          (CDmtxBarcodeSession *this,_func_void_ptr_void_ptr_ulong *param_1,
          _func_int_void_ptr_void_ptr *param_2,_func_void_ptr_void_ptr_void_ptr_ulong *param_3,
          _func_timespec_conflict *param_4,_func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CDmtxBarcodeSession(this,param_1,param_2,param_3,(_func_timespec *)param_4,param_5);
  return this;
}



/* ============================================================ */
/* Function: RecognizeBarcodes @ 00003ad0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CDmtxBarcodeSession::RecognizeBarcodes(int (*)(void*, unsigned short*, IDRS::IDRS_BARCODE_TYPE,
   unsigned int, IDRS::IDRS_RECT, unsigned int), void*) */

undefined8 __thiscall
CDmtxBarcodeSession::RecognizeBarcodes
          (CDmtxBarcodeSession *this,
          _func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *param_1,void *param_2
          )

{
  CBarcodeEngineException *pCVar1;
  uint *puVar2;
  ushort **ppuVar3;
  int iVar4;
  undefined1 auVar5 [16];
  DmtxRegion_struct *local_3e0;
  uint local_3a0;
  uint local_39c;
  int local_398;
  int local_394;
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> aCStack_288 [32];
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *local_268;
  ushort *local_260;
  uint local_254;
  code *local_250;
  undefined8 local_248;
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
  aCStack_240 [40];
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
  *local_218;
  ushort *local_210;
  code *local_208;
  undefined8 local_200;
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
  aCStack_1f8 [40];
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
  *local_1d0;
  DmtxRegion_struct *local_1c8;
  undefined1 local_1c0 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  code *local_188;
  undefined8 local_180;
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
  aCStack_178 [40];
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
  *local_150;
  DmtxDecode_struct *local_148;
  code *local_140;
  undefined8 local_138;
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
  aCStack_130 [40];
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
  *local_108;
  DmtxImage_struct *local_100;
  int local_e8;
  uint local_e4;
  uint local_e0;
  undefined1 local_d9;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0;
  int iStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  int local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac [3];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  void *local_80;
  _func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *local_78;
  CDmtxBarcodeSession *local_70;
  double local_68 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00010010;
  local_ac[1] = 0;
  local_ac[2] = 0;
  local_d4 = 10;
  local_d8 = 10;
  local_d9 = (undefined1)*(uint *)(this + 0x2e4);
  local_e0 = (*(uint *)(this + 0x2e4) & 0xff) * 0x2d + 0xfa;
  local_e4 = *(uint *)(this + 0x304);
  if ((local_e4 < local_e0) && (local_e4 != 0)) {
    local_e0 = local_e4;
  }
  local_e8 = *(int *)(this + 0x300);
  local_80 = param_2;
  local_78 = param_1;
  local_70 = this;
  if (*(int *)(this + 0x330) != 2) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/dmtx_barcode_engine/CDmtxBarcodeSession.cpp"
               ,0x53,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  iVar4 = 300;
  if (*(int *)(this + 0x330) != 2) {
    iVar4 = 500;
  }
  local_100 = (DmtxImage_struct *)
              CDmtxBarcodeLibraryWrapper::dmtxImageCreate
                        (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),*(uchar **)(this + 0x318),
                         *(int *)(this + 800),*(int *)(this + 0x324),iVar4);
  if (local_100 == (DmtxImage_struct *)0x0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/dmtx_barcode_engine/CDmtxBarcodeSession.cpp"
               ,0x56,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  local_140 = CDmtxBarcodeLibraryWrapper::dmtxImageDestroy;
  local_138 = 0;
  IDRS::
  MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
            (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),
             CDmtxBarcodeLibraryWrapper::dmtxImageDestroy,(DmtxImage_struct **)0x0);
  local_108 = aCStack_130;
  local_148 = (DmtxDecode_struct *)
              CDmtxBarcodeLibraryWrapper::dmtxDecodeCreate
                        (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),local_100,1);
  if (local_148 == (DmtxDecode_struct *)0x0) {
    pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
    CBarcodeEngineException::CBarcodeEngineException
              (pCVar1,
               "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/dmtx_barcode_engine/CDmtxBarcodeSession.cpp"
               ,0x5c,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                 CBarcodeEngineException::~CBarcodeEngineException);
  }
  local_188 = CDmtxBarcodeLibraryWrapper::dmtxDecodeDestroy;
  local_180 = 0;
  IDRS::
  MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
            (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),
             CDmtxBarcodeLibraryWrapper::dmtxDecodeDestroy,(DmtxDecode_struct **)0x0);
  local_150 = aCStack_178;
  iVar4 = 0x37;
  if (*(int *)(this + 0x2f8) == 0) {
    iVar4 = 10;
  }
  CDmtxBarcodeLibraryWrapper::dmtxDecodeSetProp
            (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),local_148,0xcb,iVar4);
  local_198 = CDmtxBarcodeLibraryWrapper::dmtxTimeNow(*(CDmtxBarcodeLibraryWrapper **)(this + 0x30))
  ;
  local_1c0 = local_198;
  local_a0 = local_198;
  local_1a8 = CDmtxBarcodeLibraryWrapper::dmtxTimeAdd
                        (*(undefined8 *)(this + 0x30),local_198._0_8_,local_198._8_8_,local_e0);
  local_90 = local_1a8;
  local_1c8 = (DmtxRegion_struct *)
              CDmtxBarcodeLibraryWrapper::dmtxRegionFindNext
                        (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),local_148,local_90);
  auVar5 = local_90;
  do {
    local_90 = auVar5;
    if (local_1c8 == (DmtxRegion_struct *)0x0) {
      IDRS::
      CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
      ::~CAutoCleanupObjFuncParam1(aCStack_178);
      IDRS::
      CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
      ::~CAutoCleanupObjFuncParam1(aCStack_130);
      if (*(long *)PTR____stack_chk_guard_00010010 != local_28) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return 0;
    }
    local_208 = CDmtxBarcodeLibraryWrapper::dmtxRegionDestroy;
    local_200 = 0;
    IDRS::
    MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
              (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),
               CDmtxBarcodeLibraryWrapper::dmtxRegionDestroy,(DmtxRegion_struct **)0x0);
    local_1d0 = aCStack_1f8;
    local_210 = (ushort *)
                CDmtxBarcodeLibraryWrapper::dmtxDecodeMatrixRegion
                          (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),local_148,local_1c8,-1);
    if (local_210 != (ushort *)0x0) {
      local_250 = CDmtxBarcodeLibraryWrapper::dmtxMessageDestroy;
      local_248 = 0;
      ppuVar3 = &local_210;
      IDRS::
      MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
                (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),
                 CDmtxBarcodeLibraryWrapper::dmtxMessageDestroy,(DmtxMessage_struct **)0x0);
      local_218 = aCStack_240;
      if (((*(long *)(local_210 + 0x1c) != 0) && (*(long *)(local_210 + 8) != 0)) &&
         (**(char **)(local_210 + 0x1c) != '\0')) {
        local_38 = 0;
        local_50 = 0;
        local_68[1] = 0.0;
        local_68[0] = 0.0;
        local_40 = 0x3ff0000000000000;
        local_48 = 0x3ff0000000000000;
        local_30 = 0x3ff0000000000000;
        local_58 = 0x3ff0000000000000;
        CDmtxBarcodeLibraryWrapper::dmtxMatrix3VMultiplyBy
                  (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),(DmtxVector2_struct *)local_68,
                   (double *)(local_1c8 + 0x188));
        CDmtxBarcodeLibraryWrapper::dmtxMatrix3VMultiplyBy
                  (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),(DmtxVector2_struct *)&local_58,
                   (double *)(local_1c8 + 0x188));
        CDmtxBarcodeLibraryWrapper::dmtxMatrix3VMultiplyBy
                  (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),(DmtxVector2_struct *)&local_48,
                   (double *)(local_1c8 + 0x188));
        CDmtxBarcodeLibraryWrapper::dmtxMatrix3VMultiplyBy
                  (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),(DmtxVector2_struct *)&local_38,
                   (double *)(local_1c8 + 0x188));
        local_b0 = *(uint *)(this + 800);
        local_b4 = *(uint *)(this + 0x324);
        local_bc = 0;
        local_b8 = 0;
        for (local_254 = 0; local_254 < 4; local_254 = local_254 + 1) {
          local_ac[0] = (*(int *)(this + 0x324) + -1) -
                        (int)(local_68[(ulong)local_254 * 2 + 1] + 0.5);
          puVar2 = ComputeMin<unsigned_int>(this,&local_b4,local_ac);
          local_b4 = *puVar2;
          puVar2 = ComputeMax<unsigned_int>(this,&local_bc,local_ac);
          local_bc = *puVar2;
          local_ac[0] = (uint)(local_68[(ulong)local_254 * 2] + 0.5);
          puVar2 = ComputeMin<unsigned_int>(this,&local_b0,local_ac);
          local_b0 = *puVar2;
          puVar2 = ComputeMax<unsigned_int>(this,&local_b8,local_ac);
          local_b8 = *puVar2;
        }
        local_39c = local_bc + 10;
        local_3a0 = local_b8 + 10;
        local_c0 = local_bc - local_b4;
        if (local_b4 < 10) {
          local_394 = 0;
        }
        else {
          local_394 = local_b4 - 10;
        }
        local_d0 = local_394;
        if (local_b0 < 10) {
          local_398 = 0;
        }
        else {
          local_398 = local_b0 - 10;
        }
        iStack_cc = local_398;
        if (*(uint *)(this + 0x324) < local_39c) {
          local_39c = *(uint *)(this + 0x324);
        }
        uStack_c8 = local_39c;
        if (*(uint *)(this + 800) < local_3a0) {
          local_3a0 = *(uint *)(this + 800);
        }
        uStack_c4 = local_3a0;
        local_260 = (ushort *)(**(code **)(this + 8))(local_80,(*(long *)(local_210 + 8) + 1) * 2);
        if (local_260 == (ushort *)0x0) {
          pCVar1 = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
          CBarcodeEngineException::CBarcodeEngineException
                    (pCVar1,
                     "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/dmtx_barcode_engine/CDmtxBarcodeSession.cpp"
                     ,0x96,2);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(pCVar1,&CBarcodeEngineException::typeinfo,
                       CBarcodeEngineException::~CBarcodeEngineException);
        }
        IDRS::MakeGuard<int(*)(void*,void*),void*,unsigned_short*>
                  (*(IDRS **)(this + 0x10),(_func_int_void_ptr_void_ptr *)&local_80,&local_260,
                   ppuVar3);
        local_268 = aCStack_288;
        CQRCodeEncodingDetection::ConvertQRCodeResult
                  (*(uchar **)(local_210 + 0x1c),(uint)*(undefined8 *)(local_210 + 8),local_260,
                   *(int *)(this + 0x30c),*(int *)(this + 0x310));
        (*local_78)(local_80,local_260,0x20,100,(char)local_d0,uStack_c8);
        IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::
        ~CAutoCleanupFuncParam2(aCStack_288);
      }
      IDRS::
      CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
      ::~CAutoCleanupObjFuncParam1(aCStack_240);
    }
    IDRS::
    CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
    ::~CAutoCleanupObjFuncParam1(aCStack_1f8);
    auVar5 = CDmtxBarcodeLibraryWrapper::dmtxTimeNow(*(CDmtxBarcodeLibraryWrapper **)(this + 0x30));
    local_a0 = auVar5;
    auVar5 = CDmtxBarcodeLibraryWrapper::dmtxTimeAdd
                       (*(undefined8 *)(this + 0x30),auVar5._0_8_,auVar5._8_8_,local_e0);
    if (local_e8 == 1) {
      local_90 = auVar5;
      local_3e0 = (DmtxRegion_struct *)
                  CDmtxBarcodeLibraryWrapper::dmtxRegionFindNext
                            (*(CDmtxBarcodeLibraryWrapper **)(this + 0x30),local_148,local_90);
      auVar5 = local_90;
    }
    else {
      local_3e0 = (DmtxRegion_struct *)0x0;
    }
    local_1c8 = local_3e0;
  } while( true );
}



/* ============================================================ */
/* Function: dmtxImageCreate @ 000044a4 */

/* CDmtxBarcodeLibraryWrapper::dmtxImageCreate(unsigned char*, int, int, int) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxImageCreate
          (CDmtxBarcodeLibraryWrapper *this,uchar *param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(this + 0x18))(param_1,param_2,param_3,param_4);
  return;
}



/* ============================================================ */
/* Function: MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**> @ 000044ec */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**>
   IDRS::MakeObjGuard<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**) */

void IDRS::
     MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
               (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxImage_struct_ptr_ptr *param_2
               ,DmtxImage_struct **param_3)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
  ::MakeObjGuard(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dmtxImageDestroy @ 0000454c */

/* CDmtxBarcodeLibraryWrapper::dmtxImageDestroy(DmtxImage_struct**) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxImageDestroy
          (CDmtxBarcodeLibraryWrapper *this,DmtxImage_struct **param_1)

{
  (**(code **)(this + 0x20))(param_1);
  return;
}



/* ============================================================ */
/* Function: dmtxDecodeCreate @ 0000457c */

/* CDmtxBarcodeLibraryWrapper::dmtxDecodeCreate(DmtxImage_struct*, int) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxDecodeCreate
          (CDmtxBarcodeLibraryWrapper *this,DmtxImage_struct *param_1,int param_2)

{
  (**(code **)(this + 0x28))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**> @ 000045b4 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**>
   IDRS::MakeObjGuard<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**) */

void IDRS::
     MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
               (CDmtxBarcodeLibraryWrapper *param_1,
               _func_void_ptr_DmtxDecode_struct_ptr_ptr *param_2,DmtxDecode_struct **param_3)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
  ::MakeObjGuard(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dmtxDecodeDestroy @ 00004614 */

/* CDmtxBarcodeLibraryWrapper::dmtxDecodeDestroy(DmtxDecode_struct**) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxDecodeDestroy
          (CDmtxBarcodeLibraryWrapper *this,DmtxDecode_struct **param_1)

{
  (**(code **)(this + 0x30))(param_1);
  return;
}



/* ============================================================ */
/* Function: dmtxDecodeSetProp @ 00004644 */

/* CDmtxBarcodeLibraryWrapper::dmtxDecodeSetProp(DmtxDecode_struct*, int, int) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxDecodeSetProp
          (CDmtxBarcodeLibraryWrapper *this,DmtxDecode_struct *param_1,int param_2,int param_3)

{
  (**(code **)(this + 0x38))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dmtxTimeNow @ 00004684 */

/* CDmtxBarcodeLibraryWrapper::dmtxTimeNow() */

undefined1  [16] __thiscall
CDmtxBarcodeLibraryWrapper::dmtxTimeNow(CDmtxBarcodeLibraryWrapper *this)

{
  undefined1 auVar1 [16];
  
  auVar1 = (**(code **)(this + 0x68))();
  return auVar1;
}



/* ============================================================ */
/* Function: dmtxTimeAdd @ 000046bc */

/* CDmtxBarcodeLibraryWrapper::dmtxTimeAdd(DmtxTime_struct, long) */

undefined1  [16]
CDmtxBarcodeLibraryWrapper::dmtxTimeAdd
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  auVar1 = (**(code **)(param_1 + 0x70))(param_2,param_3,param_4);
  return auVar1;
}



/* ============================================================ */
/* Function: dmtxRegionFindNext @ 00004714 */

/* CDmtxBarcodeLibraryWrapper::dmtxRegionFindNext(DmtxDecode_struct*, DmtxTime_struct*) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxRegionFindNext
          (CDmtxBarcodeLibraryWrapper *this,DmtxDecode_struct *param_1,DmtxTime_struct *param_2)

{
  (**(code **)(this + 0x58))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**> @ 0000474c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**>
   IDRS::MakeObjGuard<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**) */

void IDRS::
     MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
               (CDmtxBarcodeLibraryWrapper *param_1,
               _func_void_ptr_DmtxRegion_struct_ptr_ptr *param_2,DmtxRegion_struct **param_3)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
  ::MakeObjGuard(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dmtxRegionDestroy @ 000047ac */

/* CDmtxBarcodeLibraryWrapper::dmtxRegionDestroy(DmtxRegion_struct**) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxRegionDestroy
          (CDmtxBarcodeLibraryWrapper *this,DmtxRegion_struct **param_1)

{
  (**(code **)(this + 0x50))(param_1);
  return;
}



/* ============================================================ */
/* Function: dmtxDecodeMatrixRegion @ 000047dc */

/* CDmtxBarcodeLibraryWrapper::dmtxDecodeMatrixRegion(DmtxDecode_struct*, DmtxRegion_struct*, int)
    */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxDecodeMatrixRegion
          (CDmtxBarcodeLibraryWrapper *this,DmtxDecode_struct *param_1,DmtxRegion_struct *param_2,
          int param_3)

{
  (**(code **)(this + 0x40))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**> @ 0000481c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**>
   IDRS::MakeObjGuard<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**) */

void IDRS::
     MakeObjGuard<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
               (CDmtxBarcodeLibraryWrapper *param_1,
               _func_void_ptr_DmtxMessage_struct_ptr_ptr *param_2,DmtxMessage_struct **param_3)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
  ::MakeObjGuard(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: dmtxMessageDestroy @ 0000487c */

/* CDmtxBarcodeLibraryWrapper::dmtxMessageDestroy(DmtxMessage_struct**) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxMessageDestroy
          (CDmtxBarcodeLibraryWrapper *this,DmtxMessage_struct **param_1)

{
  (**(code **)(this + 0x60))(param_1);
  return;
}



/* ============================================================ */
/* Function: dmtxMatrix3VMultiplyBy @ 000048ac */

/* CDmtxBarcodeLibraryWrapper::dmtxMatrix3VMultiplyBy(DmtxVector2_struct*, double (*) [3]) */

void __thiscall
CDmtxBarcodeLibraryWrapper::dmtxMatrix3VMultiplyBy
          (CDmtxBarcodeLibraryWrapper *this,DmtxVector2_struct *param_1,double *param_2)

{
  (**(code **)(this + 0x80))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: ComputeMin<unsigned_int> @ 000048e4 */

/* unsigned int const& CDmtxBarcodeSession::ComputeMin<unsigned int>(unsigned int const&, unsigned
   int const&) */

uint * __thiscall
CDmtxBarcodeSession::ComputeMin<unsigned_int>(CDmtxBarcodeSession *this,uint *param_1,uint *param_2)

{
  uint *local_20;
  
  local_20 = param_1;
  if (*param_2 < *param_1) {
    local_20 = param_2;
  }
  return local_20;
}



/* ============================================================ */
/* Function: ComputeMax<unsigned_int> @ 00004930 */

/* unsigned int const& CDmtxBarcodeSession::ComputeMax<unsigned int>(unsigned int const&, unsigned
   int const&) */

uint * __thiscall
CDmtxBarcodeSession::ComputeMax<unsigned_int>(CDmtxBarcodeSession *this,uint *param_1,uint *param_2)

{
  uint *local_20;
  
  local_20 = param_1;
  if (*param_1 < *param_2) {
    local_20 = param_2;
  }
  return local_20;
}



/* ============================================================ */
/* Function: MakeGuard<int(*)(void*,void*),void*,unsigned_short*> @ 0000497c */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned short*> IDRS::MakeGuard<int
   (*)(void*, void*), void*, unsigned short*>(int (*)(void*, void*), void*&, unsigned short*&) */

void __thiscall
IDRS::MakeGuard<int(*)(void*,void*),void*,unsigned_short*>
          (IDRS *this,_func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::MakeGuard
            ((CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *)this,param_1,
             param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 000049b4 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::~CAutoCleanupFuncParam2() */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this)

{
  ~CAutoCleanupFuncParam2(this);
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 000049e8 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00004a1c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00004a50 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00004a84 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: CloseBarcodeSession @ 00004ab8 */

/* CDmtxBarcodeSession::CloseBarcodeSession() */

void CDmtxBarcodeSession::CloseBarcodeSession(void)

{
  return;
}



/* ============================================================ */
/* Function: ~CDmtxBarcodeSession @ 00004ac8 */

/* CDmtxBarcodeSession::~CDmtxBarcodeSession() */

CDmtxBarcodeSession * __thiscall
CDmtxBarcodeSession::~CDmtxBarcodeSession(CDmtxBarcodeSession *this)

{
  ~CDmtxBarcodeSession(this);
  return this;
}



/* ============================================================ */
/* Function: ~CDmtxBarcodeSession @ 00004afc */

/* CDmtxBarcodeSession::~CDmtxBarcodeSession() */

void __thiscall CDmtxBarcodeSession::~CDmtxBarcodeSession(CDmtxBarcodeSession *this)

{
  ~CDmtxBarcodeSession(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: SetBarcodeType @ 00004b4c */

/* CBarcodeSessionBase<CDmtxEngineProperties,
   CDmtxBarcodeLibraryWrapper>::SetBarcodeType(IDRS::IDRS_BARCODE_TYPE, int) */

undefined8 __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::SetBarcodeType
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,uint param_2,
          undefined4 param_3)

{
  int iVar1;
  
  iVar1 = CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::IsSupportedBarcode(param_2);
  if (iVar1 == 1) {
    *(undefined4 *)(this + (ulong)param_2 * 4 + 0x38) = param_3;
  }
  return 0;
}



/* ============================================================ */
/* Function: SetBarcodeTypes @ 00004ba8 */

/* CBarcodeSessionBase<CDmtxEngineProperties,
   CDmtxBarcodeLibraryWrapper>::SetBarcodeTypes(IDRS::IDRS_BARCODE_TYPE const*, unsigned int, int)
    */

undefined8 __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::SetBarcodeTypes
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,
          IDRS_BARCODE_TYPE *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_2c;
  
  for (local_2c = 0; local_2c < 0x22; local_2c = local_2c + 1) {
    iVar1 = CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::IsSupportedBarcode
                      (*(undefined4 *)(param_1 + (ulong)local_2c * 4));
    if (iVar1 != 0) {
      *(int *)(this + (ulong)local_2c * 4 + 0x38) = param_3;
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: SetBarcodeProperties @ 00004c30 */

/* CBarcodeSessionBase<CDmtxEngineProperties,
   CDmtxBarcodeLibraryWrapper>::SetBarcodeProperties(IDRS::IDRS_BARCODE_TYPE,
   IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS) */

undefined8
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::SetBarcodeProperties
          (long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::IsSupportedBarcode(param_2);
  if (iVar2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0xc0 + (ulong)param_2 * 0x10);
    puVar1[1] = param_4;
    *puVar1 = param_3;
  }
  return 0;
}



/* ============================================================ */
/* Function: SetImage @ 00004c8c */

/* CBarcodeSessionBase<CDmtxEngineProperties, CDmtxBarcodeLibraryWrapper>::SetImage(void const*,
   unsigned int, unsigned int, unsigned int, unsigned int, IDRS::IDRS_BARCODE_COLOR_MODE) */

undefined8 __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::SetImage
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,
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
/* Function: SetParameters @ 00004cf0 */

/* CBarcodeSessionBase<CDmtxEngineProperties,
   CDmtxBarcodeLibraryWrapper>::SetParameters(IDRS::IDRS_BARCODE_SESSION_PARAMETER, unsigned int) */

undefined8 __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::SetParameters
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,uint param_2,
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
/* Function: GetDefaultBarcodeParameters @ 00004d48 */

/* CBarcodeSessionBase<CDmtxEngineProperties,
   CDmtxBarcodeLibraryWrapper>::GetDefaultBarcodeParameters(IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS&)
   const */

void __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::GetDefaultBarcodeParameters
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,
          IDRS_BARCODE_ADVANCED_PARAMETERS *param_1)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ============================================================ */
/* Function: GetEnabledBarcodeTypesCount @ 00004d80 */

/* CBarcodeSessionBase<CDmtxEngineProperties,
   CDmtxBarcodeLibraryWrapper>::GetEnabledBarcodeTypesCount() const */

int __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::GetEnabledBarcodeTypesCount
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this)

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
/* Function: CheckValidRectangle @ 00004de8 */

/* CBarcodeSessionBase<CDmtxEngineProperties, CDmtxBarcodeLibraryWrapper>::CheckValidRectangle(int,
   int, int, int) const */

undefined4 __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::CheckValidRectangle
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this,int param_1,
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
/* Function: ~CDmtxBarcodeSession @ 00004e5c */

/* CDmtxBarcodeSession::~CDmtxBarcodeSession() */

CDmtxBarcodeSession * __thiscall
CDmtxBarcodeSession::~CDmtxBarcodeSession(CDmtxBarcodeSession *this)

{
  CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase
            ((CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *)this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00004e90 */

/* CBarcodeSessionBase<CDmtxEngineProperties, CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase() */

CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> * __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this)

{
  return this;
}



/* ============================================================ */
/* Function: CBarcodeLibraryWrapperInstance @ 00004ea4 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

{
  CBarcodeLibraryWrapperInstance(this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00004ed8 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

{
  ~CBarcodeLibraryWrapperInstance(this);
  return this;
}



/* ============================================================ */
/* Function: CBarcodeLibraryWrapperInstance @ 00004f0c */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

{
  *(undefined ***)this = &PTR__CBarcodeLibraryWrapperInstance_00010120;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00004f40 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

void __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

{
  ~CBarcodeLibraryWrapperInstance(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00004f90 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

{
  *(undefined ***)this = &PTR__CBarcodeLibraryWrapperInstance_00010120;
  Cleanup(this);
  return this;
}



/* ============================================================ */
/* Function: Cleanup @ 00004fd0 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::Cleanup() */

void __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::Cleanup
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this)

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
/* Function: ~CBarcodeSessionBase @ 00005034 */

/* CBarcodeSessionBase<CDmtxEngineProperties, CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase() */

void __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x5048);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00005048 */

/* CBarcodeSessionBase<CDmtxEngineProperties, CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase() */

void __thiscall
CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CDmtxEngineProperties,CDmtxBarcodeLibraryWrapper> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x5054);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: MakeObjGuard @ 00005054 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>::MakeObjGuard(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**) */

void IDRS::
     CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
     ::MakeObjGuard(CDmtxBarcodeLibraryWrapper *param_1,
                   _func_void_ptr_DmtxImage_struct_ptr_ptr *param_2,DmtxImage_struct **param_3)

{
  CDmtxBarcodeLibraryWrapper *in_x8;
  
  CAutoCleanupObjFuncParam1
            (in_x8,(_func_void_ptr_DmtxImage_struct_ptr_ptr *)param_1,(DmtxImage_struct **)param_2);
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 000050b8 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxImage_struct_ptr_ptr *param_2,
          DmtxImage_struct **param_3)

{
  CAutoCleanupObjFuncParam1(param_1,param_2,param_3);
  return param_1;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 0000512c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxImage_struct_ptr_ptr *param_2,
          DmtxImage_struct **param_3)

{
  undefined8 in_x3;
  undefined8 in_x4;
  
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)param_1);
  *(undefined ***)param_1 = &PTR__CAutoCleanupObjFuncParam1_000101c0;
  *(_func_void_ptr_DmtxImage_struct_ptr_ptr **)(param_1 + 8) = param_2;
  *(DmtxImage_struct ***)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x18) = in_x3;
  *(undefined8 *)(param_1 + 0x20) = in_x4;
  return param_1;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 000051b8 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>::~CAutoCleanupObjFuncParam1() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00005208 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),
   DmtxImage_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
           *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupObjFuncParam1_000101c0;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>> @ 0000527c */

/* void 
   IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,
   void* (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**>
   >(IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>>
          (CAutoCleanupBase *this,CAutoCleanupObjFuncParam1 *param_1)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
  ::Cleanup((CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
             *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 000052a4 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**), DmtxImage_struct**>::Cleanup() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
::Cleanup(CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxImage_struct**),DmtxImage_struct**>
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
/* Function: MakeObjGuard @ 00005320 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>::MakeObjGuard(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**) */

void IDRS::
     CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
     ::MakeObjGuard(CDmtxBarcodeLibraryWrapper *param_1,
                   _func_void_ptr_DmtxDecode_struct_ptr_ptr *param_2,DmtxDecode_struct **param_3)

{
  CDmtxBarcodeLibraryWrapper *in_x8;
  
  CAutoCleanupObjFuncParam1
            (in_x8,(_func_void_ptr_DmtxDecode_struct_ptr_ptr *)param_1,(DmtxDecode_struct **)param_2
            );
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 00005384 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxDecode_struct_ptr_ptr *param_2,
          DmtxDecode_struct **param_3)

{
  CAutoCleanupObjFuncParam1(param_1,param_2,param_3);
  return param_1;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 000053f8 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxDecode_struct_ptr_ptr *param_2,
          DmtxDecode_struct **param_3)

{
  undefined8 in_x3;
  undefined8 in_x4;
  
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)param_1);
  *(undefined ***)param_1 = &PTR__CAutoCleanupObjFuncParam1_000101f8;
  *(_func_void_ptr_DmtxDecode_struct_ptr_ptr **)(param_1 + 8) = param_2;
  *(DmtxDecode_struct ***)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x18) = in_x3;
  *(undefined8 *)(param_1 + 0x20) = in_x4;
  return param_1;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00005484 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>::~CAutoCleanupObjFuncParam1() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 000054d4 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),
   DmtxDecode_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
           *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupObjFuncParam1_000101f8;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>> @ 00005548 */

/* void 
   IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,
   void* (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**>
   >(IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>>
          (CAutoCleanupBase *this,CAutoCleanupObjFuncParam1 *param_1)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
  ::Cleanup((CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
             *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 00005570 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**), DmtxDecode_struct**>::Cleanup() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
::Cleanup(CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxDecode_struct**),DmtxDecode_struct**>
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
/* Function: MakeObjGuard @ 000055ec */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>::MakeObjGuard(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**) */

void IDRS::
     CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
     ::MakeObjGuard(CDmtxBarcodeLibraryWrapper *param_1,
                   _func_void_ptr_DmtxRegion_struct_ptr_ptr *param_2,DmtxRegion_struct **param_3)

{
  CDmtxBarcodeLibraryWrapper *in_x8;
  
  CAutoCleanupObjFuncParam1
            (in_x8,(_func_void_ptr_DmtxRegion_struct_ptr_ptr *)param_1,(DmtxRegion_struct **)param_2
            );
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 00005650 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxRegion_struct_ptr_ptr *param_2,
          DmtxRegion_struct **param_3)

{
  CAutoCleanupObjFuncParam1(param_1,param_2,param_3);
  return param_1;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 000056c4 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxRegion_struct_ptr_ptr *param_2,
          DmtxRegion_struct **param_3)

{
  undefined8 in_x3;
  undefined8 in_x4;
  
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)param_1);
  *(undefined ***)param_1 = &PTR__CAutoCleanupObjFuncParam1_00010230;
  *(_func_void_ptr_DmtxRegion_struct_ptr_ptr **)(param_1 + 8) = param_2;
  *(DmtxRegion_struct ***)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x18) = in_x3;
  *(undefined8 *)(param_1 + 0x20) = in_x4;
  return param_1;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00005750 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>::~CAutoCleanupObjFuncParam1() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 000057a0 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),
   DmtxRegion_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
           *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupObjFuncParam1_00010230;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>> @ 00005814 */

/* void 
   IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,
   void* (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**>
   >(IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>>
          (CAutoCleanupBase *this,CAutoCleanupObjFuncParam1 *param_1)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
  ::Cleanup((CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
             *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 0000583c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**), DmtxRegion_struct**>::Cleanup() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
::Cleanup(CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxRegion_struct**),DmtxRegion_struct**>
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
/* Function: MakeObjGuard @ 000058b8 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>::MakeObjGuard(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**) */

void IDRS::
     CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
     ::MakeObjGuard(CDmtxBarcodeLibraryWrapper *param_1,
                   _func_void_ptr_DmtxMessage_struct_ptr_ptr *param_2,DmtxMessage_struct **param_3)

{
  CDmtxBarcodeLibraryWrapper *in_x8;
  
  CAutoCleanupObjFuncParam1
            (in_x8,(_func_void_ptr_DmtxMessage_struct_ptr_ptr *)param_1,
             (DmtxMessage_struct **)param_2);
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 0000591c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxMessage_struct_ptr_ptr *param_2,
          DmtxMessage_struct **param_3)

{
  CAutoCleanupObjFuncParam1(param_1,param_2,param_3);
  return param_1;
}



/* ============================================================ */
/* Function: CAutoCleanupObjFuncParam1 @ 00005990 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>::CAutoCleanupObjFuncParam1(CDmtxBarcodeLibraryWrapper&, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**) */

CDmtxBarcodeLibraryWrapper *
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
::CAutoCleanupObjFuncParam1
          (CDmtxBarcodeLibraryWrapper *param_1,_func_void_ptr_DmtxMessage_struct_ptr_ptr *param_2,
          DmtxMessage_struct **param_3)

{
  undefined8 in_x3;
  undefined8 in_x4;
  
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)param_1);
  *(undefined ***)param_1 = &PTR__CAutoCleanupObjFuncParam1_00010268;
  *(_func_void_ptr_DmtxMessage_struct_ptr_ptr **)(param_1 + 8) = param_2;
  *(DmtxMessage_struct ***)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x18) = in_x3;
  *(undefined8 *)(param_1 + 0x20) = in_x4;
  return param_1;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00005a1c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>::~CAutoCleanupObjFuncParam1() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
           *this)

{
  ~CAutoCleanupObjFuncParam1(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupObjFuncParam1 @ 00005a6c */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),
   DmtxMessage_struct**>::~CAutoCleanupObjFuncParam1() */

CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
* __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
::~CAutoCleanupObjFuncParam1
          (CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
           *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupObjFuncParam1_00010268;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>> @ 00005ae0 */

/* void 
   IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,
   void* (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**>
   >(IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>>
          (CAutoCleanupBase *this,CAutoCleanupObjFuncParam1 *param_1)

{
  CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
  ::Cleanup((CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
             *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 00005b08 */

/* IDRS::CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper, void*
   (CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**), DmtxMessage_struct**>::Cleanup() */

void __thiscall
IDRS::
CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
::Cleanup(CAutoCleanupObjFuncParam1<CDmtxBarcodeLibraryWrapper,void*(CDmtxBarcodeLibraryWrapper::*)(DmtxMessage_struct**),DmtxMessage_struct**>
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
/* Function: MakeGuard @ 00005b84 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned short*>::MakeGuard(int
   (*)(void*, void*), void*&, unsigned short*&) */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::MakeGuard
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *in_x8;
  
  CAutoCleanupFuncParam2(in_x8,(_func_int_void_ptr_void_ptr *)this,(void **)param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: CAutoCleanupFuncParam2 @ 00005bc0 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::CAutoCleanupFuncParam2(int (*)(void*, void*), void*&, unsigned short*&) */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupFuncParam2(this,param_1,param_2,param_3);
  return this;
}



/* ============================================================ */
/* Function: CAutoCleanupFuncParam2 @ 00005c0c */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::CAutoCleanupFuncParam2(int (*)(void*, void*), void*&, unsigned short*&) */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)this);
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam2_000102a0;
  *(_func_int_void_ptr_void_ptr **)(this + 8) = param_1;
  *(void ***)(this + 0x10) = param_2;
  *(ushort ***)(this + 0x18) = param_3;
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 00005c7c */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::~CAutoCleanupFuncParam2() */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this)

{
  ~CAutoCleanupFuncParam2(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 00005ccc */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::~CAutoCleanupFuncParam2() */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam2_000102a0;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>> @ 00005d40 */

/* void IDRS::CAutoCleanupBase::SafeCleanup<IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*),
   void*, unsigned short*> >(IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>&) */

void __thiscall
IDRS::CAutoCleanupBase::
SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>>
          (CAutoCleanupBase *this,CAutoCleanupFuncParam2 *param_1)

{
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::Cleanup
            ((CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *)param_1);
  return;
}



/* ============================================================ */
/* Function: Cleanup @ 00005d68 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned short*>::Cleanup() */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::Cleanup
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this)

{
  (**(code **)(this + 8))(**(undefined8 **)(this + 0x10),**(undefined8 **)(this + 0x18));
  return;
}



/* ============================================================ */
/* Function: IsSupportedBarcode @ 00005da0 */

/* CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::IsSupportedBarcode(IDRS::IDRS_BARCODE_TYPE)
    */

undefined4 CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::IsSupportedBarcode(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  while( true ) {
    if (bVar1) {
      return 0;
    }
    if (param_1 == 0x20) break;
    bVar1 = true;
  }
  return 1;
}



/* ============================================================ */
/* Function: _SetupLibrary @ 00005e04 */

undefined8 _SetupLibrary(ulonglong *param_1)

{
  int iVar1;
  CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this;
  undefined8 local_18;
  
  if (param_1 == (ulonglong *)0x0) {
    local_18 = 0x44d;
  }
  else {
    iVar1 = IDRS::CChallengeResponse::CheckResponse(*param_1,param_1[1]);
    if (iVar1 == 1) {
      this = (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *)
             CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::GetInstance();
      CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::Initialize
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
/* Function: CheckResponse @ 00005ec8 */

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
/* Function: Initialize @ 00005f24 */

/* CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::Initialize(unsigned int, void*
   (*)(unsigned int, char const*)) */

undefined8 __thiscall
CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper>::Initialize
          (CBarcodeLibraryWrapperInstance<CDmtxBarcodeLibraryWrapper> *this,uint param_1,
          _func_void_ptr_uint_char_ptr *param_2)

{
  uint uVar1;
  CDmtxBarcodeLibraryWrapper *this_00;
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
    this_00 = operator_new(0x88);
    CDmtxBarcodeLibraryWrapper::CDmtxBarcodeLibraryWrapper(this_00,param_1,param_2);
    *(CDmtxBarcodeLibraryWrapper **)(this + 0x10) = this_00;
    *(undefined4 *)(this + 8) = 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: _CreateBarcodeSession @ 00006014 */

CDmtxBarcodeSession *
_CreateBarcodeSession
          (_func_void_ptr_void_ptr_ulong *param_1,_func_int_void_ptr_void_ptr *param_2,
          _func_void_ptr_void_ptr_void_ptr_ulong *param_3,_func_timespec_conflict *param_4,
          _func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CDmtxBarcodeSession *this;
  
  this = operator_new(0x338);
  CDmtxBarcodeSession::CDmtxBarcodeSession(this,param_1,param_2,param_3,param_4,param_5);
  return this;
}



/* ============================================================ */
/* Function: _SessionSetBarcodeType @ 000060c8 */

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
/* Function: GetErrorCode @ 00006190 */

/* CBarcodeEngineException::GetErrorCode() const */

undefined8 __thiscall CBarcodeEngineException::GetErrorCode(CBarcodeEngineException *this)

{
  return *(undefined8 *)(this + 0x108);
}



/* ============================================================ */
/* Function: _SessionSetBarcodeTypes @ 000061a8 */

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
/* Function: _SessionSetBarcodeProperties @ 00006278 */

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
/* Function: _SessionSetParameters @ 00006350 */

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
/* Function: _SessionSetImage @ 00006418 */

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
/* Function: _SessionRecognizeBarcode @ 00006500 */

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
/* Function: _CloseBarcodeSession @ 000065c8 */

void _CloseBarcodeSession(long *param_1)

{
  if ((param_1 != (long *)0x0) && ((**(code **)(*param_1 + 0x40))(param_1), param_1 != (long *)0x0))
  {
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}



/* ============================================================ */
/* Function: _GetSupportedBarcodesCount @ 0000664c */

void _GetSupportedBarcodesCount(void)

{
  CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedBarcodesCount();
  return;
}



/* ============================================================ */
/* Function: GetSupportedBarcodesCount @ 00006660 */

/* CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedBarcodesCount() */

undefined8 CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedBarcodesCount(void)

{
  return 1;
}



/* ============================================================ */
/* Function: _GetSupportedBarcodes @ 00006668 */

undefined8 _GetSupportedBarcodes(IDRS_BARCODE_TYPE *param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedBarcodes(param_1,param_2)
  ;
  return uVar1;
}



/* ============================================================ */
/* Function: GetSupportedBarcodes @ 0000670c */

/* CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedBarcodes(IDRS::IDRS_BARCODE_TYPE*,
   unsigned int) */

undefined8
CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedBarcodes
          (IDRS_BARCODE_TYPE *param_1,uint param_2)

{
  uint local_1c;
  uint local_18;
  undefined8 local_8;
  
  if ((param_2 == 0) || (param_1 == (IDRS_BARCODE_TYPE *)0x0)) {
    local_8 = 0x44d;
  }
  else {
    local_18 = (uint)(param_2 != 0);
    for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
      *(undefined4 *)(param_1 + (ulong)local_1c * 4) =
           (&CDmtxEngineProperties::xSupportedBarcodeTypes)[local_1c];
    }
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _IsSupportedBarcode @ 000067ac */

void _IsSupportedBarcode(undefined4 param_1)

{
  CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::IsSupportedBarcode(param_1);
  return;
}



/* ============================================================ */
/* Function: _GetCapabilitiesCount @ 000067d0 */

void _GetCapabilitiesCount(void)

{
  CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetCapabilitiesCount();
  return;
}



/* ============================================================ */
/* Function: GetCapabilitiesCount @ 000067e4 */

/* CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetCapabilitiesCount() */

undefined8 CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetCapabilitiesCount(void)

{
  return 2;
}



/* ============================================================ */
/* Function: _GetSupportedCapabilities @ 000067ec */

undefined8 _GetSupportedCapabilities(IDRS_BARCODE_CAPABILITY *param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedCapabilities
                    (param_1,param_2);
  return uVar1;
}



/* ============================================================ */
/* Function: GetSupportedCapabilities @ 00006890 */

/* CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedCapabilities(IDRS::IDRS_BARCODE_CAPABILITY*,
   unsigned int) */

undefined8
CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::GetSupportedCapabilities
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
           *(undefined4 *)(&CDmtxEngineProperties::xSupportedCapabilities + (ulong)local_1c * 4);
    }
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _HasCapability @ 00006930 */

void _HasCapability(undefined4 param_1)

{
  CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::HasCapability(param_1);
  return;
}



/* ============================================================ */
/* Function: HasCapability @ 00006954 */

/* CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::HasCapability(IDRS::IDRS_BARCODE_CAPABILITY)
    */

undefined4 CBarcodeEnginePropertiesImpl<CDmtxEngineProperties>::HasCapability(int param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (1 < local_c) {
      return 0;
    }
    if (*(int *)(&CDmtxEngineProperties::xSupportedCapabilities + (ulong)local_c * 4) == param_1)
    break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: XTEADecode @ 000069b8 */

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
/* Function: GetDefaultKey @ 00006ae0 */

/* IDRS::CChallengeResponse::GetDefaultKey() */

undefined1 * IDRS::CChallengeResponse::GetDefaultKey(void)

{
  return &GetDefaultKey()::xEncodeKey;
}



/* ============================================================ */
/* Function: GetLibraryId @ 00006aec */

/* CLibraryWrapper::GetLibraryId() const */

undefined4 __thiscall CLibraryWrapper::GetLibraryId(CLibraryWrapper *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: CDmtxBarcodeLibraryWrapper @ 00006b04 */

/* CDmtxBarcodeLibraryWrapper::CDmtxBarcodeLibraryWrapper(unsigned int, void* (*)(unsigned int, char
   const*)) */

CDmtxBarcodeLibraryWrapper * __thiscall
CDmtxBarcodeLibraryWrapper::CDmtxBarcodeLibraryWrapper
          (CDmtxBarcodeLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  CDmtxBarcodeLibraryWrapper(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: CDmtxBarcodeLibraryWrapper @ 00006b48 */

/* CDmtxBarcodeLibraryWrapper::CDmtxBarcodeLibraryWrapper(unsigned int, void* (*)(unsigned int, char
   const*)) */

CDmtxBarcodeLibraryWrapper * __thiscall
CDmtxBarcodeLibraryWrapper::CDmtxBarcodeLibraryWrapper
          (CDmtxBarcodeLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  CLibraryWrapper::CLibraryWrapper((CLibraryWrapper *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CDmtxBarcodeLibraryWrapper_000102d8;
  CLibraryWrapper::LoadFunction<DmtxImage_struct*(*)(unsigned_char*,int,int,int)>
            ((CLibraryWrapper *)this,
             (_func_DmtxImage_struct_ptr_uchar_ptr_int_int_int *)(this + 0x18),"dmtxImageCreate");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxImage_struct**)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxImage_struct_ptr_ptr *)(this + 0x20),
             "dmtxImageDestroy");
  CLibraryWrapper::LoadFunction<DmtxDecode_struct*(*)(DmtxImage_struct*,int)>
            ((CLibraryWrapper *)this,
             (_func_DmtxDecode_struct_ptr_DmtxImage_struct_ptr_int *)(this + 0x28),
             "dmtxDecodeCreate");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxDecode_struct**)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxDecode_struct_ptr_ptr *)(this + 0x30),
             "dmtxDecodeDestroy");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxDecode_struct*,int,int)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxDecode_struct_ptr_int_int *)(this + 0x38),
             "dmtxDecodeSetProp");
  CLibraryWrapper::LoadFunction<DmtxMessage_struct*(*)(DmtxDecode_struct*,DmtxRegion_struct*,int)>
            ((CLibraryWrapper *)this,
             (_func_DmtxMessage_struct_ptr_DmtxDecode_struct_ptr_DmtxRegion_struct_ptr_int *)
             (this + 0x40),"dmtxDecodeMatrixRegion");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxRegion_struct*)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxRegion_struct_ptr *)(this + 0x48),
             "dmtxRegionCreate");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxRegion_struct**)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxRegion_struct_ptr_ptr *)(this + 0x50),
             "dmtxRegionDestroy");
  CLibraryWrapper::LoadFunction<DmtxRegion_struct*(*)(DmtxDecode_struct*,DmtxTime_struct*)>
            ((CLibraryWrapper *)this,
             (_func_DmtxRegion_struct_ptr_DmtxDecode_struct_ptr_DmtxTime_struct_ptr *)(this + 0x58),
             "dmtxRegionFindNext");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxMessage_struct**)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxMessage_struct_ptr_ptr *)(this + 0x60),
             "dmtxMessageDestroy");
  CLibraryWrapper::LoadFunction<DmtxTime_struct(*)()>
            ((CLibraryWrapper *)this,(_func_DmtxTime_struct *)(this + 0x68),"dmtxTimeNow");
  CLibraryWrapper::LoadFunction<DmtxTime_struct(*)(DmtxTime_struct,long)>
            ((CLibraryWrapper *)this,(_func_DmtxTime_struct_DmtxTime_struct_long *)(this + 0x70),
             "dmtxTimeAdd");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxTime_struct)>
            ((CLibraryWrapper *)this,(_func_void_ptr_DmtxTime_struct *)(this + 0x78),
             "dmtxTimeExceeded");
  CLibraryWrapper::LoadFunction<void*(*)(DmtxVector2_struct*,double(*)[3])>
            ((CLibraryWrapper *)this,(void_______DmtxVector2_struct__double *)(this + 0x80),
             "dmtxMatrix3VMultiplyBy");
  return this;
}



/* ============================================================ */
/* Function: CLibraryWrapper @ 00006d48 */

/* CLibraryWrapper::CLibraryWrapper(unsigned int, void* (*)(unsigned int, char const*)) */

CLibraryWrapper * __thiscall
CLibraryWrapper::CLibraryWrapper
          (CLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  *(undefined ***)this = &PTR__CLibraryWrapper_00010320;
  *(uint *)(this + 8) = param_1;
  *(_func_void_ptr_uint_char_ptr **)(this + 0x10) = param_2;
  return this;
}



/* ============================================================ */
/* Function: LoadFunction<DmtxImage_struct*(*)(unsigned_char*,int,int,int)> @ 00006d88 */

/* void CLibraryWrapper::LoadFunction<DmtxImage_struct* (*)(unsigned char*, int, int,
   int)>(DmtxImage_struct* (*&)(unsigned char*, int, int, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<DmtxImage_struct*(*)(unsigned_char*,int,int,int)>
          (CLibraryWrapper *this,_func_DmtxImage_struct_ptr_uchar_ptr_int_int_int *param_1,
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
/* Function: LoadFunction<void*(*)(DmtxImage_struct**)> @ 00006e8c */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxImage_struct**)>(void* (*&)(DmtxImage_struct**),
   char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxImage_struct**)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxImage_struct_ptr_ptr *param_1,char *param_2)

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
/* Function: LoadFunction<DmtxDecode_struct*(*)(DmtxImage_struct*,int)> @ 00006f90 */

/* void CLibraryWrapper::LoadFunction<DmtxDecode_struct* (*)(DmtxImage_struct*,
   int)>(DmtxDecode_struct* (*&)(DmtxImage_struct*, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<DmtxDecode_struct*(*)(DmtxImage_struct*,int)>
          (CLibraryWrapper *this,_func_DmtxDecode_struct_ptr_DmtxImage_struct_ptr_int *param_1,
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
/* Function: LoadFunction<void*(*)(DmtxDecode_struct**)> @ 00007094 */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxDecode_struct**)>(void*
   (*&)(DmtxDecode_struct**), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxDecode_struct**)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxDecode_struct_ptr_ptr *param_1,char *param_2)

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
/* Function: LoadFunction<void*(*)(DmtxDecode_struct*,int,int)> @ 00007198 */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxDecode_struct*, int, int)>(void*
   (*&)(DmtxDecode_struct*, int, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxDecode_struct*,int,int)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxDecode_struct_ptr_int_int *param_1,char *param_2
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
/* Function: LoadFunction<DmtxMessage_struct*(*)(DmtxDecode_struct*,DmtxRegion_struct*,int)> @ 0000729c */

/* void CLibraryWrapper::LoadFunction<DmtxMessage_struct* (*)(DmtxDecode_struct*,
   DmtxRegion_struct*, int)>(DmtxMessage_struct* (*&)(DmtxDecode_struct*, DmtxRegion_struct*, int),
   char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<DmtxMessage_struct*(*)(DmtxDecode_struct*,DmtxRegion_struct*,int)>
          (CLibraryWrapper *this,
          _func_DmtxMessage_struct_ptr_DmtxDecode_struct_ptr_DmtxRegion_struct_ptr_int *param_1,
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
/* Function: LoadFunction<void*(*)(DmtxRegion_struct*)> @ 000073a0 */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxRegion_struct*)>(void* (*&)(DmtxRegion_struct*),
   char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxRegion_struct*)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxRegion_struct_ptr *param_1,char *param_2)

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
/* Function: LoadFunction<void*(*)(DmtxRegion_struct**)> @ 000074a4 */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxRegion_struct**)>(void*
   (*&)(DmtxRegion_struct**), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxRegion_struct**)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxRegion_struct_ptr_ptr *param_1,char *param_2)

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
/* Function: LoadFunction<DmtxRegion_struct*(*)(DmtxDecode_struct*,DmtxTime_struct*)> @ 000075a8 */

/* void CLibraryWrapper::LoadFunction<DmtxRegion_struct* (*)(DmtxDecode_struct*,
   DmtxTime_struct*)>(DmtxRegion_struct* (*&)(DmtxDecode_struct*, DmtxTime_struct*), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<DmtxRegion_struct*(*)(DmtxDecode_struct*,DmtxTime_struct*)>
          (CLibraryWrapper *this,
          _func_DmtxRegion_struct_ptr_DmtxDecode_struct_ptr_DmtxTime_struct_ptr *param_1,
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
/* Function: LoadFunction<void*(*)(DmtxMessage_struct**)> @ 000076ac */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxMessage_struct**)>(void*
   (*&)(DmtxMessage_struct**), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxMessage_struct**)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxMessage_struct_ptr_ptr *param_1,char *param_2)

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
/* Function: LoadFunction<DmtxTime_struct(*)()> @ 000077b0 */

/* void CLibraryWrapper::LoadFunction<DmtxTime_struct (*)()>(DmtxTime_struct (*&)(), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<DmtxTime_struct(*)()>
          (CLibraryWrapper *this,_func_DmtxTime_struct *param_1,char *param_2)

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
/* Function: LoadFunction<DmtxTime_struct(*)(DmtxTime_struct,long)> @ 000078b4 */

/* void CLibraryWrapper::LoadFunction<DmtxTime_struct (*)(DmtxTime_struct, long)>(DmtxTime_struct
   (*&)(DmtxTime_struct, long), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<DmtxTime_struct(*)(DmtxTime_struct,long)>
          (CLibraryWrapper *this,_func_DmtxTime_struct_DmtxTime_struct_long *param_1,char *param_2)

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
/* Function: LoadFunction<void*(*)(DmtxTime_struct)> @ 000079b8 */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxTime_struct)>(void* (*&)(DmtxTime_struct), char
   const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxTime_struct)>
          (CLibraryWrapper *this,_func_void_ptr_DmtxTime_struct *param_1,char *param_2)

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
/* Function: LoadFunction<void*(*)(DmtxVector2_struct*,double(*)[3])> @ 00007abc */

/* void CLibraryWrapper::LoadFunction<void* (*)(DmtxVector2_struct*, double (*) [3])>(void*
   (*&)(DmtxVector2_struct*, double (*) [3]), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<void*(*)(DmtxVector2_struct*,double(*)[3])>
          (CLibraryWrapper *this,void_______DmtxVector2_struct__double *param_1,char *param_2)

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
/* Function: ~CLibraryWrapper @ 00007bc0 */

/* CLibraryWrapper::~CLibraryWrapper() */

CLibraryWrapper * __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  return this;
}



/* ============================================================ */
/* Function: ~CDmtxBarcodeLibraryWrapper @ 00007bd4 */

/* CDmtxBarcodeLibraryWrapper::~CDmtxBarcodeLibraryWrapper() */

CDmtxBarcodeLibraryWrapper * __thiscall
CDmtxBarcodeLibraryWrapper::~CDmtxBarcodeLibraryWrapper(CDmtxBarcodeLibraryWrapper *this)

{
  ~CDmtxBarcodeLibraryWrapper(this);
  return this;
}



/* ============================================================ */
/* Function: ~CDmtxBarcodeLibraryWrapper @ 00007c08 */

/* CDmtxBarcodeLibraryWrapper::~CDmtxBarcodeLibraryWrapper() */

void __thiscall
CDmtxBarcodeLibraryWrapper::~CDmtxBarcodeLibraryWrapper(CDmtxBarcodeLibraryWrapper *this)

{
  ~CDmtxBarcodeLibraryWrapper(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 00007c58 */

/* CLibraryWrapper::~CLibraryWrapper() */

CLibraryWrapper * __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  ~CLibraryWrapper(this);
  return this;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 00007c8c */

/* CLibraryWrapper::~CLibraryWrapper() */

void __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  ~CLibraryWrapper(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CDmtxBarcodeLibraryWrapper @ 00007cdc */

/* CDmtxBarcodeLibraryWrapper::~CDmtxBarcodeLibraryWrapper() */

CDmtxBarcodeLibraryWrapper * __thiscall
CDmtxBarcodeLibraryWrapper::~CDmtxBarcodeLibraryWrapper(CDmtxBarcodeLibraryWrapper *this)

{
  CLibraryWrapper::~CLibraryWrapper((CLibraryWrapper *)this);
  return this;
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 00007d10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x00007d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00014000)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 00007d1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_00014008)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 00007d28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00007d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___00014010)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 00007d34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00007d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00014018)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 00007d40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___00014020)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 00007d4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_00014028)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 00007d58 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_00014030)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 00007d64 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_00014038)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 00007d70 */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_00014040)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 00007d7c */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00014048)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 00007d88 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00014050)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_abort @ 00007d94 */

void ___cxa_guard_abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_abort_00014058)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_acquire @ 00007da0 */

void ___cxa_guard_acquire(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_acquire_00014060)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_release @ 00007dac */

void ___cxa_guard_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_release_00014068)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 00007db8 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00014070)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00007dc4 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00007dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00014078)();
  return;
}



/* ============================================================ */
/* Function: _memcpy @ 00007dd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00014080)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 00007ddc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00014088)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _strcpy @ 00007de8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcpy(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcpy_00014090)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _strlen @ 00007df4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00014098)();
  return sVar1;
}



/* Summary: decompiled 197 of 197 functions */
