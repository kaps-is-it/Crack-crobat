/*
 * Program: idrsbarcodeextwrapper15
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section5_inputs/PaperCapture.acroplugin/Contents/Frameworks/OCRLibrary.framework/Versions/A/Frameworks/iDRS15.framework/Versions/A/Resources/idrsbarcodeextwrapper15.framework/Versions/A/idrsbarcodeextwrapper15
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: ConvertQRCodeResult @ 00003760 */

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
/* Function: IsValidUTF8 @ 00003af8 */

/* CQRCodeEncodingDetection::IsValidUTF8(unsigned short const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidUTF8(ushort *param_1,uint param_2)

{
  IsValidUTF8Impl((uchar *)param_1,param_2 << 1,2);
  return;
}



/* ============================================================ */
/* Function: MakeGuard<void(*)(void*),char*> @ 00003b2c */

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
/* Function: SafeDeleteArray<char> @ 00003b5c */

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
/* Function: ConvertUt8ToUtf16 @ 00003b9c */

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
/* Function: ~CAutoCleanupFuncParam1 @ 00003f44 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::~CAutoCleanupFuncParam1() */

CAutoCleanupFuncParam1<void(*)(void*),char*> * __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::~CAutoCleanupFuncParam1
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  ~CAutoCleanupFuncParam1(this);
  return this;
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 00003f78 */

void ___clang_call_terminate(void)

{
  undefined1 auVar1 [12];
  
  ___cxa_begin_catch();
  auVar1 = std::terminate();
  CQRCodeEncodingDetection::IsValidSJISImpl(auVar1._0_8_,auVar1._8_4_ << 1,2);
  return;
}



/* ============================================================ */
/* Function: IsValidSJIS @ 00003f84 */

/* CQRCodeEncodingDetection::IsValidSJIS(unsigned short const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidSJIS(ushort *param_1,uint param_2)

{
  IsValidSJISImpl((uchar *)param_1,param_2 << 1,2);
  return;
}



/* ============================================================ */
/* Function: ConvertJSISToUtf16 @ 00003fb8 */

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
/* Function: ConvertQRCodeResult @ 00004148 */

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
/* Function: IsValidUTF8 @ 00004340 */

/* CQRCodeEncodingDetection::IsValidUTF8(unsigned char const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidUTF8(uchar *param_1,uint param_2)

{
  IsValidUTF8Impl(param_1,param_2,1);
  return;
}



/* ============================================================ */
/* Function: IsValidSJIS @ 00004370 */

/* CQRCodeEncodingDetection::IsValidSJIS(unsigned char const*, unsigned int) */

void CQRCodeEncodingDetection::IsValidSJIS(uchar *param_1,uint param_2)

{
  IsValidSJISImpl(param_1,param_2,1);
  return;
}



