/*
 * Program: ocr.dylib
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section5_inputs/SaveAsRTF.acroplugin/Contents/Frameworks/SCPdfBridge.framework/Versions/A/Frameworks/SolidconverterSDK_A.framework/Versions/A/Libraries/ocr.dylib
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: ~COCRSession @ 000041dc */

/* COCRSession::~COCRSession() */

void __thiscall COCRSession::~COCRSession(COCRSession *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    ~COCRSession(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetOCRoff @ 00004220 */

/* SolidOCR::SetOCRoff() */

void SolidOCR::SetOCRoff(void)

{
  s_bOCRoff = 1;
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsOCRoff @ 00004270 */

/* SolidOCR::IsOCRoff() */

void SolidOCR::IsOCRoff(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(s_bOCRoff);
}



/* ============================================================ */
/* Function: SetOCREngineChoice @ 000042bc */

/* SolidOCR::SetOCREngineChoice(unsigned int) */

void SolidOCR::SetOCREngineChoice(uint param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  if ((int)DAT_0001c4f0 != 0 && s_uiChoice != param_1) {
    s_uiChoice = param_1;
    COCRSession::CloseOCRSession((COCRSession *)&s_OCRSession);
    COCRSession::InitializeOCREngine((COCRSession *)&s_OCRSession,(char *)0x0,0xffff);
  }
  s_uiChoice = param_1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetActiveOCREngine @ 00004358 */

/* SolidOCR::GetActiveOCREngine() */

void SolidOCR::GetActiveOCREngine(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail((undefined4)DAT_0001c4f0);
}



/* ============================================================ */
/* Function: CloseOCRSession @ 000043a4 */

/* COCRSession::CloseOCRSession() */

void __thiscall COCRSession::CloseOCRSession(COCRSession *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 0x340));
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x10))();
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (*(long *)(this + 8) != 0) {
    _spal_FreeLibrary();
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: InitializeOCREngine @ 0000443c */

/* COCRSession::InitializeOCREngine(char const*, unsigned int) */

long __thiscall COCRSession::InitializeOCREngine(COCRSession *this,char *param_1,uint param_2)

{
  char *pcVar1;
  char **ppcVar2;
  int iVar3;
  long lVar4;
  undefined1 uVar5;
  char *local_470 [2];
  char local_459;
  wchar_t awStack_458 [260];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00018090;
  CTracer::TraceWL_X((CTracer *)&CTracer::instance,4,
                     L"call  SolidOCR::ISolidOCREngine::InitializeOCREngine");
  if ((s_bOCRoff & 1) != 0) {
    lVar4 = 0;
    goto LAB_000046d4;
  }
  switch(s_uiChoice) {
  case 1:
    uVar5 = 0;
    param_2 = param_2 & 1;
    break;
  case 2:
    uVar5 = 0;
    param_2 = param_2 & 2;
    break;
  case 3:
    uVar5 = 0;
    param_2 = param_2 & 4;
    break;
  case 4:
    param_2 = param_2 & 2;
    uVar5 = 1;
    break;
  default:
    uVar5 = 0;
  }
  pcVar1 = "en";
  if (param_1 != (char *)0x0) {
    pcVar1 = param_1;
  }
  std::string::string<decltype(nullptr)>((string *)local_470,pcVar1);
  lVar4 = *(long *)(this + 0x10);
  if (((param_2 >> 2 & 1) != 0) && (lVar4 == 0)) {
    CTracer::TraceWL_X((CTracer *)&CTracer::instance,4,
                       L"COCRSession::InitializeOCREngine() - let\'s try to initialize IRIS engine")
    ;
    _bzero(awStack_458,0x410);
    iVar3 = _spal_Directory_GetIRISBinaryDirectory(awStack_458,0x104);
    if (iVar3 == 0) {
      CTracer::TraceWL_X((CTracer *)&CTracer::instance,4,
                         L"COCRSession::InitializeOCREngine() - IRIS binary directory path is empty."
                        );
    }
    else {
      ppcVar2 = (char **)local_470[0];
      if (-1 < local_459) {
        ppcVar2 = local_470;
      }
      lVar4 = safelyInitOcrEngine(this,(char *)ppcVar2,L"ocr_iris.dylib","Create_Iris_Engine",
                                  awStack_458);
      *(long *)(this + 0x10) = lVar4;
      if (lVar4 != 0) {
        std::string::operator=((string *)(this + 0x358),(string *)local_470);
        *(undefined4 *)(this + 0x18) = 4;
      }
    }
    lVar4 = *(long *)(this + 0x10);
  }
  if (((param_2 & 1) == 0) || (lVar4 != 0)) {
LAB_00004630:
    if ((param_2 >> 1 & 1) == 0) goto LAB_000046a4;
LAB_00004634:
    if (lVar4 != 0) goto LAB_000046a4;
    CTracer::TraceWL_X((CTracer *)&CTracer::instance,4,
                       L"COCRSession::InitializeOCREngine() - let\'s try to initialize SOLID engine"
                      );
    ppcVar2 = (char **)local_470[0];
    if (-1 < local_459) {
      ppcVar2 = local_470;
    }
    lVar4 = safelyInitOcrEngine(this,(char *)ppcVar2,L"ocr_solid.dylib","Create_Sdoc_Engine",
                                (wchar_t *)0x0);
    *(long *)(this + 0x10) = lVar4;
    if (lVar4 != 0) {
      std::string::operator=((string *)(this + 0x358),(string *)local_470);
      *(undefined4 *)(this + 0x18) = 2;
      lVar4 = *(long *)(this + 0x10);
      *(undefined1 *)(lVar4 + 8) = uVar5;
      goto LAB_000046a4;
    }
LAB_000046a8:
    CTracer::TraceWL_X((CTracer *)&CTracer::instance,4,L" COCRSession::InitializeOCREngine - failed"
                      );
    lVar4 = *(long *)(this + 0x10);
  }
  else {
    CTracer::TraceWL_X((CTracer *)&CTracer::instance,4,
                       L"COCRSession::InitializeOCREngine() - let\'s try to initialize MODI engine")
    ;
    ppcVar2 = (char **)local_470[0];
    if (-1 < local_459) {
      ppcVar2 = local_470;
    }
    lVar4 = safelyInitOcrEngine(this,(char *)ppcVar2,L"ocr_modi.dylib","Create_Modi_Engine",
                                (wchar_t *)0x0);
    *(long *)(this + 0x10) = lVar4;
    if (lVar4 != 0) {
      std::string::operator=((string *)(this + 0x358),(string *)local_470);
      *(undefined4 *)(this + 0x18) = 1;
      lVar4 = *(long *)(this + 0x10);
      goto LAB_00004630;
    }
    lVar4 = 0;
    if ((param_2 >> 1 & 1) != 0) goto LAB_00004634;
LAB_000046a4:
    if (lVar4 == 0) goto LAB_000046a8;
  }
  if (local_459 < '\0') {
    operator_delete(local_470[0]);
  }
LAB_000046d4:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar4;
}



/* ============================================================ */
/* Function: GetOCREngineChoice @ 00004738 */

/* SolidOCR::GetOCREngineChoice() */

void SolidOCR::GetOCREngineChoice(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(s_uiChoice);
}



/* ============================================================ */
/* Function: GetOCRInterfaceVersion @ 00004784 */

/* SolidOCR::GetOCRInterfaceVersion() */

undefined8 SolidOCR::GetOCRInterfaceVersion(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCREngine @ 000047cc */

/* SolidOCR::GetOCREngine(char const*) */

void SolidOCR::GetOCREngine(char *param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::GetOCREngine((COCRSession *)&s_OCRSession,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCREngine @ 0000481c */

/* COCRSession::GetOCREngine(char const*) */

void __thiscall COCRSession::GetOCREngine(COCRSession *this,char *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if ((s_bOCRoff & 1) == 0) {
    lVar2 = *(long *)(this + 0x10);
    if (lVar2 == 0) {
      lVar2 = (*(code *)**(undefined8 **)this)(this,param_1,*(undefined4 *)(this + 0x1c));
      if (lVar2 != 0) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))();
LAB_000048d4:
        std::string::assign((char *)(this + 0x358));
      }
    }
    else {
      if (param_1 == (char *)0x0) goto LAB_00004908;
      iVar1 = std::string::compare((char *)(this + 0x358));
      if (iVar1 != 0) {
        iVar1 = (**(code **)(**(long **)(this + 0x10) + 0x40))(*(long **)(this + 0x10),param_1);
        if (iVar1 != 0) goto LAB_000048d4;
        goto LAB_0000484c;
      }
    }
    lVar2 = *(long *)(this + 0x10);
    if (lVar2 == 0) {
      if ((char)this[0x36f] < '\0') {
        **(undefined1 **)(this + 0x358) = 0;
        *(undefined8 *)(this + 0x360) = 0;
        lVar2 = *(long *)(this + 0x10);
      }
      else {
        lVar2 = 0;
        this[0x358] = (COCRSession)0x0;
        this[0x36f] = (COCRSession)0x0;
      }
    }
  }
  else {
LAB_0000484c:
    lVar2 = 0;
  }
LAB_00004908:
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(lVar2);
  }
  return;
}



/* ============================================================ */
/* Function: CloseOCRSession @ 00004938 */

/* SolidOCR::CloseOCRSession() */

void SolidOCR::CloseOCRSession(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::CloseOCRSession((COCRSession *)&s_OCRSession);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRLangs @ 00004984 */

/* SolidOCR::GetOCRLangs(char***) */

void SolidOCR::GetOCRLangs(char ***param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::GetOCRLangs((COCRSession *)&s_OCRSession,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRLangs @ 000049d4 */

/* COCRSession::GetOCRLangs(char***) */

int __thiscall COCRSession::GetOCRLangs(COCRSession *this,char ***param_1)

{
  __vector_base<std::string,std::allocator<std::string>> *this_00;
  ulong uVar1;
  COCRSession *pCVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  void *local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00018090;
  if ((*(long *)(this + 0x340) == *(long *)(this + 0x348)) &&
     (plVar4 = (long *)(**(code **)(*(long *)this + 8))(this,0), plVar4 != (long *)0x0)) {
    this_00 = (__vector_base<std::string,std::allocator<std::string>> *)(this + 0x340);
    std::__vector_base<std::string,std::allocator<std::string>>::clear(this_00);
    uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,this + 0x20,100);
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)this_00,(ulong)uVar3);
    if (uVar3 != 0) {
      uVar11 = 0;
      do {
        std::string::string<decltype(nullptr)>
                  ((string *)&local_a8,*(char **)(this + uVar11 * 8 + 0x20));
        puVar6 = *(undefined8 **)(this + 0x348);
        if (puVar6 < *(undefined8 **)(this + 0x350)) {
          puVar6[2] = local_98;
          puVar6[1] = uStack_a0;
          *puVar6 = local_a8;
          uStack_a0 = 0;
          local_98 = 0;
          local_a8 = (void *)0x0;
          *(undefined8 **)(this + 0x348) = puVar6 + 3;
        }
        else {
          uVar5 = ((long)puVar6 - *(long *)this_00 >> 3) * -0x5555555555555555;
          uVar1 = uVar5 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar8 = (long)*(undefined8 **)(this + 0x350) - *(long *)this_00 >> 3;
          uVar9 = lVar8 * 0x5555555555555556;
          if (uVar1 <= uVar9) {
            uVar1 = uVar9;
          }
          if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
            uVar1 = 0xaaaaaaaaaaaaaaa;
          }
          std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
                    ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_90,uVar1,
                     uVar5,(allocator *)(this + 0x350));
          puStack_80[2] = local_98;
          puStack_80[1] = uStack_a0;
          *puStack_80 = local_a8;
          uStack_a0 = 0;
          local_98 = 0;
          local_a8 = (void *)0x0;
          puVar6 = puStack_80 + 3;
          local_90 = *(undefined8 **)(this + 0x340);
          puVar10 = *(undefined8 **)(this + 0x348);
          puStack_80 = local_90;
          if (puVar10 != local_90) {
            do {
              uVar12 = puVar10[-2];
              uVar7 = puVar10[-3];
              local_88[-1] = puVar10[-1];
              local_88[-2] = uVar12;
              local_88[-3] = uVar7;
              puVar10[-2] = 0;
              puVar10[-1] = 0;
              puVar10[-3] = 0;
              puVar10 = puVar10 + -3;
              local_88 = local_88 + -3;
            } while (local_90 != puVar10);
            local_90 = *(undefined8 **)this_00;
            puStack_80 = *(undefined8 **)(this + 0x348);
          }
          *(undefined8 **)(this + 0x340) = local_88;
          *(undefined8 **)(this + 0x348) = puVar6;
          uVar7 = *(undefined8 *)(this + 0x350);
          *(undefined8 *)(this + 0x350) = local_78;
          local_88 = local_90;
          local_78 = uVar7;
          std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
                    ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_90);
          if (local_98 < 0) {
            operator_delete(local_a8);
          }
        }
        plVar4 = (long *)(*(long *)this_00 + uVar11 * 0x18);
        if (*(char *)((long)plVar4 + 0x17) < '\0') {
          plVar4 = (long *)*plVar4;
        }
        *(long **)(this + uVar11 * 8 + 0x20) = plVar4;
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar3);
    }
  }
  pCVar2 = (COCRSession *)0x0;
  if (*(long *)(this + 0x340) != *(long *)(this + 0x348)) {
    pCVar2 = this + 0x20;
  }
  *param_1 = (char **)pCVar2;
  if (*(long *)PTR____stack_chk_guard_00018090 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (int)((ulong)(*(long *)(this + 0x348) - *(long *)(this + 0x340)) >> 3) * -0x55555555;
}



/* ============================================================ */
/* Function: GetOCRLanguage @ 00004c98 */

/* SolidOCR::GetOCRLanguage() */

void SolidOCR::GetOCRLanguage(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::GetOCRLanguage((COCRSession *)&s_OCRSession);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRLanguage @ 00004ce4 */

/* COCRSession::GetOCRLanguage() */

void __thiscall COCRSession::GetOCRLanguage(COCRSession *this)

{
  COCRSession CVar1;
  COCRSession *pCVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00018090;
  CVar1 = this[0x36f];
  uVar3 = (uint)(char)CVar1;
  if ((char)CVar1 < '\0') {
    if (*(long *)(this + 0x360) != 0) goto LAB_00004d30;
  }
  else if (CVar1 != (COCRSession)0x0) goto LAB_00004d30;
  (**(code **)(*(long *)this + 8))(this,0);
  uVar3 = (uint)(byte)this[0x36f];
LAB_00004d30:
  if ((uVar3 >> 7 & 1) == 0) {
    pCVar2 = (COCRSession *)0x0;
    if ((uVar3 & 0xff) != 0) {
      pCVar2 = this + 0x358;
    }
  }
  else if (*(long *)(this + 0x360) == 0) {
    pCVar2 = (COCRSession *)0x0;
  }
  else {
    pCVar2 = *(COCRSession **)(this + 0x358);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pCVar2);
  }
  return;
}



/* ============================================================ */
/* Function: IsOCRLanguageSupported @ 00004d90 */

/* SolidOCR::IsOCRLanguageSupported(char const*) */

void SolidOCR::IsOCRLanguageSupported(char *param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::IsOCRLanguageSupported((COCRSession *)&s_OCRSession,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsOCRLanguageSupported @ 00004de0 */

/* COCRSession::IsOCRLanguageSupported(char const*) */

bool __thiscall COCRSession::IsOCRLanguageSupported(COCRSession *this,char *param_1)

{
  size_t sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  void *local_70;
  size_t local_68;
  byte local_59;
  undefined8 *local_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00018090;
  local_58 = &local_50;
  local_50 = 0;
  uVar3 = (**(code **)(*(long *)this + 0x20))(this,&local_58);
  if (uVar3 == 0) {
    bVar2 = false;
  }
  else {
    std::string::string<decltype(nullptr)>((string *)&local_70,param_1);
    uVar7 = 0;
    bVar2 = true;
    do {
      pcVar6 = *(char **)(this + uVar7 * 8 + 0x20);
      sVar5 = _strlen(pcVar6);
      sVar1 = local_68;
      if (-1 < (char)local_59) {
        sVar1 = (ulong)local_59;
      }
      if ((sVar5 == sVar1) &&
         (iVar4 = std::string::compare((ulong)&local_70,0,(char *)0xffffffffffffffff,(ulong)pcVar6),
         iVar4 == 0)) break;
      uVar7 = uVar7 + 1;
      bVar2 = uVar7 < uVar3;
    } while (uVar3 != uVar7);
    if ((char)local_59 < '\0') {
      operator_delete(local_70);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetActiveOCREngine @ 00004ef8 */

/* COCRSession::GetActiveOCREngine() */

void __thiscall COCRSession::GetActiveOCREngine(COCRSession *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 0x18));
}



/* ============================================================ */
/* Function: InitializeOCREngine @ 00004f40 */

/* SolidOCR::InitializeOCREngine(char const*, unsigned int) */

void SolidOCR::InitializeOCREngine(char *param_1,uint param_2)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::InitializeOCREngine((COCRSession *)&s_OCRSession,param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetOCRDefaultEngine @ 00004f94 */

/* SolidOCR::SetOCRDefaultEngine(unsigned int) */

void SolidOCR::SetOCRDefaultEngine(uint param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    COCRSession::SetDefaultEngine((COCRSession *)&s_OCRSession,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetDefaultEngine @ 00004fe4 */

/* COCRSession::SetDefaultEngine(unsigned int) */

void __thiscall COCRSession::SetDefaultEngine(COCRSession *this,uint param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(uint *)(this + 0x1c) = param_1;
  if (((*(uint *)(this + 0x18) & param_1) == 0) && (*(long *)(this + 0x10) != 0)) {
    (**(code **)(*(long *)this + 0x18))(this);
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
                    /* WARNING: Could not recover jumptable at 0x00005094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)this)(this,0,param_1);
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: OCRSessionAddRef @ 0000509c */

/* SolidOCR::OCRSessionAddRef() */

void SolidOCR::OCRSessionAddRef(void)

{
  DAT_0001c848 = DAT_0001c848 + 1;
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: AddRef @ 000050f0 */

/* COCRSession::AddRef() */

void __thiscall COCRSession::AddRef(COCRSession *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(long *)(this + 0x370) = *(long *)(this + 0x370) + 1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: OCRSessionRelease @ 00005140 */

/* SolidOCR::OCRSessionRelease() */

void SolidOCR::OCRSessionRelease(void)

{
  DAT_0001c848 = DAT_0001c848 + -1;
  if (DAT_0001c848 == 0) {
    if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
                    /* WARNING: Could not recover jumptable at 0x000051c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(s_OCRSession + 0x18))();
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Release @ 000051cc */

/* COCRSession::Release() */

void __thiscall COCRSession::Release(COCRSession *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)(this + 0x370);
  *(long *)(this + 0x370) = lVar2 + -1;
  if (lVar2 + -1 == 0) {
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
                    /* WARNING: Could not recover jumptable at 0x00005244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x18))();
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _GetSolidOcrDllInterface @ 0000524c */

undefined8 * _GetSolidOcrDllInterface(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return &s_OCRSession;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CLanguageCodes @ 00005298 */

/* CLanguageCodes::CLanguageCodes() */

CLanguageCodes * __thiscall CLanguageCodes::CLanguageCodes(CLanguageCodes *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)(this + 0x10) = 0;
  *(CLanguageCodes **)(this + 8) = this + 0x10;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined **)this = PTR_vtable_00018058 + 0x10;
  init(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: init @ 00005334 */

/* CLanguageCodes::init() */

void __thiscall CLanguageCodes::init(CLanguageCodes *this)

{
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *this_00;
  void *local_58 [2];
  char local_41;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"af",L"Afrikaans");
  this_00 = (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             *)(this + 8);
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"sq",L"Albanian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"ar",L"Arabic");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[22],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-sa",L"Arabic (Saudi Arabia)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[14],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-iq",L"Arabic (Iraq)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-eg",L"Arabic (Egypt)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-ly",L"Arabic (Libya)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-dz",L"Arabic (Algeria)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-ma",L"Arabic (Morocco)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-tn",L"Arabic (Tunisia)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[14],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-om",L"Arabic (Oman)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-ye",L"Arabic (Yemen)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-sy",L"Arabic (Syria)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-jo",L"Arabic (Jordan)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-lb",L"Arabic (Lebanon)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-kw",L"Arabic (Kuwait)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-ae",L"Arabic (U.A.E.)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-bh",L"Arabic (Bahrain)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"ar-qa",L"Arabic (Qatar)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"hy",L"Armenian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"eu",L"Basque");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"bg",L"Bulgarian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[11],false>
            ((pair<std::string,std::wstring> *)local_58,"be",L"Belarusian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"ca",L"Catalan");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"zh",L"Chinese");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"zh-tw",L"Chinese (Taiwan)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[14],false>
            ((pair<std::string,std::wstring> *)local_58,"zh-cn",L"Chinese (PRC)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[24],false>
            ((pair<std::string,std::wstring> *)local_58,"zh-hk",L"Chinese (Hong Kong SAR)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"zh-sg",L"Chinese (Singapore)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"hr",L"Croatian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"cs",L"Czech");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"da",L"Danish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"nl");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Dutch (Standard)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
            ((pair<std::string,std::wstring> *)local_58,"nl-be",L"Dutch (Belgium)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"en",L"English");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[24],false>
            ((pair<std::string,std::wstring> *)local_58,"en-us",L"English (United States)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"en-gb");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"English (United Kingdom)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"en-au",L"English (Australia)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"en-ca",L"English (Canada)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[22],false>
            ((pair<std::string,std::wstring> *)local_58,"en-nz",L"English (New Zealand)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"en-ie",L"English (Ireland)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[23],false>
            ((pair<std::string,std::wstring> *)local_58,"en-za",L"English (South Africa)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"en-jm",L"English (Jamaica)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"en-cb",L"English (Caribbean)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"en-bz",L"English (Belize)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"en-tt",L"English (Trinidad)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"et",L"Estonian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"fo",L"Faeroese");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"fa",L"Farsi");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"fi",L"Finnish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"fr",L"French");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"fr-be",L"French (Belgium)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
            ((pair<std::string,std::wstring> *)local_58,"fr-ca",L"French (Canada)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[21],false>
            ((pair<std::string,std::wstring> *)local_58,"fr-ch",L"French (Switzerland)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"fr-lu",L"French (Luxembourg)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"gd",L"Gaelic (Scotland)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"ga",L"Irish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"ka",L"Georgian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"de",L"German (Standard)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[21],false>
            ((pair<std::string,std::wstring> *)local_58,"de-ch",L"German (Switzerland)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"de-at",L"German (Austria)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"de-lu",L"German (Luxembourg)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[23],false>
            ((pair<std::string,std::wstring> *)local_58,"de-li",L"German (Liechtenstein)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"el",L"Greek");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"he",L"Hebrew");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"hi",L"Hindi");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"hu",L"Hungarian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"is",L"Icelandic");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[11],false>
            ((pair<std::string,std::wstring> *)local_58,"id",L"Indonesian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"it",L"Italian (Standard)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[22],false>
            ((pair<std::string,std::wstring> *)local_58,"it-ch",L"Italian (Switzerland)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"ja",L"Japanese");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"ko",L"Korean");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"ko-jo",L"Korean (Johab)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"lv",L"Latvian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[11],false>
            ((pair<std::string,std::wstring> *)local_58,"lt",L"Lithuanian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"mk",L"Macedonian (FYROM)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"ms",L"Malaysian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"mt",L"Maltese");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"nb",L"Norwegian (Bokmal)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"nn");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Norwegian (Nynorsk)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"pl",L"Polish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[11],false>
            ((pair<std::string,std::wstring> *)local_58,"pt",L"Portuguese");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"pt-br",L"Portuguese (Brazil)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"rm",L"Rhaeto-Romanic");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
            ((pair<std::string,std::wstring> *)local_58,"ro",L"Romanian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"ro-mo");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Romanian (Republic of Moldova)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"ru",L"Russian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"ru-mo");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Russian (Republic of Moldova)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"sz",L"Sami (Lappish)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"sr-cyr");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Serbian (Cyrillic)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"sr-lat");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Serbian (Latin)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"sk",L"Slovak");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"sl",L"Slovenian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"sb",L"Sorbian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"es",L"Spanish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"es-mx",L"Spanish (Mexico)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"es-gt",L"Spanish (Guatemala)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[21],false>
            ((pair<std::string,std::wstring> *)local_58,"es-cr",L"Spanish (Costa Rica)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
            ((pair<std::string,std::wstring> *)local_58,"es-pa",L"Spanish (Panama)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<decltype(nullptr)>((string *)local_58,"es-do");
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_40,L"Spanish (Dominican Republic)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"es-ve",L"Spanish (Venezuela)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"es-co",L"Spanish (Colombia)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
            ((pair<std::string,std::wstring> *)local_58,"es-pe",L"Spanish (Peru)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"es-ar",L"Spanish (Argentina)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"es-ec",L"Spanish (Ecuador)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
            ((pair<std::string,std::wstring> *)local_58,"es-cl",L"Spanish (Chile)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"es-uy",L"Spanish (Uruguay)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"es-py",L"Spanish (Paraguay)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"es-bo",L"Spanish (Bolivia)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[22],false>
            ((pair<std::string,std::wstring> *)local_58,"es-sv",L"Spanish (El Salvador)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[19],false>
            ((pair<std::string,std::wstring> *)local_58,"es-hn",L"Spanish (Honduras)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
            ((pair<std::string,std::wstring> *)local_58,"es-ni",L"Spanish (Nicaragua)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[22],false>
            ((pair<std::string,std::wstring> *)local_58,"es-pr",L"Spanish (Puerto Rico)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[5],false>
            ((pair<std::string,std::wstring> *)local_58,"sx",L"Sutu");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"sv",L"Swedish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
            ((pair<std::string,std::wstring> *)local_58,"sv-fi",L"Swedish (Finland)");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[5],false>
            ((pair<std::string,std::wstring> *)local_58,"th",L"Thai");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"ts",L"Tsonga");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
            ((pair<std::string,std::wstring> *)local_58,"tn",L"Tswana");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"tr",L"Turkish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
            ((pair<std::string,std::wstring> *)local_58,"uk",L"Ukrainian");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[5],false>
            ((pair<std::string,std::wstring> *)local_58,"ur",L"Urdu");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"ve",L"Venda");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[11],false>
            ((pair<std::string,std::wstring> *)local_58,"vi",L"Vietnamese");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
            ((pair<std::string,std::wstring> *)local_58,"xh",L"Xhosa");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
            ((pair<std::string,std::wstring> *)local_58,"ji",L"Yiddish");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[5],false>
            ((pair<std::string,std::wstring> *)local_58,"zu",L"Zulu");
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
            (this_00,(string *)local_58,(pair_conflict *)local_58);
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CLanguageCodes @ 00007a34 */

/* CLanguageCodes::CLanguageCodes() */

void __thiscall CLanguageCodes::CLanguageCodes(CLanguageCodes *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    CLanguageCodes(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetLanguageName @ 00007a78 */

/* CLanguageCodes::GetLanguageName(std::string const&) */

void __thiscall CLanguageCodes::GetLanguageName(CLanguageCodes *this,string *param_1)

{
  CLanguageCodes *pCVar1;
  CLanguageCodes *pCVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  pCVar1 = (CLanguageCodes *)
           std::
           __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
           ::find<std::string>((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                                *)(this + 8),param_1);
  if (this + 0x10 == pCVar1) {
    pCVar2 = (CLanguageCodes *)0x0;
  }
  else {
    pCVar2 = pCVar1 + 0x38;
    if ((char)pCVar1[0x4f] < '\0') {
      pCVar2 = *(CLanguageCodes **)pCVar2;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(pCVar2);
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[10],false> @ 00007af8 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [10],
   false>(char const (&) [3], wchar_t const (&) [10]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[10],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[9],false> @ 00007b7c */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [9],
   false>(char const (&) [3], wchar_t const (&) [9]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[9],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[7],false> @ 00007c00 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [7],
   false>(char const (&) [3], wchar_t const (&) [7]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[7],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[22],false> @ 00007c84 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [22],
   false>(char const (&) [6], wchar_t const (&) [22]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[22],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[14],false> @ 00007d08 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [14],
   false>(char const (&) [6], wchar_t const (&) [14]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[14],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[15],false> @ 00007d8c */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [15],
   false>(char const (&) [6], wchar_t const (&) [15]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[15],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[17],false> @ 00007e10 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [17],
   false>(char const (&) [6], wchar_t const (&) [17]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[17],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[16],false> @ 00007e94 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [16],
   false>(char const (&) [6], wchar_t const (&) [16]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[16],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[11],false> @ 00007f18 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [11],
   false>(char const (&) [3], wchar_t const (&) [11]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[11],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[8],false> @ 00007f9c */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [8],
   false>(char const (&) [3], wchar_t const (&) [8]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[8],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[24],false> @ 00008020 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [24],
   false>(char const (&) [6], wchar_t const (&) [24]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[24],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[20],false> @ 000080a4 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [20],
   false>(char const (&) [6], wchar_t const (&) [20]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[20],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[6],false> @ 00008128 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [6],
   false>(char const (&) [3], wchar_t const (&) [6]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[6],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[18],false> @ 000081ac */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [18],
   false>(char const (&) [6], wchar_t const (&) [18]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[18],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[23],false> @ 00008230 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [23],
   false>(char const (&) [6], wchar_t const (&) [23]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[23],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[19],false> @ 000082b4 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [19],
   false>(char const (&) [6], wchar_t const (&) [19]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[19],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[6],wchar_t_const(&)[21],false> @ 00008338 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [6], wchar_t const (&) [21],
   false>(char const (&) [6], wchar_t const (&) [21]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[6],wchar_t_const(&)[21],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[18],false> @ 000083bc */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [18],
   false>(char const (&) [3], wchar_t const (&) [18]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[18],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[19],false> @ 00008440 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [19],
   false>(char const (&) [3], wchar_t const (&) [19]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[19],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[15],false> @ 000084c4 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [15],
   false>(char const (&) [3], wchar_t const (&) [15]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[15],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: pair<char_const(&)[3],wchar_t_const(&)[5],false> @ 00008548 */

/* std::pair<std::string, std::wstring >::pair<char const (&) [3], wchar_t const (&) [5],
   false>(char const (&) [3], wchar_t const (&) [5]) */

pair<std::string,std::wstring> * __thiscall
std::pair<std::string,std::wstring>::pair<char_const(&)[3],wchar_t_const(&)[5],false>
          (pair<std::string,std::wstring> *this,char *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar1 = string::string<decltype(nullptr)>((string *)this,param_1);
  wstring::wstring<decltype(nullptr)>((wstring *)(lVar1 + 0x18),param_2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CLanguageCodes @ 000085cc */

/* CLanguageCodes::~CLanguageCodes() */

CLanguageCodes * __thiscall CLanguageCodes::~CLanguageCodes(CLanguageCodes *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::destroy((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRLanguageName @ 0000862c */

/* SolidOCR::GetOCRLanguageName(char const*) */

long SolidOCR::GetOCRLanguageName(char *param_1)

{
  long lVar1;
  long *plVar2;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  std::string::string<decltype(nullptr)>((string *)local_40,param_1);
  lVar1 = std::
          __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
          ::find<std::string>((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                               *)&DAT_0001c860,(string *)local_40);
  if (lVar1 == 0x1c868) {
    plVar2 = (long *)0x0;
  }
  else {
    plVar2 = (long *)(lVar1 + 0x38);
    if (*(char *)(lVar1 + 0x4f) < '\0') {
      plVar2 = (long *)*plVar2;
    }
  }
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return (long)plVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: string<decltype(nullptr)> @ 000086ec */

/* std::string::string<decltype(nullptr)>(char const*) */

string * __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t sVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  sVar1 = _strlen(param_1);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0x17) {
    this[0x17] = SUB81(sVar1,0);
    psVar2 = this;
    if (sVar1 == 0) goto LAB_00008778;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar4);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_00008778:
  psVar2[sVar1] = (string)0x0;
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: ~COCRSession @ 000087bc */

/* COCRSession::~COCRSession() */

COCRSession * __thiscall COCRSession::~COCRSession(COCRSession *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined ***)this = &PTR_InitializeOCREngine_000180e0;
  CloseOCRSession(this);
  if ((char)this[0x36f] < '\0') {
    operator_delete(*(void **)(this + 0x358));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 0x340));
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~vector @ 00008854 */

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    __vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 00008898 */

void ___clang_call_terminate(void)

{
  COCRSession *this;
  void *pvVar1;
  long lVar2;
  
  ___cxa_begin_catch();
  this = (COCRSession *)std::terminate();
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)COCRSession::~COCRSession(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~COCRSession @ 000088a4 */

/* COCRSession::~COCRSession() */

void __thiscall COCRSession::~COCRSession(COCRSession *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)~COCRSession(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: safelyInitOcrEngine @ 000088ec */

/* COCRSession::safelyInitOcrEngine(char const*, wchar_t const*, char const*, wchar_t const*) */

long __thiscall
COCRSession::safelyInitOcrEngine
          (COCRSession *this,char *param_1,wchar_t *param_2,char *param_3,wchar_t *param_4)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00018090;
  CTracer::TraceWL_X_var
            ((CTracer *)&CTracer::instance,4,L"safelyInitOcrEngine %s is getting called.");
  if ((((param_1 != (char *)0x0) && (param_2 != (wchar_t *)0x0)) && (param_3 != (char *)0x0)) &&
     (lVar1 = _spal_LoadLibraryW(param_2), lVar1 != 0)) {
    pcVar2 = (code *)_spal_GetProcAddress(lVar1,"SetIRISBinaryDirectory");
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_4);
    }
    pcVar2 = (code *)_spal_GetProcAddress(lVar1,param_3);
    if ((pcVar2 != (code *)0x0) && (lVar3 = (*pcVar2)(param_1), lVar3 != 0)) {
      *(long *)(this + 8) = lVar1;
      CTracer::TraceWL_X_var
                ((CTracer *)&CTracer::instance,4,
                 L"COCRSession::safelyInitOcrEngine() - %s engine creation success");
      goto LAB_000089f0;
    }
    _spal_FreeLibrary(lVar1);
  }
  CTracer::TraceWL_X_var
            ((CTracer *)&CTracer::instance,4,
             L"COCRSession::safelyInitOcrEngine() - %s engine creation failed");
  lVar3 = 0;
LAB_000089f0:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar4) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: reserve @ 00008a58 */

/* std::vector<std::string, std::allocator<std::string > >::reserve(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::reserve
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long local_50;
  long local_48;
  long lStack_40;
  undefined8 uStack_38;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  if ((ulong)((*(long *)(this + 0x10) - *(long *)this >> 3) * -0x5555555555555555) < param_1) {
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50,param_1,
               (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555,
               (allocator *)(this + 0x10));
    local_50 = *(long *)this;
    lVar2 = *(long *)(this + 8);
    lVar4 = local_50;
    if (lVar2 != local_50) {
      do {
        uVar3 = *(undefined8 *)(lVar2 + -0x10);
        uVar1 = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(local_48 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(local_48 + -0x10) = uVar3;
        *(undefined8 *)(local_48 + -0x18) = uVar1;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        lVar2 = lVar2 + -0x18;
        local_48 = local_48 + -0x18;
      } while (local_50 != lVar2);
      local_50 = *(long *)this;
      lVar4 = *(long *)(this + 8);
    }
    *(long *)this = local_48;
    uVar1 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = uStack_38;
    *(long *)(this + 8) = lStack_40;
    local_48 = local_50;
    lStack_40 = lVar4;
    uStack_38 = uVar1;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: GetOCRLanguageName @ 00008b5c */

/* COCRSession::GetOCRLanguageName(char const*) */

long __thiscall COCRSession::GetOCRLanguageName(COCRSession *this,char *param_1)

{
  long lVar1;
  long *plVar2;
  void *local_40 [2];
  char local_29;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  std::string::string<decltype(nullptr)>((string *)local_40,param_1);
  lVar1 = std::
          __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
          ::find<std::string>((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                               *)&DAT_0001c860,(string *)local_40);
  if (lVar1 == 0x1c868) {
    plVar2 = (long *)0x0;
  }
  else {
    plVar2 = (long *)(lVar1 + 0x38);
    if (*(char *)(lVar1 + 0x4f) < '\0') {
      plVar2 = (long *)*plVar2;
    }
  }
  if (local_29 < '\0') {
    operator_delete(local_40[0]);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return (long)plVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRInterfaceVersion @ 00008c18 */

/* COCRSession::GetOCRInterfaceVersion() */

undefined8 COCRSession::GetOCRInterfaceVersion(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetOCRoff @ 00008c60 */

/* COCRSession::SetOCRoff() */

void COCRSession::SetOCRoff(void)

{
  s_bOCRoff = 1;
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: IsOCRoff @ 00008cb0 */

/* COCRSession::IsOCRoff() */

void COCRSession::IsOCRoff(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(s_bOCRoff);
}



/* ============================================================ */
/* Function: SetOCREngineChoice @ 00008cfc */

/* COCRSession::SetOCREngineChoice(unsigned int) */

void __thiscall COCRSession::SetOCREngineChoice(COCRSession *this,uint param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    SolidOCR::SetOCREngineChoice(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCREngineChoice @ 00008d44 */

/* COCRSession::GetOCREngineChoice() */

void COCRSession::GetOCREngineChoice(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(s_uiChoice);
}



/* ============================================================ */
/* Function: ~CLanguageCodes @ 00008d90 */

/* CLanguageCodes::~CLanguageCodes() */

void __thiscall CLanguageCodes::~CLanguageCodes(CLanguageCodes *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  std::
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  ::destroy((__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 00008df0 */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_00008e80;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_00008e80:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00008ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00018028,PTR__length_error_00018000);
}



/* ============================================================ */
/* Function: length_error @ 00008f10 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00018078 + 0x10);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: destroy @ 00008f70 */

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
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  if (param_1 == (__tree_node *)0x0) {
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
      return;
    }
  }
  else {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if ((char)param_1[0x4f] < '\0') {
      operator_delete(*(void **)(param_1 + 0x38));
    }
    if ((char)param_1[0x37] < '\0') {
      operator_delete(*(void **)(param_1 + 0x20));
    }
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
      operator_delete(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__vector_base @ 00009028 */

/* std::__vector_base<std::string, std::allocator<std::string > >::~__vector_base() */

__vector_base<std::string,std::allocator<std::string>> * __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: clear @ 00009094 */

/* WARNING: Removing unreachable block (ram,0x000090d4) */
/* std::__vector_base<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::clear
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  for (lVar2 = *(long *)(this + 8); lVar2 != *(long *)this; lVar2 = lVar2 + -0x18) {
  }
  *(long *)(this + 8) = *(long *)this;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: find<std::string> @ 0000911c */

/* std::__tree_iterator<std::__value_type<std::string, std::wstring >,
   std::__tree_node<std::__value_type<std::string, std::wstring >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::wstring >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::wstring >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::wstring > > >::find<std::string >(std::string
   const&) */

__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::find<std::string>(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                    *this,string *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *p_Var4;
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *p_Var6;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  p_Var4 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             **)p_Var4;
  p_Var5 = p_Var4;
  if (p_Var6 != (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                 *)0x0) {
    do {
      iVar2 = less<std::string>::operator()((string *)(p_Var6 + 0x20),param_1);
      lVar1 = 8;
      if (iVar2 == 0) {
        lVar1 = 0;
        p_Var5 = p_Var6;
      }
      p_Var6 = *(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                 **)(p_Var6 + lVar1);
    } while (p_Var6 != (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                        *)0x0);
    if ((p_Var5 != p_Var4) &&
       (iVar2 = less<std::string>::operator()(param_1,(string *)(p_Var5 + 0x20)), iVar2 == 0))
    goto LAB_00009198;
  }
  p_Var5 = p_Var4;
LAB_00009198:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return p_Var5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: operator() @ 000091d0 */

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
  
  lVar9 = *(long *)PTR____stack_chk_guard_00018090;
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
    if (uVar8 != 0) goto LAB_00009254;
  }
  uVar8 = 0;
  if (uVar2 < uVar1) {
    uVar8 = 0xffffffff;
  }
LAB_00009254:
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8 >> 0x1f;
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>> @ 00009284 */

/* std::pair<std::__tree_iterator<std::__value_type<std::string, std::wstring >,
   std::__tree_node<std::__value_type<std::string, std::wstring >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::wstring >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::wstring >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::wstring > >
   >::__emplace_unique_key_args<std::string, std::pair<std::string, std::wstring > >(std::string
   const&, std::pair<std::string, std::wstring >&&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::__emplace_unique_key_args<std::string,std::pair<std::string,std::wstring>>
          (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
           *this,string *param_1,pair_conflict *param_2)

{
  bool bVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined8 uVar4;
  undefined8 uVar5;
  __tree_end_node *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  pp_Var2 = __find_equal<std::string>(this,&local_40,param_1);
  p_Var3 = *pp_Var2;
  bVar1 = p_Var3 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var3 = operator_new(0x50);
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)param_2;
    *(undefined8 *)(p_Var3 + 0x30) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(p_Var3 + 0x28) = uVar5;
    *(undefined8 *)(p_Var3 + 0x20) = uVar4;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)param_2 = 0;
    uVar5 = *(undefined8 *)(param_2 + 0x20);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(p_Var3 + 0x48) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(p_Var3 + 0x40) = uVar5;
    *(undefined8 *)(p_Var3 + 0x38) = uVar4;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    pp_Var2 = (__tree_node_base **)__insert_node_at(this,local_40,pp_Var2,p_Var3);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pp_Var2,bVar1);
  }
  return p_Var3;
}



/* ============================================================ */
/* Function: __find_equal<std::string> @ 00009358 */

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, std::wstring >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::wstring >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::wstring > >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  int iVar1;
  long lVar2;
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *p_Var3;
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *p_Var4;
  __tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
  *p_Var5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  p_Var3 = this + 8;
  p_Var4 = *(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             **)p_Var3;
  if (p_Var4 == (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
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
        p_Var4 = *(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                   **)p_Var5;
        if (*(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
              **)p_Var5 ==
            (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
             *)0x0) {
          *param_1 = (__tree_end_node *)p_Var5;
          goto LAB_000093f8;
        }
      }
      iVar1 = less<std::string>::operator()((string *)(p_Var5 + 0x20),param_2);
      if (iVar1 == 0) break;
      p_Var3 = p_Var5 + 8;
      p_Var4 = *(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                 **)p_Var3;
    } while (*(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
               **)p_Var3 !=
             (__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
              *)0x0);
    *param_1 = (__tree_end_node *)p_Var5;
  }
LAB_000093f8:
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (__tree_node_base **)p_Var3;
}



/* ============================================================ */
/* Function: __insert_node_at @ 00009430 */

/* std::__tree<std::__value_type<std::string, std::wstring >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::wstring >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::wstring > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::wstring>,std::__map_value_compare<std::string,std::__value_type<std::string,std::wstring>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::wstring>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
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
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __tree_balance_after_insert<std::__tree_node_base<void*>*> @ 000094b8 */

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
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var4 = *(__tree_node_base **)(param_2 + 0x10), p_Var4[0x18] != (__tree_node_base)0x0))
    goto LAB_00009668;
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
LAB_00009664:
        *(long **)(p_Var3 + 0x10) = plVar5;
LAB_00009668:
        if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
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
      goto LAB_00009664;
    }
    p_Var4[0x18] = (__tree_node_base)0x1;
    _Var1 = (__tree_node_base)(p_Var3 == param_1);
    p_Var3[0x18] = _Var1;
    *p_Var7 = (__tree_node_base)0x1;
    param_2 = p_Var3;
  } while( true );
}



/* ============================================================ */
/* Function: __split_buffer @ 00009690 */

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
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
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
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~__split_buffer @ 0000973c */

/* WARNING: Removing unreachable block (ram,0x0000977c) */
/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

__split_buffer<std::string,std::allocator<std::string>&> * __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != *(long *)(this + 8)) {
    lVar2 = lVar2 + -0x18;
    *(long *)(this + 0x10) = lVar2;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_OCR_SESSION.cpp @ 000097d0 */

void __GLOBAL__sub_I_OCR_SESSION_cpp(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  s_OCRSession = &PTR_InitializeOCREngine_000180e0;
  DAT_0001c4e0 = 0;
  DAT_0001c4e8 = 0;
  DAT_0001c4f0 = 0xffff00000000;
  _bzero(&DAT_0001c4f8,0x358);
  ___cxa_atexit(COCRSession::~COCRSession,&s_OCRSession,0);
  CLanguageCodes::CLanguageCodes((CLanguageCodes *)&st_LanguageCodes);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    ___cxa_atexit(CLanguageCodes::~CLanguageCodes,&st_LanguageCodes,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: UpdateMemBlock @ 00009880 */

/* CTracer::UpdateMemBlock() */

void CTracer::UpdateMemBlock(void)

{
  undefined8 *puVar1;
  MemBlock aMStack_1cc0 [7320];
  long local_28;
  
  puVar1 = (undefined8 *)(*(code *)PTR____chkstk_darwin_00018080)();
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  MemBlock::MemBlock(aMStack_1cc0);
  _spal_CopyMemory(*puVar1,aMStack_1cc0,&DAT_00001c94);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: MemBlock @ 00009900 */

/* MemBlock::MemBlock() */

void __thiscall MemBlock::MemBlock(MemBlock *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    MemBlock(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Init @ 00009944 */

/* MemBlock::Init() */

void MemBlock::Init(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetMemBlock @ 00009988 */

/* CTracer::SetMemBlock(MemBlock const&) */

void __thiscall CTracer::SetMemBlock(CTracer *this,MemBlock *param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    _spal_CopyMemory(*(undefined8 *)this,param_1,&DAT_00001c94);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)this);
}



/* ============================================================ */
/* Function: PrintToStdOut @ 000099d4 */

/* CTracer::PrintToStdOut(wchar_t const*) */

void CTracer::PrintToStdOut(wchar_t *param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if ((*(long *)param_1 != 0) && (*(int *)(*(long *)param_1 + 4) == 3)) {
    uVar1 = _wprintf(L"%ls\n");
    param_1 = (wchar_t *)(ulong)uVar1;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_1);
}



/* ============================================================ */
/* Function: TraceToFile @ 00009a3c */

/* CTracer::TraceToFile(wchar_t const*, eWarningLevel) */

void __thiscall CTracer::TraceToFile(CTracer *this,wchar_t *param_1,int param_3)

{
  int iVar1;
  
  if ((param_1 == (wchar_t *)0x0) || (*(int **)this == (int *)0x0)) {
LAB_00009aac:
    if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
      return;
    }
  }
  else {
    iVar1 = **(int **)this;
    if (iVar1 == 6) {
      if ((param_3 != 1) && (param_3 != 6)) goto LAB_00009aac;
    }
    else if (iVar1 < param_3) goto LAB_00009aac;
    if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
      PrintToFile(this,param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FilterLevel @ 00009ad4 */

/* CTracer::FilterLevel(eWarningLevel) */

void __thiscall CTracer::FilterLevel(CTracer *this,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (*(int **)this == (int *)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = **(int **)this;
    bVar2 = param_2 <= iVar1;
    if (iVar1 == 6) {
      bVar2 = param_2 == 6 || param_2 == 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != *(long *)PTR____stack_chk_guard_00018090) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(bVar2);
  }
  return;
}



/* ============================================================ */
/* Function: PrintToFile @ 00009b50 */

/* CTracer::PrintToFile(wchar_t const*) */

void __thiscall CTracer::PrintToFile(CTracer *this,wchar_t *param_1)

{
  char ****ppppcVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  undefined8 ****ppppuVar5;
  ostream *poVar6;
  long *plVar7;
  undefined8 ****ppppuVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 ***local_d10;
  undefined7 uStack_d08;
  undefined1 uStack_d01;
  undefined7 uStack_d00;
  char cStack_cf9;
  undefined8 ***local_cf8;
  size_t local_cf0;
  undefined8 uStack_ce8;
  undefined8 ***local_ce0;
  undefined8 uStack_cd8;
  long local_cd0;
  undefined8 ***local_cc8;
  long lStack_cc0;
  undefined8 local_cb8;
  id aiStack_cb0 [1040];
  undefined7 uStack_8a0;
  undefined1 local_899;
  undefined7 uStack_898;
  char ***local_890;
  ulong uStack_888;
  ulong local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined4 local_790;
  undefined *local_478 [130];
  long local_68;
  
  ppppuVar8 = &local_d10;
  local_68 = *(long *)PTR____stack_chk_guard_00018090;
  puVar10 = *(undefined8 **)this;
  if (puVar10 == (undefined8 *)0x0) goto LAB_0000a030;
  if (*(int *)((long)puVar10 + 0xc) == 0) {
    uStack_898 = 0;
    uStack_8a0 = 0;
    local_899 = 0;
    _bzero(aiStack_cb0,0x410);
    local_ce0 = (undefined8 ****)0x0;
    uStack_cd8 = 0;
    local_cd0 = 0;
    _bzero(&local_890,0x410);
    iVar2 = _spal_Directory_GetHomeDirectory(&local_890,0x104);
    if ((iVar2 != 0) &&
       (iVar2 = _spal_Path_Combine(&local_890,L"Library/Logs/SolidDocuments",0x104,&local_890),
       iVar2 != 0)) {
      _bzero(local_478,0x410);
      _spal_Path_GetExecutableFileName(local_478,0x104);
      _spal_Path_GetFileNameWithoutExtension(local_478,0x104,local_478);
      std::wstring::wstring<decltype(nullptr)>((wstring *)&local_cc8,(wchar_t *)local_478);
      if (local_cb8 < 0) {
        ppppuVar5 = (undefined8 ****)local_cc8;
        if (lStack_cc0 != 0) goto LAB_00009c48;
      }
      else {
        if (local_cb8._7_1_ == '\0') goto LAB_00009c90;
        ppppuVar5 = &local_cc8;
LAB_00009c48:
        iVar2 = _spal_Path_Combine(&local_890,ppppuVar5,0x104,&local_890);
        if ((iVar2 != 0) &&
           ((iVar2 = _spal_Directory_Exists(&local_890), iVar2 != 0 ||
            (iVar2 = _spal_Directory_CreateDirectory(&local_890), iVar2 != 0)))) {
          std::wstring::assign((wchar_t *)&local_ce0);
        }
      }
      if (local_cb8 < 0) {
        operator_delete(local_cc8);
      }
    }
LAB_00009c90:
    ppppuVar5 = (undefined8 ****)local_ce0;
    if (-1 < local_cd0) {
      ppppuVar5 = &local_ce0;
    }
    _spal_Path_Combine(ppppuVar5,L"LogPath.txt",0x104,aiStack_cb0);
    iVar2 = _spal_File_Exists(aiStack_cb0);
    if (iVar2 == 0) {
      local_d10 = (undefined8 ****)0x0;
      uStack_d08 = uStack_8a0;
      uStack_d01 = local_899;
      uStack_d00 = uStack_898;
      cStack_cf9 = '\0';
      uStack_8a0 = 0;
      local_899 = 0;
      uStack_898 = 0;
    }
    else {
      std::filebuf::filebuf((filebuf *)local_478);
      local_478[0] = PTR_vtable_00018048 + 0x10;
      lVar3 = SolidFilebuf::open((SolidFilebuf *)local_478,(wchar_t *)aiStack_cb0,0xc);
      if (lVar3 == 0) {
        local_d10 = (undefined8 ****)0x0;
        uStack_d08 = uStack_8a0;
        uStack_d01 = local_899;
        uStack_d00 = uStack_898;
        cStack_cf9 = '\0';
        uStack_8a0 = 0;
        local_899 = 0;
        uStack_898 = 0;
      }
      else {
        local_790 = 0;
        uStack_798 = 0;
        local_7a0 = 0;
        uStack_7a8 = 0;
        local_7b0 = 0;
        uStack_7b8 = 0;
        local_7c0 = 0;
        uStack_7c8 = 0;
        local_7d0 = 0;
        uStack_7d8 = 0;
        local_7e0 = 0;
        uStack_7e8 = 0;
        local_7f0 = 0;
        uStack_7f8 = 0;
        local_800 = 0;
        uStack_808 = 0;
        local_810 = 0;
        uStack_818 = 0;
        local_820 = 0;
        uStack_828 = 0;
        local_830 = 0;
        uStack_838 = 0;
        local_840 = 0;
        uStack_848 = 0;
        local_850 = 0;
        uStack_858 = 0;
        local_860 = 0;
        uStack_868 = 0;
        local_870 = 0;
        uStack_878 = 0;
        local_880 = 0;
        uStack_888 = 0;
        local_890 = (char ***)0x0;
        (**(code **)(local_478[0] + 0x40))(local_478,&local_890,0x104);
        std::filebuf::close((filebuf *)local_478);
        sVar4 = _strlen((char *)&local_890);
        if (0xffffffffffffffef < sVar4) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar4 < 0x17) {
          ppppuVar5 = &local_cf8;
          uStack_ce8 = CONCAT17((char)sVar4,(undefined7)uStack_ce8);
          if (sVar4 != 0) goto LAB_00009de4;
        }
        else {
          uVar9 = sVar4 + 0x10 & 0xfffffffffffffff0;
          ppppuVar5 = operator_new(uVar9);
          uStack_ce8 = uVar9 | 0x8000000000000000;
          local_cf8 = ppppuVar5;
          local_cf0 = sVar4;
LAB_00009de4:
          _memcpy(ppppuVar5,&local_890,sVar4);
        }
        *(undefined1 *)((long)ppppuVar5 + sVar4) = 0;
        solid::pal::ToUCS2((string *)&local_cf8,0);
        if ((long)uStack_ce8 < 0) {
          operator_delete(local_cf8);
        }
        trim((wstring *)&local_cc8);
        ppppuVar5 = (undefined8 ****)local_cc8;
        if (-1 < local_cb8) {
          ppppuVar5 = &local_cc8;
        }
        iVar2 = _spal_Path_IsValid(ppppuVar5);
        cStack_cf9 = local_cb8._7_1_;
        if (iVar2 == 0) {
          local_d10 = (undefined8 ****)0x0;
          uStack_d08 = uStack_8a0;
          uStack_d01 = local_899;
          uStack_d00 = uStack_898;
          cStack_cf9 = '\0';
          uStack_8a0 = 0;
          local_899 = 0;
          uStack_898 = 0;
          if (local_cb8 < 0) {
            operator_delete(local_cc8);
          }
        }
        else {
          uStack_d08 = (undefined7)lStack_cc0;
          uStack_d01 = (undefined1)((ulong)lStack_cc0 >> 0x38);
          local_d10 = local_cc8;
          uStack_d00 = (undefined7)local_cb8;
          lStack_cc0 = 0;
          local_cb8 = 0;
          local_cc8 = (undefined8 ****)0x0;
        }
      }
      std::filebuf::~filebuf((filebuf *)local_478);
    }
    if (local_cd0 < 0) {
      operator_delete(local_ce0);
    }
    if (cStack_cf9 < '\0') {
      ppppuVar8 = (undefined8 ****)local_d10;
      if (CONCAT17(uStack_d01,uStack_d08) == 0) goto LAB_0000a068;
LAB_00009ebc:
      _wcscpy_s((int *)((long)puVar10 + 0xc),0x104,ppppuVar8);
      if (cStack_cf9 < '\0') {
LAB_00009ed0:
        operator_delete(local_d10);
      }
    }
    else {
      if (cStack_cf9 != '\0') goto LAB_00009ebc;
LAB_0000a068:
      *puVar10 = 0;
      if (((uint)(int)cStack_cf9 >> 7 & 1) != 0) goto LAB_00009ed0;
    }
    puVar10 = *(undefined8 **)this;
    if (*(int *)((long)puVar10 + 0xc) == 0) goto LAB_0000a030;
  }
  std::filebuf::filebuf((filebuf *)local_478);
  local_478[0] = PTR_vtable_00018050 + 0x10;
  lVar3 = SolidFilebuf::open((SolidFilebuf *)local_478,(wchar_t *)((long)puVar10 + 0xc),0x11);
  if (lVar3 == 0) {
    solid::pal::ToMBCS(param_1,0,'\0');
    uVar9 = uStack_888;
    ppppcVar1 = (char ****)local_890;
    if (-1 < (long)local_880) {
      uVar9 = local_880 >> 0x38;
      ppppcVar1 = &local_890;
    }
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)PTR_cout_00018008,(char *)ppppcVar1,uVar9);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet(aiStack_cb0);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)aiStack_cb0);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
  }
  else {
    solid::pal::ToMBCS(param_1,0,'\0');
    uVar9 = uStack_888;
    ppppcVar1 = (char ****)local_890;
    if (-1 < (long)local_880) {
      uVar9 = local_880 >> 0x38;
      ppppcVar1 = &local_890;
    }
    (**(code **)(local_478[0] + 0x60))(local_478,ppppcVar1,uVar9);
    (**(code **)(local_478[0] + 0x60))(local_478,"\n",1);
    std::filebuf::close((filebuf *)local_478);
  }
  if ((long)local_880 < 0) {
    operator_delete(local_890);
  }
  std::filebuf::~filebuf((filebuf *)local_478);
LAB_0000a030:
  if (*(long *)PTR____stack_chk_guard_00018090 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceToStdOut @ 0000a15c */

/* CTracer::TraceToStdOut(wchar_t const*, eWarningLevel) */

void __thiscall CTracer::TraceToStdOut(CTracer *this,long param_1,int param_3)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_1 != 0) && (piVar3 = *(int **)this, piVar3 != (int *)0x0)) {
    if (*piVar3 == 6) {
      if ((param_3 != 1) && (param_3 != 6)) goto LAB_0000a1c8;
    }
    else if (*piVar3 < param_3) goto LAB_0000a1c8;
    if (piVar3[1] == 3) {
      uVar1 = _wprintf(L"%ls\n");
      this = (CTracer *)(ulong)uVar1;
    }
  }
LAB_0000a1c8:
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(this);
  }
  return;
}



/* ============================================================ */
/* Function: SetWarningLevel @ 0000a1f0 */

/* CTracer::SetWarningLevel(eWarningLevel const&) */

void CTracer::SetWarningLevel(eWarningLevel *param_1)

{
  undefined8 *puVar1;
  MemBlock *this;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  MemBlock aMStack_1cd0 [7320];
  long local_38;
  
  auVar3 = (*(code *)PTR____chkstk_darwin_00018080)();
  puVar1 = auVar3._0_8_;
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  this = operator_new(0x1c94);
  MemBlock::MemBlock(this);
  *puVar1 = this;
  MemBlock::MemBlock(aMStack_1cd0);
  _spal_CopyMemory(*puVar1,aMStack_1cd0,&DAT_00001c94);
  puVar2 = (undefined4 *)*puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *auVar3._8_8_;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(puVar2 != (undefined4 *)0x0);
}



/* ============================================================ */
/* Function: SetApplicationName @ 0000a2bc */

/* CTracer::SetApplicationName(wchar_t const*) */

void __thiscall CTracer::SetApplicationName(CTracer *this,wchar_t *param_1)

{
  undefined8 uVar1;
  void *local_50;
  long lStack_48;
  char local_39;
  long local_38;
  
  uVar1 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_1 != (wchar_t *)0x0) && (*(long *)this != 0)) {
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,param_1);
    if ((local_39 < '\0') && (operator_delete(local_50), 0x103 < lStack_48 + 1U)) {
      uVar1 = 0;
    }
    else {
      _wcscpy_s(*(long *)this + 0x420,0x104,param_1);
      uVar1 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: wstring<decltype(nullptr)> @ 0000a36c */

/* std::wstring::wstring<decltype(nullptr)>(wchar_t const*) */

wstring * __thiscall std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  sVar1 = _wcslen(param_1);
  if (0x3fffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 5) {
    this[0x17] = SUB81(sVar1,0);
    pwVar2 = this;
    if (sVar1 == 0) goto LAB_0000a3fc;
  }
  else {
    uVar4 = sVar1 + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar4 | 0x8000000000000000;
    *(wstring **)this = pwVar2;
  }
  _wmemcpy((wchar_t *)pwVar2,param_1,sVar1);
LAB_0000a3fc:
  *(undefined4 *)(pwVar2 + sVar1 * 4) = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: SetCompanyName @ 0000a444 */

/* CTracer::SetCompanyName(wchar_t const*) */

void __thiscall CTracer::SetCompanyName(CTracer *this,wchar_t *param_1)

{
  undefined8 uVar1;
  void *local_50;
  long lStack_48;
  char local_39;
  long local_38;
  
  uVar1 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_1 != (wchar_t *)0x0) && (*(long *)this != 0)) {
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,param_1);
    if ((local_39 < '\0') && (operator_delete(local_50), 0x103 < lStack_48 + 1U)) {
      uVar1 = 0;
    }
    else {
      _wcscpy_s(*(long *)this + 0x830,0x104,param_1);
      uVar1 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: SetFileName @ 0000a4f4 */

/* CTracer::SetFileName(wchar_t const*) */

void __thiscall CTracer::SetFileName(CTracer *this,wchar_t *param_1)

{
  undefined8 uVar1;
  void *local_50;
  long lStack_48;
  char local_39;
  long local_38;
  
  uVar1 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_1 != (wchar_t *)0x0) && (*(long *)this != 0)) {
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,param_1);
    if ((local_39 < '\0') && (operator_delete(local_50), 0x104 < lStack_48 + 1U)) {
      uVar1 = 0;
    }
    else {
      _wcscpy_s(*(long *)this + 0xc,0x104,param_1);
      uVar1 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: SetActiveDocName @ 0000a5a4 */

/* CTracer::SetActiveDocName(wchar_t const*) */

void __thiscall CTracer::SetActiveDocName(CTracer *this,wchar_t *param_1)

{
  undefined8 uVar1;
  void *local_50;
  long lStack_48;
  char local_39;
  long local_38;
  
  uVar1 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_1 != (wchar_t *)0x0) && (*(long *)this != 0)) {
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,param_1);
    if ((local_39 < '\0') && (operator_delete(local_50), 0x104 < lStack_48 + 1U)) {
      uVar1 = 0;
    }
    else {
      _wcscpy_s(&UNK_0000187c + *(long *)this,0x104,param_1);
      uVar1 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: SetCurrentPageNumber @ 0000a658 */

/* CTracer::SetCurrentPageNumber(int) */

void __thiscall CTracer::SetCurrentPageNumber(CTracer *this,int param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    *(int *)(&DAT_00001c90 + lVar2) = param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2 != 0);
}



/* ============================================================ */
/* Function: AddAppInfoToFile @ 0000a6b0 */

/* CTracer::AddAppInfoToFile() */

undefined8 CTracer::AddAppInfoToFile(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetEvtLogState @ 0000a6f8 */

/* CTracer::SetEvtLogState(eParamState const&) */

void __thiscall CTracer::SetEvtLogState(CTracer *this,eParamState *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 8) = *(undefined4 *)param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2 != 0);
}



/* ============================================================ */
/* Function: GetEvtLogState @ 0000a754 */

/* CTracer::GetEvtLogState(eParamState&) const */

void __thiscall CTracer::GetEvtLogState(CTracer *this,eParamState *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    *(undefined4 *)param_1 = *(undefined4 *)(lVar2 + 8);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2 != 0);
}



/* ============================================================ */
/* Function: GetOutputDestination @ 0000a7b0 */

/* CTracer::GetOutputDestination(eOutputDestination&) const */

void __thiscall CTracer::GetOutputDestination(CTracer *this,eOutputDestination *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    *(undefined4 *)param_1 = *(undefined4 *)(lVar2 + 4);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2 != 0);
}



/* ============================================================ */
/* Function: SetOutputDestination @ 0000a80c */

/* CTracer::SetOutputDestination(eOutputDestination const&) */

void __thiscall CTracer::SetOutputDestination(CTracer *this,eOutputDestination *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 4) = *(undefined4 *)param_1;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2 != 0);
}



/* ============================================================ */
/* Function: GetApplicationName @ 0000a868 */

/* CTracer::GetApplicationName(wchar_t const**) const */

void __thiscall CTracer::GetApplicationName(CTracer *this,wchar_t **param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar3 = *(long *)this;
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x420) == 0)) {
    uVar1 = 0;
  }
  else {
    *param_1 = (wchar_t *)(lVar3 + 0x420);
    uVar1 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: GetCompanyName @ 0000a8d0 */

/* CTracer::GetCompanyName(wchar_t const**) const */

void __thiscall CTracer::GetCompanyName(CTracer *this,wchar_t **param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  lVar3 = *(long *)this;
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x830) == 0)) {
    uVar1 = 0;
  }
  else {
    *param_1 = (wchar_t *)(lVar3 + 0x830);
    uVar1 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}



/* ============================================================ */
/* Function: GetFileName @ 0000a938 */

/* CTracer::GetFileName(wchar_t const**) const */

void __thiscall CTracer::GetFileName(CTracer *this,wchar_t **param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    *param_1 = (wchar_t *)(lVar2 + 0xc);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar2 != 0);
}



/* ============================================================ */
/* Function: SetDisplayFileName @ 0000a994 */

/* CTracer::SetDisplayFileName(wchar_t const*) */

void __thiscall CTracer::SetDisplayFileName(CTracer *this,wchar_t *param_1)

{
  void *local_50;
  long lStack_48;
  char local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if (((param_1 != (wchar_t *)0x0) && (*(long *)this != 0)) &&
     ((std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,param_1), -1 < local_39 ||
      (operator_delete(local_50), lStack_48 + 1U < 0x106)))) {
    _wcscpy_s(*(long *)this + 0xc40,0x104,param_1);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DeleteRecentViewer @ 0000aa34 */

/* CTracer::DeleteRecentViewer() */

undefined8 CTracer::DeleteRecentViewer(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetCommandName @ 0000aa7c */

/* CTracer::SetCommandName(wchar_t const*) */

void __thiscall CTracer::SetCommandName(CTracer *this,wchar_t *param_1)

{
  void *local_50;
  long lStack_48;
  char local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if (((param_1 != (wchar_t *)0x0) && (*(long *)this != 0)) &&
     ((std::wstring::wstring<decltype(nullptr)>((wstring *)&local_50,param_1), -1 < local_39 ||
      (operator_delete(local_50), lStack_48 + 1U < 0x105)))) {
    _wcscpy_s(&UNK_00001468 + *(long *)this,0x104,param_1);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetWarningLevel @ 0000ab20 */

/* CTracer::GetWarningLevel(eWarningLevel&) const */

void __thiscall CTracer::GetWarningLevel(CTracer *this,eWarningLevel *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  puVar2 = *(undefined4 **)this;
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)param_1 = *puVar2;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(puVar2 != (undefined4 *)0x0);
}



/* ============================================================ */
/* Function: PrintToDisplay @ 0000ab7c */

/* CTracer::PrintToDisplay(wchar_t const*) */

void __thiscall CTracer::PrintToDisplay(CTracer *this,wchar_t *param_1)

{
  int iVar1;
  uint uVar2;
  FILE *local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_1 != (wchar_t *)0x0) && (*(int *)(*(long *)this + 0xc40) != 0)) {
    local_30 = (FILE *)0x0;
    iVar1 = __wfopen_s(&local_30,*(long *)this + 0xc40,&DAT_0001632c);
    this = (CTracer *)local_30;
    if (iVar1 == 0 && local_30 != (FILE *)0x0) {
      _fwprintf(local_30,L"\n%ls");
      uVar2 = _fclose(local_30);
      this = (CTracer *)(ulong)uVar2;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(this);
}



/* ============================================================ */
/* Function: TraceToOutputDebug @ 0000ac20 */

/* CTracer::TraceToOutputDebug(wchar_t const*, eWarningLevel) */

void CTracer::TraceToOutputDebug(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ForceToOutputDebug @ 0000ac64 */

/* CTracer::ForceToOutputDebug(wchar_t const*) */

void CTracer::ForceToOutputDebug(wchar_t *param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CanITrace @ 0000aca8 */

/* CTracer::CanITrace() */

void __thiscall CTracer::CanITrace(CTracer *this)

{
  bool bVar1;
  
  if (*(int **)this == (int *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = 1 < **(int **)this;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(bVar1);
}



/* ============================================================ */
/* Function: Trace @ 0000ad08 */

/* CTracer::Trace(wchar_t const*, eWarningLevel) */

void CTracer::Trace(long *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if (*param_1 != 0) {
    iVar1 = *(int *)(*param_1 + 4);
    if (iVar1 == 3) {
      if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
        TraceToStdOut();
        return;
      }
      goto LAB_0000adac;
    }
    if (iVar1 == 2) {
      if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
        TraceToFile();
        return;
      }
      goto LAB_0000adac;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
LAB_0000adac:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceToSysEventLog @ 0000adb0 */

/* CTracer::TraceToSysEventLog(wchar_t const*, eWarningLevel) */

void CTracer::TraceToSysEventLog(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceWL1 @ 0000adf4 */

/* CTracer::TraceWL1(wchar_t const*, ...) */

void CTracer::TraceWL1(wchar_t *param_1,...)

{
  int iVar1;
  CTracer *this;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  undefined1 auVar6 [16];
  wchar_t awStack_8448 [8192];
  
  auVar6 = (*(code *)PTR____chkstk_darwin_00018080)();
  this = auVar6._0_8_;
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if (auVar6._8_8_ == 0) goto LAB_0000b024;
  piVar4 = *(int **)this;
  if ((piVar4 == (int *)0x0) || (*piVar4 < 1)) {
    _bzero(awStack_8448,0x410);
    iVar1 = _spal_Directory_GetDataDirectory(awStack_8448,0x104);
    if (iVar1 != 0) {
      _spal_PathAddBackslash(awStack_8448,0x104,awStack_8448);
      lVar5 = *(long *)this;
      if ((lVar5 != 0) && (*(int *)(lVar5 + 0x830) != 0)) {
        _spal_Path_Combine(awStack_8448,lVar5 + 0x830,0x104,awStack_8448);
        _spal_PathAddBackslash(awStack_8448,0x104,awStack_8448);
        lVar5 = *(long *)this;
        if ((lVar5 != 0) && (*(int *)(lVar5 + 0x420) != 0)) {
          _spal_Path_Combine(awStack_8448,lVar5 + 0x420,0x104,awStack_8448);
          _spal_PathAddBackslash(awStack_8448,0x104,awStack_8448);
        }
      }
      iVar1 = _spal_Directory_Exists(awStack_8448);
      if (iVar1 == 0) {
        _spal_Directory_CreateDirectory(awStack_8448);
      }
      iVar1 = _spal_Directory_Exists(awStack_8448);
      if (iVar1 != 0) {
        _bzero(&stack0xfffffffffffffbb8,0x410);
        lVar5 = *(long *)this;
        if ((lVar5 != 0) && (*(int *)(lVar5 + 0x420) != 0)) {
          _memcpy(&stack0xfffffffffffffbb8,(void *)(lVar5 + 0x420),0x410);
        }
        _wcscat_s(&stack0xfffffffffffffbb8,0x104,L"_log.txt");
        _spal_Path_Combine(awStack_8448,&stack0xfffffffffffffbb8,0x104,awStack_8448);
        iVar1 = SetFileName(this,awStack_8448);
        if ((iVar1 != 0) && (*(long *)this != 0)) {
          *(undefined8 *)(*(long *)this + 4) = 0x100000002;
          uVar2 = SetWarningLevel(this);
          if ((uVar2 & 1) != 0) goto LAB_0000afd0;
        }
        SetFileName(this,L"");
        if (*(long *)this != 0) {
          *(undefined8 *)(*(long *)this + 4) = 0xffffffff00000000;
        }
        SetWarningLevel(this);
      }
    }
LAB_0000afd0:
    piVar4 = *(int **)this;
    if (piVar4 == (int *)0x0) goto LAB_0000b024;
  }
  if (0 < *piVar4) {
    _bzero(awStack_8448,0x8000);
    __vsnwprintf_s(awStack_8448,0x2000,0xffffffffffffffff,auVar6._8_8_,&stack0x00000000);
    Trace(this,awStack_8448,1);
  }
LAB_0000b024:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceWL2 @ 0000b058 */

/* CTracer::TraceWL2(wchar_t const*, ...) */

void CTracer::TraceWL2(wchar_t *param_1,...)

{
  int iVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_8038 [32768];
  long local_38;
  
  auVar3 = (*(code *)PTR____chkstk_darwin_00018080)();
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if (((auVar3._8_8_ != 0) && (piVar2 = (int *)*auVar3._0_8_, piVar2 != (int *)0x0)) &&
     (iVar1 = *piVar2, iVar1 != 6 && 1 < iVar1)) {
    _bzero(auStack_8038,0x8000);
    __vsnwprintf_s(auStack_8038,0x2000,0xffffffffffffffff,auVar3._8_8_,&stack0x00000000);
    Trace(auVar3._0_8_,auStack_8038,2);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceWL3 @ 0000b124 */

/* CTracer::TraceWL3(wchar_t const*, ...) */

void CTracer::TraceWL3(wchar_t *param_1,...)

{
  int iVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_8038 [32768];
  long local_38;
  
  auVar3 = (*(code *)PTR____chkstk_darwin_00018080)();
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if (((auVar3._8_8_ != 0) && (piVar2 = (int *)*auVar3._0_8_, piVar2 != (int *)0x0)) &&
     (iVar1 = *piVar2, iVar1 != 6 && 2 < iVar1)) {
    _bzero(auStack_8038,0x8000);
    __vsnwprintf_s(auStack_8038,0x2000,0xffffffffffffffff,auVar3._8_8_,&stack0x00000000);
    Trace(auVar3._0_8_,auStack_8038,3);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceWL_X_var @ 0000b1f0 */

/* CTracer::TraceWL_X_var(eWarningLevel, wchar_t const*, ...) */

void __thiscall CTracer::TraceWL_X_var(undefined8 param_1,undefined8 param_2,long param_3,...)

{
  undefined8 ****ppppuVar1;
  int iVar2;
  CTracer *this;
  int *piVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 ***local_8058 [2];
  char local_8041;
  undefined1 auStack_8038 [32768];
  long local_38;
  
  auVar5 = (*(code *)PTR____chkstk_darwin_00018080)();
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_3 != 0) && (piVar3 = (int *)*auVar5._0_8_, piVar3 != (int *)0x0)) {
    iVar2 = *piVar3;
    iVar4 = auVar5._8_4_;
    if (iVar2 == 6) {
      if ((iVar4 != 1) && (iVar4 != 6)) goto LAB_0000b2e8;
    }
    else if (iVar2 < iVar4) goto LAB_0000b2e8;
    _bzero(auStack_8038,0x8000);
    this = (CTracer *)
           __vsnwprintf_s(auStack_8038,0x2000,0xffffffffffffffff,param_3,&stack0x00000000);
    GetTime(this);
    std::wstring::append((wchar_t *)local_8058);
    std::wstring::append((wchar_t *)local_8058);
    ppppuVar1 = (undefined8 ****)local_8058[0];
    if (-1 < local_8041) {
      ppppuVar1 = local_8058;
    }
    Trace(auVar5._0_8_,ppppuVar1,auVar5._8_8_);
    if (local_8041 < '\0') {
      operator_delete(local_8058[0]);
    }
  }
LAB_0000b2e8:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: GetTime @ 0000b338 */

/* CTracer::GetTime() */

void __thiscall CTracer::GetTime(CTracer *this)

{
  wstring *in_x8;
  timeval tStack_448;
  wchar_t awStack_438 [260];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  _bzero(awStack_438,0x410);
  _gettimeofday(&tStack_448,(void *)0x0);
  _localtime(&tStack_448.tv_sec);
  swprintf_s<260ul>(awStack_438,L"[%02d:%02d:%02d:%03d]: ");
  std::wstring::wstring<decltype(nullptr)>(in_x8,awStack_438);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceWL_X @ 0000b3f0 */

/* CTracer::TraceWL_X(eWarningLevel, wchar_t const*) */

void __thiscall CTracer::TraceWL_X(CTracer *this,undefined8 param_2,long param_3)

{
  undefined1 **ppuVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_50 [2];
  char local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_3 != 0) && (*(int **)this != (int *)0x0)) {
    iVar2 = **(int **)this;
    iVar3 = (int)param_2;
    if (iVar2 == 6) {
      if ((iVar3 != 1) && (iVar3 != 6)) goto LAB_0000b4a8;
    }
    else if (iVar2 < iVar3) goto LAB_0000b4a8;
    GetTime(this);
    std::wstring::append((wchar_t *)local_50);
    std::wstring::append((wchar_t *)local_50);
    ppuVar1 = (undefined1 **)local_50[0];
    if (-1 < local_39) {
      ppuVar1 = local_50;
    }
    Trace(this,ppuVar1,param_2);
    if (local_39 < '\0') {
      operator_delete(local_50[0]);
    }
  }
LAB_0000b4a8:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: trim @ 0000b4f4 */

/* trim(std::wstring&) */

void trim(wstring *param_1)

{
  ulong uVar1;
  long lVar2;
  wstring *pwVar3;
  uint uVar4;
  ulong uVar5;
  wstring *pwVar6;
  ulong uVar7;
  wstring *pwVar8;
  wstring *pwVar9;
  wstring *pwVar10;
  wstring *pwVar11;
  long lVar12;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  uVar5 = (ulong)(byte)param_1[0x17];
  uVar4 = (uint)(char)param_1[0x17];
  pwVar3 = *(wstring **)param_1;
  uVar7 = *(ulong *)(param_1 + 8);
  uVar1 = uVar7;
  pwVar8 = pwVar3;
  if (-1 < (int)uVar4) {
    uVar1 = uVar5;
    pwVar8 = param_1;
  }
  pwVar9 = pwVar8;
  if (uVar1 != 0) {
    lVar12 = uVar1 << 2;
    pwVar10 = pwVar8 + uVar1 * 4;
    do {
      pwVar9 = pwVar8;
      if (0x20 < *(int *)pwVar8) break;
      pwVar8 = pwVar8 + 4;
      lVar12 = lVar12 + -4;
      pwVar9 = pwVar10;
    } while (lVar12 != 0);
  }
  pwVar8 = pwVar3;
  if (-1 < (int)uVar4) {
    pwVar8 = param_1;
  }
  if (pwVar9 != pwVar8) {
    std::wstring::erase((ulong)param_1,0);
    uVar5 = (ulong)(byte)param_1[0x17];
    pwVar3 = *(wstring **)param_1;
    uVar7 = *(ulong *)(param_1 + 8);
    uVar4 = (uint)(byte)param_1[0x17];
  }
  pwVar8 = pwVar3 + uVar7 * 4;
  pwVar10 = pwVar8;
  pwVar9 = pwVar3;
  if (-1 < (char)uVar4) {
    pwVar10 = param_1 + uVar5 * 4;
    pwVar9 = param_1;
  }
  do {
    pwVar6 = pwVar9;
    if (pwVar9 == pwVar10) break;
    pwVar11 = pwVar10 + -4;
    pwVar6 = pwVar10;
    pwVar10 = pwVar11;
  } while (*(int *)pwVar11 < 0x21);
  if ((uVar4 >> 7 & 1) == 0) {
    pwVar3 = param_1;
    pwVar8 = param_1 + uVar5 * 4;
  }
  if (pwVar6 != pwVar8) {
    std::wstring::erase((ulong)param_1,(long)pwVar6 - (long)pwVar3 >> 2);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: MemBlock @ 0000b628 */

/* MemBlock::MemBlock() */

MemBlock * __thiscall MemBlock::MemBlock(MemBlock *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 1;
  _spal_ZeroMemory(this + 0xc,0x414);
  _spal_ZeroMemory(this + 0x420,0x410);
  _spal_ZeroMemory(this + 0xc40,0x414);
  _spal_ZeroMemory(this + 0x1054,0x414);
  _spal_ZeroMemory(this + 0x1468,0x410);
  *(undefined8 *)this = 0x200000004;
  _spal_ZeroMemory(this + 0x187c,0x414);
  *(undefined4 *)(this + 0x1c90) = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetLogFileName @ 0000b6ec */

/* MemBlock::SetLogFileName(std::wstring const&) */

void MemBlock::SetLogFileName(wstring *param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetLogFileName @ 0000b730 */

/* MemBlock::GetLogFileName() */

void __thiscall MemBlock::GetLogFileName(MemBlock *this)

{
  wstring *in_x8;
  wchar_t awStack_438 [260];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  _bzero(awStack_438,0x410);
  std::wstring::wstring<decltype(nullptr)>(in_x8,awStack_438);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CheckLogFileAge @ 0000b798 */

/* MemBlock::CheckLogFileAge() */

void MemBlock::CheckLogFileAge(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CTracer @ 0000b7dc */

/* CTracer::CTracer() */

CTracer * __thiscall CTracer::CTracer(CTracer *this)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  uVar1 = _spal_GetTracerMemBlock();
  *(undefined8 *)this = uVar1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CTracer @ 0000b83c */

/* CTracer::~CTracer() */

void __thiscall CTracer::~CTracer(CTracer *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)this = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CTracer @ 0000b884 */

/* CTracer::CTracer() */

CTracer * __thiscall CTracer::CTracer(CTracer *this)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  uVar1 = _spal_GetTracerMemBlock();
  *(undefined8 *)this = uVar1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CTracer @ 0000b8e4 */

/* CTracer::~CTracer() */

void __thiscall CTracer::~CTracer(CTracer *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)this = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Detach @ 0000b92c */

/* CTracer::Detach() */

void CTracer::Detach(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Attach @ 0000b970 */

/* CTracer::Attach(unsigned int) */

undefined8 CTracer::Attach(uint param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_1);
}



/* ============================================================ */
/* Function: GetDumpFlag @ 0000b9b8 */

/* CTracer::GetDumpFlag() const */

undefined8 CTracer::GetDumpFlag(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetMemBlock @ 0000ba00 */

/* CTracer::GetMemBlock() const */

void CTracer::GetMemBlock(void)

{
  undefined8 *in_x0;
  undefined8 uVar1;
  MemBlock *in_x8;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  uVar1 = MemBlock::MemBlock(in_x8);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    _spal_CopyMemory(uVar1,*in_x0,&DAT_00001c94);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1,*in_x0);
}



/* ============================================================ */
/* Function: close @ 0000ba60 */

/* std::filebuf::close() */

filebuf * __thiscall std::filebuf::close(filebuf *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  FILE *pFVar4;
  filebuf *pfVar5;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  pFVar4 = *(FILE **)(this + 0x78);
  pfVar5 = (filebuf *)0x0;
  if (pFVar4 != (FILE *)0x0) {
    iVar1 = (**(code **)(*(long *)this + 0x30))();
    iVar2 = _fclose(pFVar4);
    pfVar5 = this;
    if (iVar2 != 0 || iVar1 != 0) {
      pfVar5 = (filebuf *)0x0;
    }
    *(undefined8 *)(this + 0x78) = 0;
    (**(code **)(*(long *)this + 0x18))(this,0,0);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return pfVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CWriteFilebuf @ 0000bb18 */

/* CWriteFilebuf::~CWriteFilebuf() */

void __thiscall CWriteFilebuf::~CWriteFilebuf(CWriteFilebuf *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    std::filebuf::~filebuf((filebuf *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: swprintf_s<260ul> @ 0000bb5c */

/* int swprintf_s<260ul>(wchar_t (&) [260ul], wchar_t const*, ...) */

int swprintf_s<260ul>(wchar_t *param_1,wchar_t *param_2,...)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  iVar1 = _vswprintf_s((int)param_1,0x104,param_2,&stack0x00000000);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceFromFile @ 0000bbb8 */

/* CTracer::TraceFromFile(wchar_t const*, wchar_t const*, eWarningLevel) */

void CTracer::TraceFromFile(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceDetails @ 0000bbfc */

/* CTracer::TraceDetails(wchar_t const*, ...) */

void CTracer::TraceDetails(wchar_t *param_1,...)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Use_Except_Handler @ 0000bc40 */

/* CTracer::Use_Except_Handler() */

undefined8 CTracer::Use_Except_Handler(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Store_Except_Handler_Info @ 0000bc88 */

/* CTracer::Store_Except_Handler_Info(wchar_t const*, ...) */

void CTracer::Store_Except_Handler_Info(wchar_t *param_1,...)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: toWide @ 0000bccc */

/* CTracer::toWide(std::string const&) */

void CTracer::toWide(string *param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    solid::pal::ToUCS2(param_1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: TraceException @ 0000bd14 */

/* CTracer::TraceException(wchar_t const*, ...) */

void CTracer::TraceException(wchar_t *param_1,...)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetScriptFileName @ 0000bd58 */

/* CTracer::SetScriptFileName(wchar_t const*) */

void __thiscall CTracer::SetScriptFileName(CTracer *this,wchar_t *param_1)

{
  size_t sVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if (((param_1 == (wchar_t *)0x0) || (lVar3 = *(long *)this, lVar3 == 0)) ||
     (sVar1 = _wcslen(param_1), 0x105 < sVar1 + 1)) {
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    _wcscpy_s(&UNK_00001054 + lVar3,0x104,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ScriptError @ 0000be00 */

/* CTracer::ScriptError(wchar_t const*, ...) */

void CTracer::ScriptError(wchar_t *param_1,...)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DisplayError @ 0000be44 */

/* CTracer::DisplayError(wchar_t const*, ...) */

void CTracer::DisplayError(wchar_t *param_1,...)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DisplayVerbose @ 0000be88 */

/* CTracer::DisplayVerbose(wchar_t const*, ...) */

void CTracer::DisplayVerbose(wchar_t *param_1,...)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DisplayShow @ 0000becc */

/* CTracer::DisplayShow() */

void CTracer::DisplayShow(void)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: StoreRecentViewer @ 0000bf10 */

/* CTracer::StoreRecentViewer(unsigned int) */

void CTracer::StoreRecentViewer(uint param_1)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_1);
}



/* ============================================================ */
/* Function: CStackTracer @ 0000bf54 */

/* CStackTracer::CStackTracer(std::wstring, ...) */

CStackTracer * __thiscall CStackTracer::CStackTracer(CStackTracer *this,long *param_2,...)

{
  undefined8 *****pppppuVar1;
  CStackTracer *pCVar2;
  CTracer *this_00;
  ulong *puVar3;
  void *local_8b8 [2];
  char local_8a1;
  undefined8 ****local_8a0;
  ulong uStack_898;
  undefined8 local_890;
  undefined8 ****local_880;
  ulong uStack_878;
  ulong local_870;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (CTracer::instance != (int *)0x0) {
    if (*CTracer::instance == 6) {
      if (m_levelForStackTrace != 1 && m_levelForStackTrace != 6) goto LAB_0000c154;
    }
    else if (*CTracer::instance < m_levelForStackTrace) goto LAB_0000c154;
    _bzero(auStack_858,0x820);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      param_2 = (long *)*param_2;
    }
    __vsnwprintf_s(auStack_858,0x208,0xffffffffffffffff,param_2,&stack0x00000000);
    std::wstring::assign((wchar_t *)this);
    this_00 = (CTracer *)_clock();
    *(CTracer **)(this + 0x18) = this_00;
    local_880 = (undefined8 ****)0x0;
    uStack_878 = 0;
    local_870 = 0;
    CTracer::GetTime(this_00);
    if ((long)local_870 < 0) {
      operator_delete(local_880);
    }
    uStack_878 = uStack_898;
    local_880 = local_8a0;
    local_870 = local_890;
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_8a0,L"< ");
    pppppuVar1 = (undefined8 *****)local_8a0;
    if (-1 < (long)local_890) {
      pppppuVar1 = &local_8a0;
    }
    std::wstring::append((wchar_t *)&local_880,(ulong)pppppuVar1);
    if (local_890._7_1_ < '\0') {
      operator_delete(local_8a0);
    }
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_8b8,L" ");
    pCVar2 = *(CStackTracer **)this;
    if (-1 < (char)this[0x17]) {
      pCVar2 = this;
    }
    puVar3 = (ulong *)std::wstring::insert((ulong)local_8b8,(wchar_t *)0x0,(ulong)pCVar2);
    uStack_898 = puVar3[1];
    local_8a0 = (undefined8 ****)*puVar3;
    local_890 = puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pppppuVar1 = (undefined8 *****)local_8a0;
    if (-1 < (long)local_890) {
      pppppuVar1 = &local_8a0;
    }
    std::wstring::append((wchar_t *)&local_880,(ulong)pppppuVar1);
    if ((long)local_890 < 0) {
      operator_delete(local_8a0);
    }
    if (local_8a1 < '\0') {
      operator_delete(local_8b8[0]);
    }
    std::wstring::append((wchar_t *)&local_880);
    pppppuVar1 = (undefined8 *****)local_880;
    if (-1 < (long)local_870) {
      pppppuVar1 = &local_880;
    }
    CTracer::Trace(&CTracer::instance,pppppuVar1,m_levelForStackTrace);
    if ((long)local_870 < 0) {
      operator_delete(local_880);
    }
  }
LAB_0000c154:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: CStackTracer @ 0000c210 */

/* CStackTracer::CStackTracer(std::wstring, ...) */

CStackTracer * __thiscall CStackTracer::CStackTracer(CStackTracer *this,long *param_2,...)

{
  undefined8 *****pppppuVar1;
  CStackTracer *pCVar2;
  CTracer *this_00;
  ulong *puVar3;
  void *local_8b8 [2];
  char local_8a1;
  undefined8 ****local_8a0;
  ulong uStack_898;
  undefined8 local_890;
  undefined8 ****local_880;
  ulong uStack_878;
  ulong local_870;
  undefined1 auStack_858 [2080];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (CTracer::instance != (int *)0x0) {
    if (*CTracer::instance == 6) {
      if (m_levelForStackTrace != 1 && m_levelForStackTrace != 6) goto LAB_0000c410;
    }
    else if (*CTracer::instance < m_levelForStackTrace) goto LAB_0000c410;
    _bzero(auStack_858,0x820);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      param_2 = (long *)*param_2;
    }
    __vsnwprintf_s(auStack_858,0x208,0xffffffffffffffff,param_2,&stack0x00000000);
    std::wstring::assign((wchar_t *)this);
    this_00 = (CTracer *)_clock();
    *(CTracer **)(this + 0x18) = this_00;
    local_880 = (undefined8 ****)0x0;
    uStack_878 = 0;
    local_870 = 0;
    CTracer::GetTime(this_00);
    if ((long)local_870 < 0) {
      operator_delete(local_880);
    }
    uStack_878 = uStack_898;
    local_880 = local_8a0;
    local_870 = local_890;
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_8a0,L"< ");
    pppppuVar1 = (undefined8 *****)local_8a0;
    if (-1 < (long)local_890) {
      pppppuVar1 = &local_8a0;
    }
    std::wstring::append((wchar_t *)&local_880,(ulong)pppppuVar1);
    if (local_890._7_1_ < '\0') {
      operator_delete(local_8a0);
    }
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_8b8,L" ");
    pCVar2 = *(CStackTracer **)this;
    if (-1 < (char)this[0x17]) {
      pCVar2 = this;
    }
    puVar3 = (ulong *)std::wstring::insert((ulong)local_8b8,(wchar_t *)0x0,(ulong)pCVar2);
    uStack_898 = puVar3[1];
    local_8a0 = (undefined8 ****)*puVar3;
    local_890 = puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pppppuVar1 = (undefined8 *****)local_8a0;
    if (-1 < (long)local_890) {
      pppppuVar1 = &local_8a0;
    }
    std::wstring::append((wchar_t *)&local_880,(ulong)pppppuVar1);
    if ((long)local_890 < 0) {
      operator_delete(local_8a0);
    }
    if (local_8a1 < '\0') {
      operator_delete(local_8b8[0]);
    }
    std::wstring::append((wchar_t *)&local_880);
    pppppuVar1 = (undefined8 *****)local_880;
    if (-1 < (long)local_870) {
      pppppuVar1 = &local_880;
    }
    CTracer::Trace(&CTracer::instance,pppppuVar1,m_levelForStackTrace);
    if ((long)local_870 < 0) {
      operator_delete(local_880);
    }
  }
LAB_0000c410:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: ~CStackTracer @ 0000c4cc */

/* CStackTracer::~CStackTracer() */

CStackTracer * __thiscall CStackTracer::~CStackTracer(CStackTracer *this)

{
  undefined8 *****pppppuVar1;
  CStackTracer *pCVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 ****local_508 [2];
  char local_4f1;
  undefined8 ****local_4f0 [2];
  char local_4d9;
  void *local_4d8 [2];
  char local_4c1;
  void *local_4c0;
  undefined8 uStack_4b8;
  long local_4b0;
  undefined8 ****local_4a0;
  ulong uStack_498;
  undefined8 local_490;
  undefined8 ****local_480;
  ulong uStack_478;
  ulong local_470;
  undefined8 ****local_460;
  ulong uStack_458;
  undefined8 local_450;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00018090;
  if (CTracer::instance != (int *)0x0) {
    if (*CTracer::instance == 6) {
      if (m_levelForStackTrace != 1 && m_levelForStackTrace != 6) goto LAB_0000c7dc;
    }
    else if (*CTracer::instance < m_levelForStackTrace) goto LAB_0000c7dc;
    local_480 = (undefined8 ****)0x0;
    uStack_478 = 0;
    local_470 = 0;
    CTracer::GetTime((CTracer *)this);
    if ((long)local_470 < 0) {
      operator_delete(local_480);
    }
    uStack_478 = uStack_458;
    local_480 = local_460;
    local_470 = local_450;
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_460,L"</");
    pppppuVar1 = (undefined8 *****)local_460;
    if (-1 < (long)local_450) {
      pppppuVar1 = &local_460;
    }
    std::wstring::append((wchar_t *)&local_480,(ulong)pppppuVar1);
    if (local_450._7_1_ < '\0') {
      operator_delete(local_460);
    }
    std::wstring::wstring<decltype(nullptr)>((wstring *)&local_4a0,L" ");
    pCVar2 = *(CStackTracer **)this;
    if (-1 < (char)this[0x17]) {
      pCVar2 = this;
    }
    puVar3 = (ulong *)std::wstring::insert((ulong)&local_4a0,(wchar_t *)0x0,(ulong)pCVar2);
    uStack_458 = puVar3[1];
    local_460 = (undefined8 ****)*puVar3;
    local_450 = puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pppppuVar1 = (undefined8 *****)local_460;
    if (-1 < (long)local_450) {
      pppppuVar1 = &local_460;
    }
    std::wstring::append((wchar_t *)&local_480,(ulong)pppppuVar1);
    if ((long)local_450 < 0) {
      operator_delete(local_460);
    }
    if (local_490._7_1_ < '\0') {
      operator_delete(local_4a0);
    }
    _clock();
    _bzero(&local_460,0x410);
    swprintf_s<260ul>((wchar_t *)&local_460,L"%d");
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_4d8,L" duration=");
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_4f0,(wchar_t *)&local_460);
    pppppuVar1 = (undefined8 *****)local_4f0[0];
    if (-1 < local_4d9) {
      pppppuVar1 = local_4f0;
    }
    puVar4 = (undefined8 *)std::wstring::append((wchar_t *)local_4d8,(ulong)pppppuVar1);
    uStack_4b8 = puVar4[1];
    local_4c0 = (void *)*puVar4;
    local_4b0 = puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    std::wstring::wstring<decltype(nullptr)>((wstring *)local_508,L" ms");
    pppppuVar1 = (undefined8 *****)local_508[0];
    if (-1 < local_4f1) {
      pppppuVar1 = local_508;
    }
    puVar3 = (ulong *)std::wstring::append((wchar_t *)&local_4c0,(ulong)pppppuVar1);
    uStack_498 = puVar3[1];
    local_4a0 = (undefined8 ****)*puVar3;
    local_490 = puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pppppuVar1 = (undefined8 *****)local_4a0;
    if (-1 < (long)local_490) {
      pppppuVar1 = &local_4a0;
    }
    std::wstring::append((wchar_t *)&local_480,(ulong)pppppuVar1);
    if ((long)local_490 < 0) {
      operator_delete(local_4a0);
    }
    if (local_4f1 < '\0') {
      operator_delete(local_508[0]);
    }
    if (local_4b0 < 0) {
      operator_delete(local_4c0);
    }
    if (local_4d9 < '\0') {
      operator_delete(local_4f0[0]);
    }
    if (local_4c1 < '\0') {
      operator_delete(local_4d8[0]);
    }
    std::wstring::append((wchar_t *)&local_480);
    pppppuVar1 = (undefined8 *****)local_480;
    if (-1 < (long)local_470) {
      pppppuVar1 = &local_480;
    }
    CTracer::Trace(&CTracer::instance,pppppuVar1,m_levelForStackTrace);
    if ((long)local_470 < 0) {
      operator_delete(local_480);
    }
  }
LAB_0000c7dc:
  if ((char)this[0x17] < '\0') {
    operator_delete(*(void **)this);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: ~CStackTracer @ 0000c90c */

/* CStackTracer::~CStackTracer() */

void __thiscall CStackTracer::~CStackTracer(CStackTracer *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    ~CStackTracer(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CReadFilebuf @ 0000c950 */

/* CReadFilebuf::~CReadFilebuf() */

void __thiscall CReadFilebuf::~CReadFilebuf(CReadFilebuf *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    std::filebuf::~filebuf((filebuf *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CReadFilebuf @ 0000c994 */

/* CReadFilebuf::~CReadFilebuf() */

void __thiscall CReadFilebuf::~CReadFilebuf(CReadFilebuf *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)std::filebuf::~filebuf((filebuf *)this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: imbue @ 0000c9dc */

/* std::filebuf::imbue(std::locale const&) */

void __thiscall std::filebuf::imbue(filebuf *this,locale *param_1)

{
  undefined8 uVar1;
  filebuf fVar2;
  uint uVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00018090;
  (**(code **)(*(long *)this + 0x30))();
  plVar4 = (long *)std::locale::use_facet((id *)param_1);
  *(long **)(this + 0x80) = plVar4;
  fVar2 = this[0x192];
  uVar3 = (**(code **)(*plVar4 + 0x38))();
  this[0x192] = SUB41(uVar3,0);
  if ((byte)fVar2 != uVar3) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if (uVar3 == 0) {
      if ((this[400] == (filebuf)0x0) && (*(filebuf **)(this + 0x40) != this + 0x58)) {
        *(filebuf **)(this + 0x68) = *(filebuf **)(this + 0x40);
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        this[0x191] = (filebuf)0x0;
        pvVar5 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x40) = pvVar5;
        this[400] = (filebuf)0x1;
      }
      else {
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar5 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x68) = pvVar5;
        this[0x191] = (filebuf)0x1;
      }
    }
    else {
      if ((this[400] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
        operator_delete__(*(void **)(this + 0x40));
      }
      this[400] = this[0x191];
      uVar1 = *(undefined8 *)(this + 0x70);
      *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x68);
      this[0x191] = (filebuf)0x0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x60) = uVar1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: setbuf @ 0000cafc */

/* std::filebuf::setbuf(char*, long) */

filebuf * __thiscall std::filebuf::setbuf(filebuf *this,char *param_1,long param_2)

{
  filebuf fVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((this[400] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0x191] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  *(long *)(this + 0x60) = param_2;
  if ((ulong)param_2 < 9) {
    *(filebuf **)(this + 0x40) = this + 0x58;
    *(undefined8 *)(this + 0x60) = 8;
    this[400] = (filebuf)0x0;
    fVar1 = this[0x192];
joined_r0x0000cb9c:
    if (fVar1 == (filebuf)0x0) {
      if (param_2 < 9) {
        param_2 = 8;
      }
      *(long *)(this + 0x70) = param_2;
      if (param_1 == (char *)0x0) {
        pvVar2 = operator_new__(param_2);
        *(void **)(this + 0x68) = pvVar2;
        this[0x191] = (filebuf)0x1;
      }
      else {
        *(char **)(this + 0x68) = param_1;
        this[0x191] = (filebuf)0x0;
      }
      goto LAB_0000cba8;
    }
  }
  else {
    fVar1 = this[0x192];
    if ((param_1 == (char *)0x0) || (fVar1 == (filebuf)0x0)) {
      pvVar2 = operator_new__(param_2);
      *(void **)(this + 0x40) = pvVar2;
      this[400] = (filebuf)0x1;
      goto joined_r0x0000cb9c;
    }
    *(char **)(this + 0x40) = param_1;
    this[400] = (filebuf)0x0;
  }
  this[0x191] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
LAB_0000cba8:
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: seekoff @ 0000cc28 */

/* std::filebuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

void __thiscall
std::filebuf::seekoff(undefined8 *param_1_00,filebuf *this,long param_1,uint param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  off_t oVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(long **)(this + 0x80) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(**(long **)(this + 0x80) + 0x30))();
  if (((*(long *)(this + 0x78) != 0) &&
      (((param_1 == 0 || (0 < iVar1)) &&
       (iVar2 = (**(code **)(*(long *)this + 0x30))(this), iVar2 == 0)))) && (param_4 < 3)) {
    oVar4 = iVar1 * param_1;
    if (iVar1 < 1) {
      oVar4 = 0;
    }
    iVar1 = _fseeko(*(FILE **)(this + 0x78),oVar4,param_4);
    if (iVar1 == 0) {
      oVar4 = _ftello(*(FILE **)(this + 0x78));
      uVar6 = *(undefined8 *)(this + 0xa0);
      uVar5 = *(undefined8 *)(this + 0x98);
      uVar7 = *(undefined8 *)(this + 0xa8);
      uVar9 = *(undefined8 *)(this + 0xc0);
      uVar8 = *(undefined8 *)(this + 0xb8);
      uVar11 = *(undefined8 *)(this + 0x90);
      uVar10 = *(undefined8 *)(this + 0x88);
      param_1_00[5] = *(undefined8 *)(this + 0xb0);
      param_1_00[4] = uVar7;
      param_1_00[7] = uVar9;
      param_1_00[6] = uVar8;
      param_1_00[1] = uVar11;
      *param_1_00 = uVar10;
      param_1_00[3] = uVar6;
      param_1_00[2] = uVar5;
      uVar6 = *(undefined8 *)(this + 0xe0);
      uVar5 = *(undefined8 *)(this + 0xd8);
      uVar7 = *(undefined8 *)(this + 0xe8);
      uVar9 = *(undefined8 *)(this + 0x100);
      uVar8 = *(undefined8 *)(this + 0xf8);
      uVar11 = *(undefined8 *)(this + 0xd0);
      uVar10 = *(undefined8 *)(this + 200);
      param_1_00[0xd] = *(undefined8 *)(this + 0xf0);
      param_1_00[0xc] = uVar7;
      param_1_00[0xf] = uVar9;
      param_1_00[0xe] = uVar8;
      param_1_00[9] = uVar11;
      param_1_00[8] = uVar10;
      param_1_00[0xb] = uVar6;
      param_1_00[10] = uVar5;
      goto LAB_0000cce0;
    }
  }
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
  oVar4 = -1;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
LAB_0000cce0:
  param_1_00[0x10] = oVar4;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: seekpos @ 0000cd58 */

/* std::filebuf::seekpos(std::fpos<__mbstate_t>, unsigned int) */

void __thiscall std::filebuf::seekpos(undefined8 *param_1,filebuf *this,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if ((*(long *)(this + 0x78) != 0) && (iVar1 = (**(code **)(*(long *)this + 0x30))(), iVar1 == 0))
  {
    iVar1 = _fseeko(*(FILE **)(this + 0x78),param_3[0x10],0);
    if (iVar1 == 0) {
      _memmove(this + 0x88,param_3,0x80);
      uVar3 = *param_3;
      uVar5 = param_3[3];
      uVar4 = param_3[2];
      param_1[1] = param_3[1];
      *param_1 = uVar3;
      param_1[3] = uVar5;
      param_1[2] = uVar4;
      uVar3 = param_3[6];
      uVar5 = param_3[9];
      uVar4 = param_3[8];
      uVar7 = param_3[5];
      uVar6 = param_3[4];
      param_1[7] = param_3[7];
      param_1[6] = uVar3;
      param_1[9] = uVar5;
      param_1[8] = uVar4;
      param_1[5] = uVar7;
      param_1[4] = uVar6;
      uVar6 = param_3[0xd];
      uVar5 = param_3[0xc];
      uVar4 = param_3[0xf];
      uVar3 = param_3[0xe];
      uVar8 = param_3[0xb];
      uVar7 = param_3[10];
      param_1[0x10] = param_3[0x10];
      param_1[0xd] = uVar6;
      param_1[0xc] = uVar5;
      param_1[0xf] = uVar4;
      param_1[0xe] = uVar3;
      param_1[0xb] = uVar8;
      param_1[10] = uVar7;
      goto LAB_0000cdd0;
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
LAB_0000cdd0:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: sync @ 0000ce44 */

/* std::filebuf::sync() */

undefined8 __thiscall std::filebuf::sync(filebuf *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(long *)(this + 0x78) != 0) {
    if (*(long **)(this + 0x80) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if ((*(uint *)(this + 0x18c) >> 4 & 1) == 0) {
      if ((*(uint *)(this + 0x18c) >> 3 & 1) != 0) {
        uStack_b8 = *(undefined8 *)(this + 0x110);
        local_c0 = *(long *)(this + 0x108);
        uStack_a8 = *(undefined8 *)(this + 0x120);
        uStack_b0 = *(undefined8 *)(this + 0x118);
        uStack_98 = *(undefined8 *)(this + 0x130);
        local_a0 = *(undefined8 *)(this + 0x128);
        uStack_88 = *(undefined8 *)(this + 0x140);
        uStack_90 = *(undefined8 *)(this + 0x138);
        uStack_78 = *(undefined8 *)(this + 0x150);
        local_80 = *(undefined8 *)(this + 0x148);
        uStack_68 = *(undefined8 *)(this + 0x160);
        uStack_70 = *(undefined8 *)(this + 0x158);
        uStack_58 = *(undefined8 *)(this + 0x170);
        local_60 = *(undefined8 *)(this + 0x168);
        uStack_48 = *(undefined8 *)(this + 0x180);
        uStack_50 = *(undefined8 *)(this + 0x178);
        if (this[0x192] == (filebuf)0x0) {
          uVar2 = (**(code **)(**(long **)(this + 0x80) + 0x30))();
          lVar5 = *(long *)(this + 0x50) - *(long *)(this + 0x48);
          if ((int)uVar2 < 1) {
            if (*(long *)(this + 0x18) == *(long *)(this + 0x20)) {
              bVar1 = false;
            }
            else {
              iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x40))
                                (*(long **)(this + 0x80),&local_c0,*(undefined8 *)(this + 0x40),
                                 *(long *)(this + 0x48),
                                 *(long *)(this + 0x18) - *(long *)(this + 0x10));
              lVar5 = (lVar5 + *(long *)(this + 0x48)) - (*(long *)(this + 0x40) + (long)iVar3);
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
            lVar5 = lVar5 + (*(long *)(this + 0x20) - *(long *)(this + 0x18)) * (ulong)uVar2;
          }
        }
        else {
          bVar1 = false;
          lVar5 = *(long *)(this + 0x20) - *(long *)(this + 0x18);
        }
        iVar3 = _fseeko(*(FILE **)(this + 0x78),-lVar5,1);
        if (iVar3 != 0) goto LAB_0000cff0;
        if (bVar1) {
          *(undefined8 *)(this + 0xc0) = uStack_88;
          *(undefined8 *)(this + 0xb8) = uStack_90;
          *(undefined8 *)(this + 0xb0) = uStack_98;
          *(undefined8 *)(this + 0xa8) = local_a0;
          *(undefined8 *)(this + 0xa0) = uStack_a8;
          *(undefined8 *)(this + 0x98) = uStack_b0;
          *(undefined8 *)(this + 0x90) = uStack_b8;
          *(long *)(this + 0x88) = local_c0;
          *(undefined8 *)(this + 0x100) = uStack_48;
          *(undefined8 *)(this + 0xf8) = uStack_50;
          *(undefined8 *)(this + 0xf0) = uStack_58;
          *(undefined8 *)(this + 0xe8) = local_60;
          *(undefined8 *)(this + 0xe0) = uStack_68;
          *(undefined8 *)(this + 0xd8) = uStack_70;
          *(undefined8 *)(this + 0xd0) = uStack_78;
          *(undefined8 *)(this + 200) = local_80;
        }
        *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x40);
        *(undefined4 *)(this + 0x18c) = 0;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x10) = 0;
      }
    }
    else {
      if (*(long *)(this + 0x30) != *(long *)(this + 0x28)) {
        uVar6 = 0xffffffff;
        iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
        if (iVar3 == -1) goto LAB_0000d044;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_c0);
        sVar7 = local_c0 - (long)*(void **)(this + 0x40);
        sVar4 = _fwrite(*(void **)(this + 0x40),1,sVar7,*(FILE **)(this + 0x78));
        if (sVar4 != sVar7) goto LAB_0000cff0;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = _fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_0000cff0:
        uVar6 = 0xffffffff;
        goto LAB_0000d044;
      }
    }
  }
  uVar6 = 0;
LAB_0000d044:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}



/* ============================================================ */
/* Function: underflow @ 0000d07c */

/* std::filebuf::underflow() */

void __thiscall std::filebuf::underflow(filebuf *this)

{
  filebuf *pfVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  void *pvVar7;
  filebuf *pfVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  size_t sVar12;
  byte *local_48;
  undefined1 local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(long *)(this + 0x78) == 0) {
    uVar6 = 0xffffffff;
    goto LAB_0000d2e0;
  }
  uVar2 = *(uint *)(this + 0x18c);
  if ((uVar2 >> 3 & 1) == 0) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    lVar10 = 0x70;
    if (this[0x192] != (filebuf)0x0) {
      lVar10 = 0x60;
    }
    lVar11 = 0x68;
    if (this[0x192] != (filebuf)0x0) {
      lVar11 = 0x40;
    }
    pbVar9 = (byte *)(*(long *)(this + lVar11) + *(long *)(this + lVar10));
    *(long *)(this + 0x10) = *(long *)(this + lVar11);
    *(byte **)(this + 0x18) = pbVar9;
    *(byte **)(this + 0x20) = pbVar9;
    *(undefined4 *)(this + 0x18c) = 8;
  }
  else {
    pbVar9 = *(byte **)(this + 0x18);
  }
  if (pbVar9 == (byte *)0x0) {
    pbVar9 = (byte *)&local_38;
    *(undefined1 **)(this + 0x10) = &local_39;
    *(byte **)(this + 0x18) = pbVar9;
    *(byte **)(this + 0x20) = pbVar9;
  }
  if ((uVar2 >> 3 & 1) == 0) {
    sVar12 = 0;
  }
  else {
    lVar10 = (long)*(byte **)(this + 0x20) - *(long *)(this + 0x10);
    if (lVar10 < 0) {
      lVar10 = lVar10 + 1;
    }
    sVar12 = lVar10 >> 1;
    if (3 < sVar12) {
      sVar12 = 4;
    }
  }
  if (pbVar9 == *(byte **)(this + 0x20)) {
    _memmove(*(void **)(this + 0x10),pbVar9 + -sVar12,sVar12);
    if (this[0x192] == (filebuf)0x0) {
      pvVar7 = *(void **)(this + 0x48);
      lVar10 = *(long *)(this + 0x50);
      sVar4 = lVar10 - (long)pvVar7;
      lVar11 = lVar10;
      if (sVar4 != 0) {
        _memmove(*(void **)(this + 0x40),pvVar7,sVar4);
        lVar10 = *(long *)(this + 0x48);
        lVar11 = *(long *)(this + 0x50);
      }
      pfVar8 = *(filebuf **)(this + 0x40);
      pfVar1 = pfVar8 + (lVar11 - lVar10);
      *(filebuf **)(this + 0x48) = pfVar1;
      if (pfVar8 == this + 0x58) {
        lVar10 = 8;
      }
      else {
        lVar10 = *(long *)(this + 0x60);
      }
      sVar4 = (long)(pfVar8 + lVar10) - (long)pfVar1;
      *(filebuf **)(this + 0x50) = pfVar8 + lVar10;
      if (*(long *)(this + 0x70) - sVar12 <= sVar4) {
        sVar4 = *(long *)(this + 0x70) - sVar12;
      }
      *(undefined8 *)(this + 0x150) = *(undefined8 *)(this + 0xd0);
      *(undefined8 *)(this + 0x148) = *(undefined8 *)(this + 200);
      *(undefined8 *)(this + 0x160) = *(undefined8 *)(this + 0xe0);
      *(undefined8 *)(this + 0x158) = *(undefined8 *)(this + 0xd8);
      *(undefined8 *)(this + 0x170) = *(undefined8 *)(this + 0xf0);
      *(undefined8 *)(this + 0x168) = *(undefined8 *)(this + 0xe8);
      *(undefined8 *)(this + 0x180) = *(undefined8 *)(this + 0x100);
      *(undefined8 *)(this + 0x178) = *(undefined8 *)(this + 0xf8);
      *(undefined8 *)(this + 0x110) = *(undefined8 *)(this + 0x90);
      *(undefined8 *)(this + 0x108) = *(undefined8 *)(this + 0x88);
      *(undefined8 *)(this + 0x120) = *(undefined8 *)(this + 0xa0);
      *(undefined8 *)(this + 0x118) = *(undefined8 *)(this + 0x98);
      *(undefined8 *)(this + 0x130) = *(undefined8 *)(this + 0xb0);
      *(undefined8 *)(this + 0x128) = *(undefined8 *)(this + 0xa8);
      *(undefined8 *)(this + 0x140) = *(undefined8 *)(this + 0xc0);
      *(undefined8 *)(this + 0x138) = *(undefined8 *)(this + 0xb8);
      sVar4 = _fread(pfVar1,1,sVar4,*(FILE **)(this + 0x78));
      if (sVar4 != 0) {
        plVar5 = *(long **)(this + 0x80);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        *(size_t *)(this + 0x50) = *(long *)(this + 0x48) + sVar4;
        iVar3 = (**(code **)(*plVar5 + 0x20))
                          (plVar5,this + 0x88,*(undefined8 *)(this + 0x40),
                           *(long *)(this + 0x48) + sVar4,this + 0x48,
                           *(long *)(this + 0x10) + sVar12,
                           *(long *)(this + 0x10) + *(long *)(this + 0x70),&local_48);
        if (iVar3 == 3) {
          pbVar9 = *(byte **)(this + 0x40);
          local_48 = *(byte **)(this + 0x50);
          *(byte **)(this + 0x10) = pbVar9;
        }
        else {
          pbVar9 = (byte *)(*(long *)(this + 0x10) + sVar12);
          if (local_48 == pbVar9) goto LAB_0000d30c;
        }
LAB_0000d2c0:
        *(byte **)(this + 0x18) = pbVar9;
        *(byte **)(this + 0x20) = local_48;
        goto LAB_0000d2c4;
      }
    }
    else {
      sVar4 = _fread((void *)(*(long *)(this + 0x10) + sVar12),1,
                     (*(long *)(this + 0x20) - sVar12) - *(long *)(this + 0x10),
                     *(FILE **)(this + 0x78));
      if (sVar4 != 0) {
        pbVar9 = (byte *)(*(long *)(this + 0x10) + sVar12);
        local_48 = pbVar9 + sVar4;
        goto LAB_0000d2c0;
      }
    }
LAB_0000d30c:
    uVar6 = 0xffffffff;
  }
  else {
LAB_0000d2c4:
    uVar6 = (ulong)*pbVar9;
  }
  if (*(undefined1 **)(this + 0x10) == &local_39) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_0000d2e0:
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar6);
}



/* ============================================================ */
/* Function: pbackfail @ 0000d31c */

/* std::filebuf::pbackfail(int) */

int __thiscall std::filebuf::pbackfail(filebuf *this,int param_1)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if ((*(long *)(this + 0x78) != 0) &&
     (uVar1 = *(ulong *)(this + 0x18), *(ulong *)(this + 0x10) < uVar1)) {
    if (param_1 == -1) {
      param_1 = 0;
      *(ulong *)(this + 0x18) = uVar1 - 1;
      goto LAB_0000d37c;
    }
    if ((((byte)this[0x188] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar1 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_1;
      goto LAB_0000d37c;
    }
  }
  param_1 = -1;
LAB_0000d37c:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: overflow @ 0000d3b8 */

/* std::filebuf::overflow(int) */

void __thiscall std::filebuf::overflow(filebuf *this,int param_1)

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
  
  local_58 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(long *)(this + 0x78) != 0) {
    __write_mode(this);
    puVar9 = *(undefined1 **)(this + 0x30);
    uVar1 = *(undefined8 *)(this + 0x38);
    pvVar11 = *(void **)(this + 0x28);
    pvVar6 = pvVar11;
    if (param_1 != -1) {
      if (puVar9 == (undefined1 *)0x0) {
        puVar9 = &local_59;
        *(undefined1 **)(this + 0x28) = puVar9;
        *(undefined1 **)(this + 0x30) = puVar9;
        *(long **)(this + 0x38) = &local_58;
      }
      *puVar9 = (char)param_1;
      puVar9 = (undefined1 *)(*(long *)(this + 0x30) + 1);
      *(undefined1 **)(this + 0x30) = puVar9;
      pvVar6 = *(void **)(this + 0x28);
    }
    sVar7 = (long)puVar9 - (long)pvVar6;
    if (sVar7 == 0) {
LAB_0000d468:
      iVar3 = 0;
      if (param_1 != -1) {
        iVar3 = param_1;
      }
      goto LAB_0000d51c;
    }
    if (this[0x192] == (filebuf)0x0) {
      lVar10 = *(long *)(this + 0x40);
      plVar5 = *(long **)(this + 0x80);
      local_68 = lVar10;
      if (plVar5 == (long *)0x0) {
LAB_0000d564:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      while( true ) {
        uVar2 = (**(code **)(*plVar5 + 0x18))
                          (plVar5,this + 0x88,pvVar6,puVar9,&local_70,lVar10,
                           lVar10 + *(long *)(this + 0x60),&local_68);
        pvVar6 = *(void **)(this + 0x28);
        if (local_70 == pvVar6) break;
        if (uVar2 == 3) {
          sVar7 = *(long *)(this + 0x30) - (long)pvVar6;
          pFVar8 = *(FILE **)(this + 0x78);
          goto LAB_0000d44c;
        }
        if ((1 < uVar2) ||
           (sVar4 = local_68 - (long)*(void **)(this + 0x40),
           sVar7 = _fwrite(*(void **)(this + 0x40),1,sVar4,*(FILE **)(this + 0x78)), sVar7 != sVar4)
           ) break;
        if (uVar2 != 1) goto LAB_0000d460;
        puVar9 = *(undefined1 **)(this + 0x30);
        *(void **)(this + 0x28) = local_70;
        *(undefined1 **)(this + 0x38) = puVar9;
        plVar5 = *(long **)(this + 0x80);
        if (plVar5 == (long *)0x0) goto LAB_0000d564;
        lVar10 = *(long *)(this + 0x40);
        pvVar6 = local_70;
      }
    }
    else {
      pFVar8 = *(FILE **)(this + 0x78);
LAB_0000d44c:
      sVar4 = _fwrite(pvVar6,1,sVar7,pFVar8);
      if (sVar4 == sVar7) {
LAB_0000d460:
        *(void **)(this + 0x28) = pvVar11;
        *(void **)(this + 0x30) = pvVar11;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_0000d468;
      }
    }
  }
  iVar3 = -1;
LAB_0000d51c:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar3);
  }
  return;
}



/* ============================================================ */
/* Function: filebuf @ 0000d568 */

/* std::filebuf::filebuf() */

filebuf * __thiscall std::filebuf::filebuf(filebuf *this)

{
  filebuf fVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  locale alStack_40 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00018090;
  plVar3 = (long *)std::streambuf::streambuf((streambuf *)this);
  *plVar3 = (long)(PTR_vtable_00018070 + 0x10);
  plVar3[9] = 0;
  plVar3[10] = 0;
  plVar3[8] = 0;
  plVar3[0xd] = 0;
  plVar3[0xc] = 0;
  plVar3[0xf] = 0;
  plVar3[0xe] = 0;
  plVar3[0x11] = 0;
  plVar3[0x10] = 0;
  plVar3[0x13] = 0;
  plVar3[0x12] = 0;
  plVar3[0x15] = 0;
  plVar3[0x14] = 0;
  plVar3[0x17] = 0;
  plVar3[0x16] = 0;
  plVar3[0x19] = 0;
  plVar3[0x18] = 0;
  plVar3[0x1b] = 0;
  plVar3[0x1a] = 0;
  plVar3[0x1d] = 0;
  plVar3[0x1c] = 0;
  plVar3[0x1f] = 0;
  plVar3[0x1e] = 0;
  plVar3[0x21] = 0;
  plVar3[0x20] = 0;
  plVar3[0x23] = 0;
  plVar3[0x22] = 0;
  plVar3[0x25] = 0;
  plVar3[0x24] = 0;
  plVar3[0x27] = 0;
  plVar3[0x26] = 0;
  plVar3[0x29] = 0;
  plVar3[0x28] = 0;
  plVar3[0x2b] = 0;
  plVar3[0x2a] = 0;
  plVar3[0x2f] = 0;
  plVar3[0x2e] = 0;
  plVar3[0x31] = 0;
  plVar3[0x30] = 0;
  *(undefined4 *)((long)plVar3 + 399) = 0;
  plVar3[0x2d] = 0;
  plVar3[0x2c] = 0;
  std::locale::locale(alStack_40,(locale *)(plVar3 + 1));
  iVar2 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if (iVar2 != 0) {
    std::locale::locale(alStack_40,(locale *)(plVar3 + 1));
    uVar4 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(this + 0x80) = uVar4;
    std::locale::~locale(alStack_40);
    fVar1 = (filebuf)(**(code **)(**(long **)(this + 0x80) + 0x38))();
    this[0x192] = fVar1;
  }
  (**(code **)(*(long *)this + 0x18))(this,0,0x1000);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_38) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~filebuf @ 0000d6c0 */

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    ~filebuf(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~filebuf @ 0000d704 */

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)~filebuf(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~filebuf @ 0000d74c */

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined **)this = PTR_vtable_00018070 + 0x10;
  close(this);
  if ((this[400] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0x191] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_bad_cast @ 0000d7fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
  bad_cast *this;
  undefined8 uVar1;
  
  this = (bad_cast *)___cxa_allocate_exception(8);
  uVar1 = std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar1,PTR_typeinfo_00018030,PTR__bad_cast_00018020);
}



/* ============================================================ */
/* Function: __write_mode @ 0000d824 */

/* std::filebuf::__write_mode() */

void __thiscall std::filebuf::__write_mode(filebuf *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  if (((byte)this[0x18c] >> 4 & 1) == 0) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    if (*(ulong *)(this + 0x60) < 9) {
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
    }
    else if (this[0x192] == (filebuf)0x0) {
      lVar2 = *(long *)(this + 0x68);
      *(long *)(this + 0x28) = lVar2;
      *(long *)(this + 0x30) = lVar2;
      *(long *)(this + 0x38) = *(long *)(this + 0x70) + lVar2 + -1;
    }
    else {
      lVar2 = *(long *)(this + 0x40);
      *(long *)(this + 0x28) = lVar2;
      *(long *)(this + 0x30) = lVar2;
      *(ulong *)(this + 0x38) = *(ulong *)(this + 0x60) + lVar2 + -1;
    }
    *(undefined4 *)(this + 0x18c) = 0x10;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: open @ 0000d8cc */

/* SolidFilebuf::open(wchar_t const*, unsigned int) */

undefined8 __thiscall SolidFilebuf::open(SolidFilebuf *this,wchar_t *param_1,uint param_2)

{
  undefined8 uVar1;
  char ****ppppcVar2;
  void *local_58 [2];
  char local_41;
  char ***local_40;
  long local_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00018090;
  local_40 = (char ***)0x0;
  local_38 = 0;
  local_30 = 0;
  std::wstring::wstring<decltype(nullptr)>((wstring *)local_58,param_1);
  wstrToUtf8((string *)&local_40,(wstring *)local_58);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  if (local_30 < 0) {
    ppppcVar2 = (char ****)local_40;
    if (local_38 != 0) goto LAB_0000d940;
    uVar1 = 0;
  }
  else {
    if (local_30._7_1_ == '\0') {
      uVar1 = 0;
      goto LAB_0000d970;
    }
    ppppcVar2 = &local_40;
LAB_0000d940:
    uVar1 = std::filebuf::open((filebuf *)this,(char *)ppppcVar2,param_2);
    if (-1 < local_30) goto LAB_0000d970;
  }
  operator_delete(local_40);
LAB_0000d970:
  if (*(long *)PTR____stack_chk_guard_00018090 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}



/* ============================================================ */
/* Function: wstrToUtf8 @ 0000d9dc */

/* SolidFilebuf::wstrToUtf8(std::string&, std::wstring const&) */

void SolidFilebuf::wstrToUtf8(string *param_1,wstring *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  wstring *pwVar4;
  ulong uVar5;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if ((char)param_1[0x17] < '\0') {
    **(undefined1 **)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  else {
    *param_1 = (string)0x0;
    param_1[0x17] = (string)0x0;
  }
  uVar5 = 0;
  do {
    if ((char)param_2[0x17] < '\0') {
      if (*(ulong *)(param_2 + 8) <= uVar5) {
LAB_0000daec:
        if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
        return;
      }
      pwVar4 = *(wstring **)param_2;
    }
    else {
      pwVar4 = param_2;
      if ((byte)param_2[0x17] <= uVar5) goto LAB_0000daec;
    }
    iVar1 = *(int *)(pwVar4 + uVar5 * 4);
    cVar2 = (char)param_1;
    if (0x7f < iVar1) {
      if (0x7ff < iVar1) {
        if (0xffff < iVar1) {
          if (0x10ffff < iVar1) goto LAB_0000dad0;
          std::string::push_back(cVar2);
        }
        std::string::push_back(cVar2);
      }
      std::string::push_back(cVar2);
    }
LAB_0000dad0:
    std::string::push_back(cVar2);
    uVar5 = uVar5 + 1;
  } while( true );
}



/* ============================================================ */
/* Function: open @ 0000db1c */

/* std::filebuf::open(char const*, unsigned int) */

void __thiscall std::filebuf::open(filebuf *this,char *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  filebuf *pfVar3;
  FILE *pFVar4;
  long lVar5;
  char *pcVar6;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(long *)(this + 0x78) != 0) {
    pfVar3 = (filebuf *)0x0;
    goto switchD_0000dbb0_caseD_2;
  }
  pfVar3 = (filebuf *)0x0;
  uVar1 = param_2 & 0xfffffffd;
  pcVar6 = "w";
  if ((int)uVar1 < 0x30) {
    switch(uVar1) {
    case 1:
    case 0x11:
      pcVar6 = "a";
      break;
    default:
      goto switchD_0000dbb0_caseD_2;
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
switchD_0000dbb0_caseD_14:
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
      if (uVar1 != 0x34) goto switchD_0000dbb0_caseD_2;
      goto switchD_0000dbb0_caseD_14;
    }
  }
  else if (uVar1 == 0x38) {
    pcVar6 = "w+";
  }
  else {
    if (uVar1 != 0x3c) goto switchD_0000dbb0_caseD_2;
    pcVar6 = "w+b";
  }
  pFVar4 = _fopen(param_1,pcVar6);
  *(FILE **)(this + 0x78) = pFVar4;
  pfVar3 = (filebuf *)0x0;
  if (((pFVar4 != (FILE *)0x0) &&
      (*(uint *)(this + 0x188) = param_2, pfVar3 = this, (param_2 >> 1 & 1) != 0)) &&
     (iVar2 = _fseek(pFVar4,0,2), iVar2 != 0)) {
    _fclose(*(FILE **)(this + 0x78));
    *(undefined8 *)(this + 0x78) = 0;
    pfVar3 = (filebuf *)0x0;
  }
switchD_0000dbb0_caseD_2:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(pfVar3);
}



/* ============================================================ */
/* Function: ~CWriteFilebuf @ 0000dca8 */

/* CWriteFilebuf::~CWriteFilebuf() */

void __thiscall CWriteFilebuf::~CWriteFilebuf(CWriteFilebuf *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)std::filebuf::~filebuf((filebuf *)this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __put_character_sequence<char,std::char_traits<char>> @ 0000dcf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,ulong param_3)

{
  ostream *poVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00018090;
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar7 = *(undefined8 *)(poVar1 + 0x28);
    uVar3 = *(uint *)(poVar1 + 8);
    iVar4 = *(int *)(poVar1 + 0x90);
    if (iVar4 == -1) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      iVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      *(int *)(poVar1 + 0x90) = iVar4;
    }
    pcVar2 = param_2 + param_3;
    if ((uVar3 & 0xb0) != 0x20) {
      pcVar2 = param_2;
    }
    lVar6 = __pad_and_output<char,std::char_traits<char>>
                      (uVar7,param_2,pcVar2,param_2 + param_3,poVar1,(int)(char)iVar4);
    if (lVar6 == 0) {
      std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
    }
  }
  std::ostream::sentry::~sentry(local_70);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __pad_and_output<char,std::char_traits<char>> @ 0000de80 */

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__pad_and_output<char,
   std::char_traits<char> >(std::ostreambuf_iterator<char, std::char_traits<char> >, char const*,
   char const*, char const*, std::ios_base&, char) */

long * std::__pad_and_output<char,std::char_traits<char>>
                 (long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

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
  local_58 = *(long *)PTR____stack_chk_guard_00018090;
  if (param_1 == (long *)0x0) goto LAB_0000dfd0;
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
      if (uVar4 != uVar1) goto LAB_0000dfcc;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar5 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar5 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0000dfd0;
    }
  }
LAB_0000dfcc:
  param_1 = (long *)0x0;
LAB_0000dfd0:
  if (*(long *)PTR____stack_chk_guard_00018090 == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_Tracer.cpp @ 0000e028 */

void __GLOBAL__sub_I_Tracer_cpp(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  CTracer::instance = 0;
  DAT_0001c880 = 0;
  CTracer::instance = _spal_GetTracerMemBlock();
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    ___cxa_atexit(CTracer::~CTracer,&CTracer::instance,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CxCompressed @ 0000e09c */

/* NImageCompression::CxCompressed::CxCompressed() */

void __thiscall NImageCompression::CxCompressed::CxCompressed(CxCompressed *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined ***)this = &PTR__CxCompressed_000183c0;
  *(undefined2 *)(this + 0x3e) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x35) = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CxCompressed @ 0000e104 */

/* NImageCompression::CxCompressed::CxCompressed() */

void __thiscall NImageCompression::CxCompressed::CxCompressed(CxCompressed *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined ***)this = &PTR__CxCompressed_000183c0;
  *(undefined2 *)(this + 0x3e) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x35) = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxCompressed @ 0000e16c */

/* NImageCompression::CxCompressed::~CxCompressed() */

CxCompressed * __thiscall NImageCompression::CxCompressed::~CxCompressed(CxCompressed *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined ***)this = &PTR__CxCompressed_000183c0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxCompressed @ 0000e1ec */

/* NImageCompression::CxCompressed::~CxCompressed() */

void __thiscall NImageCompression::CxCompressed::~CxCompressed(CxCompressed *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    ~CxCompressed(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxCompressed @ 0000e230 */

/* NImageCompression::CxCompressed::~CxCompressed() */

void __thiscall NImageCompression::CxCompressed::~CxCompressed(CxCompressed *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)~CxCompressed(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Get @ 0000e278 */

/* NImageCompression::CxCompressed::Get(CxImage&) */

void __thiscall NImageCompression::CxCompressed::Get(CxCompressed *this,CxImage *param_1)

{
  long lVar1;
  undefined1 auVar2 [12];
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  CxImage::Destroy();
  if (*(long *)(this + 8) != 0) {
    auVar2 = CxImage::Create((uint)param_1,*(uint *)(this + 0x30),*(uint *)(this + 0x2c),
                             (uint)*(ushort *)(this + 0x3e));
    UncompressBits(*(uchar **)(this + 8),auVar2._8_4_,auVar2._0_8_,*(uint *)(this + 0x18));
    if (*(long *)(this + 0x10) != 0) {
      CxImage::AlphaCreate();
      auVar2 = CxImage::AlphaGetPointer((long)param_1,0);
      if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
        UncompressBits(*(uchar **)(this + 0x10),auVar2._8_4_,auVar2._0_8_,*(uint *)(this + 0x1c));
        return;
      }
      goto LAB_0000e3a0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
LAB_0000e3a0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: UncompressBits @ 0000e3d0 */

/* NImageCompression::CxCompressed::UncompressBits(unsigned char*, unsigned int, void*, unsigned
   int) */

void NImageCompression::CxCompressed::UncompressBits
               (uchar *param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uchar *puVar5;
  uchar *puVar6;
  uint uVar7;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_3 != (void *)0x0) && (uVar1 = (uint)*param_1, *param_1 != 0x80)) {
    uVar7 = 0;
    puVar6 = param_3;
    do {
      uVar2 = uVar7 + 1;
      if (uVar1 < 0x81) {
        iVar4 = uVar1 + 1;
        puVar5 = puVar6;
        do {
          uVar7 = uVar2 + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = param_1[uVar2];
          iVar4 = iVar4 + -1;
          puVar5 = puVar6;
          uVar2 = uVar7;
        } while (iVar4 != 0);
      }
      else {
        uVar7 = uVar7 + 2;
        _memset(puVar6,(uint)param_1[uVar2],(ulong)(0x101 - uVar1));
        puVar6 = puVar6 + (ulong)(0x100 - uVar1) + 1;
      }
      uVar1 = (uint)param_1[uVar7];
    } while (uVar1 != 0x80);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_3 != (void *)0x0);
}



/* ============================================================ */
/* Function: Set @ 0000e4c0 */

/* NImageCompression::CxCompressed::Set(CxImage&) */

void __thiscall NImageCompression::CxCompressed::Set(CxCompressed *this,CxImage *param_1)

{
  CxCompressed CVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  
  lVar8 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  uVar3 = CxImage::GetHeight();
  *(undefined4 *)(this + 0x2c) = uVar3;
  uVar3 = CxImage::GetWidth();
  *(undefined4 *)(this + 0x30) = uVar3;
  uVar3 = CxImage::GetType();
  *(undefined4 *)(this + 0x34) = uVar3;
  uVar2 = CxImage::GetBpp();
  *(undefined2 *)(this + 0x3e) = uVar2;
  CVar1 = (CxCompressed)CxImage::AlphaIsValid();
  this[0x3c] = CVar1;
  uVar3 = CxImage::GetPaletteSize();
  *(undefined4 *)(this + 0x38) = uVar3;
  uVar3 = CxImage::GetSize();
  *(undefined4 *)(this + 0x18) = uVar3;
  lVar4 = CxImage::AlphaGetPointer((long)param_1,0);
  if (lVar4 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(this + 0x2c) * *(int *)(this + 0x30);
  }
  *(int *)(this + 0x1c) = iVar7;
  pvVar5 = (void *)CxImage::GetDIB();
  uVar6 = CompressBits(pvVar5,*(uint *)(this + 0x18),(uint *)(this + 0x20));
  *(undefined8 *)(this + 8) = uVar6;
  lVar4 = CxImage::AlphaGetPointer((long)param_1,0);
  if (lVar4 != 0) {
    pvVar5 = (void *)CxImage::AlphaGetPointer((long)param_1,0);
    uVar6 = CompressBits(pvVar5,*(uint *)(this + 0x1c),(uint *)(this + 0x24));
    *(undefined8 *)(this + 0x10) = uVar6;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CompressBits @ 0000e680 */

/* NImageCompression::CxCompressed::CompressBits(void*, unsigned int, unsigned int&) */

void * NImageCompression::CxCompressed::CompressBits(void *param_1,uint param_2,uint *param_3)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  *param_3 = 0;
  uVar5 = 0;
  if (param_2 != 0) {
    uVar4 = 0;
    do {
      uVar10 = uVar4 + 1;
      if (uVar10 < param_2) {
        uVar11 = 0;
        uVar8 = (ulong)(~uVar4 + param_2);
        do {
          if ((0x7f < uVar11) ||
             (*(char *)((long)param_1 + (uVar4 + uVar11 & 0xffffffff)) ==
              *(char *)((long)param_1 + (ulong)((int)(uVar4 + uVar11) + 1)))) {
            uVar8 = uVar11;
            uVar7 = uVar4 + (int)uVar11 + 1;
            break;
          }
          uVar11 = uVar11 + 1;
          uVar7 = param_2;
        } while (uVar8 != uVar11);
      }
      else {
        uVar8 = 0;
        uVar7 = uVar10;
      }
      iVar2 = (int)uVar8;
      if (uVar7 == param_2) {
        iVar2 = iVar2 + 1;
      }
      if (iVar2 != 0) {
        uVar5 = iVar2 + uVar5 + 1;
        *param_3 = uVar5;
        uVar4 = iVar2 + uVar4;
        uVar10 = uVar4 + 1;
      }
      if (uVar10 < param_2) {
        uVar7 = param_2 - uVar4;
        uVar8 = 1;
        do {
          if ((0x7f < uVar8) ||
             (*(char *)((long)param_1 + (ulong)(uVar10 - 1)) !=
              *(char *)((long)param_1 + (ulong)uVar10))) {
            uVar7 = (uint)uVar8;
            uVar6 = uVar10;
            break;
          }
          uVar8 = uVar8 + 1;
          uVar10 = (int)uVar8 + uVar4;
          uVar6 = param_2;
        } while (uVar7 != uVar8);
        if (1 < uVar7) {
          uVar5 = uVar5 + 2;
          *param_3 = uVar5;
          uVar4 = uVar6;
        }
      }
    } while (uVar4 < param_2);
  }
  *param_3 = uVar5 + 1;
  pvVar1 = operator_new__((ulong)(uVar5 + 1));
  uVar8 = 0;
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      uVar4 = uVar5 + 1;
      if (uVar4 < param_2) {
        uVar9 = 0;
        uVar11 = (ulong)(~uVar5 + param_2);
        do {
          if ((0x7f < uVar9) ||
             (*(char *)((long)param_1 + (uVar5 + uVar9 & 0xffffffff)) ==
              *(char *)((long)param_1 + (ulong)((int)(uVar5 + uVar9) + 1)))) {
            uVar11 = uVar9;
            uVar10 = uVar5 + (int)uVar9 + 1;
            break;
          }
          uVar9 = uVar9 + 1;
          uVar10 = param_2;
        } while (uVar11 != uVar9);
      }
      else {
        uVar11 = 0;
        uVar10 = uVar4;
      }
      uVar7 = (uint)uVar11;
      if (uVar10 == param_2) {
        uVar7 = uVar7 + 1;
      }
      if (uVar7 != 0) {
        *(char *)((long)pvVar1 + uVar8) = (char)uVar7 + -1;
        uVar4 = (int)uVar8 + 1;
        _memcpy((void *)((long)pvVar1 + (ulong)uVar4),(void *)((long)param_1 + (ulong)uVar5),
                (ulong)uVar7);
        uVar8 = (ulong)(uVar7 + uVar4);
        uVar5 = uVar7 + uVar5;
        uVar4 = uVar5 + 1;
      }
      if (uVar4 < param_2) {
        uVar10 = param_2 - uVar5;
        uVar11 = 1;
        do {
          if ((0x7f < uVar11) ||
             (*(char *)((long)param_1 + (ulong)(uVar4 - 1)) !=
              *(char *)((long)param_1 + (ulong)uVar4))) {
            uVar10 = (uint)uVar11;
            uVar7 = uVar4;
            break;
          }
          uVar11 = uVar11 + 1;
          uVar4 = (int)uVar11 + uVar5;
          uVar7 = param_2;
        } while (uVar10 != uVar11);
        if (1 < uVar10) {
          *(char *)((long)pvVar1 + uVar8) = '\x01' - (char)uVar10;
          iVar2 = (int)uVar8;
          uVar8 = (ulong)(iVar2 + 2);
          *(undefined1 *)((long)pvVar1 + (ulong)(iVar2 + 1)) =
               *(undefined1 *)((long)param_1 + (ulong)uVar5);
          uVar5 = uVar7;
        }
      }
    } while (uVar5 < param_2);
  }
  *(undefined1 *)((long)pvVar1 + uVar8) = 0x80;
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pvVar1;
}



/* ============================================================ */
/* Function: CxDrawImage @ 0000e934 */

/* CxDrawImage::CxDrawImage() */

void __thiscall CxDrawImage::CxDrawImage(CxDrawImage *this)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  plVar1 = (long *)CxImage::CxImage((CxImage *)this,0);
  *plVar1 = (long)(PTR_vtable_00018040 + 0x10);
  plVar1[0x4d] = 0;
  plVar1[0x4c] = 0;
  *(undefined8 *)((long)plVar1 + 0x26f) = 0;
  plVar1[0x4f] = 0;
  *(undefined8 *)((long)plVar1 + 0x27d) = 0;
  *(undefined1 *)((long)plVar1 + 0x285) = 1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CxDrawImage @ 0000e9b4 */

/* CxDrawImage::CxDrawImage() */

void __thiscall CxDrawImage::CxDrawImage(CxDrawImage *this)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  plVar1 = (long *)CxImage::CxImage((CxImage *)this,0);
  *plVar1 = (long)(PTR_vtable_00018040 + 0x10);
  plVar1[0x4d] = 0;
  plVar1[0x4c] = 0;
  *(undefined8 *)((long)plVar1 + 0x26f) = 0;
  plVar1[0x4f] = 0;
  *(undefined8 *)((long)plVar1 + 0x27d) = 0;
  *(undefined1 *)((long)plVar1 + 0x285) = 1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DrawRun @ 0000ea34 */

/* CxDrawImage::DrawRun(int, int, int) */

void __thiscall CxDrawImage::DrawRun(CxDrawImage *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  CxDrawImage CVar2;
  CxDrawImage *pCVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  CxDrawImage *pCVar8;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00018090;
  if (param_3 != 0) {
    if (this[0x285] == (CxDrawImage)0x0) {
      param_2 = *(int *)(this + 0x280) + ~param_2;
    }
    if ((-1 < param_2) && (param_2 < *(int *)(this + 0x280))) {
      iVar5 = 1;
      if (-1 < param_3) {
        iVar5 = -1;
      }
      if (this[0x284] == (CxDrawImage)0x0) {
        uVar4 = iVar5 + param_3 + param_1;
        iVar7 = *(int *)(this + 0x27c);
      }
      else {
        iVar7 = *(int *)(this + 0x27c);
        uVar4 = iVar7 + ~(iVar5 + param_3 + param_1);
        param_1 = iVar7 + ~param_1;
      }
      uVar1 = param_1;
      if (param_1 <= (int)uVar4) {
        uVar1 = uVar4;
        uVar4 = param_1;
      }
      if (iVar7 <= (int)uVar4) {
        uVar4 = iVar7 - 1U;
      }
      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
      if (iVar7 <= (int)uVar1) {
        uVar1 = iVar7 - 1U;
      }
      uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      pCVar3 = (CxDrawImage *)
               ((long)*(uint **)(this + 8) +
               (ulong)(uVar4 * 3) +
               (ulong)(uint)(*(int *)(this + 0x48) * param_2) + (ulong)**(uint **)(this + 8));
      if (*(long *)(this + 0x250) == 0) {
        if (3 < (int)(uVar1 - uVar4) && this[0x268] != (CxDrawImage)0x0) {
          CVar2 = this[0x264];
          if (*(long *)PTR____stack_chk_guard_00018090 == lVar6) {
            iVar5 = (uVar1 - uVar4) * 3 + 3;
            pCVar8 = pCVar3;
            goto LAB_0000ec50;
          }
          goto LAB_0000ec64;
        }
        if ((int)uVar4 <= (int)uVar1) {
          iVar5 = (uVar1 - uVar4) + 1;
          do {
            *pCVar3 = this[0x264];
            pCVar3[1] = this[0x265];
            pCVar3[2] = this[0x266];
            pCVar3 = pCVar3 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      else {
        pCVar8 = (CxDrawImage *)
                 (*(long *)(this + 0x250) + (ulong)uVar4 +
                 *(long *)(this + 0x14) * (ulong)(uint)param_2);
        if (3 < (int)(uVar1 - uVar4) && this[0x268] != (CxDrawImage)0x0) {
          iVar5 = (uVar1 - uVar4) + 1;
          _memset(pCVar3,(uint)(byte)this[0x264],(long)(iVar5 * 3));
          CVar2 = this[0x267];
          if (*(long *)PTR____stack_chk_guard_00018090 == lVar6) {
LAB_0000ec50:
            _memset(pCVar8,(uint)(byte)CVar2,(long)iVar5);
            return;
          }
          goto LAB_0000ec64;
        }
        if ((int)uVar4 <= (int)uVar1) {
          iVar5 = (uVar1 - uVar4) + 1;
          do {
            *pCVar3 = this[0x264];
            pCVar3[1] = this[0x265];
            pCVar3[2] = this[0x266];
            *pCVar8 = this[0x267];
            pCVar3 = pCVar3 + 3;
            iVar5 = iVar5 + -1;
            pCVar8 = pCVar8 + 1;
          } while (iVar5 != 0);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar6) {
    return;
  }
LAB_0000ec64:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DrawLine @ 0000ec68 */

/* CxDrawImage::DrawLine(int, int, int, int) */

void __thiscall
CxDrawImage::DrawLine(CxDrawImage *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  if ((param_2 == param_4) && (this[0x276] != (CxDrawImage)0x0)) {
    iVar1 = param_1 - param_3;
    if (param_1 < param_3) {
      if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
        iVar1 = param_3 - param_1;
LAB_0000ed60:
        DrawRun(this,param_1,param_2,iVar1 + 1);
        return;
      }
    }
    else {
      param_1 = param_3;
      if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) goto LAB_0000ed60;
    }
  }
  else {
    if (this[0x284] != (CxDrawImage)0x0) {
      param_1 = *(int *)(this + 0x27c) + ~param_1;
      param_3 = *(int *)(this + 0x27c) + ~param_3;
    }
    if (this[0x285] == (CxDrawImage)0x0) {
      param_2 = *(int *)(this + 0x280) + ~param_2;
      param_4 = *(int *)(this + 0x280) + ~param_4;
    }
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
      CxImage::DrawLine(this,param_1,param_3,param_2,param_4,*(undefined4 *)(this + 0x264),
                        this[0x276] != (CxDrawImage)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetColor @ 0000ed70 */

/* CxDrawImage::GetColor(int, int, tagRGBQUAD&) */

void __thiscall CxDrawImage::GetColor(CxDrawImage *this,int param_1,int param_2,tagRGBQUAD *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  
  bVar2 = (byte)param_2;
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if (this[0x284] != (CxDrawImage)0x0) {
    param_1 = *(int *)(this + 0x27c) + ~param_1;
  }
  if (this[0x285] == (CxDrawImage)0x0) {
    bVar2 = (char)*(undefined4 *)(this + 0x280) + ~bVar2;
  }
  uVar1 = CxImage::GetPixelColor((long)this,(long)param_1,(bool)bVar2);
  *(undefined4 *)param_3 = uVar1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetColor @ 0000edfc */

/* CxDrawImage::GetColor(int, int) */

uint __thiscall CxDrawImage::GetColor(CxDrawImage *this,int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  
  bVar2 = (byte)param_2;
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if (this[0x284] != (CxDrawImage)0x0) {
    param_1 = *(int *)(this + 0x27c) + ~param_1;
  }
  if (this[0x285] == (CxDrawImage)0x0) {
    bVar2 = (char)*(undefined4 *)(this + 0x280) + ~bVar2;
  }
  uVar1 = CxImage::GetPixelColor((long)this,(long)param_1,(bool)bVar2);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return (uVar1 & 0xff000000 | uVar1 & 0xff00 | uVar1 >> 0x10 & 0xff | (uVar1 & 0xff) << 0x10) ^
           0xff000000;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SetColor @ 0000ee88 */

/* CxDrawImage::SetColor(int, int, tagRGBQUAD const&) */

void __thiscall CxDrawImage::SetColor(CxDrawImage *this,int param_1,int param_2,tagRGBQUAD *param_3)

{
  if (this[0x284] != (CxDrawImage)0x0) {
    param_1 = *(int *)(this + 0x27c) + ~param_1;
  }
  if (this[0x285] == (CxDrawImage)0x0) {
    param_2 = *(int *)(this + 0x280) + ~param_2;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    CxImage::SetPixelColor(this,(long)param_1,(long)param_2,*(undefined4 *)param_3,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(this,param_1,param_2,*(undefined4 *)param_3);
}



/* ============================================================ */
/* Function: SetColor @ 0000ef04 */

/* CxDrawImage::SetColor(int, int, unsigned int) */

void __thiscall CxDrawImage::SetColor(CxDrawImage *this,int param_1,int param_2,uint param_3)

{
  if (this[0x284] != (CxDrawImage)0x0) {
    param_1 = *(int *)(this + 0x27c) + ~param_1;
  }
  if (this[0x285] == (CxDrawImage)0x0) {
    param_2 = *(int *)(this + 0x280) + ~param_2;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    CxImage::SetPixelColor
              (this,(long)param_1,(long)param_2,
               (param_3 & 0xff000000 | param_3 & 0xff00 | (param_3 & 0xff) << 0x10 |
               param_3 >> 0x10 & 0xff) ^ 0xff000000,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(this,param_1,param_2);
}



/* ============================================================ */
/* Function: DrawPixel @ 0000ef8c */

/* CxDrawImage::DrawPixel(int, int) */

void __thiscall CxDrawImage::DrawPixel(CxDrawImage *this,int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong unaff_x20;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00018090;
  iVar1 = *(int *)(this + 0x278);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = iVar1 >> 1;
  if (param_2 - iVar1 <= param_2 + iVar1) {
    uVar6 = param_2 - iVar1;
    do {
      if (param_1 - iVar1 <= iVar1 + param_1) {
        iVar7 = param_1 - iVar1;
        iVar9 = ~param_1 + iVar1;
        uVar8 = iVar1 << 1 | 1;
        do {
          iVar3 = iVar7;
          if (this[0x284] != (CxDrawImage)0x0) {
            iVar3 = iVar9 + *(int *)(this + 0x27c);
          }
          uVar5 = uVar6;
          if (this[0x285] == (CxDrawImage)0x0) {
            uVar5 = *(int *)(this + 0x280) + ~uVar6;
          }
          unaff_x20 = unaff_x20 & 0xffffffff00000000 | (ulong)*(uint *)(this + 0x264);
          CxImage::SetPixelColor(this,(long)iVar3,(long)(int)uVar5,unaff_x20,this[0x276]);
          iVar7 = iVar7 + 1;
          iVar9 = iVar9 + -1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      bVar2 = uVar6 != param_2 + iVar1;
      uVar6 = uVar6 + 1;
    } while (bVar2);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: DrawCircle @ 0000f0bc */

/* CxDrawImage::DrawCircle(int, int, int) */

void __thiscall CxDrawImage::DrawCircle(CxDrawImage *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  lVar5 = *(long *)PTR____stack_chk_guard_00018090;
  DrawPixel(this,param_1,param_2 + -1 + param_3);
  DrawPixel(this,param_1,param_2 - param_3);
  DrawPixel(this,param_1 + -1 + param_3,param_2);
  DrawPixel(this,param_1 - param_3,param_2);
  if (0 < param_3) {
    iVar9 = 1 - param_3;
    iVar10 = 3;
    iVar7 = -1;
    uVar6 = param_3 * -2;
    iVar8 = 0;
    do {
      uVar1 = iVar9 >> 0x1f;
      uVar4 = uVar6 + 2;
      if (iVar9 < 0) {
        uVar4 = uVar6;
      }
      iVar2 = iVar8 + 1;
      iVar9 = iVar10 + (uVar6 + 2 & (uVar1 ^ 0xffffffff)) + iVar9;
      param_3 = param_3 + (uVar1 ^ 0xffffffff);
      iVar3 = param_2 + -1 + param_3;
      DrawPixel(this,param_1 + iVar8,iVar3);
      DrawPixel(this,param_1 + iVar7,iVar3);
      DrawPixel(this,param_1 + iVar8,param_2 - param_3);
      DrawPixel(this,param_1 + iVar7,param_2 - param_3);
      iVar3 = param_1 + -1 + param_3;
      DrawPixel(this,iVar3,param_2 + iVar8);
      DrawPixel(this,param_1 - param_3,param_2 + iVar8);
      DrawPixel(this,iVar3,param_2 + iVar7);
      DrawPixel(this,param_1 - param_3,param_2 + iVar7);
      iVar7 = iVar7 + -1;
      iVar10 = iVar10 + 2;
      uVar6 = uVar4;
      iVar8 = iVar2;
    } while (iVar2 < param_3);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FillRectangle @ 0000f2a0 */

/* CxDrawImage::FillRectangle(tagRECT&) */

void __thiscall CxDrawImage::FillRectangle(CxDrawImage *this,tagRECT *param_1)

{
  CxDrawImage *pCVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  void *pvVar15;
  int iVar16;
  int iVar17;
  
  lVar7 = *(long *)PTR____stack_chk_guard_00018090;
  iVar3 = *(int *)(this + 0x27c);
  uVar4 = *(uint *)param_1;
  if (this[0x284] == (CxDrawImage)0x0) {
    uVar9 = *(uint *)(param_1 + 0x10);
    uVar10 = uVar4;
    uVar11 = uVar9;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x10);
    uVar10 = iVar3 + ~uVar4;
    uVar11 = iVar3 + ~uVar9;
  }
  if ((int)uVar10 <= (int)uVar11) {
    uVar11 = uVar10;
  }
  if (iVar3 <= (int)uVar11) {
    uVar11 = iVar3 - 1U;
  }
  uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  uVar10 = *(uint *)(param_1 + 8);
  if (this[0x285] == (CxDrawImage)0x0) {
    iVar12 = *(int *)(this + 0x280);
    uVar10 = iVar12 + ~uVar10;
    uVar13 = iVar12 + ~*(uint *)(param_1 + 0x18);
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x18);
    iVar12 = *(int *)(this + 0x280);
  }
  uVar2 = uVar13;
  if ((int)uVar10 <= (int)uVar13) {
    uVar2 = uVar10;
  }
  if (iVar12 <= (int)uVar2) {
    uVar2 = iVar12 - 1U;
  }
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  if (this[0x284] != (CxDrawImage)0x0) {
    uVar9 = iVar3 + ~uVar9;
    uVar4 = iVar3 + ~uVar4;
  }
  if ((int)uVar9 <= (int)uVar4) {
    uVar9 = uVar4;
  }
  if (iVar3 <= (int)uVar9) {
    uVar9 = iVar3 - 1U;
  }
  if ((int)uVar13 <= (int)uVar10) {
    uVar13 = uVar10;
  }
  if (iVar12 <= (int)uVar13) {
    uVar13 = iVar12 - 1U;
  }
  uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
  iVar17 = (uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU)) - uVar11;
  iVar12 = iVar17 + 1;
  lVar5 = CxImage::GetBits((uint)this);
  lVar6 = CxImage::AlphaGetPointer((long)this,0);
  uVar4 = CxImage::GetEffWidth();
  pvVar14 = (void *)(lVar5 + (ulong)(uVar11 * 3 + uVar2 * uVar4));
  pvVar15 = (void *)(lVar6 + (int)(uVar11 + uVar2 * iVar3));
  if (this[0x268] == (CxDrawImage)0x0) {
    if ((int)uVar2 <= (int)uVar13) {
      iVar16 = 0;
      do {
        _memset(pvVar15,(uint)(byte)this[0x267],(long)iVar12);
        if (-1 < iVar17) {
          lVar5 = 0;
          iVar8 = iVar17 + 1;
          do {
            pCVar1 = (CxDrawImage *)((long)pvVar14 + lVar5);
            *pCVar1 = this[0x264];
            pCVar1[1] = this[0x265];
            pCVar1[2] = this[0x266];
            lVar5 = lVar5 + 3;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        pvVar15 = (void *)((long)pvVar15 + (long)iVar3);
        pvVar14 = (void *)((long)pvVar14 + (ulong)uVar4);
        iVar16 = iVar16 + 1;
      } while (iVar16 != (uVar13 - uVar2) + 1);
    }
  }
  else if ((int)uVar2 <= (int)uVar13) {
    iVar17 = (uVar13 - uVar2) + 1;
    do {
      _memset(pvVar14,(uint)(byte)this[0x264],(long)(iVar12 * 3));
      _memset(pvVar15,(uint)(byte)this[0x267],(long)iVar12);
      pvVar14 = (void *)((long)pvVar14 + (ulong)uVar4);
      pvVar15 = (void *)((long)pvVar15 + (long)iVar3);
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SrcCopy @ 0000f4fc */

/* CxDrawImage::SrcCopy(CxDrawImage&, int, int, int, int, CxDrawImage const&, int, int) */

void CxDrawImage::SrcCopy
               (CxDrawImage *param_1,int param_2,int param_3,int param_4,int param_5,
               CxDrawImage *param_6,int param_7,int param_8)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    SrcCopy2(param_1,param_2,param_3,param_4,param_5,(CxImage *)param_6,param_7,param_8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: SrcCopy2 @ 0000f540 */

/* CxDrawImage::SrcCopy2(CxDrawImage&, int, int, int, int, CxImage const&, int, int) */

void CxDrawImage::SrcCopy2
               (CxDrawImage *param_1,int param_2,int param_3,int param_4,int param_5,
               CxImage *param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  ulong uVar22;
  undefined1 *puVar23;
  ulong uVar24;
  int iVar25;
  int iVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar26;
  
  uVar22 = (ulong)(uint)param_7;
  uVar16 = (ulong)(uint)param_2;
  lVar28 = *(long *)PTR____stack_chk_guard_00018090;
  lVar11 = CxImage::AlphaGetPointer((long)param_6,0);
  lVar12 = CxImage::AlphaGetPointer((long)param_1,0);
  uVar13 = 0;
  if ((lVar11 != 0) && (lVar12 != 0)) {
    uVar5 = CxImage::GetBpp();
    uVar6 = CxImage::GetBpp();
    uVar13 = 0;
    if ((0x17 < uVar5) && (uVar5 == uVar6)) {
      lVar14 = CxImage::GetBits((uint)param_6);
      lVar15 = CxImage::GetBits((uint)param_1);
      iVar7 = CxImage::GetHeight();
      iVar8 = CxImage::GetWidth();
      iVar3 = *(int *)(param_1 + 0x280);
      iVar4 = *(int *)(param_1 + 0x27c);
      iVar9 = CxImage::GetEffWidth();
      iVar10 = CxImage::GetEffWidth();
      if (0 < param_5) {
        uVar29 = 0;
        iVar1 = iVar7 + ~param_8;
        iVar2 = iVar3 + ~param_3;
        do {
          iVar27 = (int)uVar29;
          if ((((-1 < iVar1 - iVar27) && (iVar1 - iVar27 < iVar7)) && (-1 < iVar2 - iVar27)) &&
             ((iVar2 - iVar27 < iVar3 && (0 < param_4)))) {
            puVar19 = (undefined1 *)((lVar11 + iVar1 * iVar8) - (long)(iVar8 * iVar27));
            puVar17 = (undefined1 *)((lVar12 + iVar2 * iVar4) - (long)(iVar4 * iVar27));
            puVar18 = puVar17 + param_2;
            if (param_2 < 1) {
              puVar18 = puVar17;
            }
            puVar20 = (undefined1 *)
                      ((lVar15 + (ulong)(uint)(iVar10 * iVar2)) - (ulong)(uint)(iVar10 * iVar27));
            puVar17 = puVar20 + (-(ulong)((uint)param_2 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1)
                                + (long)param_2;
            if (param_2 < 1) {
              puVar17 = puVar20;
            }
            puVar20 = puVar19 + param_7;
            if (param_7 < 1) {
              puVar20 = puVar19;
            }
            puVar23 = (undefined1 *)
                      ((lVar14 + (ulong)(uint)(iVar9 * iVar1)) - (ulong)(uint)(iVar9 * iVar27));
            uVar24 = uVar22;
            uVar26 = uVar16;
            puVar19 = puVar23 + (-(ulong)((uint)param_7 >> 0x1f) & 0xfffffffe00000000 | uVar22 << 1)
                                + (long)param_7;
            iVar27 = param_4;
            if (param_7 < 1) {
              puVar19 = puVar23;
            }
            do {
              iVar25 = (int)uVar26;
              iVar21 = (int)uVar24;
              if ((iVar21 < 0) || (iVar8 <= iVar21)) {
                if (iVar25 < 0 || iVar4 <= iVar25) break;
                puVar17 = puVar17 + 3;
                puVar18 = puVar18 + 1;
              }
              else if (iVar25 < 0 || iVar4 <= iVar25) {
                puVar19 = puVar19 + 3;
                puVar20 = puVar20 + 1;
              }
              else {
                *puVar17 = *puVar19;
                puVar17[1] = puVar19[1];
                puVar23 = puVar19 + 2;
                puVar19 = puVar19 + 3;
                puVar17[2] = *puVar23;
                puVar17 = puVar17 + 3;
                *puVar18 = *puVar20;
                puVar18 = puVar18 + 1;
                puVar20 = puVar20 + 1;
              }
              iVar27 = iVar27 + -1;
              uVar24 = (ulong)(iVar21 + 1);
              uVar26 = (ulong)(iVar25 + 1);
            } while (iVar27 != 0);
          }
          uVar29 = uVar29 + 1;
        } while (uVar29 != (uint)param_5);
      }
      uVar13 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar13);
  }
  return;
}



/* ============================================================ */
/* Function: RotateInPlace @ 0000f808 */

/* CxDrawImage::RotateInPlace(double, CxDrawImage&) const */

void __thiscall CxDrawImage::RotateInPlace(CxDrawImage *this,double param_1,CxDrawImage *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  wchar_t *pwVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  
  lVar15 = *(long *)PTR____stack_chk_guard_00018090;
  uVar3 = *(uint *)(this + 0x27c);
  uVar25 = (ulong)uVar3;
  uVar4 = *(uint *)(this + 0x280);
  uVar26 = (ulong)uVar4;
  CreateTransparentImage(param_2,uVar3,uVar4,0xff);
  for (fVar27 = (float)((param_1 / 3.141592653589793) * 180.0); fVar27 < 0.0;
      fVar27 = fVar27 + 360.0) {
  }
  fVar29 = 0.0 - fVar27;
  fVar31 = -fVar29;
  if (0.0 <= fVar29) {
    fVar31 = fVar29;
  }
  dVar30 = 4.98503229837094e-315;
  if (fVar31 <= 0.01) {
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar15) {
      CxImage::Copy((CxImage *)param_2,SUB81(this,0),true,true);
      return;
    }
  }
  else {
    fVar29 = 90.0 - fVar27;
    fVar31 = -fVar29;
    if (0.0 <= fVar29) {
      fVar31 = fVar29;
    }
    uVar5 = (uint)this;
    uVar20 = (uint)param_2;
    if ((uVar3 != uVar4) || (0.01 < fVar31)) {
      fVar29 = 180.0 - fVar27;
      fVar31 = -fVar29;
      if (0.0 <= fVar29) {
        fVar31 = fVar29;
      }
      if (fVar31 <= 0.01) {
        lVar6 = CxImage::GetBits(uVar5);
        lVar8 = CxImage::GetBits(uVar20);
        pvVar12 = (void *)CxImage::AlphaGetPointer((long)this,0);
        lVar11 = CxImage::AlphaGetPointer((long)param_2,0);
        uVar5 = CxImage::GetEffWidth();
        uVar20 = CxImage::GetEffWidth();
        if ((((lVar6 == 0) || (lVar8 == 0)) || (pvVar12 == (void *)0x0)) ||
           ((lVar11 == 0 || (uVar5 != uVar20)))) {
          uVar26 = CxImage::Rotate180((CxImage *)this);
          if ((uVar26 & 1) == 0) {
            pwVar14 = operator_new(0x100);
            _wmemcpy(pwVar14,L"CxDrawImage::RotateInPlace(). CxImage cannot be transformed.",0x3c);
            if (*(long *)PTR____stack_chk_guard_00018090 == lVar15) {
              operator_delete(pwVar14);
              return;
            }
            goto LAB_0000fe48;
          }
        }
        else if (0 < (int)uVar4) {
          uVar25 = 0;
          uVar20 = uVar5 * (uVar4 - 1);
          iVar18 = uVar3 * (uVar4 - 1);
          do {
            _memcpy((void *)(lVar8 + (ulong)uVar20),(void *)(lVar6 + uVar25),(ulong)uVar5);
            _memcpy((void *)(lVar11 + iVar18),pvVar12,(long)(int)uVar3);
            uVar25 = (ulong)((int)uVar25 + uVar5);
            uVar20 = uVar20 - uVar5;
            iVar18 = iVar18 - uVar3;
            pvVar12 = (void *)((long)pvVar12 + (long)(int)uVar3);
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
        }
      }
      else {
        fVar27 = 270.0 - fVar27;
        fVar31 = -fVar27;
        if (0.0 <= fVar27) {
          fVar31 = fVar27;
        }
        if ((uVar3 != uVar4) || (0.01 < fVar31)) {
          dVar28 = (double)___sincos_stret(param_1);
          uVar1 = uVar3;
          if ((int)uVar3 < 0) {
            uVar1 = uVar3 + 1;
          }
          uVar2 = uVar4;
          if ((int)uVar4 < 0) {
            uVar2 = uVar4 + 1;
          }
          lVar8 = CxImage::GetBits(uVar20);
          lVar6 = CxImage::AlphaGetPointer((long)param_2,0);
          uVar26 = CxImage::GetEffWidth();
          lVar11 = CxImage::GetBits(uVar5);
          lVar13 = CxImage::AlphaGetPointer((long)this,0);
          iVar18 = CxImage::GetEffWidth();
          if (0 < (int)uVar4) {
            uVar5 = 0;
            dVar33 = (double)((int)uVar1 >> 1);
            dVar34 = (double)((int)uVar2 >> 1);
            dVar32 = dVar34 - dVar30 * dVar34;
            dVar34 = dVar28 * -dVar34 - dVar33;
            puVar7 = (undefined1 *)(lVar8 + 2);
            do {
              if (0 < (int)uVar3) {
                lVar8 = 0;
                puVar9 = puVar7;
                dVar35 = 0.5 - dVar28 * dVar33;
                dVar36 = 0.5 - dVar30 * dVar33;
                do {
                  uVar20 = (uint)(dVar36 - dVar34);
                  if ((((-1 < (int)uVar20) && ((int)uVar20 < (int)uVar3)) &&
                      (iVar21 = (int)(dVar32 + dVar35), -1 < iVar21)) && (iVar21 < (int)uVar4)) {
                    puVar19 = (undefined1 *)
                              (lVar11 + (ulong)(uint)(iVar18 * iVar21) +
                              (-(ulong)(uVar20 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar20 << 1) +
                              (long)(int)uVar20);
                    puVar9[-2] = *puVar19;
                    puVar9[-1] = puVar19[1];
                    *puVar9 = puVar19[2];
                    *(undefined1 *)(lVar6 + lVar8) =
                         *(undefined1 *)(lVar13 + (int)(uVar3 * iVar21) + (ulong)uVar20);
                  }
                  dVar36 = dVar30 + dVar36;
                  dVar35 = dVar28 + dVar35;
                  lVar8 = lVar8 + 1;
                  puVar9 = puVar9 + 3;
                } while (uVar3 != (uint)lVar8);
                lVar6 = lVar6 + lVar8;
              }
              dVar34 = dVar28 + dVar34;
              dVar32 = dVar30 + dVar32;
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + (uVar26 & 0xffffffff);
            } while (uVar5 != uVar4);
          }
        }
        else {
          lVar6 = CxImage::GetBits(uVar5);
          lVar8 = CxImage::GetBits(uVar20);
          lVar11 = CxImage::AlphaGetPointer((long)this,0);
          puVar7 = (undefined1 *)CxImage::AlphaGetPointer((long)param_2,0);
          iVar18 = CxImage::GetEffWidth();
          uVar26 = CxImage::GetEffWidth();
          if (0 < (int)uVar3) {
            uVar10 = 0;
            puVar9 = (undefined1 *)(lVar8 + 2);
            do {
              iVar21 = uVar3 + ~(uint)uVar10;
              puVar19 = (undefined1 *)(lVar6 + (ulong)(uint)(iVar21 * iVar18));
              puVar17 = (undefined1 *)(lVar11 + (int)(iVar21 * uVar3));
              uVar16 = uVar25;
              puVar23 = puVar9;
              puVar22 = puVar7;
              do {
                puVar23[-2] = *puVar19;
                puVar23[-1] = puVar19[1];
                *puVar23 = puVar19[2];
                *puVar22 = *puVar17;
                puVar22 = puVar22 + uVar25;
                puVar23 = puVar23 + (uVar26 & 0xffffffff);
                puVar19 = puVar19 + 3;
                uVar4 = (int)uVar16 - 1;
                uVar16 = (ulong)uVar4;
                puVar17 = puVar17 + 1;
              } while (uVar4 != 0);
              puVar7 = puVar7 + 1;
              uVar10 = uVar10 + 1;
              puVar9 = puVar9 + 3;
            } while (uVar10 != uVar25);
          }
        }
      }
    }
    else {
      lVar6 = CxImage::GetBits(uVar5);
      puVar7 = (undefined1 *)CxImage::GetBits(uVar20);
      lVar8 = CxImage::AlphaGetPointer((long)this,0);
      puVar9 = (undefined1 *)CxImage::AlphaGetPointer((long)param_2,0);
      uVar26 = CxImage::GetEffWidth();
      uVar10 = CxImage::GetEffWidth();
      if (0 < (int)uVar3) {
        uVar16 = 0;
        iVar18 = uVar3 * 3;
        do {
          iVar18 = iVar18 + -3;
          puVar19 = (undefined1 *)(lVar6 + 2 + (long)iVar18);
          puVar22 = (undefined1 *)(lVar8 + (int)(uVar3 + ~(uint)uVar16));
          uVar24 = uVar25;
          puVar23 = puVar7;
          puVar17 = puVar9;
          do {
            *puVar23 = puVar19[-2];
            puVar23[1] = puVar19[-1];
            puVar23[2] = *puVar19;
            puVar9 = puVar17 + 1;
            *puVar17 = *puVar22;
            puVar22 = puVar22 + uVar25;
            puVar19 = puVar19 + (uVar26 & 0xffffffff);
            puVar23 = puVar23 + 3;
            uVar4 = (int)uVar24 - 1;
            uVar24 = (ulong)uVar4;
            puVar17 = puVar9;
          } while (uVar4 != 0);
          puVar7 = puVar7 + (uVar10 & 0xffffffff);
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar25);
      }
    }
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar15) {
      return;
    }
  }
LAB_0000fe48:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CreateTransparentImage @ 0000fe50 */

/* CxDrawImage::CreateTransparentImage(int, int, unsigned char) */

void __thiscall
CxDrawImage::CreateTransparentImage(CxDrawImage *this,int param_1,int param_2,uchar param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00018090;
  this[0x276] = (CxDrawImage)0x1;
  *(undefined8 *)(this + 0x260) = 0xff00000000000000;
  this[0x268] = (CxDrawImage)0x1;
  *(undefined4 *)(this + 0x278) = 0;
  lVar4 = CxImage::Create((uint)this,param_1,param_2,0x18);
  if (lVar4 == 0) goto LAB_0000ff04;
  uVar3 = CxImage::GetWidth();
  *(undefined4 *)(this + 0x27c) = uVar3;
  uVar3 = CxImage::GetHeight();
  *(undefined4 *)(this + 0x280) = uVar3;
  _memset(*(void **)(this + 0x50),(uint)param_3,(ulong)*(uint *)(this + 0x2c));
  pvVar5 = *(void **)(this + 0x250);
  iVar1 = *(int *)(this + 0x27c);
  iVar2 = *(int *)(this + 0x280);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = _malloc((long)iVar2 * (long)iVar1);
    *(void **)(this + 0x250) = pvVar5;
    if (pvVar5 != (void *)0x0) goto LAB_0000fef4;
  }
  else {
LAB_0000fef4:
    _bzero(pvVar5,(long)iVar2 * (long)iVar1);
  }
  *(undefined2 *)(this + 0x284) = 0;
  this[0x275] = (CxDrawImage)0x0;
LAB_0000ff04:
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar4 != 0);
}



/* ============================================================ */
/* Function: SetDrawColor @ 0000ff3c */

/* CxDrawImage::SetDrawColor(unsigned int) */

void __thiscall CxDrawImage::SetDrawColor(CxDrawImage *this,uint param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  *(uint *)(this + 0x260) = param_1;
  uVar1 = param_1 >> 0x10 & 0xff;
  *(uint *)(this + 0x264) =
       (param_1 & 0xff000000 | param_1 & 0xff00 | (param_1 & 0xff) << 0x10 | param_1 >> 0x10 & 0xff)
       ^ 0xff000000;
  this[0x268] = (CxDrawImage)(uVar1 == (param_1 >> 8 & 0xff) && uVar1 == (param_1 & 0xff));
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FillCircle @ 0000ffb8 */

/* CxDrawImage::FillCircle(int, int, int) */

void __thiscall CxDrawImage::FillCircle(CxDrawImage *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00018090;
  DrawLine(this,param_1,param_2 - param_3,param_1,param_3 + param_2);
  DrawRun(this,param_1 - param_3,param_2,param_3 << 1 | 1);
  if (0 < param_3) {
    iVar8 = 1 - param_3;
    iVar6 = 3;
    iVar9 = -1;
    uVar5 = param_3 * -2;
    iVar7 = 0;
    do {
      uVar1 = iVar8 >> 0x1f;
      uVar3 = uVar5 + 2;
      if (iVar8 < 0) {
        uVar3 = uVar5;
      }
      iVar2 = iVar7 + 1;
      iVar8 = iVar6 + (uVar5 + 2 & (uVar1 ^ 0xffffffff)) + iVar8;
      param_3 = param_3 + (uVar1 ^ 0xffffffff);
      DrawRun(this,param_1 + iVar9,param_3 + param_2,iVar6);
      uVar5 = param_3 * 2 | 1;
      DrawRun(this,param_1 - param_3,param_2 + iVar7 + 1,uVar5);
      DrawRun(this,param_1 + iVar9,param_2 - param_3,iVar6);
      DrawRun(this,param_1 - param_3,param_2 + iVar9,uVar5);
      iVar6 = iVar6 + 2;
      iVar9 = iVar9 + -1;
      uVar5 = uVar3;
      iVar7 = iVar2;
    } while (iVar2 < param_3);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FillCircleExterior @ 00010130 */

/* CxDrawImage::FillCircleExterior(int, int, int) */

void __thiscall
CxDrawImage::FillCircleExterior(CxDrawImage *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00018090;
  iVar9 = *(int *)(this + 0x27c);
  iVar11 = *(int *)(this + 0x280);
  local_88 = 0;
  uStack_80 = 0;
  lStack_70 = (long)(param_2 - param_3);
  local_78 = (long)iVar9;
  FillRectangle(this,(tagRECT *)&local_88);
  lStack_a0 = (long)(param_2 + param_3 + -1);
  local_a8 = 0;
  local_98 = (long)iVar9;
  lStack_90 = (long)iVar11;
  FillRectangle(this,(tagRECT *)&local_a8);
  DrawRun(this,0,param_2,(param_1 - param_3) + 1);
  DrawRun(this,param_3 + param_1,param_2,((iVar9 + -1) - (param_3 + param_1)) + 1);
  if (0 < param_3) {
    iVar10 = 0;
    iVar11 = 1;
    iVar12 = 1 - param_3;
    uVar13 = param_3 * -2;
    iVar14 = 0;
    do {
      uVar8 = uVar13 + 2;
      if (iVar12 < 0) {
        uVar8 = uVar13;
      }
      uVar1 = iVar12 >> 0x1f;
      iVar2 = iVar14 + 1;
      iVar11 = iVar11 + 2;
      iVar12 = iVar11 + iVar12 + (uVar13 + 2 & (uVar1 ^ 0xffffffff));
      param_3 = param_3 + (uVar1 ^ 0xffffffff);
      DrawRun(this,0,param_3 + param_2,param_1 + iVar10);
      iVar6 = (iVar9 - param_1) + iVar10;
      DrawRun(this,param_1 + iVar14,param_3 + param_2,iVar6);
      iVar3 = param_2 + -1 + iVar14 + 2;
      iVar4 = (param_1 - param_3) + 1;
      DrawRun(this,0,iVar3,iVar4);
      iVar7 = param_1 + -1 + param_3;
      iVar5 = ((iVar9 + -1) - iVar7) + 1;
      DrawRun(this,iVar7,iVar3,iVar5);
      DrawRun(this,0,param_2 - param_3,param_1 + iVar10);
      DrawRun(this,param_1 + iVar14,param_2 - param_3,iVar6);
      iVar14 = param_2 + -1 + iVar10;
      DrawRun(this,0,iVar14,iVar4);
      DrawRun(this,iVar7,iVar14,iVar5);
      iVar10 = iVar10 + -1;
      uVar13 = uVar8;
      iVar14 = iVar2;
    } while (iVar2 < param_3);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CircleContainedInCircle @ 0001038c */

/* CxDrawImage::CircleContainedInCircle(int, int, int, int, int, int) */

void CxDrawImage::CircleContainedInCircle
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(param_4 - param_6 < param_1 - param_3 &&
                    (param_3 + param_1 < param_6 + param_4 &&
                    (param_5 - param_6 < param_2 - param_3 && param_3 + param_2 < param_6 + param_5)
                    ));
}



/* ============================================================ */
/* Function: FillTriangle @ 00010410 */

/* CxDrawImage::FillTriangle(int, int, int, int, int, int, unsigned int, unsigned int, unsigned int)
    */

void CxDrawImage::FillTriangle
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7
               ,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  CxDrawImage *this;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint in_stack_00000004;
  
  this = (CxDrawImage *)(ulong)(uint)param_1;
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  uVar1 = *(uint *)(this + 0x264);
  if (param_8 == param_9 && param_9 == in_stack_00000004) {
    this[0x275] = (CxDrawImage)0x0;
    uVar2 = param_8 >> 0x10 & 0xff;
    *(uint *)(this + 0x264) = ((param_8 & 0xff) << 0x10 | param_8 & 0xff00ff00 | uVar2) ^ 0xff000000
    ;
    this[0x268] = (CxDrawImage)
                  (uVar2 == ((param_8 & 0xff00ff00) >> 8 & 0xff) && uVar2 == (param_8 & 0xff));
  }
  else {
    uVar5 = CONCAT44(param_9 << 0x10,param_8 << 0x10) & 0xff000000ff0000;
    uVar4 = CONCAT44(param_9 >> 0x10,param_8 >> 0x10) & 0xff000000ff;
    *(ulong *)(this + 0x269) =
         CONCAT17((char)(param_9 >> 0x18),
                  CONCAT16((char)(uVar5 >> 0x30),
                           CONCAT15((char)(param_9 >> 8),
                                    CONCAT14((char)(uVar4 >> 0x20),
                                             CONCAT13((char)(param_8 >> 0x18),
                                                      CONCAT12((char)(uVar5 >> 0x10),
                                                               CONCAT11((char)(param_8 >> 8),
                                                                        (char)uVar4))))))) ^
         0xff000000ff000000;
    *(uint *)(this + 0x271) =
         ((in_stack_00000004 & 0xff) << 0x10 | in_stack_00000004 & 0xff00ff00 |
         in_stack_00000004 >> 0x10 & 0xff) ^ 0xff000000;
    this[0x275] = (CxDrawImage)0x1;
  }
  FillTriangle(this,param_2,param_3,param_4,param_5,param_6,param_7);
  *(uint *)(this + 0x264) = uVar1;
  this[0x268] = (CxDrawImage)
                ((uVar1 & 0xff) == (uVar1 >> 8 & 0xff) && (uVar1 & 0xff) == (uVar1 >> 0x10 & 0xff));
  this[0x275] = (CxDrawImage)0x0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FillTriangle @ 0001054c */

/* CxDrawImage::FillTriangle(int, int, int, int, int, int) */

void __thiscall
CxDrawImage::FillTriangle
          (CxDrawImage *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6
          )

{
  CxDrawImage *pCVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  
  lVar7 = *(long *)PTR____stack_chk_guard_00018090;
  dVar14 = (double)param_1;
  dVar18 = (double)param_2;
  pCVar1 = this + 0x269;
  dVar19 = (double)param_4;
  dVar25 = (double)param_6;
  dVar15 = (double)param_3;
  dVar16 = dVar19;
  if (dVar19 < dVar18) {
    uVar17 = NEON_rev64(*(undefined8 *)pCVar1,4);
    *(undefined8 *)pCVar1 = uVar17;
    dVar15 = dVar14;
    dVar16 = dVar18;
    dVar14 = (double)param_3;
    dVar18 = dVar19;
  }
  dVar19 = (double)param_5;
  dVar26 = dVar18;
  if (dVar25 < dVar18) {
    uVar2 = *(undefined4 *)pCVar1;
    *(undefined4 *)pCVar1 = *(undefined4 *)(this + 0x271);
    *(undefined4 *)(this + 0x271) = uVar2;
    dVar19 = dVar14;
    dVar26 = dVar25;
    dVar25 = dVar18;
    dVar14 = (double)param_5;
  }
  dVar18 = dVar19;
  dVar27 = dVar16;
  if (dVar25 < dVar16) {
    uVar17 = NEON_rev64(*(undefined8 *)(this + 0x26d),4);
    *(undefined8 *)(this + 0x26d) = uVar17;
    dVar18 = dVar15;
    dVar15 = dVar19;
    dVar27 = dVar25;
    dVar25 = dVar16;
  }
  dVar29 = dVar27 - dVar26;
  dVar28 = dVar25 - dVar27;
  dVar19 = 0.0 - dVar29;
  dVar16 = -dVar19;
  if (0.0 <= dVar19) {
    dVar16 = dVar19;
  }
  dVar19 = 0.0;
  if (0.01 < dVar16) {
    dVar19 = (dVar15 - dVar14) / dVar29;
  }
  dVar24 = 0.0 - dVar28;
  dVar16 = -dVar24;
  if (0.0 <= dVar24) {
    dVar16 = dVar24;
  }
  dVar24 = 0.0;
  if (0.01 < dVar16) {
    dVar24 = (dVar18 - dVar15) / dVar28;
  }
  dVar21 = 0.0 - (dVar26 - dVar25);
  dVar16 = -dVar21;
  if (0.0 <= dVar21) {
    dVar16 = dVar21;
  }
  dVar21 = dVar25 - dVar26;
  uVar9 = (uint)(byte)this[0x26b];
  dVar30 = (double)NEON_ucvtf((ulong)(byte)this[0x273]);
  uVar8 = (uint)(((dVar21 - dVar29) * (double)uVar9 + dVar29 * dVar30) / dVar21);
  uVar11 = (uint)(byte)this[0x26a];
  dVar30 = (double)NEON_ucvtf((ulong)(byte)this[0x272]);
  uVar13 = (uint)(((dVar21 - dVar29) * (double)uVar11 + dVar29 * dVar30) / dVar21);
  uVar12 = (uint)(byte)this[0x269];
  NEON_ucvtf((ulong)(byte)this[0x271]);
  dVar21 = 0.0;
  if (0.01 < dVar16) {
    dVar21 = (dVar14 - dVar18) / (dVar26 - dVar25);
  }
  uVar3 = (ulong)uVar8;
  uVar4 = (ulong)uVar13;
  for (iVar10 = (int)dVar26; (double)iVar10 < dVar27; iVar10 = iVar10 + 1) {
    dVar16 = (double)iVar10 - dVar26;
    iVar5 = (int)(dVar14 + dVar21 * dVar16);
    iVar6 = (int)(dVar14 + dVar19 * dVar16);
    if (this[0x275] == (CxDrawImage)0x0) {
      DrawRun(this,iVar5,iVar10,(iVar6 - iVar5) + 1);
    }
    else {
      if (0.0 < dVar29) {
        dVar18 = (double)NEON_ucvtf((ulong)(byte)this[0x26b]);
        dVar30 = dVar29 - dVar16;
        dVar20 = (double)NEON_ucvtf((ulong)(byte)this[0x26f]);
        uVar9 = (uint)((dVar30 * dVar18 + dVar16 * dVar20) / dVar29);
        dVar20 = (double)NEON_ucvtf((ulong)(byte)this[0x26a]);
        dVar22 = (double)NEON_ucvtf((ulong)(byte)this[0x26e]);
        uVar11 = (uint)((dVar30 * dVar20 + dVar16 * dVar22) / dVar29);
        dVar22 = (double)NEON_ucvtf((ulong)(byte)this[0x269]);
        dVar23 = (double)NEON_ucvtf((ulong)(byte)this[0x26d]);
        uVar12 = (uint)((dVar30 * dVar22 + dVar16 * dVar23) / dVar29);
        uVar8 = (uint)((dVar16 * (double)uVar3 + dVar30 * dVar18) / dVar29);
        uVar13 = (uint)((dVar16 * (double)uVar4 + dVar30 * dVar20) / dVar29);
      }
      InterpolateRun((int)this,iVar5,iVar10,(iVar6 - iVar5) + 1,uVar9,uVar11,uVar12,uVar8,uVar13);
    }
  }
  iVar10 = (int)dVar27;
  dVar16 = (double)iVar10;
  if (dVar16 < dVar25) {
    uVar12 = (uint)(byte)this[0x26d];
    uVar11 = (uint)(byte)this[0x26e];
    uVar9 = (uint)(byte)this[0x26f];
    do {
      iVar5 = (int)(dVar14 + dVar21 * (dVar16 - dVar26));
      dVar16 = dVar16 - dVar27;
      iVar6 = (int)(dVar15 + dVar24 * dVar16);
      if (this[0x275] == (CxDrawImage)0x0) {
        DrawRun(this,iVar5,iVar10,(iVar6 - iVar5) + 1);
      }
      else {
        if (0.0 < dVar28) {
          dVar18 = (double)NEON_ucvtf((ulong)(byte)this[0x26f]);
          dVar19 = dVar28 - dVar16;
          dVar29 = (double)NEON_ucvtf((ulong)(byte)this[0x273]);
          uVar9 = (uint)((dVar19 * dVar18 + dVar16 * dVar29) / dVar28);
          dVar18 = (double)NEON_ucvtf((ulong)(byte)this[0x26e]);
          dVar30 = (double)NEON_ucvtf((ulong)(byte)this[0x272]);
          uVar11 = (uint)((dVar19 * dVar18 + dVar16 * dVar30) / dVar28);
          dVar18 = (double)NEON_ucvtf((ulong)(byte)this[0x26d]);
          dVar20 = (double)NEON_ucvtf((ulong)(byte)this[0x271]);
          uVar12 = (uint)((dVar19 * dVar18 + dVar16 * dVar20) / dVar28);
          uVar8 = (uint)((dVar19 * (double)uVar3 + dVar16 * dVar29) / dVar28);
          uVar13 = (uint)((dVar19 * (double)uVar4 + dVar16 * dVar30) / dVar28);
        }
        InterpolateRun((int)this,iVar5,iVar10,(iVar6 - iVar5) + 1,uVar9,uVar11,uVar12,uVar8,uVar13);
      }
      iVar10 = iVar10 + 1;
      dVar16 = (double)iVar10;
    } while (dVar16 < dVar25);
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar7) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



/* ============================================================ */
/* Function: InterpolateRun @ 00010a18 */

/* CxDrawImage::InterpolateRun(int, int, int, int, int, int, int, int, int) */

void CxDrawImage::InterpolateRun
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
               int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong unaff_x21;
  int iVar9;
  int in_stack_00000004;
  
  uVar6 = (ulong)(uint)param_1;
  lVar8 = *(long *)PTR____stack_chk_guard_00018090;
  if (param_4 == 0) {
    iVar1 = param_8 + param_5;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar2 = param_9 + param_6;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = in_stack_00000004 + param_7;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    if (*(char *)(uVar6 + 0x284) != '\0') {
      param_2 = *(int *)(uVar6 + 0x27c) + ~param_2;
    }
    if (*(char *)(uVar6 + 0x285) == '\0') {
      param_3 = *(int *)(uVar6 + 0x280) + ~param_3;
    }
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar8) {
      CxImage::SetPixelColor
                (uVar6,(long)param_2,(long)param_3,
                 (iVar2 >> 1 & 0xffU) << 8 | (iVar1 >> 1) << 0x10 | iVar3 >> 1 & 0xffU | 0xff000000,
                 1);
      return;
    }
  }
  else {
    iVar1 = param_9;
    iVar2 = param_8;
    iVar3 = param_7;
    if ((param_4 & 0x80000000U) != 0) {
      iVar1 = param_6;
      iVar2 = param_5;
      iVar3 = in_stack_00000004;
      param_6 = param_9;
      param_5 = param_8;
    }
    bVar5 = (param_4 & 0x80000000U) != 0;
    if (bVar5) {
      in_stack_00000004 = param_7;
    }
    if (bVar5) {
      param_2 = param_4 + param_2;
      param_4 = -param_4;
    }
    if (*(char *)(uVar6 + 0x285) == '\0') {
      param_3 = *(int *)(uVar6 + 0x280) + ~param_3;
    }
    iVar9 = 0;
    do {
      uVar7 = iVar9 + param_2;
      if (*(char *)(uVar6 + 0x284) != '\0') {
        uVar7 = *(int *)(uVar6 + 0x27c) + ~uVar7;
      }
      iVar4 = 0;
      if (param_4 != 0) {
        iVar4 = iVar9 / param_4;
      }
      unaff_x21 = unaff_x21 & 0xffffffff00000000 |
                  (ulong)(iVar1 * 0x100 + iVar4 * ((iVar1 - param_6) * 0x100 & 0xff00U) & 0xff00 |
                          (iVar2 * 0x100 + iVar4 * ((iVar2 - param_5) * 0x100 & 0xff00U)) * 0x100 |
                          in_stack_00000004 * 0x100 +
                          iVar4 * ((in_stack_00000004 - iVar3) * 0x100 & 0xff00U) >> 8 & 0xff |
                         0xff000000);
      CxImage::SetPixelColor(uVar6,(long)(int)uVar7,(long)param_3,unaff_x21,1);
      iVar9 = iVar9 + 1;
    } while (param_4 + 1 != iVar9);
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar8) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FillGradient @ 00010c38 */

/* CxDrawImage::FillGradient(_TRIVERTEX*, int, void*, int) */

void __thiscall
CxDrawImage::FillGradient
          (CxDrawImage *this,_TRIVERTEX *param_1,int param_2,void *param_3,int param_4)

{
  _TRIVERTEX *p_Var1;
  _TRIVERTEX *p_Var2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  lVar4 = *(long *)PTR____stack_chk_guard_00018090;
  uVar3 = *(undefined4 *)(this + 0x278);
  *(undefined4 *)(this + 0x278) = 2;
  if (0 < param_4) {
    uVar5 = (ulong)(uint)param_4;
    plVar6 = (long *)((long)param_3 + 8);
    do {
      p_Var1 = param_1 + plVar6[-1] * 0x20;
      p_Var2 = param_1 + *plVar6 * 0x20;
      FillTriangle((int)this,*(int *)p_Var1,*(int *)(p_Var1 + 8),*(int *)p_Var2,*(int *)(p_Var2 + 8)
                   ,*(int *)(param_1 + plVar6[1] * 0x20),*(uint *)(param_1 + plVar6[1] * 0x20 + 8),
                   (*(uint *)(p_Var1 + 0x1c) >> 8 ^ 0xffffffff) << 0x18 |
                   (uint)CONCAT11(p_Var1[0x15],p_Var1[0x11]) |
                   (*(uint *)(p_Var1 + 0x18) >> 8 & 0xff) << 0x10,
                   (*(uint *)(p_Var2 + 0x1c) >> 8 ^ 0xffffffff) << 0x18 |
                   (uint)CONCAT11(p_Var2[0x15],p_Var2[0x11]) |
                   (*(uint *)(p_Var2 + 0x18) >> 8 & 0xff) << 0x10);
      plVar6 = plVar6 + 3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(undefined4 *)(this + 0x278) = uVar3;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: FillPolyPolygon @ 00010d70 */

/* CxDrawImage::FillPolyPolygon(tagPOINT const*, int const*, int, int, bool) */

void __thiscall
CxDrawImage::FillPolyPolygon
          (CxDrawImage *this,tagPOINT *param_1,int *param_2,int param_3,int param_4,bool param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined1 auVar7 [16];
  long lVar8;
  int iVar9;
  long ***ppplVar10;
  long lVar11;
  int iVar12;
  long ****pppplVar13;
  long ****pppplVar14;
  ulong uVar15;
  bool bVar16;
  int *piVar17;
  long ****pppplVar18;
  long ***ppplVar19;
  int iVar20;
  long lVar21;
  long ****pppplVar22;
  long ***ppplVar23;
  long ***local_58;
  long ***local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00018090;
  if (param_3 < 1) {
    uVar15 = 0;
  }
  else {
    iVar12 = 0;
    uVar15 = (ulong)(uint)param_3;
    piVar17 = param_2;
    do {
      iVar20 = *piVar17;
      if (iVar20 < 3) {
        iVar20 = 0;
      }
      iVar12 = iVar20 + iVar12;
      uVar15 = uVar15 - 1;
      piVar17 = piVar17 + 1;
    } while (uVar15 != 0);
    uVar15 = (ulong)iVar12;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar15;
  uVar15 = uVar15 * 0x28;
  if (SUB168(auVar7 * ZEXT816(0x28),8) != 0) {
    uVar15 = 0xffffffffffffffff;
  }
  ppplVar10 = operator_new__(uVar15);
  local_50 = (long ***)0x0;
  if (0 < param_3) {
    uVar15 = 0;
    lVar21 = 0;
    ppplVar23 = ppplVar10;
    do {
      iVar12 = param_2[uVar15];
      if (2 < iVar12) {
        iVar20 = 0;
        lVar21 = (long)(int)lVar21;
        do {
          lVar5 = *(long *)(param_1 + lVar21 * 0x10);
          lVar11 = *(long *)(param_1 + lVar21 * 0x10 + 8);
          lVar1 = lVar11 + (ulong)param_5;
          iVar3 = iVar12;
          if (iVar20 != 0) {
            iVar3 = 0;
          }
          iVar3 = iVar3 + (int)lVar21;
          lVar2 = *(long *)(param_1 + (long)iVar3 * 0x10 + -8) + (ulong)param_5;
          lVar4 = *(long *)(param_1 + (long)iVar3 * 0x10 + -0x10);
          lVar8 = lVar2;
          if (*(long *)(param_1 + (long)iVar3 * 0x10 + -8) < lVar11) {
            lVar4 = lVar5;
            lVar8 = lVar1;
            lVar5 = *(long *)(param_1 + (long)iVar3 * 0x10 + -0x10);
            lVar1 = lVar2;
          }
          iVar3 = (int)lVar8 - (int)lVar1;
          if (iVar3 != 0) {
            iVar6 = (int)lVar4 - (int)lVar5;
            iVar12 = 1;
            if (iVar6 < 1) {
              iVar12 = -1;
            }
            iVar9 = -iVar6;
            if (-1 < iVar6) {
              iVar9 = iVar6;
            }
            *(int *)(ppplVar23 + 1) = (int)lVar5;
            *(int *)((long)ppplVar23 + 0xc) = (int)lVar1;
            *(int *)(ppplVar23 + 4) = iVar3;
            *(int *)((long)ppplVar23 + 0x24) = iVar3;
            *(int *)((long)ppplVar23 + 0x14) = iVar12;
            *(uint *)(ppplVar23 + 3) = 1U - iVar3 & iVar6 >> 0x1f;
            if (iVar3 < iVar9) {
              iVar6 = 0;
              if (iVar3 != 0) {
                iVar6 = iVar9 / iVar3;
              }
              iVar12 = iVar6 * iVar12;
              iVar9 = iVar9 - iVar6 * iVar3;
            }
            else {
              iVar12 = 0;
            }
            *(int *)(ppplVar23 + 2) = iVar12;
            *(int *)((long)ppplVar23 + 0x1c) = iVar9;
            if (((long ****)local_50 == (long ****)0x0) ||
               (lVar11 = (long)*(int *)((long)local_50 + 0xc), lVar1 < lVar11)) {
              pppplVar22 = (long ****)local_50;
              pppplVar14 = &local_50;
            }
            else {
              pppplVar14 = &local_50;
              pppplVar13 = (long ****)local_50;
              do {
                if (((lVar1 == lVar11) &&
                    (pppplVar22 = pppplVar13, lVar5 <= *(int *)(pppplVar13 + 1))) ||
                   (pppplVar22 = (long ****)*pppplVar13, pppplVar14 = pppplVar13,
                   pppplVar22 == (long ****)0x0)) break;
                lVar11 = (long)*(int *)((long)pppplVar22 + 0xc);
                pppplVar13 = pppplVar22;
              } while (lVar11 <= lVar1);
            }
            *ppplVar23 = (long **)pppplVar22;
            *pppplVar14 = ppplVar23;
            ppplVar23 = ppplVar23 + 5;
            iVar12 = param_2[uVar15];
          }
          lVar21 = lVar21 + 1;
          iVar20 = iVar20 + 1;
        } while (iVar20 < iVar12);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != (uint)param_3);
    if ((long ****)local_50 != (long ****)0x0) {
      pppplVar22 = (long ****)0x0;
      local_58 = (long ***)0x0;
      iVar12 = *(int *)((long)local_50 + 0xc);
      do {
        pppplVar14 = pppplVar22;
        if ((long ****)local_50 != (long ****)0x0) {
          pppplVar13 = &local_58;
          do {
            pppplVar14 = (long ****)local_58;
            if (*(int *)((long)local_50 + 0xc) != iVar12) break;
            if (pppplVar22 != (long ****)0x0) {
              pppplVar14 = pppplVar22;
              do {
                pppplVar22 = pppplVar14;
                if (*(int *)(local_50 + 1) <= *(int *)(pppplVar14 + 1)) break;
                pppplVar22 = (long ****)*pppplVar14;
                pppplVar13 = pppplVar14;
                pppplVar14 = pppplVar22;
              } while (pppplVar22 != (long ****)0x0);
            }
            pppplVar18 = (long ****)*local_50;
            *pppplVar13 = local_50;
            *local_50 = (long **)pppplVar22;
            pppplVar13 = (long ****)local_50;
            pppplVar14 = (long ****)local_58;
            local_50 = (long ***)pppplVar18;
          } while (pppplVar18 != (long ****)0x0);
        }
        pppplVar13 = pppplVar14;
        pppplVar22 = pppplVar14;
        if (pppplVar14 != (long ****)0x0) {
          do {
            ppplVar23 = *pppplVar13;
            DrawRun(this,*(int *)(pppplVar13 + 1),iVar12,
                    *(int *)(ppplVar23 + 1) - *(int *)(pppplVar13 + 1));
            pppplVar13 = (long ****)*ppplVar23;
          } while (pppplVar13 != (long ****)0x0);
          if (pppplVar14 != (long ****)0x0) {
            pppplVar22 = &local_58;
            do {
              while (iVar20 = *(int *)((long)pppplVar14 + 0x24) + -1,
                    *(int *)((long)pppplVar14 + 0x24) = iVar20, iVar20 != 0) {
                iVar3 = *(int *)(pppplVar14 + 1);
                *(int *)(pppplVar14 + 1) = iVar3 + *(int *)(pppplVar14 + 2);
                iVar20 = *(int *)(pppplVar14 + 3) + *(int *)((long)pppplVar14 + 0x1c);
                *(int *)(pppplVar14 + 3) = iVar20;
                if (0 < iVar20) {
                  *(int *)(pppplVar14 + 1) =
                       *(int *)((long)pppplVar14 + 0x14) + iVar3 + *(int *)(pppplVar14 + 2);
                  *(int *)(pppplVar14 + 3) = iVar20 - *(int *)(pppplVar14 + 4);
                }
                pppplVar13 = (long ****)*pppplVar14;
                pppplVar22 = pppplVar14;
                pppplVar14 = pppplVar13;
                if (pppplVar13 == (long ****)0x0) goto LAB_00011064;
              }
              pppplVar14 = (long ****)*pppplVar14;
              *pppplVar22 = (long ***)pppplVar14;
            } while (pppplVar14 != (long ****)0x0);
LAB_00011064:
            pppplVar22 = (long ****)local_58;
            if (((long ****)local_58 != (long ****)0x0) &&
               (ppplVar23 = (long ***)*local_58, ppplVar23 != (long ***)0x0)) {
              bVar16 = false;
              pppplVar14 = &local_58;
LAB_0001107c:
              do {
                if (*(int *)(ppplVar23 + 1) < *(int *)(pppplVar22 + 1)) {
                  ppplVar19 = (long ***)*ppplVar23;
                  *pppplVar14 = ppplVar23;
                  **pppplVar22 = (long **)pppplVar22;
                  *pppplVar22 = ppplVar19;
                  pppplVar14 = (long ****)*pppplVar14;
                  pppplVar22 = (long ****)*pppplVar14;
                  ppplVar23 = *pppplVar22;
                  bVar16 = true;
                  if (ppplVar23 != (long ***)0x0) goto LAB_0001107c;
                }
                else {
                  ppplVar23 = (long ***)**pppplVar22;
                  pppplVar14 = pppplVar22;
                  pppplVar22 = (long ****)*pppplVar22;
                  if (ppplVar23 != (long ***)0x0) goto LAB_0001107c;
                  pppplVar22 = (long ****)local_58;
                  if (!bVar16) break;
                }
                bVar16 = false;
                ppplVar23 = (long ***)*local_58;
                pppplVar14 = &local_58;
                pppplVar22 = (long ****)local_58;
              } while (ppplVar23 != (long ***)0x0);
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while ((long ****)local_50 != (long ****)0x0 || pppplVar22 != (long ****)0x0);
    }
  }
  operator_delete__(ppplVar10);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Reset @ 00011134 */

/* CxDrawImage::Reset() */

void __thiscall CxDrawImage::Reset(CxDrawImage *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  CxImage::Clear((uchar)this);
  _bzero(this + 0x10,0x238);
  *(undefined8 *)(this + 0x26f) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x27e) = 0;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxDrawImage @ 000111bc */

/* CxDrawImage::~CxDrawImage() */

void __thiscall CxDrawImage::~CxDrawImage(CxDrawImage *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    CxImage::~CxImage((CxImage *)this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxDrawImage @ 00011200 */

/* CxDrawImage::~CxDrawImage() */

void __thiscall CxDrawImage::~CxDrawImage(CxDrawImage *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)CxImage::~CxImage((CxImage *)this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxImage @ 00011248 */

/* CxImage::~CxImage() */

CxImage * __thiscall CxImage::~CxImage(CxImage *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined **)this = PTR_vtable_00018060 + 0x10;
  CxImage::Destroy();
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxImage @ 000112b4 */

/* CxImage::~CxImage() */

void __thiscall CxImage::~CxImage(CxImage *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    ~CxImage(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~CxImage @ 000112f8 */

/* CxImage::~CxImage() */

void __thiscall CxImage::~CxImage(CxImage *this)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  pvVar1 = (void *)~CxImage(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    operator_delete(pvVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CreateOCRImage @ 00011340 */

/* SolidOCR::CreateOCRImage(CxImage const&) */

OCRImage * SolidOCR::CreateOCRImage(CxImage *param_1)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  OCRImage *this;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  
  lVar16 = *(long *)PTR____stack_chk_guard_00018090;
  iVar3 = CxImage::IsValid();
  if (iVar3 == 0) {
LAB_00011560:
    this = (OCRImage *)0x0;
  }
  else {
    iVar3 = CxImage::GetBpp();
    iVar4 = CxImage::GetWidth();
    uVar5 = CxImage::GetHeight();
    uVar6 = CxImage::GetEffWidth();
    uVar7 = CxImage::GetNumColors();
    this = operator_new(0x38);
    uVar20 = 0x100000000;
    *(undefined4 *)(this + 0x1c) = 1;
    *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
    *(undefined **)this = PTR_vtable_00018068 + 0x10;
    *(undefined8 *)(this + 0x14) = 0x100000000;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 8) = 0x48;
    *(int *)(this + 0xc) = iVar4;
    *(uint *)(this + 0x10) = uVar5;
    uVar8 = CxImage::GetXDPI();
    *(undefined4 *)(this + 8) = uVar8;
    if (uVar7 == 0) {
      uVar7 = CxImage::GetBpp();
      if (uVar7 < 9) {
        uVar9 = CxImage::GetBpp();
        uVar7 = 2 << (ulong)(uVar9 & 0x1f);
        OCRImage::CreateEmptyPalette(this,(ulong)uVar7);
        lVar14 = (**(code **)(*(long *)this + 0x48))(this);
        if (uVar9 < 0x1f) {
          uVar18 = 0;
          uVar9 = uVar7 - 1;
          if (uVar7 == 0 || uVar9 == 0) {
            uVar7 = 1;
          }
          puVar17 = (undefined1 *)(lVar14 + 1);
          do {
            uVar2 = (undefined1)(int)(((double)(uVar18 & 0xffffffff) * 255.0) / (double)uVar9);
            puVar17[-1] = uVar2;
            *puVar17 = uVar2;
            puVar17[1] = uVar2;
            uVar18 = uVar18 + 1;
            puVar17 = puVar17 + 4;
          } while (uVar7 != uVar18);
        }
      }
    }
    else {
      OCRImage::CreateEmptyPalette(this,(ulong)uVar7);
      pvVar12 = (void *)(**(code **)(*(long *)this + 0x48))(this);
      pvVar13 = (void *)CxImage::GetPalette();
      _memcpy(pvVar12,pvVar13,(ulong)uVar7 << 2);
      lVar14 = CxImage::GetTransIndex();
      if (lVar14 != -1) {
        puVar1 = (undefined2 *)((long)pvVar12 + lVar14 * 4);
        *(undefined1 *)(puVar1 + 1) = 0xff;
        *puVar1 = 0xffff;
      }
    }
    iVar10 = CxImage::GetBpp();
    switch(iVar10) {
    case 1:
      break;
    case 2:
      uVar20 = 0x200000001;
      break;
    case 3:
    case 5:
    case 6:
    case 7:
switchD_0001152c_caseD_3:
      (**(code **)(*(long *)this + 8))(this);
      goto LAB_00011560;
    case 4:
      uVar20 = 0x400000002;
      break;
    case 8:
      uVar20 = 0x800000004;
      break;
    default:
      if (iVar10 != 0x18) goto switchD_0001152c_caseD_3;
      uVar20 = 0x800000006;
    }
    *(undefined8 *)(this + 0x14) = uVar20;
    *(uint *)(this + 0x1c) = uVar6;
    iVar10 = (**(code **)(*(long *)this + 0x20))(this);
    iVar11 = (**(code **)(*(long *)this + 0x38))(this);
    pvVar12 = operator_new((ulong)(uint)(iVar11 * iVar10));
    *(void **)(this + 0x20) = pvVar12;
    pvVar12 = (void *)CxImage::GetBits((uint)param_1);
    switch(iVar3) {
    case 1:
      if (uVar5 != 0) {
        uVar19 = 0;
        uVar18 = 0;
        do {
          lVar14 = (**(code **)(*(long *)this + 0x40))(this);
          iVar3 = (**(code **)(*(long *)this + 0x38))(this);
          uVar15 = (**(code **)(*(long *)this + 0x38))(this);
          _memcpy((void *)(lVar14 + (ulong)(uint)(iVar3 * (int)uVar18)),
                  (void *)((long)pvVar12 + uVar19),uVar15 & 0xffffffff);
          uVar18 = uVar18 + 1;
          uVar19 = (ulong)((int)uVar19 + uVar6);
        } while (uVar5 != uVar18);
      }
      break;
    case 2:
    case 4:
    case 8:
      if (uVar5 != 0) {
        uVar19 = 0;
        uVar18 = 0;
        do {
          lVar14 = (**(code **)(*(long *)this + 0x40))(this);
          iVar3 = (**(code **)(*(long *)this + 0x38))(this);
          uVar15 = (**(code **)(*(long *)this + 0x38))(this);
          _memcpy((void *)(lVar14 + (ulong)(uint)(iVar3 * (int)uVar18)),
                  (void *)((long)pvVar12 + uVar19),uVar15 & 0xffffffff);
          uVar18 = uVar18 + 1;
          uVar19 = (ulong)((int)uVar19 + uVar6);
        } while (uVar5 != uVar18);
      }
      break;
    case 3:
    case 5:
    case 6:
    case 7:
      break;
    default:
      if (iVar3 == 0x18) {
        if (iVar4 * 3 == uVar6) {
          pvVar13 = (void *)(**(code **)(*(long *)this + 0x40))(this);
          _memcpy(pvVar13,pvVar12,(ulong)(uVar6 * uVar5));
        }
        else if (uVar5 != 0) {
          uVar19 = 0;
          uVar18 = 0;
          do {
            pvVar12 = (void *)CxImage::GetBits((uint)param_1);
            lVar14 = (**(code **)(*(long *)this + 0x40))(this);
            _memcpy((void *)(lVar14 + uVar19),pvVar12,(ulong)uVar6);
            uVar18 = uVar18 + 1;
            uVar19 = (ulong)((int)uVar19 + uVar6);
          } while (uVar5 != uVar18);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar16) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return this;
}



/* ============================================================ */
/* Function: CreateEmptyPalette @ 000117b4 */

/* SolidOCR::OCRImage::CreateEmptyPalette(unsigned long) */

void __thiscall SolidOCR::OCRImage::CreateEmptyPalette(OCRImage *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x28));
  }
  *(undefined8 *)(this + 0x28) = 0;
  if (param_1 == 0) {
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
      return;
    }
  }
  else {
    sVar4 = (param_1 + 1) * 4;
    uVar1 = sVar4;
    if (param_1 + 1 >> 0x3e != 0) {
      uVar1 = 0xffffffffffffffff;
    }
    pvVar2 = operator_new__(uVar1);
    *(void **)(this + 0x28) = pvVar2;
    if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
      _memset(pvVar2,0xff,sVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRLogFont @ 00011864 */

/* SolidOCR::GetOCRLogFont(wchar_t const*, wchar_t const*, unsigned long) */

void __thiscall
SolidOCR::GetOCRLogFont(SolidOCR *this,wchar_t *param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t wVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  wchar_t **ppwVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined8 *in_x8;
  SolidOCR *pSVar8;
  byte bVar9;
  byte bVar10;
  wchar_t *pwVar11;
  wchar_t **ppwVar12;
  long lVar13;
  ulong uVar14;
  wchar_t *local_80;
  size_t local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00018090;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  bVar9 = 0x20;
  if (((ulong)param_2 & 0x200) != 0) {
    bVar9 = 0x10;
  }
  bVar10 = 1;
  if (((ulong)param_2 & 8) == 0) {
    bVar10 = 2;
  }
  *(byte *)((long)in_x8 + 0x1b) = bVar10 | bVar9;
  uVar7 = 400;
  if (((ulong)param_2 & 2) != 0) {
    uVar7 = 700;
  }
  *(undefined4 *)(in_x8 + 2) = uVar7;
  *(byte *)((long)in_x8 + 0x14) = (byte)((uint)param_2 >> 2) & 1;
  if (this != (SolidOCR *)0x0) {
    iVar3 = *(int *)this;
    pSVar8 = this;
    while (iVar3 != 0) {
      pSVar8 = pSVar8 + 4;
      if (iVar3 < 0x20) goto LAB_00011918;
      iVar3 = *(int *)pSVar8;
    }
    _wcscpy_s((long)in_x8 + 0x1c,0x100,this);
  }
LAB_00011918:
  if (param_1 != (wchar_t *)0x0) {
    wVar1 = *param_1;
    pwVar11 = param_1;
    while (wVar1 != L'\0') {
      pwVar11 = pwVar11 + 1;
      if (wVar1 < L' ') goto LAB_00011a58;
      wVar1 = *pwVar11;
    }
    _wcscpy_s((long)in_x8 + 0x1c,0x100,param_1);
    lVar13 = 0;
    do {
      sVar4 = _wcslen(param_1);
      if (0x3fffffffffffffef < sVar4) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar4 < 5) {
        uStack_70 = CONCAT17((char)sVar4,(undefined7)uStack_70);
        ppwVar5 = &local_80;
        ppwVar12 = &local_80;
        if (sVar4 != 0) goto LAB_000119a8;
      }
      else {
        uVar14 = sVar4 + 4 & 0xfffffffffffffffc;
        ppwVar5 = operator_new(uVar14 << 2);
        uStack_70 = uVar14 | 0x8000000000000000;
        local_80 = (wchar_t *)ppwVar5;
        local_78 = sVar4;
LAB_000119a8:
        _wmemcpy((wchar_t *)ppwVar5,param_1,sVar4);
        ppwVar12 = ppwVar5;
      }
      *(wchar_t *)((long)ppwVar12 + sVar4 * 4) = L'\0';
      pwVar11 = *(wchar_t **)
                 ((long)&GetOCRLogFont(wchar_t_const*,wchar_t_const*,unsigned_long)::
                         arrOCRFontFamilyMapping + lVar13);
      sVar6 = _wcslen(pwVar11);
      sVar4 = local_78;
      if (-1 < (char)uStack_70._7_1_) {
        sVar4 = (ulong)uStack_70._7_1_;
      }
      if (sVar6 == sVar4) {
        iVar3 = std::wstring::compare
                          ((ulong)&local_80,0,(wchar_t *)0xffffffffffffffff,(ulong)pwVar11);
        bVar2 = iVar3 == 0;
        if ((long)uStack_70 < 0) {
LAB_00011a18:
          operator_delete(local_80);
        }
      }
      else {
        bVar2 = false;
        if (((uint)(int)(char)uStack_70._7_1_ >> 7 & 1) != 0) goto LAB_00011a18;
      }
      if (bVar2) {
        _wcscpy_s((long)in_x8 + 0x1c,0x100,*(undefined8 *)((long)&DAT_00018450 + lVar13));
        *(undefined1 *)((long)in_x8 + 0x1b) = (&DAT_00018458)[lVar13];
        *(undefined1 *)((long)in_x8 + 0x17) = (&DAT_00018459)[lVar13];
        break;
      }
      lVar13 = lVar13 + 0x18;
    } while (lVar13 != 0x1f8);
  }
LAB_00011a58:
  *(undefined4 *)in_x8 = 10;
  if (*(long *)PTR____stack_chk_guard_00018090 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetOCRLogFont @ 00011aac */

/* SolidOCR::GetOCRLogFont(SolidOCR::IOCRResultsTextChar*) */

void SolidOCR::GetOCRLogFont(IOCRResultsTextChar *param_1)

{
  SolidOCR *this;
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  ulong in_x3;
  long lVar3;
  
  lVar3 = *(long *)PTR____stack_chk_guard_00018090;
  this = (SolidOCR *)(**(code **)(*(long *)param_1 + 0x38))();
  pwVar1 = (wchar_t *)(**(code **)(*(long *)param_1 + 0x30))(param_1);
  pwVar2 = (wchar_t *)(**(code **)(*(long *)param_1 + 0x50))(param_1);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar3) {
    GetOCRLogFont(this,pwVar1,pwVar2,in_x3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: OCRImageBase2CxImage @ 00011b4c */

/* SolidOCR::OCRImageBase2CxImage(SolidOCR::OCRImageBase const*, bool, CxImage&) */

void SolidOCR::OCRImageBase2CxImage(OCRImageBase *param_1,bool param_2,CxImage *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  void *pvVar14;
  ulong uVar15;
  void *pvVar16;
  int iVar17;
  long lVar18;
  byte *pbVar19;
  byte bVar20;
  long lVar21;
  byte *pbVar22;
  bool bVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  ulong uVar26;
  
  lVar18 = *(long *)PTR____stack_chk_guard_00018090;
  iVar2 = (**(code **)(*(long *)param_1 + 0x28))();
  if (iVar2 == 8) {
LAB_00011b9c:
    uVar10 = 0;
    goto LAB_000120b8;
  }
  iVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  lVar11 = (**(code **)(*(long *)param_1 + 0x40))(param_1);
  iVar3 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  uVar4 = (uint)param_3;
  if (iVar2 == 7) {
    uVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
    uVar6 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
    lVar12 = CxImage::Create(uVar4,uVar5,uVar6,0x18);
    uVar10 = 0;
    if (lVar12 == 0) goto LAB_000120b8;
    CxImage::AlphaCreate();
    uVar5 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
    if (uVar5 == 0) {
LAB_00011d20:
      CxImage::AlphaDelete();
    }
    else {
      uVar26 = 0;
      bVar23 = false;
      uVar6 = 0;
      do {
        puVar13 = (undefined1 *)CxImage::GetBits(uVar4);
        lVar12 = CxImage::AlphaGetPointer((long)param_3,0);
        iVar2 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
        if (iVar2 != 0) {
          lVar21 = 0;
          iVar2 = uVar5 + ~uVar6;
          if (!param_2) {
            iVar2 = (int)uVar26;
          }
          puVar25 = (undefined1 *)(lVar11 + (ulong)(uint)(iVar2 * iVar3));
          do {
            *puVar13 = *puVar25;
            puVar13[1] = puVar25[1];
            puVar13[2] = puVar25[2];
            if (puVar25[3] != -1) {
              *(undefined1 *)(lVar12 + lVar21) = puVar25[3];
              bVar23 = true;
            }
            uVar7 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
            lVar21 = lVar21 + 1;
            puVar25 = puVar25 + 4;
            puVar13 = puVar13 + 3;
          } while ((uint)lVar21 < uVar7);
        }
        uVar26 = uVar26 + 1;
        uVar6 = uVar6 + 1;
      } while (uVar26 != uVar5);
      if (!bVar23) goto LAB_00011d20;
    }
    (**(code **)(*(long *)param_1 + 0x10))(param_1);
    CxImage::SetYDPI((long)param_3);
    (**(code **)(*(long *)param_1 + 0x10))(param_1);
    CxImage::SetXDPI((long)param_3);
  }
  else {
    iVar2 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
    uVar5 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
    if (uVar5 < 9) {
      iVar17 = *(int *)(&DAT_00016a64 + (long)(int)uVar5 * 4);
    }
    else {
      iVar17 = 0;
    }
    iVar8 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
    if (iVar8 == 1) {
      iVar8 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
      iVar9 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      pvVar14 = operator_new__((ulong)(uint)(iVar8 * iVar9 * 2));
      iVar8 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      if (iVar8 != 0) {
        uVar26 = 0;
        do {
          iVar8 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
          if (iVar8 != 0) {
            uVar5 = 0;
            uVar6 = iVar3 * (int)uVar26;
            pbVar24 = (byte *)(lVar11 + (ulong)uVar6);
            pbVar19 = (byte *)((long)pvVar14 + (ulong)(uVar6 * 2));
            do {
              switch(uVar5 & 3) {
              case 0:
                bVar20 = *pbVar24 >> 2;
                goto LAB_00011e64;
              case 1:
                pbVar22 = pbVar19 + 1;
                bVar20 = *pbVar24 >> 4 & 3 | *pbVar19;
                break;
              case 2:
                bVar20 = *pbVar24 << 2;
LAB_00011e64:
                bVar20 = bVar20 & 0x30;
                pbVar22 = pbVar19;
                break;
              case 3:
                pbVar22 = pbVar19 + 1;
                bVar20 = *pbVar19 | *pbVar24 & 3;
                pbVar24 = pbVar24 + 1;
              }
              *pbVar19 = bVar20;
              uVar5 = uVar5 + 1;
              uVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
              pbVar19 = pbVar22;
            } while (uVar5 < uVar6);
          }
          uVar26 = uVar26 + 1;
          uVar15 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
        } while (uVar26 < (uVar15 & 0xffffffff));
      }
      uVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
      uVar6 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      uVar26 = CxImage::CreateFromArray
                         ((uchar *)param_3,(uint)pvVar14,uVar5,uVar6,4,SUB41(iVar3 << 1,0));
      operator_delete__(pvVar14);
      CxImage::SetClrImportant(uVar4);
      if ((uVar26 & 1) == 0) goto LAB_00011b9c;
    }
    else {
      uVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
      uVar6 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      uVar10 = CxImage::CreateFromArray
                         ((uchar *)param_3,(uint)lVar11,uVar5,uVar6,iVar17 * iVar2,SUB41(iVar3,0));
      if ((int)uVar10 == 0) goto LAB_000120b8;
    }
    iVar3 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
    if ((iVar3 == 5) && (iVar3 = CxImage::GetHeight(), iVar3 != 0)) {
      uVar5 = 0;
      do {
        puVar13 = (undefined1 *)CxImage::GetBits(uVar4);
        iVar3 = CxImage::GetWidth();
        if (iVar3 * 3 != 0) {
          puVar25 = puVar13 + (uint)(iVar3 * 3);
          do {
            uVar1 = *puVar13;
            *puVar13 = puVar13[2];
            puVar13[2] = uVar1;
            puVar13 = puVar13 + 3;
          } while (puVar13 < puVar25);
        }
        uVar5 = uVar5 + 1;
        uVar6 = CxImage::GetHeight();
      } while (uVar5 < uVar6);
    }
    lVar11 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    if (lVar11 != 0) {
      pvVar14 = (void *)CxImage::GetPalette();
      pvVar16 = (void *)(**(code **)(*(long *)param_1 + 0x48))(param_1);
      _memcpy(pvVar14,pvVar16,(ulong)(uint)(4 << (ulong)(iVar17 * iVar2 & 0x1f)));
      lVar11 = (**(code **)(*(long *)param_1 + 0x50))(param_1);
      if (lVar11 != -1) {
        (**(code **)(*(long *)param_1 + 0x50))(param_1);
        CxImage::SetTransIndex((long)param_3);
      }
    }
  }
  (**(code **)(*(long *)param_1 + 0x10))(param_1);
  CxImage::SetYDPI((long)param_3);
  (**(code **)(*(long *)param_1 + 0x10))(param_1);
  CxImage::SetXDPI((long)param_3);
  uVar10 = 1;
LAB_000120b8:
  if (*(long *)PTR____stack_chk_guard_00018090 != lVar18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar10);
  }
  return;
}



/* ============================================================ */
/* Function: MakeCxImage @ 000120f4 */

/* WARNING: Removing unreachable block (ram,0x000123fc) */
/* WARNING: Removing unreachable block (ram,0x00012398) */
/* WARNING: Removing unreachable block (ram,0x00012388) */
/* WARNING: Removing unreachable block (ram,0x000123d8) */
/* WARNING: Removing unreachable block (ram,0x00012a94) */
/* WARNING: Removing unreachable block (ram,0x0001234c) */
/* WARNING: Removing unreachable block (ram,0x00012aa0) */
/* WARNING: Removing unreachable block (ram,0x000123bc) */
/* SolidOCR::MakeCxImage(SolidOCR::IOCRResultsImageRegion*, SolidOCR::OCRImageBase const*, CxImage&,
   bool) */

undefined8
SolidOCR::MakeCxImage
          (IOCRResultsImageRegion *param_1,OCRImageBase *param_2,CxImage *param_3,bool param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  OCRImageBase *pOVar21;
  ulong uVar22;
  uint *puVar23;
  char *pcVar24;
  tagPOINT *ptVar25;
  int *piVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  void *pvVar29;
  undefined1 *puVar30;
  uint uVar31;
  undefined1 *puVar32;
  undefined8 uVar33;
  long lVar34;
  ulong uVar35;
  uint uVar36;
  size_t sVar37;
  tagPOINT *local_310;
  tagPOINT *local_308;
  tagPOINT *local_300;
  CxDrawImage aCStack_2f8 [648];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00018090;
  CxDrawImage::CxDrawImage(aCStack_2f8);
  lVar20 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  if (lVar20 == 0) {
    uVar12 = (**(code **)(*(long *)param_2 + 0x20))(param_2);
    uVar13 = (**(code **)(*(long *)param_2 + 0x18))(param_2);
    puVar23 = (uint *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
    uVar19 = *puVar23;
    uVar4 = puVar23[1];
    uVar5 = puVar23[3];
    if (puVar23[2] <= uVar13) {
      uVar13 = puVar23[2];
    }
    uVar13 = uVar13 - uVar19;
    uVar1 = -uVar13;
    if (-1 < (int)uVar13) {
      uVar1 = uVar13;
    }
    uVar36 = uVar12;
    if (uVar5 <= uVar12) {
      uVar36 = uVar5;
    }
    uVar36 = uVar36 - uVar4;
    uVar3 = -uVar36;
    if (-1 < (int)uVar36) {
      uVar3 = uVar36;
    }
    iVar14 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
    if (iVar14 < 3) {
      bVar10 = false;
    }
    else {
      iVar18 = 0;
      local_310 = (tagPOINT *)0x0;
      local_308 = (tagPOINT *)0x0;
      local_300 = (tagPOINT *)0x0;
      do {
        iVar2 = 0;
        if (iVar14 != iVar18) {
          iVar2 = iVar18;
        }
        pcVar24 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1,iVar2);
        lVar20 = (long)(int)((int)pcVar24 - uVar19);
        lVar34 = (long)(int)((int)((ulong)pcVar24 >> 0x20) - uVar4);
        if (local_308 == local_300) {
          sVar37 = (long)local_308 - (long)local_310;
          uVar35 = (long)sVar37 >> 4;
          uVar22 = uVar35 + 1;
          if (uVar22 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          if (uVar22 <= (ulong)((long)sVar37 >> 3)) {
            uVar22 = (long)sVar37 >> 3;
          }
          if (0x7fffffffffffffe < uVar35) {
            uVar22 = 0xfffffffffffffff;
          }
          if (uVar22 == 0) {
            ptVar25 = (tagPOINT *)0x0;
          }
          else {
            if (uVar22 >> 0x3c != 0) {
              std::__throw_length_error(pcVar24);
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x12aa8);
              (*pcVar9)();
            }
            ptVar25 = operator_new(uVar22 << 4);
          }
          local_308 = ptVar25 + uVar35 * 0x10;
          *(long *)local_308 = lVar20;
          *(long *)(local_308 + 8) = lVar34;
          if (0 < (long)sVar37) {
            _memcpy(ptVar25,local_310,sVar37);
          }
          local_300 = ptVar25 + uVar22 * 0x10;
          local_308 = local_308 + 0x10;
          if (local_310 != (tagPOINT *)0x0) {
            operator_delete(local_310);
          }
        }
        else {
          *(long *)local_308 = lVar20;
          *(long *)(local_308 + 8) = lVar34;
          ptVar25 = local_310;
          local_308 = local_308 + 0x10;
        }
        local_310 = ptVar25;
        iVar18 = iVar18 + 1;
      } while (iVar14 + 1 != iVar18);
      piVar26 = operator_new(4);
      *piVar26 = iVar14 + 1;
      bVar10 = (long)local_308 - (long)local_310 != 0x50;
      if (bVar10) {
        CxDrawImage::CreateTransparentImage(aCStack_2f8,uVar1,uVar3,'\0');
        CxImage::AlphaSet((uchar)aCStack_2f8);
        CxDrawImage::SetDrawColor(aCStack_2f8,0xffffff);
        CxDrawImage::FillPolyPolygon(aCStack_2f8,local_310,piVar26,1,1,true);
        CxImage::Flip();
      }
      if (piVar26 != (int *)0x0) {
        operator_delete(piVar26);
      }
      if (local_310 != (tagPOINT *)0x0) {
        operator_delete(local_310);
      }
    }
    iVar14 = (**(code **)(*(long *)param_2 + 0x30))(param_2);
    uVar15 = (**(code **)(*(long *)param_2 + 0x28))(param_2);
    if (uVar15 < 9) {
      iVar18 = *(int *)(&DAT_00016a64 + (long)(int)uVar15 * 4);
    }
    else {
      iVar18 = 0;
    }
    uVar15 = iVar18 * iVar14;
    if (uVar15 < 0x19 && (1 << (ulong)(uVar15 & 0x1f) & 0x1000116U) != 0) {
      lVar20 = CxImage::Create((uint)param_3,uVar1,uVar3,uVar15);
      if (lVar20 != 0) {
        (**(code **)(*(long *)param_2 + 0x10))(param_2);
        CxImage::SetYDPI((long)param_3);
        (**(code **)(*(long *)param_2 + 0x10))(param_2);
        CxImage::SetXDPI((long)param_3);
        CxImage::Clear((uchar)param_3);
        if (uVar15 == 1) {
          puVar27 = (undefined4 *)CxImage::GetPalette();
          puVar28 = (undefined4 *)(**(code **)(*(long *)param_2 + 0x48))(param_2);
          if (puVar28 == (undefined4 *)0x0) {
            *(undefined1 *)((long)puVar27 + 2) = 0xff;
            *(undefined2 *)puVar27 = 0xffff;
            *(undefined1 *)((long)puVar27 + 6) = 0;
            *(undefined2 *)(puVar27 + 1) = 0;
          }
          else {
            *puVar27 = *puVar28;
            puVar27[1] = puVar28[1];
          }
        }
        else if ((uVar15 < 9) && ((1 << (ulong)(uVar15 & 0x1f) & 0x114U) != 0)) {
          uVar17 = CxImage::GetNumColors();
          puVar28 = (undefined4 *)CxImage::GetPalette();
          puVar27 = (undefined4 *)(**(code **)(*(long *)param_2 + 0x48))(param_2);
          if (puVar27 == (undefined4 *)0x0) {
            if (uVar17 != 0) {
              uVar22 = 0;
              puVar30 = (undefined1 *)((long)puVar28 + 1);
              do {
                uVar6 = (undefined1)uVar22;
                *puVar30 = uVar6;
                puVar30[1] = uVar6;
                puVar30[-1] = uVar6;
                uVar22 = uVar22 + 1;
                puVar30 = puVar30 + 4;
              } while (uVar17 != uVar22);
            }
          }
          else if (uVar17 != 0) {
            uVar22 = (ulong)uVar17;
            do {
              *puVar28 = *puVar27;
              uVar22 = uVar22 - 1;
              puVar27 = puVar27 + 1;
              puVar28 = puVar28 + 1;
            } while (uVar22 != 0);
          }
        }
        lVar20 = (**(code **)(*(long *)param_2 + 0x48))(param_2);
        if ((lVar20 != 0) &&
           (lVar20 = (**(code **)(*(long *)param_2 + 0x50))(param_2), lVar20 != -1)) {
          (**(code **)(*(long *)param_2 + 0x50))(param_2);
          CxImage::SetTransIndex((long)param_3);
        }
        if (uVar36 != 0) {
          uVar36 = 0;
          if (uVar3 < 2) {
            uVar3 = 1;
          }
          do {
            uVar17 = (uVar12 - uVar4) - uVar36;
            if (!param_4) {
              uVar17 = (uVar12 - uVar5) + uVar36;
            }
            uVar16 = (**(code **)(*(long *)param_2 + 0x20))(param_2);
            if (uVar17 < uVar16) {
              lVar20 = (**(code **)(*(long *)param_2 + 0x40))(param_2);
              iVar14 = (**(code **)(*(long *)param_2 + 0x38))(param_2);
              pvVar29 = (void *)CxImage::GetBits((uint)param_3);
              lVar20 = lVar20 + (ulong)(iVar14 * uVar17);
              if (uVar15 == 0x18) {
                uVar17 = (**(code **)(*(long *)param_2 + 0x28))(param_2);
                if (uVar17 < 9) {
                  iVar14 = *(int *)(&DAT_00016a64 + (long)(int)uVar17 * 4);
                }
                else {
                  iVar14 = 0;
                }
                iVar18 = (**(code **)(*(long *)param_2 + 0x28))(param_2);
                puVar30 = (undefined1 *)(lVar20 + (ulong)(iVar14 * uVar19));
                uVar17 = uVar1 * 3;
                if (iVar18 == 5) {
                  if (uVar13 != 0) {
                    uVar17 = 0;
                    puVar32 = (undefined1 *)((long)pvVar29 + 2);
                    do {
                      *puVar32 = *puVar30;
                      puVar32[-1] = puVar30[1];
                      puVar32[-2] = puVar30[2];
                      uVar17 = uVar17 + 1;
                      puVar32 = puVar32 + 3;
                      puVar30 = puVar30 + 3;
                    } while (uVar17 < uVar1);
                  }
                }
                else {
LAB_0001299c:
                  _memcpy(pvVar29,puVar30,(ulong)uVar17);
                }
              }
              else if (uVar15 == 1) {
                if ((uVar19 & 7) == 0) {
                  _memcpy(pvVar29,(void *)(lVar20 + (ulong)(uVar19 >> 3)),(ulong)(uVar1 >> 3));
                }
                else if (uVar13 != 0) {
                  uVar17 = 0;
                  do {
                    uVar16 = (uint)*(ushort *)(lVar20 + (ulong)(uVar19 + uVar17 >> 3));
                    *(char *)((long)pvVar29 + (ulong)(uVar17 >> 3)) =
                         (char)(((((uVar16 & 0xff00) << 0x10) >> 8 | uVar16 << 0x18) >> 0x10) >>
                               (ulong)(8 - (uVar19 & 7) & 0x1f));
                    uVar17 = uVar17 + 8;
                  } while (uVar17 < uVar1);
                }
                if ((uVar1 & 7) != 0) {
                  *(undefined1 *)((long)pvVar29 + (ulong)(uVar1 >> 3)) = 0;
                }
              }
              else {
                if (uVar15 != 2) {
                  if (uVar15 == 8) {
                    uVar17 = (**(code **)(*(long *)param_2 + 0x28))(param_2);
                    if (uVar17 < 9) {
                      iVar14 = *(int *)(&DAT_00016a64 + (long)(int)uVar17 * 4);
                    }
                    else {
                      iVar14 = 0;
                    }
                    puVar30 = (undefined1 *)(lVar20 + (ulong)(iVar14 * uVar19));
                    uVar17 = uVar1;
                    goto LAB_0001299c;
                  }
                  if (uVar15 != 4) goto LAB_00012a34;
                }
                uVar17 = 0;
                if ((uVar15 & 0xff) != 0) {
                  uVar17 = 8 / (uVar15 & 0xff);
                }
                uVar16 = 0;
                if (uVar17 != 0) {
                  uVar16 = uVar19 / uVar17;
                }
                uVar16 = (uVar19 - uVar16 * uVar17) * uVar15;
                if (uVar16 == 0) {
                  uVar31 = 0;
                  if (uVar17 != 0) {
                    uVar31 = uVar1 / uVar17;
                  }
                  _memcpy(pvVar29,(void *)(lVar20 + (ulong)uVar19),(ulong)uVar31);
                }
                else if (uVar13 != 0) {
                  uVar31 = 0;
                  do {
                    uVar7 = 0;
                    if (uVar17 != 0) {
                      uVar7 = (uVar31 + uVar19) / uVar17;
                    }
                    uVar8 = 0;
                    if (uVar17 != 0) {
                      uVar8 = uVar31 / uVar17;
                    }
                    *(char *)((long)pvVar29 + (ulong)uVar8) =
                         (char)(((((*(ushort *)(lVar20 + (ulong)uVar7) & 0xff00) << 0x10) >> 8 |
                                 (uint)*(ushort *)(lVar20 + (ulong)uVar7) << 0x18) >> 0x10) >>
                               (ulong)(8 - uVar16 & 0x1f));
                    uVar31 = uVar31 + uVar17;
                  } while (uVar31 < uVar1);
                }
                uVar31 = 0;
                if (uVar17 != 0) {
                  uVar31 = uVar1 / uVar17;
                }
                if (uVar1 != uVar31 * uVar17) {
                  uVar7 = 0;
                  if (uVar17 != 0) {
                    uVar7 = (uVar1 + uVar19) / uVar17;
                  }
                  *(byte *)((long)pvVar29 + (ulong)uVar31) =
                       (*(byte *)(lVar20 + (ulong)uVar7) &
                       7 < ((uVar1 + uVar19) - uVar7 * uVar17) * uVar15) << (ulong)(uVar16 & 0x1f);
                }
              }
            }
            uVar36 = uVar36 + 1;
          } while (uVar36 != uVar3);
        }
        if (bVar10) {
          uVar13 = CxImage::GetHeight();
          uVar19 = CxImage::GetWidth();
          if (uVar19 != 0) {
            uVar22 = 0;
            do {
              if (uVar13 != 0) {
                uVar35 = 0;
                do {
                  cVar11 = CxImage::GetPixelColor((long)aCStack_2f8,uVar22,SUB81(uVar35,0));
                  if (cVar11 == '\0') {
                    CxImage::SetPixelColor((long)param_3,uVar22,(uint)uVar35);
                  }
                  uVar35 = uVar35 + 1;
                } while (uVar13 != uVar35);
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar19);
          }
        }
        goto LAB_00012a2c;
      }
    }
  }
  else {
    pOVar21 = (OCRImageBase *)(**(code **)(*(long *)param_1 + 0x30))(param_1);
    uVar22 = OCRImageBase2CxImage(pOVar21,param_4,param_3);
    if ((uVar22 & 1) != 0) {
LAB_00012a2c:
      uVar33 = 1;
      goto LAB_00012a38;
    }
  }
LAB_00012a34:
  uVar33 = 0;
LAB_00012a38:
  CxImage::~CxImage((CxImage *)aCStack_2f8);
  if (*(long *)PTR____stack_chk_guard_00018090 == local_70) {
    return uVar33;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~OCRImage @ 00012b3c */

/* SolidOCR::OCRImage::~OCRImage() */

OCRImage * __thiscall SolidOCR::OCRImage::~OCRImage(OCRImage *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined **)this = PTR_vtable_00018068 + 0x10;
  Clear(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: ~OCRImage @ 00012ba4 */

/* SolidOCR::OCRImage::~OCRImage() */

void __thiscall SolidOCR::OCRImage::~OCRImage(OCRImage *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(undefined **)this = PTR_vtable_00018068 + 0x10;
  Clear(this);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    operator_delete(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetDPI @ 00012c0c */

/* SolidOCR::OCRImageBaseImpl::GetDPI() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetDPI(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 8));
}



/* ============================================================ */
/* Function: GetWidth @ 00012c54 */

/* SolidOCR::OCRImageBaseImpl::GetWidth() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetWidth(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 0xc));
}



/* ============================================================ */
/* Function: GetHeight @ 00012c9c */

/* SolidOCR::OCRImageBaseImpl::GetHeight() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetHeight(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 0x10));
}



/* ============================================================ */
/* Function: GetImageDataType @ 00012ce4 */

/* SolidOCR::OCRImageBaseImpl::GetImageDataType() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetImageDataType(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 0x14));
}



/* ============================================================ */
/* Function: GetBPC @ 00012d2c */

/* SolidOCR::OCRImageBaseImpl::GetBPC() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetBPC(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 0x18));
}



/* ============================================================ */
/* Function: GetByteWidth @ 00012d74 */

/* SolidOCR::OCRImageBaseImpl::GetByteWidth() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetByteWidth(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined4 *)(this + 0x1c));
}



/* ============================================================ */
/* Function: GetData @ 00012dbc */

/* SolidOCR::OCRImageBaseImpl::GetData() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetData(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(this + 0x20));
}



/* ============================================================ */
/* Function: GetPalette @ 00012e04 */

/* SolidOCR::OCRImageBaseImpl::GetPalette() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetPalette(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(this + 0x28));
}



/* ============================================================ */
/* Function: GetTransparentIndex @ 00012e4c */

/* SolidOCR::OCRImageBaseImpl::GetTransparentIndex() const */

void __thiscall SolidOCR::OCRImageBaseImpl::GetTransparentIndex(OCRImageBaseImpl *this)

{
  if (*(long *)PTR____stack_chk_guard_00018090 == *(long *)PTR____stack_chk_guard_00018090) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(this + 0x30));
}



/* ============================================================ */
/* Function: SetTransparentIndex @ 00012e94 */

/* SolidOCR::OCRImage::SetTransparentIndex(long) */

void __thiscall SolidOCR::OCRImage::SetTransparentIndex(OCRImage *this,long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  *(long *)(this + 0x30) = param_1;
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: Clear @ 00012edc */

/* SolidOCR::OCRImage::Clear() */

void __thiscall SolidOCR::OCRImage::Clear(OCRImage *this)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
    *(undefined8 *)(this + 0x20) = 0;
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
    *(undefined8 *)(this + 0x28) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00012f4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00018028,PTR__length_error_00018000);
}



/* ============================================================ */
/* Function: length_error @ 00012f94 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00018090;
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00018078 + 0x10);
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: m_LongJumpEnv @ 00012ff4 */

/* TLS wrapper function for CSolidErrorHandler::m_LongJumpEnv */

void CSolidErrorHandler::m_LongJumpEnv(void)

{
  long lVar1;
  
  lVar1 = *(long *)PTR____stack_chk_guard_00018090;
  (*(code *)m_LongJumpEnv)();
  if (*(long *)PTR____stack_chk_guard_00018090 == lVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 00013048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x00013050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_0001c000)();
  return;
}



/* ============================================================ */
/* Function: ToMBCS @ 00013054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::ToMBCS(wchar_t const*, unsigned int, char) */

void solid::pal::ToMBCS(wchar_t *param_1,uint param_2,char param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001305c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_ToMBCS_0001c008)(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: ToUCS2 @ 00013060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* solid::pal::ToUCS2(std::string const&, unsigned int) */

void solid::pal::ToUCS2(string *param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00013068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_ToUCS2_0001c010)(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AlphaCreate @ 0001306c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::AlphaCreate() */

void CxImage::AlphaCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_AlphaCreate_0001c018)();
  return;
}



/* ============================================================ */
/* Function: AlphaDelete @ 00013078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::AlphaDelete() */

void CxImage::AlphaDelete(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_AlphaDelete_0001c020)();
  return;
}



/* ============================================================ */
/* Function: AlphaIsValid @ 00013084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::AlphaIsValid() */

void CxImage::AlphaIsValid(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001308c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_AlphaIsValid_0001c028)();
  return;
}



/* ============================================================ */
/* Function: GetPixelColor @ 00013090 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetPixelColor(long, long, bool) */

void CxImage::GetPixelColor(long param_1,long param_2,bool param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00013098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetPixelColor_0001c030)(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: SetPixelColor @ 0001309c */

/* CxImage::SetPixelColor(long, long, tagRGBQUAD, bool) */

void CxImage::SetPixelColor(void)

{
                    /* WARNING: Could not recover jumptable at 0x000130a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_SetPixelColor_0001c038)();
  return;
}



/* ============================================================ */
/* Function: SetPixelColor @ 000130a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::SetPixelColor(long, long, unsigned int) */

void CxImage::SetPixelColor(long param_1,long param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000130b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_SetPixelColor_0001c040)(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: SetTransIndex @ 000130b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::SetTransIndex(long) */

void CxImage::SetTransIndex(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000130bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_SetTransIndex_0001c048)();
  return;
}



/* ============================================================ */
/* Function: GetPaletteSize @ 000130c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetPaletteSize() */

void CxImage::GetPaletteSize(void)

{
                    /* WARNING: Could not recover jumptable at 0x000130c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetPaletteSize_0001c050)();
  return;
}



/* ============================================================ */
/* Function: AlphaGetPointer @ 000130cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::AlphaGetPointer(long, long) */

void CxImage::AlphaGetPointer(long param_1,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000130d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_AlphaGetPointer_0001c058)();
  return;
}



/* ============================================================ */
/* Function: CreateFromArray @ 000130d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::CreateFromArray(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int,
   bool) */

void CxImage::CreateFromArray
               (uchar *param_1,uint param_2,uint param_3,uint param_4,uint param_5,bool param_6)

{
                    /* WARNING: Could not recover jumptable at 0x000130e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_CreateFromArray_0001c060)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================ */
/* Function: SetClrImportant @ 000130e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::SetClrImportant(unsigned int) */

void CxImage::SetClrImportant(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000130ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_SetClrImportant_0001c068)(param_1);
  return;
}



/* ============================================================ */
/* Function: Copy @ 000130f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::Copy(CxImage const&, bool, bool, bool) */

void CxImage::Copy(CxImage *param_1,bool param_2,bool param_3,bool param_4)

{
                    /* WARNING: Could not recover jumptable at 0x000130f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Copy_0001c070)(param_1,param_2,param_3,param_4);
  return;
}



/* ============================================================ */
/* Function: Flip @ 000130fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::Flip() */

void CxImage::Flip(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Flip_0001c078)();
  return;
}



/* ============================================================ */
/* Function: Clear @ 00013108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::Clear(unsigned char) */

void CxImage::Clear(uchar param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Clear_0001c080)(param_1);
  return;
}



/* ============================================================ */
/* Function: Create @ 00013114 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::Create(unsigned int, unsigned int, unsigned int, unsigned int) */

void CxImage::Create(uint param_1,uint param_2,uint param_3,uint param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001311c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Create_0001c088)(param_1,param_2,param_3,param_4);
  return;
}



/* ============================================================ */
/* Function: Destroy @ 00013120 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::Destroy() */

void CxImage::Destroy(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Destroy_0001c090)();
  return;
}



/* ============================================================ */
/* Function: GetBits @ 0001312c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetBits(unsigned int) */

void CxImage::GetBits(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetBits_0001c098)(param_1);
  return;
}



/* ============================================================ */
/* Function: GetSize @ 00013138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetSize() */

void CxImage::GetSize(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetSize_0001c0a0)();
  return;
}



/* ============================================================ */
/* Function: SetXDPI @ 00013144 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::SetXDPI(long) */

void CxImage::SetXDPI(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001314c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_SetXDPI_0001c0a8)();
  return;
}



/* ============================================================ */
/* Function: SetYDPI @ 00013150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::SetYDPI(long) */

void CxImage::SetYDPI(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_SetYDPI_0001c0b0)();
  return;
}



/* ============================================================ */
/* Function: AlphaSet @ 0001315c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::AlphaSet(unsigned char) */

void CxImage::AlphaSet(uchar param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_AlphaSet_0001c0b8)(param_1);
  return;
}



/* ============================================================ */
/* Function: DrawLine @ 00013168 */

/* CxImage::DrawLine(int, int, int, int, tagRGBQUAD, bool) */

void CxImage::DrawLine(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_DrawLine_0001c0c0)();
  return;
}



/* ============================================================ */
/* Function: Rotate180 @ 00013174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::Rotate180(CxImage*) */

void CxImage::Rotate180(CxImage *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001317c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_Rotate180_0001c0c8)();
  return;
}



/* ============================================================ */
/* Function: CxImage @ 00013180 */

/* CxImage::CxImage(unsigned int) */

void __thiscall CxImage::CxImage(CxImage *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_CxImage_0001c0d0)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: GetPalette @ 0001318c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetPalette() const */

void CxImage::GetPalette(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetPalette_0001c0d8)();
  return;
}



/* ============================================================ */
/* Function: GetEffWidth @ 00013198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetEffWidth() const */

void CxImage::GetEffWidth(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetEffWidth_0001c0e0)();
  return;
}



/* ============================================================ */
/* Function: GetNumColors @ 000131a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetNumColors() const */

void CxImage::GetNumColors(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetNumColors_0001c0e8)();
  return;
}



/* ============================================================ */
/* Function: GetTransIndex @ 000131b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetTransIndex() const */

void CxImage::GetTransIndex(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetTransIndex_0001c0f0)();
  return;
}



/* ============================================================ */
/* Function: GetBpp @ 000131bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetBpp() const */

void CxImage::GetBpp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetBpp_0001c0f8)();
  return;
}



/* ============================================================ */
/* Function: GetDIB @ 000131c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetDIB() const */

void CxImage::GetDIB(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetDIB_0001c100)();
  return;
}



/* ============================================================ */
/* Function: GetType @ 000131d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetType() const */

void CxImage::GetType(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetType_0001c108)();
  return;
}



/* ============================================================ */
/* Function: GetXDPI @ 000131e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetXDPI() const */

void CxImage::GetXDPI(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetXDPI_0001c110)();
  return;
}



/* ============================================================ */
/* Function: IsValid @ 000131ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::IsValid() const */

void CxImage::IsValid(void)

{
                    /* WARNING: Could not recover jumptable at 0x000131f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_IsValid_0001c118)();
  return;
}



/* ============================================================ */
/* Function: GetWidth @ 000131f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetWidth() const */

void CxImage::GetWidth(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetWidth_0001c120)();
  return;
}



/* ============================================================ */
/* Function: GetHeight @ 00013204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CxImage::GetHeight() const */

void CxImage::GetHeight(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001320c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_GetHeight_0001c128)();
  return;
}



/* ============================================================ */
/* Function: compare @ 00013210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(char const*) const */

void std::string::compare(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_0001c130)();
  return;
}



/* ============================================================ */
/* Function: compare @ 0001321c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

void std::string::compare(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00013224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_0001c138)();
  return;
}



/* ============================================================ */
/* Function: compare @ 00013228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::compare(unsigned long, unsigned long, wchar_t const*, unsigned long) const */

void std::wstring::compare(ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00013230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_0001c140)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00013234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001323c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_0001c148)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00013240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__basic_string_common<true>::__throw_length_error() const */

void std::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_0001c150)();
  return;
}



/* ============================================================ */
/* Function: has_facet @ 0001324c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::has_facet(std::locale::id&) const */

void std::locale::has_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_has_facet_0001c158)();
  return;
}



/* ============================================================ */
/* Function: use_facet @ 00013258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::use_facet(std::locale::id&) const */

void std::locale::use_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_use_facet_0001c160)();
  return;
}



/* ============================================================ */
/* Function: getloc @ 00013264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::getloc() const */

void std::ios_base::getloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001326c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_getloc_0001c168)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 00013270 */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_0001c170)();
  return;
}



/* ============================================================ */
/* Function: assign @ 0001327c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::assign(char const*) */

void std::string::assign(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_assign_0001c178)();
  return;
}



/* ============================================================ */
/* Function: push_back @ 00013288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::push_back(char) */

void std::string::push_back(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_push_back_0001c180)(param_1);
  return;
}



/* ============================================================ */
/* Function: ~string @ 00013294 */

/* std::string::~string() */

void __thiscall std::string::~string(string *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001329c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__string_0001c188)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 000132a0 */

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000132a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__0001c190)();
  return;
}



/* ============================================================ */
/* Function: erase @ 000132ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::erase(unsigned long, unsigned long) */

void std::wstring::erase(ulong param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000132b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_erase_0001c198)();
  return;
}



/* ============================================================ */
/* Function: append @ 000132b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::append(wchar_t const*) */

void std::wstring::append(wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000132c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_0001c1a0)();
  return;
}



/* ============================================================ */
/* Function: append @ 000132c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::append(wchar_t const*, unsigned long) */

void std::wstring::append(wchar_t *param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000132cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_0001c1a8)();
  return;
}



/* ============================================================ */
/* Function: assign @ 000132d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::assign(wchar_t const*) */

void std::wstring::assign(wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000132d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_assign_0001c1b0)();
  return;
}



/* ============================================================ */
/* Function: insert @ 000132dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring::insert(unsigned long, wchar_t const*, unsigned long) */

void std::wstring::insert(ulong param_1,wchar_t *param_2,ulong param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000132e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_insert_0001c1b8)();
  return;
}



/* ============================================================ */
/* Function: ~wstring @ 000132e8 */

/* std::wstring::~wstring() */

void __thiscall std::wstring::~wstring(wstring *this)

{
                    /* WARNING: Could not recover jumptable at 0x000132f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__wstring_0001c1c0)();
  return;
}



/* ============================================================ */
/* Function: put @ 000132f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream::put(char) */

void std::ostream::put(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000132fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_put_0001c1c8)(param_1);
  return;
}



/* ============================================================ */
/* Function: flush @ 00013300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream::flush() */

void std::ostream::flush(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_flush_0001c1d0)();
  return;
}



/* ============================================================ */
/* Function: sentry @ 0001330c */

/* std::ostream::sentry::sentry(std::ostream&) */

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_sentry_0001c1d8)();
  return;
}



/* ============================================================ */
/* Function: ~sentry @ 00013318 */

/* std::ostream::sentry::~sentry() */

void __thiscall std::ostream::sentry::~sentry(sentry *this)

{
                    /* WARNING: Could not recover jumptable at 0x00013320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sentry_0001c1e0)();
  return;
}



/* ============================================================ */
/* Function: streambuf @ 00013324 */

/* std::streambuf::streambuf() */

void __thiscall std::streambuf::streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001332c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_streambuf_0001c1e8)();
  return;
}



/* ============================================================ */
/* Function: ~streambuf @ 00013330 */

/* std::streambuf::~streambuf() */

void __thiscall std::streambuf::~streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x00013338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__streambuf_0001c1f0)();
  return;
}



/* ============================================================ */
/* Function: locale @ 0001333c */

/* std::locale::locale(std::locale const&) */

void __thiscall std::locale::locale(locale *this,locale *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_locale_0001c1f8)();
  return;
}



/* ============================================================ */
/* Function: ~locale @ 00013348 */

/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x00013350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__locale_0001c200)();
  return;
}



/* ============================================================ */
/* Function: __set_badbit_and_consider_rethrow @ 00013354 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::__set_badbit_and_consider_rethrow() */

void std::ios_base::__set_badbit_and_consider_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001335c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___set_badbit_and_consider_rethrow_0001c208)();
  return;
}



/* ============================================================ */
/* Function: clear @ 00013360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::clear(unsigned int) */

void std::ios_base::clear(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_clear_0001c210)(param_1);
  return;
}



/* ============================================================ */
/* Function: bad_cast @ 0001336c */

/* std::bad_cast::bad_cast() */

void __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
                    /* WARNING: Could not recover jumptable at 0x00013374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_bad_cast_0001c218)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 00013378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_0001c220)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 00013384 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001338c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___0001c228)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 00013390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_0001c230)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 0001339c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000133a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___0001c238)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 000133a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000133b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_0001c240)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 000133b4 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000133bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_0001c248)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 000133c0 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000133c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_0001c250)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 000133cc */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x000133d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_0001c258)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 000133d8 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x000133e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_0001c260)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 000133e4 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000133ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_0001c268)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_rethrow @ 000133f0 */

void ___cxa_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x000133f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_rethrow_0001c270)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 000133fc */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_0001c278)();
  return;
}



/* ============================================================ */
/* Function: ___sincos_stret @ 00013408 */

void ___sincos_stret(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____sincos_stret_0001c280)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00013414 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001341c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_0001c288)();
  return;
}



/* ============================================================ */
/* Function: __vsnwprintf_s @ 00013420 */

void __vsnwprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___vsnwprintf_s_0001c290)();
  return;
}



/* ============================================================ */
/* Function: __wfopen_s @ 0001342c */

void __wfopen_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___wfopen_s_0001c298)();
  return;
}



/* ============================================================ */
/* Function: _bzero @ 00013438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00013440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_0001c2a0)();
  return;
}



/* ============================================================ */
/* Function: _clock @ 00013444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t _clock(void)

{
  clock_t cVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001344c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  cVar1 = (*(code *)PTR__clock_0001c2a8)();
  return cVar1;
}



/* ============================================================ */
/* Function: _fclose @ 00013450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fclose_0001c2b0)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fflush @ 0001345c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fflush(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fflush_0001c2b8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fopen @ 00013468 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*(code *)PTR__fopen_0001c2c0)();
  return pFVar1;
}



/* ============================================================ */
/* Function: _fread @ 00013474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001347c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fread_0001c2c8)();
  return sVar1;
}



/* ============================================================ */
/* Function: _fseek @ 00013480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseek_0001c2d0)((int)param_1,param_2,param_3);
  return iVar1;
}



/* ============================================================ */
/* Function: _fseeko @ 0001348c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseeko(FILE *param_1,off_t param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseeko_0001c2d8)((int)param_1,param_2,param_3);
  return iVar1;
}



/* ============================================================ */
/* Function: _ftello @ 00013498 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _ftello(FILE *param_1)

{
  off_t oVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  oVar1 = (*(code *)PTR__ftello_0001c2e0)();
  return oVar1;
}



/* ============================================================ */
/* Function: _fwprintf @ 000134a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fwprintf(FILE *param_1,wchar_t *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fwprintf_0001c2e8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fwrite @ 000134b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fwrite_0001c2f0)();
  return sVar1;
}



/* ============================================================ */
/* Function: _gettimeofday @ 000134bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _gettimeofday(timeval *param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__gettimeofday_0001c2f8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _localtime @ 000134c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * _localtime(time_t *param_1)

{
  tm *ptVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ptVar1 = (tm *)(*(code *)PTR__localtime_0001c300)();
  return ptVar1;
}



/* ============================================================ */
/* Function: _malloc @ 000134d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_0001c308)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memcmp @ 000134e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_0001c310)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 000134ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000134f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_0001c318)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memmove @ 000134f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_0001c320)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 00013504 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001350c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_0001c328)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _spal_CopyMemory @ 00013510 */

void _spal_CopyMemory(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_CopyMemory_0001c330)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_CreateDirectory @ 0001351c */

void _spal_Directory_CreateDirectory(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_CreateDirectory_0001c338)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_Exists @ 00013528 */

void _spal_Directory_Exists(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_Exists_0001c340)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_GetDataDirectory @ 00013534 */

void _spal_Directory_GetDataDirectory(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001353c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_GetDataDirectory_0001c348)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_GetHomeDirectory @ 00013540 */

void _spal_Directory_GetHomeDirectory(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_GetHomeDirectory_0001c350)();
  return;
}



/* ============================================================ */
/* Function: _spal_Directory_GetIRISBinaryDirectory @ 0001354c */

void _spal_Directory_GetIRISBinaryDirectory(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Directory_GetIRISBinaryDirectory_0001c358)();
  return;
}



/* ============================================================ */
/* Function: _spal_File_Exists @ 00013558 */

void _spal_File_Exists(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_File_Exists_0001c360)();
  return;
}



/* ============================================================ */
/* Function: _spal_FreeLibrary @ 00013564 */

void _spal_FreeLibrary(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001356c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_FreeLibrary_0001c368)();
  return;
}



/* ============================================================ */
/* Function: _spal_GetProcAddress @ 00013570 */

void _spal_GetProcAddress(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_GetProcAddress_0001c370)();
  return;
}



/* ============================================================ */
/* Function: _spal_GetTracerMemBlock @ 0001357c */

void _spal_GetTracerMemBlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_GetTracerMemBlock_0001c378)();
  return;
}



/* ============================================================ */
/* Function: _spal_LoadLibraryW @ 00013588 */

void _spal_LoadLibraryW(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_LoadLibraryW_0001c380)();
  return;
}



/* ============================================================ */
/* Function: _spal_PathAddBackslash @ 00013594 */

void _spal_PathAddBackslash(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001359c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_PathAddBackslash_0001c388)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_Combine @ 000135a0 */

void _spal_Path_Combine(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_Combine_0001c390)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetExecutableFileName @ 000135ac */

void _spal_Path_GetExecutableFileName(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetExecutableFileName_0001c398)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_GetFileNameWithoutExtension @ 000135b8 */

void _spal_Path_GetFileNameWithoutExtension(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_GetFileNameWithoutExtension_0001c3a0)();
  return;
}



/* ============================================================ */
/* Function: _spal_Path_IsValid @ 000135c4 */

void _spal_Path_IsValid(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_Path_IsValid_0001c3a8)();
  return;
}



/* ============================================================ */
/* Function: _spal_ZeroMemory @ 000135d0 */

void _spal_ZeroMemory(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__spal_ZeroMemory_0001c3b0)();
  return;
}



/* ============================================================ */
/* Function: _strlen @ 000135dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000135e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_0001c3b8)();
  return sVar1;
}



/* ============================================================ */
/* Function: _vswprintf_s @ 000135e8 */

void _vswprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__vswprintf_s_0001c3c0)();
  return;
}



/* ============================================================ */
/* Function: _wcscat_s @ 000135f4 */

void _wcscat_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x000135fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__wcscat_s_0001c3c8)();
  return;
}



/* ============================================================ */
/* Function: _wcscpy_s @ 00013600 */

void _wcscpy_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__wcscpy_s_0001c3d0)();
  return;
}



/* ============================================================ */
/* Function: _wcslen @ 0001360c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _wcslen(wchar_t *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__wcslen_0001c3d8)();
  return sVar1;
}



/* ============================================================ */
/* Function: _wmemcpy @ 00013618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * _wmemcpy(wchar_t *param_1,wchar_t *param_2,size_t param_3)

{
  wchar_t *pwVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pwVar1 = (wchar_t *)(*(code *)PTR__wmemcpy_0001c3e0)();
  return pwVar1;
}



/* ============================================================ */
/* Function: _wprintf @ 00013624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _wprintf(wchar_t *param_1,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001362c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__wprintf_0001c3e8)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: ~length_error @ 00038000 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: uflow @ 00038008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::uflow() */

void std::streambuf::uflow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsgetn @ 00038010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::xsgetn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsputn @ 00038018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::xsputn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: showmanyc @ 00038020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::showmanyc() */

void std::streambuf::showmanyc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~bad_cast @ 00038040 */

/* WARNING: Control flow encountered bad instruction data */
/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ___chkstk_darwin @ 00038088 */

/* WARNING: Control flow encountered bad instruction data */

void ___chkstk_darwin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: __tlv_bootstrap @ 000380a0 */

/* WARNING: Control flow encountered bad instruction data */

void __tlv_bootstrap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 373 of 373 functions */