/* ============================================================ */
/* Function: AnalyzeUTF8String @ 000043a0 */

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
LAB_0000454c:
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
      goto LAB_0000454c;
    }
    local_90 = local_90 + local_94 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: AnalyzeUTF8Character @ 00004580 */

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
      if ((*(uint *)(&DAT_00008a14 + (ulong)local_4c * 0xc) <= local_2c) &&
         (local_2c <= *(uint *)(&DAT_00008a18 + (ulong)local_4c * 0xc))) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      local_50 = 0x18;
      for (local_54 = 0; local_54 < 0x32; local_54 = local_54 + 1) {
        if ((*(uint *)(&DAT_000087bc + (ulong)local_54 * 0xc) <= local_2c) &&
           (local_2c <= *(uint *)(&DAT_000087c0 + (ulong)local_54 * 0xc))) {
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
/* Function: AnalyzeUTF8String @ 000048cc */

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
LAB_00004a78:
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
      goto LAB_00004a78;
    }
    local_90 = local_90 + local_94 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: AnalyzeUTF8Character @ 00004aac */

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
      if ((*(uint *)(&DAT_00008a14 + (ulong)local_4c * 0xc) <= local_2c) &&
         (local_2c <= *(uint *)(&DAT_00008a18 + (ulong)local_4c * 0xc))) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      local_50 = 0x18;
      for (local_54 = 0; local_54 < 0x32; local_54 = local_54 + 1) {
        if ((*(uint *)(&DAT_000087bc + (ulong)local_54 * 0xc) <= local_2c) &&
           (local_2c <= *(uint *)(&DAT_000087c0 + (ulong)local_54 * 0xc))) {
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
/* Function: CBarcodeEngineException @ 00004df8 */

/* CBarcodeEngineException::CBarcodeEngineException(char const*, unsigned int, unsigned long) */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::CBarcodeEngineException
          (CBarcodeEngineException *this,char *param_1,uint param_2,ulong param_3)

{
  CBarcodeEngineException(this,param_1,param_2,param_3);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeEngineException @ 00004e44 */

/* CBarcodeEngineException::~CBarcodeEngineException() */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::~CBarcodeEngineException(CBarcodeEngineException *this)

{
  ~CBarcodeEngineException(this);
  return this;
}



/* ============================================================ */
/* Function: IsValidUTF8Impl @ 00004e78 */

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
/* Function: IsValidSJISImpl @ 0000504c */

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
    if (uVar2 <= local_34) goto LAB_000051f8;
    bVar1 = param_1[local_34 * param_3];
    if (bVar3) {
      if (((((bVar1 == 0x80) || (bVar1 == 0xa0)) ||
           ((0xeb < bVar1 || ((0x84 < bVar1 && (bVar1 < 0x88)))))) || (bVar1 < 9)) ||
         ((0xd < bVar1 && (bVar1 < 0x1b)))) {
        bVar5 = 0;
        goto LAB_000051f8;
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
        goto LAB_000051f8;
      }
      iVar6 = CSJISConversion::HasJSISCode((ushort)local_29 * 0x100 + (ushort)bVar1);
      if (iVar6 == 0) {
        bVar5 = 0;
LAB_000051f8:
        return bVar5 & bVar3 & bVar4;
      }
      bVar4 = 1;
      bVar3 = true;
    }
    local_34 = local_34 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: HasJSISCode @ 00005234 */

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
                     ((SJIS2Unicode *)&m_cxTranslationTable,(SJIS2Unicode *)&DAT_0000f906,
                      (SJIS2Unicode *)local_1a,SJIS2UnicodeCompare);
  if ((pSVar1 == (SJIS2Unicode *)&DAT_0000f906) || (*(ushort *)pSVar1 != local_1a[2])) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}



/* ============================================================ */
/* Function: GetUnicodeForJSIS @ 000052cc */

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
                     ((SJIS2Unicode *)&m_cxTranslationTable,(SJIS2Unicode *)&DAT_0000f906,
                      (SJIS2Unicode *)local_18,SJIS2UnicodeCompare);
  if ((pSVar1 == (SJIS2Unicode *)&DAT_0000f906) || (*(ushort *)pSVar1 != local_18[2])) {
    local_12 = 0;
  }
  else {
    local_12 = *(undefined2 *)(pSVar1 + 2);
  }
  return local_12;
}



/* ============================================================ */
/* Function: CBarcodeEngineException @ 0000536c */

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
/* Function: ~CBarcodeEngineException @ 000053c0 */

/* CBarcodeEngineException::~CBarcodeEngineException() */

CBarcodeEngineException * __thiscall
CBarcodeEngineException::~CBarcodeEngineException(CBarcodeEngineException *this)

{
  return this;
}



/* ============================================================ */
/* Function: lower_bound<CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode,bool(*)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&)> @ 000053d4 */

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
/* Function: SJIS2UnicodeCompare @ 00005414 */

/* CSJISConversion::SJIS2UnicodeCompare(CSJISConversion::SJIS2Unicode const&,
   CSJISConversion::SJIS2Unicode const&) */

bool CSJISConversion::SJIS2UnicodeCompare(SJIS2Unicode *param_1,SJIS2Unicode *param_2)

{
  return *(ushort *)param_1 < *(ushort *)param_2;
}



/* ============================================================ */
/* Function: __lower_bound<bool(*&)(CSJISConversion::SJIS2Unicode_const&,CSJISConversion::SJIS2Unicode_const&),CSJISConversion::SJIS2Unicode_const*,CSJISConversion::SJIS2Unicode> @ 00005448 */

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
/* Function: distance<CSJISConversion::SJIS2Unicode_const*> @ 000054fc */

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
/* Function: __half_positive<long> @ 00005528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<is_integral<long>::value, long>::type std::__half_positive<long>(long) */

ulong std::__half_positive<long>(long param_1)

{
  return (ulong)param_1 / 2;
}



/* ============================================================ */
/* Function: advance<CSJISConversion::SJIS2Unicode_const*> @ 00005544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*&,
   std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type) */

void std::advance<CSJISConversion::SJIS2Unicode_const*>(undefined8 param_1,undefined8 param_2)

{
  __advance<CSJISConversion::SJIS2Unicode_const*>(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: __distance<CSJISConversion::SJIS2Unicode_const*> @ 00005570 */

/* std::iterator_traits<CSJISConversion::SJIS2Unicode const*>::difference_type
   std::__distance<CSJISConversion::SJIS2Unicode const*>(CSJISConversion::SJIS2Unicode const*,
   CSJISConversion::SJIS2Unicode const*, std::random_access_iterator_tag) */

long std::__distance<CSJISConversion::SJIS2Unicode_const*>(long param_1,long param_2)

{
  return (param_2 - param_1) / 4;
}



/* ============================================================ */
/* Function: __advance<CSJISConversion::SJIS2Unicode_const*> @ 00005598 */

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
/* Function: MakeGuard @ 000055c0 */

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
/* Function: CAutoCleanupFuncParam1 @ 000055f4 */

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
/* Function: CAutoCleanupFuncParam1 @ 00005638 */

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
/* Function: CAutoCleanupBase @ 0000569c */

/* IDRS::CAutoCleanupBase::CAutoCleanupBase() */

CAutoCleanupBase * __thiscall IDRS::CAutoCleanupBase::CAutoCleanupBase(CAutoCleanupBase *this)

{
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam1 @ 000056b0 */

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
/* Function: ~CAutoCleanupFuncParam1 @ 00005700 */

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
/* Function: SafeCleanup<IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>> @ 00005774 */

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
/* Function: ~CAutoCleanupBase @ 0000579c */

/* IDRS::CAutoCleanupBase::~CAutoCleanupBase() */

CAutoCleanupBase * __thiscall IDRS::CAutoCleanupBase::~CAutoCleanupBase(CAutoCleanupBase *this)

{
  return this;
}



/* ============================================================ */
/* Function: Cleanup @ 000057b0 */

/* IDRS::CAutoCleanupFuncParam1<void (*)(void*), char*>::Cleanup() */

void __thiscall
IDRS::CAutoCleanupFuncParam1<void(*)(void*),char*>::Cleanup
          (CAutoCleanupFuncParam1<void(*)(void*),char*> *this)

{
  (**(code **)(this + 8))(**(undefined8 **)(this + 0x10));
  return;
}



/* ============================================================ */
/* Function: CZXingBarcodeSession @ 000057e0 */

/* CZXingBarcodeSession::CZXingBarcodeSession(void* (*)(void*, unsigned long), int (*)(void*,
   void*), void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*)) */

CZXingBarcodeSession * __thiscall
CZXingBarcodeSession::CZXingBarcodeSession
          (CZXingBarcodeSession *this,_func_void_ptr_void_ptr_ulong *param_1,
          _func_int_void_ptr_void_ptr *param_2,_func_void_ptr_void_ptr_void_ptr_ulong *param_3,
          _func_timespec *param_4,_func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this_00;
  CZXingBarcodeLibraryWrapper *pCVar1;
  
  this_00 = (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *)
            CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetInstance();
  pCVar1 = (CZXingBarcodeLibraryWrapper *)
           CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetBarcodeLibrary(this_00);
  CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::CBarcodeSessionBase
            ((CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *)this,param_1
             ,param_2,param_3,(_func_timespec_conflict *)param_4,param_5,pCVar1);
  *(undefined ***)this = &PTR__CZXingBarcodeSession_00010088;
  return this;
}



/* ============================================================ */
/* Function: GetInstance @ 00005890 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetInstance() */

undefined ** CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetInstance(void)

{
  int iVar1;
  
  if (((GetInstance()::m_objSingleInstance & 1) == 0) &&
     (iVar1 = ___cxa_guard_acquire(&GetInstance()::m_objSingleInstance), iVar1 != 0)) {
    CBarcodeLibraryWrapperInstance
              ((CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *)
               &GetInstance()::m_objSingleInstance);
    ___cxa_atexit(~CBarcodeLibraryWrapperInstance,&GetInstance()::m_objSingleInstance,0);
    ___cxa_guard_release(&GetInstance()::m_objSingleInstance);
  }
  return &GetInstance()::m_objSingleInstance;
}



/* ============================================================ */
/* Function: GetBarcodeLibrary @ 00005928 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetBarcodeLibrary() const */

undefined8 __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetBarcodeLibrary
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

{
  return *(undefined8 *)(this + 0x10);
}



/* ============================================================ */
/* Function: CBarcodeSessionBase @ 00005940 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::CBarcodeSessionBase(void* (*)(void*, unsigned long), int (*)(void*,
   void*), void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*), CZXingBarcodeLibraryWrapper&) */

CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> * __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::CBarcodeSessionBase
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,
          _func_void_ptr_void_ptr_ulong *param_1,_func_int_void_ptr_void_ptr *param_2,
          _func_void_ptr_void_ptr_void_ptr_ulong *param_3,_func_timespec_conflict *param_4,
          _func_uint_timespec_ptr_timespec_ptr *param_5,CZXingBarcodeLibraryWrapper *param_6)

{
  uint local_54;
  
  *(undefined ***)this = &PTR__CBarcodeSessionBase_00010150;
  *(_func_void_ptr_void_ptr_ulong **)(this + 8) = param_1;
  *(_func_int_void_ptr_void_ptr **)(this + 0x10) = param_2;
  *(_func_void_ptr_void_ptr_void_ptr_ulong **)(this + 0x18) = param_3;
  *(_func_timespec_conflict **)(this + 0x20) = param_4;
  *(_func_uint_timespec_ptr_timespec_ptr **)(this + 0x28) = param_5;
  *(CZXingBarcodeLibraryWrapper **)(this + 0x30) = param_6;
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
/* Function: CZXingBarcodeSession @ 00005a88 */

/* CZXingBarcodeSession::CZXingBarcodeSession(void* (*)(void*, unsigned long), int (*)(void*,
   void*), void* (*)(void*, void*, unsigned long), timespec (*)(), unsigned int (*)(timespec const*,
   timespec const*)) */

CZXingBarcodeSession * __thiscall
CZXingBarcodeSession::CZXingBarcodeSession
          (CZXingBarcodeSession *this,_func_void_ptr_void_ptr_ulong *param_1,
          _func_int_void_ptr_void_ptr *param_2,_func_void_ptr_void_ptr_void_ptr_ulong *param_3,
          _func_timespec_conflict *param_4,_func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CZXingBarcodeSession(this,param_1,param_2,param_3,(_func_timespec *)param_4,param_5);
  return this;
}



/* ============================================================ */
/* Function: RecognizeBarcodes @ 00005ae4 */

/* CZXingBarcodeSession::RecognizeBarcodes(int (*)(void*, unsigned short*, IDRS::IDRS_BARCODE_TYPE,
   unsigned int, IDRS::IDRS_RECT, unsigned int), void*) */

undefined4
CZXingBarcodeSession::RecognizeBarcodes
          (_func_int_void_ptr_ushort_ptr_IDRS_BARCODE_TYPE_uint_IDRS_RECT_uint *param_1,
          void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  CZXingBarcodeLibraryWrapper *pCVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  int local_44;
  
  if ((*(int *)(param_1 + 0xb4) == 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    uVar7 = 0;
  }
  else {
    pvVar4 = (void *)CZXingBarcodeLibraryWrapper::ZXingCreateSession
                               (*(CZXingBarcodeLibraryWrapper **)(param_1 + 0x30));
    if (pvVar4 == (void *)0x0) {
      uVar7 = 0x51c;
    }
    else {
      local_44 = CZXingBarcodeLibraryWrapper::ZXingSetWorkDepth
                           (*(CZXingBarcodeLibraryWrapper **)(param_1 + 0x30),pvVar4,
                            (uchar)*(undefined4 *)(param_1 + 0x2e4));
      CZXingBarcodeLibraryWrapper::ZXingEnableBarcodeType
                (*(CZXingBarcodeLibraryWrapper **)(param_1 + 0x30),pvVar4,1,
                 *(int *)(param_1 + 0xb4) != 0);
      CZXingBarcodeLibraryWrapper::ZXingEnableBarcodeType
                (*(CZXingBarcodeLibraryWrapper **)(param_1 + 0x30),pvVar4,2,
                 *(int *)(param_1 + 0xbc) != 0);
      if (local_44 == 0) {
        auVar8 = (**(code **)(param_1 + 0x20))();
        *(undefined1 (*) [16])(param_1 + 0x338) = auVar8;
        pCVar5 = *(CZXingBarcodeLibraryWrapper **)(param_1 + 0x30);
        uVar6 = *(undefined8 *)(param_1 + 0x318);
        uVar7 = *(undefined4 *)(param_1 + 800);
        uVar1 = *(undefined4 *)(param_1 + 0x324);
        uVar2 = *(undefined4 *)(param_1 + 0x32c);
        uVar3 = ConvertColorMode((CZXingBarcodeSession *)param_1,*(undefined4 *)(param_1 + 0x330));
        local_44 = CZXingBarcodeLibraryWrapper::ZXingRecognize
                             (pCVar5,pvVar4,uVar6,uVar7,uVar1,uVar2,uVar3,OnBarcodeDetectedCallback)
        ;
      }
      if (local_44 == 5) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        if (local_44 != 0) {
          uVar7 = 0x51c;
        }
      }
      CZXingBarcodeLibraryWrapper::ZXingCloseSession
                (*(CZXingBarcodeLibraryWrapper **)(param_1 + 0x30),pvVar4);
    }
  }
  return uVar7;
}



/* ============================================================ */
/* Function: ZXingCreateSession @ 00005d40 */

/* CZXingBarcodeLibraryWrapper::ZXingCreateSession() */

void __thiscall CZXingBarcodeLibraryWrapper::ZXingCreateSession(CZXingBarcodeLibraryWrapper *this)

{
  (**(code **)(this + 0x18))();
  return;
}



/* ============================================================ */
/* Function: ZXingSetWorkDepth @ 00005d68 */

/* CZXingBarcodeLibraryWrapper::ZXingSetWorkDepth(void*, unsigned char) */

void __thiscall
CZXingBarcodeLibraryWrapper::ZXingSetWorkDepth
          (CZXingBarcodeLibraryWrapper *this,void *param_1,uchar param_2)

{
  (**(code **)(this + 0x28))(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: ZXingEnableBarcodeType @ 00005da0 */

/* CZXingBarcodeLibraryWrapper::ZXingEnableBarcodeType(void*, zxing::ZXingBarcodeType, bool) */

void __thiscall
CZXingBarcodeLibraryWrapper::ZXingEnableBarcodeType
          (CZXingBarcodeLibraryWrapper *this,undefined8 param_1,undefined4 param_3,byte param_4)

{
  (**(code **)(this + 0x30))(param_1,param_3,param_4 & 1);
  return;
}



/* ============================================================ */
/* Function: ZXingRecognize @ 00005dec */

/* CZXingBarcodeLibraryWrapper::ZXingRecognize(void*, unsigned char*, unsigned int, unsigned int,
   unsigned int, zxing::ZXingColorMode, void (*)(void*, void*, zxing::ZXingBarcodeType, char const*,
   unsigned int, unsigned char, zxing::ZXingRectangle, zxing::ZXingOrientation, bool), void*, bool
   (*)(void*), void*) */

void __thiscall
CZXingBarcodeLibraryWrapper::ZXingRecognize
          (CZXingBarcodeLibraryWrapper *this,undefined8 param_1,undefined8 param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  (**(code **)(this + 0x40))
            (param_1,param_2,param_3,param_4,param_5,param_7,param_8,param_9,param_10,param_11);
  return;
}



/* ============================================================ */
/* Function: ConvertColorMode @ 00005e7c */

/* CZXingBarcodeSession::ConvertColorMode(IDRS::IDRS_BARCODE_COLOR_MODE) */

undefined4 __thiscall CZXingBarcodeSession::ConvertColorMode(undefined8 param_1,int param_2)

{
  undefined4 local_10;
  
  local_10 = 2;
  if (param_2 == 1) {
    local_10 = 0;
  }
  else if (param_2 == 2) {
    local_10 = 1;
  }
  else if (param_2 == 3) {
    local_10 = 2;
  }
  return local_10;
}



/* ============================================================ */
/* Function: OnBarcodeDetectedCallback @ 00005eec */

/* CZXingBarcodeSession::OnBarcodeDetectedCallback(void*, void*, zxing::ZXingBarcodeType, char
   const*, unsigned int, unsigned char, zxing::ZXingRectangle, zxing::ZXingOrientation, bool) */

void CZXingBarcodeSession::OnBarcodeDetectedCallback
               (undefined8 param_1,long *param_2,undefined4 param_3,ushort **param_4,
               undefined4 param_5,undefined1 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined8 uVar1;
  ushort *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  CBarcodeEngineException *this;
  long lVar7;
  code *pcVar8;
  undefined8 uStack_c0;
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> aCStack_b0 [32];
  CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *local_90;
  ushort *local_78;
  uint local_70;
  int local_6c;
  long *local_68;
  byte local_5d;
  undefined4 local_5c;
  undefined1 local_55;
  undefined4 local_54;
  ushort **local_50;
  undefined4 local_44;
  long *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_5c = (undefined4)param_9;
  local_5d = param_9._4_1_ & 1;
  local_68 = param_2;
  local_55 = param_6;
  local_54 = param_5;
  local_50 = param_4;
  local_44 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  local_30 = param_7;
  local_28 = param_8;
  local_6c = ConvertBarcodeType(param_3);
  if (local_6c != 0) {
    sVar6 = _strlen((char *)local_50);
    local_70 = (uint)sVar6;
    local_78 = (ushort *)(**(code **)(*local_68 + 8))(local_40,(ulong)(local_70 + 1) << 1);
    if (local_78 == (ushort *)0x0) {
      this = (CBarcodeEngineException *)___cxa_allocate_exception(0x110);
      CBarcodeEngineException::CBarcodeEngineException
                (this,
                 "/Users/hudson/jenkins/Jenkins/MACOS11_compilation_15.6.8LTS-Fullrelease/idrs-idrs15/iDRSv15/sources/IDRS_BARCODE_ENGINES/zxing_barcode_engine/CZXingBarcodeSession.cpp"
                 ,0x9b,2);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,&CBarcodeEngineException::typeinfo,
                   CBarcodeEngineException::~CBarcodeEngineException);
    }
    _memset(local_78,0,(ulong)(local_70 + 1) << 1);
    IDRS::MakeGuard<int(*)(void*,void*),void*,unsigned_short*>
              (*(IDRS **)(*local_68 + 0x10),(_func_int_void_ptr_void_ptr *)(local_68 + 2),&local_78,
               param_4);
    local_90 = aCStack_b0;
    if ((*(int *)(*local_68 + 0x30c) != 0) || (*(int *)(*local_68 + 0x310) != 0)) {
      CQRCodeEncodingDetection::ConvertQRCodeResult
                ((uchar *)local_50,local_70,local_78,*(int *)(*local_68 + 0x30c),
                 *(int *)(*local_68 + 0x310));
    }
    uVar4 = local_55;
    iVar3 = local_6c;
    puVar2 = local_78;
    uVar1 = CONCAT44((int)local_30,local_30._4_4_);
    uStack_c0 = CONCAT44((int)local_30 + (int)local_28,local_30._4_4_ + local_28._4_4_);
    pcVar8 = (code *)local_68[1];
    lVar7 = local_68[2];
    uVar5 = ConvertOrientation(local_5c,local_44);
    (*pcVar8)(lVar7,puVar2,iVar3,uVar4,uVar1,uStack_c0,uVar5);
    IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::~CAutoCleanupFuncParam2
              (aCStack_b0);
  }
  return;
}



/* ============================================================ */
/* Function: IsTimeoutExpiredCallback @ 00006184 */

/* CZXingBarcodeSession::IsTimeoutExpiredCallback(void*) */

undefined1 CZXingBarcodeSession::IsTimeoutExpiredCallback(void *param_1)

{
  uint uVar1;
  undefined1 local_38 [16];
  void *local_28;
  void *local_20;
  undefined1 local_11;
  
  local_28 = param_1;
  local_20 = param_1;
  local_38 = (**(code **)((long)param_1 + 0x20))();
  uVar1 = (**(code **)((long)local_28 + 0x28))((long)local_28 + 0x338,local_38);
  if ((*(int *)((long)local_28 + 0x304) == 0) || (uVar1 <= *(uint *)((long)local_28 + 0x304))) {
    local_11 = 0;
  }
  else {
    local_11 = 1;
  }
  return local_11;
}



/* ============================================================ */
/* Function: ZXingCloseSession @ 00006224 */

/* CZXingBarcodeLibraryWrapper::ZXingCloseSession(void*) */

void __thiscall
CZXingBarcodeLibraryWrapper::ZXingCloseSession(CZXingBarcodeLibraryWrapper *this,void *param_1)

{
  (**(code **)(this + 0x20))(param_1);
  return;
}



/* ============================================================ */
/* Function: CloseBarcodeSession @ 00006254 */

/* CZXingBarcodeSession::CloseBarcodeSession() */

void CZXingBarcodeSession::CloseBarcodeSession(void)

{
  return;
}



/* ============================================================ */
/* Function: ConvertBarcodeType @ 00006264 */

/* CZXingBarcodeSession::ConvertBarcodeType(zxing::ZXingBarcodeType) */

undefined4 CZXingBarcodeSession::ConvertBarcodeType(undefined4 param_1)

{
  undefined4 local_8;
  
  switch(param_1) {
  case 1:
    local_8 = 0x1f;
    break;
  case 2:
    local_8 = 0x21;
    break;
  case 3:
    local_8 = 0x20;
    break;
  case 4:
    local_8 = 0x11;
    break;
  case 5:
    local_8 = 9;
    break;
  case 6:
    local_8 = 0x10;
    break;
  case 7:
    local_8 = 0xc;
    break;
  case 8:
    local_8 = 0xf;
    break;
  case 9:
    local_8 = 1;
    break;
  case 10:
    local_8 = 2;
    break;
  default:
    local_8 = 0;
    break;
  case 0xc:
    local_8 = 7;
    break;
  case 0xd:
    local_8 = 8;
  }
  return local_8;
}



/* ============================================================ */
/* Function: MakeGuard<int(*)(void*,void*),void*,unsigned_short*> @ 00006378 */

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
/* Function: ConvertOrientation @ 000063b0 */

/* CZXingBarcodeSession::ConvertOrientation(zxing::ZXingOrientation, zxing::ZXingBarcodeType) */

undefined4 CZXingBarcodeSession::ConvertOrientation(undefined4 param_1,int param_2)

{
  undefined4 local_c;
  
  local_c = 0;
  if ((param_2 == 2) || (param_2 == 1)) {
    switch(param_1) {
    case 0:
      local_c = 4;
      break;
    case 1:
      local_c = 2;
      break;
    case 2:
      local_c = 8;
      break;
    case 3:
      local_c = 1;
    }
  }
  return local_c;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 00006454 */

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
/* Function: ~CZXingBarcodeSession @ 00006488 */

/* CZXingBarcodeSession::~CZXingBarcodeSession() */

CZXingBarcodeSession * __thiscall
CZXingBarcodeSession::~CZXingBarcodeSession(CZXingBarcodeSession *this)

{
  ~CZXingBarcodeSession(this);
  return this;
}



/* ============================================================ */
/* Function: ~CZXingBarcodeSession @ 000064bc */

/* CZXingBarcodeSession::~CZXingBarcodeSession() */

void __thiscall CZXingBarcodeSession::~CZXingBarcodeSession(CZXingBarcodeSession *this)

{
  ~CZXingBarcodeSession(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: SetBarcodeType @ 0000650c */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::SetBarcodeType(IDRS::IDRS_BARCODE_TYPE, int) */

undefined8 __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::SetBarcodeType
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,
          uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::IsSupportedBarcode(param_2);
  if (iVar1 == 1) {
    *(undefined4 *)(this + (ulong)param_2 * 4 + 0x38) = param_3;
  }
  return 0;
}



/* ============================================================ */
/* Function: SetBarcodeTypes @ 00006568 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::SetBarcodeTypes(IDRS::IDRS_BARCODE_TYPE const*, unsigned int, int)
    */

undefined8 __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::SetBarcodeTypes
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,
          IDRS_BARCODE_TYPE *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_2c;
  
  for (local_2c = 0; local_2c < 0x22; local_2c = local_2c + 1) {
    iVar1 = CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::IsSupportedBarcode
                      (*(undefined4 *)(param_1 + (ulong)local_2c * 4));
    if (iVar1 != 0) {
      *(int *)(this + (ulong)local_2c * 4 + 0x38) = param_3;
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: SetBarcodeProperties @ 000065f0 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::SetBarcodeProperties(IDRS::IDRS_BARCODE_TYPE,
   IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS) */

undefined8
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::SetBarcodeProperties
          (long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::IsSupportedBarcode(param_2);
  if (iVar2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0xc0 + (ulong)param_2 * 0x10);
    puVar1[1] = param_4;
    *puVar1 = param_3;
  }
  return 0;
}



/* ============================================================ */
/* Function: SetImage @ 0000664c */

/* CBarcodeSessionBase<CZXingEngineProperties, CZXingBarcodeLibraryWrapper>::SetImage(void const*,
   unsigned int, unsigned int, unsigned int, unsigned int, IDRS::IDRS_BARCODE_COLOR_MODE) */

undefined8 __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::SetImage
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,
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
/* Function: SetParameters @ 000066b0 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::SetParameters(IDRS::IDRS_BARCODE_SESSION_PARAMETER, unsigned int)
    */

undefined8 __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::SetParameters
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,
          uint param_2,undefined4 param_3)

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
/* Function: GetDefaultBarcodeParameters @ 00006708 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::GetDefaultBarcodeParameters(IDRS::IDRS_BARCODE_ADVANCED_PARAMETERS&)
   const */

void __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::GetDefaultBarcodeParameters
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,
          IDRS_BARCODE_ADVANCED_PARAMETERS *param_1)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ============================================================ */
/* Function: GetEnabledBarcodeTypesCount @ 00006740 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::GetEnabledBarcodeTypesCount() const */

int __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::GetEnabledBarcodeTypesCount
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this)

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
/* Function: CheckValidRectangle @ 000067a8 */

/* CBarcodeSessionBase<CZXingEngineProperties,
   CZXingBarcodeLibraryWrapper>::CheckValidRectangle(int, int, int, int) const */

undefined4 __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::CheckValidRectangle
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this,int param_1
          ,int param_2,int param_3,int param_4)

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
/* Function: ~CZXingBarcodeSession @ 0000681c */

/* CZXingBarcodeSession::~CZXingBarcodeSession() */

CZXingBarcodeSession * __thiscall
CZXingBarcodeSession::~CZXingBarcodeSession(CZXingBarcodeSession *this)

{
  CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase
            ((CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *)this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00006850 */

/* CBarcodeSessionBase<CZXingEngineProperties, CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase()
    */

CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> * __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this)

{
  return this;
}



/* ============================================================ */
/* Function: CBarcodeLibraryWrapperInstance @ 00006864 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

{
  CBarcodeLibraryWrapperInstance(this);
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00006898 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

{
  ~CBarcodeLibraryWrapperInstance(this);
  return this;
}



/* ============================================================ */
/* Function: CBarcodeLibraryWrapperInstance @ 000068cc */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

{
  *(undefined ***)this = &PTR__CBarcodeLibraryWrapperInstance_00010120;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return this;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00006900 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

void __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

{
  ~CBarcodeLibraryWrapperInstance(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CBarcodeLibraryWrapperInstance @ 00006950 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance() */

CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> * __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::~CBarcodeLibraryWrapperInstance
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

{
  *(undefined ***)this = &PTR__CBarcodeLibraryWrapperInstance_00010120;
  Cleanup(this);
  return this;
}



/* ============================================================ */
/* Function: Cleanup @ 00006990 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::Cleanup() */

void __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::Cleanup
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this)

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
/* Function: ~CBarcodeSessionBase @ 000069f4 */

/* CBarcodeSessionBase<CZXingEngineProperties, CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase()
    */

void __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x6a08);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~CBarcodeSessionBase @ 00006a08 */

/* CBarcodeSessionBase<CZXingEngineProperties, CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase()
    */

void __thiscall
CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper>::~CBarcodeSessionBase
          (CBarcodeSessionBase<CZXingEngineProperties,CZXingBarcodeLibraryWrapper> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x6a14);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: MakeGuard @ 00006a14 */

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
/* Function: CAutoCleanupFuncParam2 @ 00006a50 */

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
/* Function: CAutoCleanupFuncParam2 @ 00006a9c */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::CAutoCleanupFuncParam2(int (*)(void*, void*), void*&, unsigned short*&) */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this,
          _func_int_void_ptr_void_ptr *param_1,void **param_2,ushort **param_3)

{
  CAutoCleanupBase::CAutoCleanupBase((CAutoCleanupBase *)this);
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam2_000101c0;
  *(_func_int_void_ptr_void_ptr **)(this + 8) = param_1;
  *(void ***)(this + 0x10) = param_2;
  *(ushort ***)(this + 0x18) = param_3;
  return this;
}



/* ============================================================ */
/* Function: ~CAutoCleanupFuncParam2 @ 00006b0c */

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
/* Function: ~CAutoCleanupFuncParam2 @ 00006b5c */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned
   short*>::~CAutoCleanupFuncParam2() */

CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> * __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::~CAutoCleanupFuncParam2
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this)

{
  *(undefined ***)this = &PTR__CAutoCleanupFuncParam2_000101c0;
  CAutoCleanupBase::
  SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>>
            ((CAutoCleanupBase *)this,this);
  CAutoCleanupBase::~CAutoCleanupBase((CAutoCleanupBase *)this);
  return this;
}



/* ============================================================ */
/* Function: SafeCleanup<IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>> @ 00006bd0 */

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
/* Function: Cleanup @ 00006bf8 */

/* IDRS::CAutoCleanupFuncParam2<int (*)(void*, void*), void*, unsigned short*>::Cleanup() */

void __thiscall
IDRS::CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*>::Cleanup
          (CAutoCleanupFuncParam2<int(*)(void*,void*),void*,unsigned_short*> *this)

{
  (**(code **)(this + 8))(**(undefined8 **)(this + 0x10),**(undefined8 **)(this + 0x18));
  return;
}



/* ============================================================ */
/* Function: IsSupportedBarcode @ 00006c30 */

/* CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::IsSupportedBarcode(IDRS::IDRS_BARCODE_TYPE)
    */

undefined4 CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::IsSupportedBarcode(int param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (1 < local_c) {
      return 0;
    }
    if (*(int *)((long)&CZXingEngineProperties::xSupportedBarcodeTypes + (ulong)local_c * 4) ==
        param_1) break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: _SetupLibrary @ 00006c94 */

undefined8 _SetupLibrary(ulonglong *param_1)

{
  int iVar1;
  CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this;
  undefined8 local_18;
  
  if (param_1 == (ulonglong *)0x0) {
    local_18 = 0x44d;
  }
  else {
    iVar1 = IDRS::CChallengeResponse::CheckResponse(*param_1,param_1[1]);
    if (iVar1 == 1) {
      this = (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *)
             CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::GetInstance();
      CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::Initialize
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
/* Function: CheckResponse @ 00006d58 */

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
/* Function: Initialize @ 00006db4 */

/* CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::Initialize(unsigned int, void*
   (*)(unsigned int, char const*)) */

undefined8 __thiscall
CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper>::Initialize
          (CBarcodeLibraryWrapperInstance<CZXingBarcodeLibraryWrapper> *this,uint param_1,
          _func_void_ptr_uint_char_ptr *param_2)

{
  uint uVar1;
  CZXingBarcodeLibraryWrapper *this_00;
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
    this_00 = operator_new(0x48);
    CZXingBarcodeLibraryWrapper::CZXingBarcodeLibraryWrapper(this_00,param_1,param_2);
    *(CZXingBarcodeLibraryWrapper **)(this + 0x10) = this_00;
    *(undefined4 *)(this + 8) = 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: _CreateBarcodeSession @ 00006ea4 */

CZXingBarcodeSession *
_CreateBarcodeSession
          (_func_void_ptr_void_ptr_ulong *param_1,_func_int_void_ptr_void_ptr *param_2,
          _func_void_ptr_void_ptr_void_ptr_ulong *param_3,_func_timespec_conflict *param_4,
          _func_uint_timespec_ptr_timespec_ptr *param_5)

{
  CZXingBarcodeSession *this;
  
  this = operator_new(0x348);
  CZXingBarcodeSession::CZXingBarcodeSession(this,param_1,param_2,param_3,param_4,param_5);
  return this;
}



/* ============================================================ */
/* Function: _SessionSetBarcodeType @ 00006f58 */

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
/* Function: GetErrorCode @ 00007020 */

/* CBarcodeEngineException::GetErrorCode() const */

undefined8 __thiscall CBarcodeEngineException::GetErrorCode(CBarcodeEngineException *this)

{
  return *(undefined8 *)(this + 0x108);
}



/* ============================================================ */
/* Function: _SessionSetBarcodeTypes @ 00007038 */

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
/* Function: _SessionSetBarcodeProperties @ 00007108 */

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
/* Function: _SessionSetParameters @ 000071e0 */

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
/* Function: _SessionSetImage @ 000072a8 */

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
/* Function: _SessionRecognizeBarcode @ 00007390 */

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
/* Function: _CloseBarcodeSession @ 00007458 */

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
/* Function: _GetSupportedBarcodesCount @ 000074b8 */

void _GetSupportedBarcodesCount(void)

{
  CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedBarcodesCount();
  return;
}



/* ============================================================ */
/* Function: GetSupportedBarcodesCount @ 000074cc */

/* CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedBarcodesCount() */

undefined8 CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedBarcodesCount(void)

{
  return 2;
}



/* ============================================================ */
/* Function: _GetSupportedBarcodes @ 000074d4 */

undefined8 _GetSupportedBarcodes(IDRS_BARCODE_TYPE *param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedBarcodes
                    (param_1,param_2);
  return uVar1;
}



/* ============================================================ */
/* Function: GetSupportedBarcodes @ 00007578 */

/* CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedBarcodes(IDRS::IDRS_BARCODE_TYPE*,
   unsigned int) */

undefined8
CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedBarcodes
          (IDRS_BARCODE_TYPE *param_1,uint param_2)

{
  uint local_1c;
  uint local_18;
  undefined8 local_8;
  
  if ((param_2 == 0) || (param_1 == (IDRS_BARCODE_TYPE *)0x0)) {
    local_8 = 0x44d;
  }
  else {
    local_18 = 2;
    if (param_2 < 2) {
      local_18 = param_2;
    }
    for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
      *(undefined4 *)(param_1 + (ulong)local_1c * 4) =
           *(undefined4 *)
            ((long)&CZXingEngineProperties::xSupportedBarcodeTypes + (ulong)local_1c * 4);
    }
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _IsSupportedBarcode @ 00007618 */

void _IsSupportedBarcode(undefined4 param_1)

{
  CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::IsSupportedBarcode(param_1);
  return;
}



/* ============================================================ */
/* Function: _GetCapabilitiesCount @ 0000763c */

void _GetCapabilitiesCount(void)

{
  CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetCapabilitiesCount();
  return;
}



/* ============================================================ */
/* Function: GetCapabilitiesCount @ 00007650 */

/* CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetCapabilitiesCount() */

undefined8 CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetCapabilitiesCount(void)

{
  return 2;
}



/* ============================================================ */
/* Function: _GetSupportedCapabilities @ 00007658 */

void _GetSupportedCapabilities(IDRS_BARCODE_CAPABILITY *param_1,uint param_2)

{
  CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedCapabilities(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: GetSupportedCapabilities @ 00007684 */

/* CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedCapabilities(IDRS::IDRS_BARCODE_CAPABILITY*,
   unsigned int) */

undefined8
CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::GetSupportedCapabilities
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
           *(undefined4 *)(&CZXingEngineProperties::xSupportedCapabilities + (ulong)local_1c * 4);
    }
    local_8 = 0;
  }
  return local_8;
}



/* ============================================================ */
/* Function: _HasCapability @ 00007724 */

void _HasCapability(undefined4 param_1)

{
  CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::HasCapability(param_1);
  return;
}



/* ============================================================ */
/* Function: HasCapability @ 00007748 */

/* CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::HasCapability(IDRS::IDRS_BARCODE_CAPABILITY)
    */

undefined4 CBarcodeEnginePropertiesImpl<CZXingEngineProperties>::HasCapability(int param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (1 < local_c) {
      return 0;
    }
    if (*(int *)(&CZXingEngineProperties::xSupportedCapabilities + (ulong)local_c * 4) == param_1)
    break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ============================================================ */
/* Function: XTEADecode @ 000077ac */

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
/* Function: GetDefaultKey @ 000078d4 */

/* IDRS::CChallengeResponse::GetDefaultKey() */

undefined1 * IDRS::CChallengeResponse::GetDefaultKey(void)

{
  return &GetDefaultKey()::xEncodeKey;
}



/* ============================================================ */
/* Function: GetLibraryId @ 000078e0 */

/* CLibraryWrapper::GetLibraryId() const */

undefined4 __thiscall CLibraryWrapper::GetLibraryId(CLibraryWrapper *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: CZXingBarcodeLibraryWrapper @ 000078f8 */

/* CZXingBarcodeLibraryWrapper::CZXingBarcodeLibraryWrapper(unsigned int, void* (*)(unsigned int,
   char const*)) */

CZXingBarcodeLibraryWrapper * __thiscall
CZXingBarcodeLibraryWrapper::CZXingBarcodeLibraryWrapper
          (CZXingBarcodeLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  CZXingBarcodeLibraryWrapper(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: CZXingBarcodeLibraryWrapper @ 0000793c */

/* CZXingBarcodeLibraryWrapper::CZXingBarcodeLibraryWrapper(unsigned int, void* (*)(unsigned int,
   char const*)) */

CZXingBarcodeLibraryWrapper * __thiscall
CZXingBarcodeLibraryWrapper::CZXingBarcodeLibraryWrapper
          (CZXingBarcodeLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  CLibraryWrapper::CLibraryWrapper((CLibraryWrapper *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CZXingBarcodeLibraryWrapper_000101f8;
  CLibraryWrapper::LoadFunction<void*(*)()>
            ((CLibraryWrapper *)this,(_func_void_ptr *)(this + 0x18),"ZXingCreateSession");
  CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*)>
            ((CLibraryWrapper *)this,(_func_ZXingErrorCode_void_ptr *)(this + 0x20),
             "ZXingCloseSession");
  CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*,unsigned_char)>
            ((CLibraryWrapper *)this,(_func_ZXingErrorCode_void_ptr_uchar *)(this + 0x28),
             "ZXingSetWorkDepth");
  CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*,zxing::ZXingBarcodeType,bool)>
            ((CLibraryWrapper *)this,
             (_func_ZXingErrorCode_void_ptr_ZXingBarcodeType_bool *)(this + 0x30),
             "ZXingEnableBarcodeType");
  CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*,zxing::ZXingOption,int)>
            ((CLibraryWrapper *)this,(_func_ZXingErrorCode_void_ptr_ZXingOption_int *)(this + 0x38),
             "ZXingSetOption");
  CLibraryWrapper::
  LoadFunction<zxing::ZXingErrorCode(*)(void*,unsigned_char*,unsigned_int,unsigned_int,unsigned_int,zxing::ZXingColorMode,void(*)(void*,void*,zxing::ZXingBarcodeType,char_const*,unsigned_int,unsigned_char,zxing::ZXingRectangle,zxing::ZXingOrientation,bool),void*,bool(*)(void*),void*)>
            ((CLibraryWrapper *)this,
             (_func_ZXingErrorCode_void_ptr_uchar_ptr_uint_uint_uint_ZXingColorMode__func_void_void_ptr_void_ptr_ZXingBarcodeType_char_ptr_uint_uchar_ZXingRectangle_ZXingOrientation_bool_ptr_void_ptr__func_bool_void_ptr_ptr_void_ptr
              *)(this + 0x40),"ZXingRecognize");
  return this;
}



/* ============================================================ */
/* Function: CLibraryWrapper @ 00007a5c */

/* CLibraryWrapper::CLibraryWrapper(unsigned int, void* (*)(unsigned int, char const*)) */

CLibraryWrapper * __thiscall
CLibraryWrapper::CLibraryWrapper
          (CLibraryWrapper *this,uint param_1,_func_void_ptr_uint_char_ptr *param_2)

{
  *(undefined ***)this = &PTR__CLibraryWrapper_00010240;
  *(uint *)(this + 8) = param_1;
  *(_func_void_ptr_uint_char_ptr **)(this + 0x10) = param_2;
  return this;
}



/* ============================================================ */
/* Function: LoadFunction<void*(*)()> @ 00007a9c */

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
/* Function: LoadFunction<zxing::ZXingErrorCode(*)(void*)> @ 00007ba0 */

/* void CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode (*)(void*)>(zxing::ZXingErrorCode
   (*&)(void*), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*)>
          (CLibraryWrapper *this,_func_ZXingErrorCode_void_ptr *param_1,char *param_2)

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
/* Function: LoadFunction<zxing::ZXingErrorCode(*)(void*,unsigned_char)> @ 00007ca4 */

/* void CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode (*)(void*, unsigned
   char)>(zxing::ZXingErrorCode (*&)(void*, unsigned char), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*,unsigned_char)>
          (CLibraryWrapper *this,_func_ZXingErrorCode_void_ptr_uchar *param_1,char *param_2)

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
/* Function: LoadFunction<zxing::ZXingErrorCode(*)(void*,zxing::ZXingBarcodeType,bool)> @ 00007da8 */

/* void CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode (*)(void*, zxing::ZXingBarcodeType,
   bool)>(zxing::ZXingErrorCode (*&)(void*, zxing::ZXingBarcodeType, bool), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*,zxing::ZXingBarcodeType,bool)>
          (CLibraryWrapper *this,_func_ZXingErrorCode_void_ptr_ZXingBarcodeType_bool *param_1,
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
/* Function: LoadFunction<zxing::ZXingErrorCode(*)(void*,zxing::ZXingOption,int)> @ 00007eac */

/* void CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode (*)(void*, zxing::ZXingOption,
   int)>(zxing::ZXingErrorCode (*&)(void*, zxing::ZXingOption, int), char const*) */

void __thiscall
CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode(*)(void*,zxing::ZXingOption,int)>
          (CLibraryWrapper *this,_func_ZXingErrorCode_void_ptr_ZXingOption_int *param_1,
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
/* Function: LoadFunction<zxing::ZXingErrorCode(*)(void*,unsigned_char*,unsigned_int,unsigned_int,unsigned_int,zxing::ZXingColorMode,void(*)(void*,void*,zxing::ZXingBarcodeType,char_const*,unsigned_int,unsigned_char,zxing::ZXingRectangle,zxing::ZXingOrientation,bool),void*,bool(*)(void*),void*)> @ 00007fb0 */

/* void CLibraryWrapper::LoadFunction<zxing::ZXingErrorCode (*)(void*, unsigned char*, unsigned int,
   unsigned int, unsigned int, zxing::ZXingColorMode, void (*)(void*, void*,
   zxing::ZXingBarcodeType, char const*, unsigned int, unsigned char, zxing::ZXingRectangle,
   zxing::ZXingOrientation, bool), void*, bool (*)(void*), void*)>(zxing::ZXingErrorCode (*&)(void*,
   unsigned char*, unsigned int, unsigned int, unsigned int, zxing::ZXingColorMode, void (*)(void*,
   void*, zxing::ZXingBarcodeType, char const*, unsigned int, unsigned char, zxing::ZXingRectangle,
   zxing::ZXingOrientation, bool), void*, bool (*)(void*), void*), char const*) */

void __thiscall
CLibraryWrapper::
LoadFunction<zxing::ZXingErrorCode(*)(void*,unsigned_char*,unsigned_int,unsigned_int,unsigned_int,zxing::ZXingColorMode,void(*)(void*,void*,zxing::ZXingBarcodeType,char_const*,unsigned_int,unsigned_char,zxing::ZXingRectangle,zxing::ZXingOrientation,bool),void*,bool(*)(void*),void*)>
          (CLibraryWrapper *this,
          _func_ZXingErrorCode_void_ptr_uchar_ptr_uint_uint_uint_ZXingColorMode__func_void_void_ptr_void_ptr_ZXingBarcodeType_char_ptr_uint_uchar_ZXingRectangle_ZXingOrientation_bool_ptr_void_ptr__func_bool_void_ptr_ptr_void_ptr
          *param_1,char *param_2)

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
/* Function: ~CLibraryWrapper @ 000080b4 */

/* CLibraryWrapper::~CLibraryWrapper() */

CLibraryWrapper * __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  return this;
}



/* ============================================================ */
/* Function: ~CZXingBarcodeLibraryWrapper @ 000080c8 */

/* CZXingBarcodeLibraryWrapper::~CZXingBarcodeLibraryWrapper() */

CZXingBarcodeLibraryWrapper * __thiscall
CZXingBarcodeLibraryWrapper::~CZXingBarcodeLibraryWrapper(CZXingBarcodeLibraryWrapper *this)

{
  ~CZXingBarcodeLibraryWrapper(this);
  return this;
}



/* ============================================================ */
/* Function: ~CZXingBarcodeLibraryWrapper @ 000080fc */

/* CZXingBarcodeLibraryWrapper::~CZXingBarcodeLibraryWrapper() */

void __thiscall
CZXingBarcodeLibraryWrapper::~CZXingBarcodeLibraryWrapper(CZXingBarcodeLibraryWrapper *this)

{
  ~CZXingBarcodeLibraryWrapper(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 0000814c */

/* CLibraryWrapper::~CLibraryWrapper() */

CLibraryWrapper * __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  ~CLibraryWrapper(this);
  return this;
}



/* ============================================================ */
/* Function: ~CLibraryWrapper @ 00008180 */

/* CLibraryWrapper::~CLibraryWrapper() */

void __thiscall CLibraryWrapper::~CLibraryWrapper(CLibraryWrapper *this)

{
  ~CLibraryWrapper(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~CZXingBarcodeLibraryWrapper @ 000081d0 */

/* CZXingBarcodeLibraryWrapper::~CZXingBarcodeLibraryWrapper() */

CZXingBarcodeLibraryWrapper * __thiscall
CZXingBarcodeLibraryWrapper::~CZXingBarcodeLibraryWrapper(CZXingBarcodeLibraryWrapper *this)

{
  CLibraryWrapper::~CLibraryWrapper((CLibraryWrapper *)this);
  return this;
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 00008204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x0000820c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00014000)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 00008210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_00014008)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 0000821c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___00014010)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 00008228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00008230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00014018)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 00008234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000823c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___00014020)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 00008240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_00014028)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 0000824c */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_00014030)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 00008258 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_00014038)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 00008264 */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000826c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_00014040)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 00008270 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00014048)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 0000827c */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00014050)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_abort @ 00008288 */

void ___cxa_guard_abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_abort_00014058)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_acquire @ 00008294 */

void ___cxa_guard_acquire(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000829c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_acquire_00014060)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_guard_release @ 000082a0 */

void ___cxa_guard_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x000082a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_guard_release_00014068)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 000082ac */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x000082b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00014070)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 000082b8 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000082c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00014078)();
  return;
}



/* ============================================================ */
/* Function: _memcpy @ 000082c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00014080)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 000082d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00014088)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _strcpy @ 000082dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcpy(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcpy_00014090)();
  return pcVar1;
}



/* ============================================================ */
/* Function: _strlen @ 000082e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000082f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00014098)();
  return sVar1;
}



/* Summary: decompiled 149 of 149 functions */
