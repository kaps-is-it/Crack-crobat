/*
 * Program: AdobePDF417
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section3_inputs/AcroForm.acroplugin/Contents/MacOS/PMP/AdobePDF417.pmp/Contents/MacOS/AdobePDF417
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: GetPluginResources @ 00002e7c */

/* AcrobatPMPWorld::GetPluginResources() */

undefined8 AcrobatPMPWorld::GetPluginResources(void)

{
  return AcrobatPMPGlue::mPMPResourceReference;
}



/* ============================================================ */
/* Function: BoundedCopyString @ 00002e8c */

/* AcrobatPMPWorld::BoundedCopyString(char const*, char*, unsigned long, unsigned long&) */

void AcrobatPMPWorld::BoundedCopyString(char *param_1,char *param_2,ulong param_3,ulong *param_4)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  if (param_2 != (char *)0x0) {
    if (param_3 - 1 <= sVar1) {
      sVar1 = param_3 - 1;
    }
    _memcpy(param_2,param_1,sVar1);
    param_2[sVar1] = '\0';
  }
  *param_4 = sVar1 + 1;
  return;
}



/* ============================================================ */
/* Function: ConvertHostEncodedStringToUTF8 @ 00002ef8 */

/* AcrobatPMPWorld::ConvertHostEncodedStringToUTF8(char const*, unsigned int, char*, unsigned long,
   unsigned long*) */

void __thiscall
AcrobatPMPWorld::ConvertHostEncodedStringToUTF8
          (AcrobatPMPWorld *this,char *param_1,uint param_2,char *param_3,ulong param_4,
          ulong *param_5)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = (**(code **)(*(long *)(this + 8) + 0x10))(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    return;
  }
  plVar2 = (long *)___cxa_allocate_exception(0xc);
  *plVar2 = (long)(PTR_vtable_00014048 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: ~PMPException @ 00002f68 */

/* PMPException::~PMPException() */

void __thiscall PMPException::~PMPException(PMPException *this)

{
  return;
}



/* ============================================================ */
/* Function: ConvertUTF8StringToHostEncoded @ 00002f6c */

/* AcrobatPMPWorld::ConvertUTF8StringToHostEncoded(char const*, unsigned int, char*, unsigned long,
   unsigned long*) */

void __thiscall
AcrobatPMPWorld::ConvertUTF8StringToHostEncoded
          (AcrobatPMPWorld *this,char *param_1,uint param_2,char *param_3,ulong param_4,
          ulong *param_5)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = (**(code **)(*(long *)(this + 8) + 0x18))(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    return;
  }
  plVar2 = (long *)___cxa_allocate_exception(0xc);
  *plVar2 = (long)(PTR_vtable_00014048 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: Get @ 00002fdc */

/* AcrobatPMPWorld::Get() */

undefined8 AcrobatPMPWorld::Get(void)

{
  return sm_TheAcrobatPMPWorld;
}



/* ============================================================ */
/* Function: GetAcrobatInterface @ 00002fe8 */

/* AcrobatPMPWorld::GetAcrobatInterface() const */

undefined8 __thiscall AcrobatPMPWorld::GetAcrobatInterface(AcrobatPMPWorld *this)

{
  return *(undefined8 *)(this + 8);
}



/* ============================================================ */
/* Function: AcrobatPMPWorld @ 00002ff0 */

/* AcrobatPMPWorld::AcrobatPMPWorld(AcrobatInterface const*) */

void __thiscall AcrobatPMPWorld::AcrobatPMPWorld(AcrobatPMPWorld *this,AcrobatInterface *param_1)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000140d0;
  *(AcrobatInterface **)(this + 8) = param_1;
  sm_TheAcrobatPMPWorld = this;
  return;
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 00003008 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000140d0;
  sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 00003020 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x3024);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 00003024 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x3028);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: GetUILanguage @ 00003028 */

/* PMPBaseHost::GetUILanguage(char*, unsigned long, unsigned long*) */

void __thiscall
PMPBaseHost::GetUILanguage(PMPBaseHost *this,char *param_1,ulong param_2,ulong *param_3)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = (**(code **)(*(long *)(AcrobatPMPWorld::sm_TheAcrobatPMPWorld + 8) + 8))
                    (param_1,param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  plVar2 = (long *)___cxa_allocate_exception(0xc);
  *plVar2 = (long)(PTR_vtable_00014048 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: ~PMPException @ 00003098 */

/* PMPException::~PMPException() */

void __thiscall PMPException::~PMPException(PMPException *this)

{
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetEncoderSoftwareID @ 0000309c */

/* AcrobatPMPGlue::GetEncoderSoftwareID(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetEncoderSoftwareID(char *param_1,ulong param_2,ulong *param_3)

{
  AcrobatPMPWorld::GetEncoderSoftwareID(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: CheckEnvironment @ 000030e0 */

/* AcrobatPMPGlue::CheckEnvironment() */

void AcrobatPMPGlue::CheckEnvironment(void)

{
  AcrobatPMPWorld::CheckEnvironment();
  return;
}



/* ============================================================ */
/* Function: Initialize @ 00003124 */

/* AcrobatPMPGlue::Initialize(AcrobatInterface const*) */

void AcrobatPMPGlue::Initialize(AcrobatInterface *param_1)

{
  AcrobatPMPWorld::CreateAcrobatPMPWorld(param_1);
  return;
}



/* ============================================================ */
/* Function: Terminate @ 00003168 */

/* AcrobatPMPGlue::Terminate() */

undefined8 AcrobatPMPGlue::Terminate(void)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return 0;
}



/* ============================================================ */
/* Function: GetExtenderName @ 00003190 */

/* AcrobatPMPGlue::GetExtenderName(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetExtenderName(char *param_1,ulong param_2,ulong *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::Get();
  (**(code **)*puVar1)(puVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetExtenderVersion @ 00003200 */

/* AcrobatPMPGlue::GetExtenderVersion(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetExtenderVersion(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 8))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetPMPName @ 00003270 */

/* AcrobatPMPGlue::GetPMPName(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetPMPName(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetPMPVersion @ 000032e0 */

/* AcrobatPMPGlue::GetPMPVersion(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetPMPVersion(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 0x18))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: Create @ 00003350 */

/* AcrobatPMPGlue::Create(_PaperMetaBasePtr*, unsigned int, _PMPInstanceClientData**,
   _PMPBaseHostObj**) */

undefined8
AcrobatPMPGlue::Create
          (_PaperMetaBasePtr *param_1,uint param_2,_PMPInstanceClientData **param_3,
          _PMPBaseHostObj **param_4)

{
  PMPEncoderHost *pPVar1;
  _PMPInstanceClientData *p_Var2;
  undefined8 uVar3;
  long *plVar4;
  
  if (param_2 == 0x656e6364) {
    *param_4 = (_PMPBaseHostObj *)0x0;
    pPVar1 = operator_new(0x10);
    *(undefined **)pPVar1 = PTR_vtable_00014050 + 0x10;
    *(_PaperMetaBasePtr **)(pPVar1 + 8) = param_1;
    *param_4 = (_PMPBaseHostObj *)pPVar1;
    p_Var2 = (_PMPInstanceClientData *)AcrobatPMPBaseEncoder::CreateEncoder(pPVar1);
    *param_3 = p_Var2;
    if (p_Var2 == (_PMPInstanceClientData *)0x0) {
      plVar4 = (long *)___cxa_allocate_exception(0xc);
      *plVar4 = (long)(PTR_vtable_00014048 + 0x10);
      *(undefined4 *)(plVar4 + 1) = 1;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(plVar4,&PMPException::typeinfo,PMPException::~PMPException);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 7;
  }
  return uVar3;
}



/* ============================================================ */
/* Function: Destroy @ 00003444 */

/* AcrobatPMPGlue::Destroy(_PMPInstanceClientData*) */

void AcrobatPMPGlue::Destroy(_PMPInstanceClientData *param_1)

{
  (**(code **)(*(long *)param_1 + 0x10))();
  return;
}



/* ============================================================ */
/* Function: Kill @ 00003490 */

/* AcrobatPMPGlue::Kill(_PMPInstanceClientData*, _PMPBaseHostObj*) */

undefined8 AcrobatPMPGlue::Kill(_PMPInstanceClientData *param_1,_PMPBaseHostObj *param_2)

{
  if (param_1 != (_PMPInstanceClientData *)0x0) {
    (**(code **)(*(long *)param_1 + 8))();
  }
  if (param_2 != (_PMPBaseHostObj *)0x0) {
    (**(code **)(*(long *)param_2 + 8))(param_2);
  }
  return 0;
}



/* ============================================================ */
/* Function: CreateImageData @ 000034d4 */

/* AcrobatPMPGlue::CreateImageData(_PMPInstanceClientData*, _t_PMPGenParamRec*, unsigned int,
   _t_PMPBinDataRec*, _t_PMPImage*) */

void AcrobatPMPGlue::CreateImageData
               (_PMPInstanceClientData *param_1,_t_PMPGenParamRec *param_2,uint param_3,
               _t_PMPBinDataRec *param_4,_t_PMPImage *param_5)

{
  (**(code **)(*(long *)param_1 + 0x18))(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: DestroyImageData @ 00003520 */

/* AcrobatPMPGlue::DestroyImageData(_PMPInstanceClientData*, _t_PMPImage*) */

void AcrobatPMPGlue::DestroyImageData(_PMPInstanceClientData *param_1,_t_PMPImage *param_2)

{
  (**(code **)(*(long *)param_1 + 0x20))();
  return;
}



/* ============================================================ */
/* Function: _GetAcrobatPMPInterface @ 0000356c */

bool _GetAcrobatPMPInterface(int param_1,undefined8 param_2,undefined8 *param_3)

{
  if (param_1 == 0x7000) {
    *param_3 = AcrobatPMPGlue::GetEncoderSoftwareID;
    param_3[1] = AcrobatPMPGlue::CheckEnvironment;
    param_3[2] = AcrobatPMPGlue::Initialize;
    param_3[3] = AcrobatPMPGlue::Terminate;
    param_3[6] = AcrobatPMPGlue::GetPMPName;
    param_3[7] = AcrobatPMPGlue::GetPMPVersion;
    param_3[4] = AcrobatPMPGlue::GetExtenderName;
    param_3[5] = AcrobatPMPGlue::GetExtenderVersion;
    param_3[8] = AcrobatPMPGlue::Create;
    param_3[9] = AcrobatPMPGlue::Destroy;
    param_3[10] = AcrobatPMPGlue::Kill;
    param_3[0xb] = AcrobatPMPGlue::CreateImageData;
    param_3[0xc] = AcrobatPMPGlue::DestroyImageData;
  }
  return param_1 == 0x7000;
}



/* ============================================================ */
/* Function: ~PMPEncoderHost @ 00003604 */

/* PMPEncoderHost::~PMPEncoderHost() */

void __thiscall PMPEncoderHost::~PMPEncoderHost(PMPEncoderHost *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PMPEncoderHost @ 00003608 */

/* PMPEncoderHost::~PMPEncoderHost() */

void __thiscall PMPEncoderHost::~PMPEncoderHost(PMPEncoderHost *this)

{
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000360c */

/* TEMPNAMEPLACEHOLDERVALUE(std::ostream&, CPMPGenParamRec const&) */

ostream * operator<<(ostream *param_1,CPMPGenParamRec *param_2)

{
  char ***pppcVar1;
  char **local_48;
  ulong uStack_40;
  byte local_31;
  
  std::string::string((string *)&local_48,(string *)(*(long *)param_2 + 0x114));
  pppcVar1 = (char ***)local_48;
  if (-1 < (char)local_31) {
    uStack_40 = (ulong)local_31;
    pppcVar1 = &local_48;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,(char *)pppcVar1,uStack_40);
  if ((char)local_31 < '\0') {
    operator_delete(local_48);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(param_1," = ",3);
  CPMPGenParamRec::OutputValueToStm(param_2,param_1);
  return param_1;
}



/* ============================================================ */
/* Function: GetParamName @ 000036c0 */

/* CPMPGenParamRec::GetParamName() const */

void CPMPGenParamRec::GetParamName(void)

{
  long *in_x0;
  string *in_x8;
  
  std::string::string(in_x8,(string *)(*in_x0 + 0x114));
  return;
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 000036d0 */

void ___clang_call_terminate(void)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  CPMPGenParamRec *this;
  ulonglong uVar6;
  longlong lVar7;
  ostream *poVar8;
  double dVar9;
  undefined1 auVar10 [16];
  vector vStack_48;
  undefined7 uStack_47;
  
  ___cxa_begin_catch();
  auVar10 = std::terminate();
  poVar8 = auVar10._8_8_;
  this = auVar10._0_8_;
  switch(*(undefined4 *)(*(long *)this + 0x100)) {
  case 0:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPBool)",9);
    bVar1 = (bool)CPMPGenParamRec::GetBool(this);
    std::ostream::operator<<(poVar8,bVar1);
    return;
  case 1:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPUns8)",9);
    vStack_48 = (vector)CPMPGenParamRec::GetUns8(this);
    break;
  case 2:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPUns16)",10);
    uVar2 = CPMPGenParamRec::GetUns16(this);
    std::ostream::operator<<(poVar8,uVar2);
    return;
  case 3:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPUns32)",10);
    uVar4 = CPMPGenParamRec::GetUns32(this);
    std::ostream::operator<<(poVar8,uVar4);
    return;
  case 4:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPUns64)",10);
    uVar6 = CPMPGenParamRec::GetUns64(this);
    std::ostream::operator<<(poVar8,uVar6);
    return;
  case 5:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPInt8)",9);
    vStack_48 = (vector)CPMPGenParamRec::GetInt8(this);
    break;
  case 6:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPInt16)",10);
    sVar3 = CPMPGenParamRec::GetInt16(this);
    std::ostream::operator<<(poVar8,sVar3);
    return;
  case 7:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPInt32)",10);
    iVar5 = CPMPGenParamRec::GetInt32(this);
    std::ostream::operator<<(poVar8,iVar5);
    return;
  case 8:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPInt64)",10);
    lVar7 = CPMPGenParamRec::GetInt64(this);
    std::ostream::operator<<(poVar8,lVar7);
    return;
  case 9:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPDouble)",0xb);
    dVar9 = (double)CPMPGenParamRec::GetDouble(this);
    std::ostream::operator<<(poVar8,dVar9);
    return;
  case 10:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPUTF8Char)",0xd);
    vStack_48 = (vector)CPMPGenParamRec::GetUTF8Char(this);
    break;
  case 0xb:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"(PMPUTF8Str)",0xc);
    CPMPGenParamRec::GetUTF8StrVec();
    operator<<(poVar8,&vStack_48);
    if ((void *)CONCAT71(uStack_47,vStack_48) != (void *)0x0) {
      operator_delete((void *)CONCAT71(uStack_47,vStack_48));
    }
  default:
    goto switchD_00003714_default;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(char *)&vStack_48,1);
switchD_00003714_default:
  return;
}



/* ============================================================ */
/* Function: OutputValueToStm @ 000036dc */

/* CPMPGenParamRec::OutputValueToStm(std::ostream&) const */

void __thiscall CPMPGenParamRec::OutputValueToStm(CPMPGenParamRec *this,ostream *param_1)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ostream *poVar8;
  double dVar9;
  vector local_38;
  undefined7 uStack_37;
  
  switch(*(undefined4 *)(*(long *)this + 0x100)) {
  case 0:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPBool)",9);
    bVar1 = (bool)GetBool(this);
    std::ostream::operator<<(poVar8,bVar1);
    return;
  case 1:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPUns8)",9);
    local_38 = (vector)GetUns8(this);
    break;
  case 2:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPUns16)",10);
    uVar2 = GetUns16(this);
    std::ostream::operator<<(poVar8,uVar2);
    return;
  case 3:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPUns32)",10);
    uVar4 = GetUns32(this);
    std::ostream::operator<<(poVar8,uVar4);
    return;
  case 4:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPUns64)",10);
    uVar6 = GetUns64(this);
    std::ostream::operator<<(poVar8,uVar6);
    return;
  case 5:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPInt8)",9);
    local_38 = (vector)GetInt8(this);
    break;
  case 6:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPInt16)",10);
    sVar3 = GetInt16(this);
    std::ostream::operator<<(poVar8,sVar3);
    return;
  case 7:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPInt32)",10);
    iVar5 = GetInt32(this);
    std::ostream::operator<<(poVar8,iVar5);
    return;
  case 8:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPInt64)",10);
    lVar7 = GetInt64(this);
    std::ostream::operator<<(poVar8,lVar7);
    return;
  case 9:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPDouble)",0xb);
    dVar9 = (double)GetDouble(this);
    std::ostream::operator<<(poVar8,dVar9);
    return;
  case 10:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPUTF8Char)",0xd)
    ;
    local_38 = (vector)GetUTF8Char(this);
    break;
  case 0xb:
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(PMPUTF8Str)",0xc);
    GetUTF8StrVec();
    operator<<(poVar8,&local_38);
    if ((void *)CONCAT71(uStack_37,local_38) != (void *)0x0) {
      operator_delete((void *)CONCAT71(uStack_37,local_38));
    }
  default:
    goto switchD_00003714_default;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(char *)&local_38,1);
switchD_00003714_default:
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000039f0 */

/* TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::vector<char, std::allocator<char> > const&) */

ostream * operator<<(ostream *param_1,vector *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char local_31;
  
  pcVar1 = *(char **)(param_2 + 8);
  for (pcVar2 = *(char **)param_2; pcVar2 != pcVar1; pcVar2 = pcVar2 + 1) {
    local_31 = *pcVar2;
    std::__put_character_sequence<char,std::char_traits<char>>(param_1,&local_31,1);
    std::__put_character_sequence<char,std::char_traits<char>>(param_1,"",0);
  }
  return param_1;
}



/* ============================================================ */
/* Function: operator<< @ 00003a64 */

/* TEMPNAMEPLACEHOLDERVALUE(std::ostream&, CPMPGenParamRecs const&) */

ostream * operator<<(ostream *param_1,CPMPGenParamRecs *param_2)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *pCVar2;
  ostream *poVar3;
  
  pCVar2 = *(CPMPGenParamRec **)(param_2 + 8);
  for (pCVar1 = *(CPMPGenParamRec **)param_2; pCVar1 != pCVar2; pCVar1 = pCVar1 + 8) {
    poVar3 = (ostream *)operator<<(param_1,pCVar1);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,"\n",1);
  }
  return param_1;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 00003ac4 */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::wstring const&) */

void __thiscall AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,wstring *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 00003ad0 */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::wstring const&) */

void __thiscall AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,wstring *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 00003adc */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::string const&) */

AutoPMPUTF8StrVec * __thiscall
AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar1 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)param_1;
  if (-1 < (char)param_1[0x17]) {
    uVar1 = (ulong)(byte)param_1[0x17];
    psVar2 = param_1;
  }
  std::vector<char,std::allocator<char>>::assign<std::__wrap_iter<char_const*>>
            ((vector<char,std::allocator<char>> *)this,psVar2,psVar2 + uVar1);
  return this;
}



/* ============================================================ */
/* Function: assign<std::__wrap_iter<char_const*>> @ 00003b40 */

/* std::enable_if<__is_cpp17_forward_iterator<std::__wrap_iter<char const*>
   >::value&&is_constructible<char, std::iterator_traits<std::__wrap_iter<char const*>
   >::reference>::value, void>::type std::vector<char, std::allocator<char>
   >::assign<std::__wrap_iter<char const*> >(std::__wrap_iter<char const*>, std::__wrap_iter<char
   const*>) */

void __thiscall
std::vector<char,std::allocator<char>>::assign<std::__wrap_iter<char_const*>>
          (vector<char,std::allocator<char>> *this,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  size_t sVar2;
  ulong uVar3;
  undefined1 *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 *puVar7;
  
  uVar6 = (long)param_3 - (long)param_2;
  uVar3 = *(ulong *)(this + 0x10);
  pvVar5 = *(void **)this;
  if (uVar3 - (long)pvVar5 < uVar6) {
    if (pvVar5 != (void *)0x0) {
      *(void **)(this + 8) = pvVar5;
      operator_delete(pvVar5);
      uVar3 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      __vector_base<char,std::allocator<char>>::__throw_length_error();
    }
    if (uVar6 <= uVar3 << 1) {
      uVar6 = uVar3 << 1;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar6 = 0x7fffffffffffffff;
    }
    __vallocate(this,uVar6);
    puVar4 = *(undefined1 **)(this + 8);
    for (; param_2 != param_3; param_2 = param_2 + 1) {
      *puVar4 = *param_2;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar3 = *(long *)(this + 8) - (long)pvVar5;
    puVar7 = param_2 + uVar3;
    puVar1 = puVar7;
    if (uVar6 <= uVar3) {
      puVar1 = param_3;
    }
    sVar2 = (long)puVar1 - (long)param_2;
    if (sVar2 != 0) {
      _memmove(pvVar5,param_2,sVar2);
    }
    if (uVar3 < uVar6) {
      puVar4 = *(undefined1 **)(this + 8);
      while (puVar1 != param_3) {
        *puVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
        puVar1 = puVar7;
      }
    }
    else {
      puVar4 = (undefined1 *)((long)pvVar5 + sVar2);
    }
  }
  *(undefined1 **)(this + 8) = puVar4;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 00003c5c */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::string const&) */

AutoPMPUTF8StrVec * __thiscall
AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar1 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)param_1;
  if (-1 < (char)param_1[0x17]) {
    uVar1 = (ulong)(byte)param_1[0x17];
    psVar2 = param_1;
  }
  std::vector<char,std::allocator<char>>::assign<std::__wrap_iter<char_const*>>
            ((vector<char,std::allocator<char>> *)this,psVar2,psVar2 + uVar1);
  return this;
}



/* ============================================================ */
/* Function: ~AutoPMPUTF8StrVec @ 00003c60 */

/* AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec() */

AutoPMPUTF8StrVec * __thiscall AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 8) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~AutoPMPUTF8StrVec @ 00003c90 */

/* AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec() */

AutoPMPUTF8StrVec * __thiscall AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 8) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00003cc0 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,AutoPMPGenParamRec *param_1)

{
  string *this_00;
  size_t sVar1;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  _memcpy(this,param_1,0x114);
  std::string::operator=(this_00,(string *)(param_1 + 0x114));
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  if (*(int *)(param_1 + 0x100) == 0xb) {
    InitStrParamValue(this,(vector *)(param_1 + 300));
  }
  return this;
}



/* ============================================================ */
/* Function: InitParamName @ 00003d90 */

/* AutoPMPGenParamRec::InitParamName(std::string const&) */

void __thiscall AutoPMPGenParamRec::InitParamName(AutoPMPGenParamRec *this,string *param_1)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  return;
}



/* ============================================================ */
/* Function: InitStrParamValue @ 00003df8 */

/* AutoPMPGenParamRec::InitStrParamValue(std::vector<char, std::allocator<char> > const&) */

void __thiscall AutoPMPGenParamRec::InitStrParamValue(AutoPMPGenParamRec *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((vector<char,std::allocator<char>> *)(this + 300) !=
      (vector<char,std::allocator<char>> *)param_1) {
    std::vector<char,std::allocator<char>>::assign<char*>
              ((vector<char,std::allocator<char>> *)(this + 300),*(char **)param_1,
               *(char **)(param_1 + 8));
  }
  *(undefined4 *)(this + 0x100) = 0xb;
  lVar2 = *(long *)(this + 0x134) - *(long *)(this + 300);
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = *(long *)(this + 300);
  }
  *(long *)(this + 0x104) = lVar1;
  *(long *)(this + 0x10c) = lVar2;
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00003e48 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,AutoPMPGenParamRec *param_1)

{
  string *this_00;
  size_t sVar1;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  _memcpy(this,param_1,0x114);
  std::string::operator=(this_00,(string *)(param_1 + 0x114));
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  if (*(int *)(param_1 + 0x100) == 0xb) {
    InitStrParamValue(this,(vector *)(param_1 + 300));
  }
  return this;
}



/* ============================================================ */
/* Function: operator= @ 00003e4c */

/* AutoPMPGenParamRec::TEMPNAMEPLACEHOLDERVALUE(AutoPMPGenParamRec const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::operator=(AutoPMPGenParamRec *this,AutoPMPGenParamRec *param_1)

{
  size_t sVar1;
  string *this_00;
  
  if (this != param_1) {
    this_00 = (string *)(this + 0x114);
    _memcpy(this,param_1,0x114);
    std::string::operator=(this_00,(string *)(param_1 + 0x114));
    if ((char)this[299] < '\0') {
      this_00 = *(string **)this_00;
      sVar1 = *(size_t *)(this + 0x11c);
    }
    else {
      sVar1 = (size_t)(byte)this[299];
    }
    *(undefined8 *)(this + 0xe8) = 0;
    *(undefined8 *)(this + 0xe0) = 0;
    *(undefined8 *)(this + 0xf8) = 0;
    *(undefined8 *)(this + 0xf0) = 0;
    *(undefined8 *)(this + 200) = 0;
    *(undefined8 *)(this + 0xc0) = 0;
    *(undefined8 *)(this + 0xd8) = 0;
    *(undefined8 *)(this + 0xd0) = 0;
    *(undefined8 *)(this + 0xa8) = 0;
    *(undefined8 *)(this + 0xa0) = 0;
    *(undefined8 *)(this + 0xb8) = 0;
    *(undefined8 *)(this + 0xb0) = 0;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x98) = 0;
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    _memcpy(this,this_00,sVar1);
    if (*(int *)(param_1 + 0x100) == 0xb) {
      InitStrParamValue(this,(vector *)(param_1 + 300));
    }
  }
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00003ef8 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(_t_PMPGenParamRec const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,_t_PMPGenParamRec *param_1)

{
  code *pcVar1;
  size_t sVar2;
  undefined8 ***pppuVar3;
  string *this_00;
  ulong uVar4;
  undefined8 **local_58;
  size_t local_50;
  undefined8 uStack_48;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  _memcpy(this,param_1,0x114);
  sVar2 = _strlen((char *)param_1);
  if (0xffffffffffffffef < sVar2) {
    std::string::__throw_length_error();
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x4034);
    (*pcVar1)();
  }
  if (sVar2 < 0x17) {
    pppuVar3 = &local_58;
    uStack_48 = CONCAT17((char)sVar2,(undefined7)uStack_48);
    if (sVar2 == 0) goto LAB_00003f8c;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pppuVar3 = operator_new(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    local_58 = pppuVar3;
    local_50 = sVar2;
  }
  _memcpy(pppuVar3,param_1,sVar2);
LAB_00003f8c:
  *(undefined1 *)((long)pppuVar3 + sVar2) = 0;
  std::string::operator=(this_00,(string *)&local_58);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar2 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar2 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar2);
  if ((long)uStack_48 < 0) {
    operator_delete(local_58);
  }
  if (*(int *)(param_1 + 0x100) == 0xb) {
    InitStrParamValue(this,*(char **)(param_1 + 0x104),*(ulong *)(param_1 + 0x10c));
  }
  return this;
}



/* ============================================================ */
/* Function: InitStrParamValue @ 0000407c */

/* AutoPMPGenParamRec::InitStrParamValue(char const*, unsigned long) */

void __thiscall
AutoPMPGenParamRec::InitStrParamValue(AutoPMPGenParamRec *this,char *param_1,ulong param_2)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long lVar1;
  long lVar2;
  
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 300);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve(this_00,param_2);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve(this_00,param_2);
  std::vector<char,std::allocator<char>>::assign<char*>
            ((vector<char,std::allocator<char>> *)this_00,param_1,param_1 + param_2);
  *(undefined4 *)(this + 0x100) = 0xb;
  lVar2 = *(long *)(this + 0x134) - *(long *)(this + 300);
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = *(long *)(this + 300);
  }
  *(long *)(this + 0x104) = lVar1;
  *(long *)(this + 0x10c) = lVar2;
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000040f8 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(_t_PMPGenParamRec const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,_t_PMPGenParamRec *param_1)

{
  code *pcVar1;
  size_t sVar2;
  undefined8 ***pppuVar3;
  string *this_00;
  ulong uVar4;
  undefined8 **ppuStack_58;
  size_t sStack_50;
  undefined8 uStack_48;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  _memcpy(this,param_1,0x114);
  sVar2 = _strlen((char *)param_1);
  if (0xffffffffffffffef < sVar2) {
    std::string::__throw_length_error();
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x4034);
    (*pcVar1)();
  }
  if (sVar2 < 0x17) {
    pppuVar3 = &ppuStack_58;
    uStack_48 = CONCAT17((char)sVar2,(undefined7)uStack_48);
    if (sVar2 == 0) goto LAB_00003f8c;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pppuVar3 = operator_new(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    ppuStack_58 = pppuVar3;
    sStack_50 = sVar2;
  }
  _memcpy(pppuVar3,param_1,sVar2);
LAB_00003f8c:
  *(undefined1 *)((long)pppuVar3 + sVar2) = 0;
  std::string::operator=(this_00,(string *)&ppuStack_58);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar2 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar2 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar2);
  if ((long)uStack_48 < 0) {
    operator_delete(ppuStack_58);
  }
  if (*(int *)(param_1 + 0x100) == 0xb) {
    InitStrParamValue(this,*(char **)(param_1 + 0x104),*(ulong *)(param_1 + 0x10c));
  }
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000040fc */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, bool) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,bool param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 0;
  this[0x104] = (AutoPMPGenParamRec)param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000041b0 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, bool) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,bool param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 0;
  this[0x104] = (AutoPMPGenParamRec)param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000041b4 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned char) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,uchar param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 1;
  this[0x104] = (AutoPMPGenParamRec)param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000426c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned char) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,uchar param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 1;
  this[0x104] = (AutoPMPGenParamRec)param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004270 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned short) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,ushort param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 2;
  *(ushort *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004328 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned short) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,ushort param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 2;
  *(ushort *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000432c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned int) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,uint param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 3;
  *(uint *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000043e4 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned int) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,uint param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 3;
  *(uint *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000043e8 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned long long) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,ulonglong param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)(this + 0x114);
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 4;
  *(ulonglong *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000044b0 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned long long) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,ulonglong param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)(this + 0x114);
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 4;
  *(ulonglong *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000044b4 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, signed char) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec
          (AutoPMPGenParamRec *this,string *param_1,AutoPMPGenParamRec param_3)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 5;
  this[0x104] = param_3;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000456c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, signed char) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec
          (AutoPMPGenParamRec *this,string *param_1,AutoPMPGenParamRec param_3)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 5;
  this[0x104] = param_3;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004570 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, short) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,short param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 6;
  *(short *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004628 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, short) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,short param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 6;
  *(short *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000462c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, int) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,int param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 7;
  *(int *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000046e4 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, int) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,int param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 7;
  *(int *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000046e8 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, long long) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,longlong param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)(this + 0x114);
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 8;
  *(longlong *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000047b0 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, long long) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,longlong param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)(this + 0x114);
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 8;
  *(longlong *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000047b4 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, double) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,double param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)(this + 0x114);
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 9;
  *(double *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004884 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, double) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,double param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)(this + 0x114);
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 9;
  *(double *)(this + 0x104) = param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004888 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, char) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,char param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 10;
  this[0x104] = (AutoPMPGenParamRec)param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004940 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, char) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,char param_2)

{
  size_t sVar1;
  string *this_00;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  *(undefined4 *)(this + 0x100) = 10;
  this[0x104] = (AutoPMPGenParamRec)param_2;
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004944 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, std::vector<char, std::allocator<char>
   > const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,vector *param_2)

{
  string *this_00;
  size_t sVar1;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  InitStrParamValue(this,param_2);
  return this;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000049fc */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, std::vector<char, std::allocator<char>
   > const&) */

AutoPMPGenParamRec * __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,vector *param_2)

{
  string *this_00;
  size_t sVar1;
  
  this_00 = (string *)(this + 0x114);
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)this_00 = 0;
  std::string::operator=(this_00,param_1);
  if ((char)this[299] < '\0') {
    this_00 = *(string **)this_00;
    sVar1 = *(size_t *)(this + 0x11c);
  }
  else {
    sVar1 = (size_t)(byte)this[299];
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  _memcpy(this,this_00,sVar1);
  InitStrParamValue(this,param_2);
  return this;
}



/* ============================================================ */
/* Function: ~AutoPMPGenParamRec @ 00004a00 */

/* AutoPMPGenParamRec::~AutoPMPGenParamRec() */

AutoPMPGenParamRec * __thiscall AutoPMPGenParamRec::~AutoPMPGenParamRec(AutoPMPGenParamRec *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 300);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x134) = pvVar1;
    operator_delete(pvVar1);
  }
  if ((char)this[299] < '\0') {
    operator_delete(*(void **)(this + 0x114));
  }
  return this;
}



/* ============================================================ */
/* Function: ~AutoPMPGenParamRec @ 00004a48 */

/* AutoPMPGenParamRec::~AutoPMPGenParamRec() */

AutoPMPGenParamRec * __thiscall AutoPMPGenParamRec::~AutoPMPGenParamRec(AutoPMPGenParamRec *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 300);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x134) = pvVar1;
    operator_delete(pvVar1);
  }
  if ((char)this[299] < '\0') {
    operator_delete(*(void **)(this + 0x114));
  }
  return this;
}



/* ============================================================ */
/* Function: Get @ 00004a4c */

/* AutoPMPGenParamRec::Get() */

void AutoPMPGenParamRec::Get(void)

{
  return;
}



/* ============================================================ */
/* Function: GetCopy @ 00004a50 */

/* AutoPMPGenParamRec::GetCopy() */

void * __thiscall AutoPMPGenParamRec::GetCopy(AutoPMPGenParamRec *this)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x114);
  _memcpy(pvVar1,this,0x114);
  return pvVar1;
}



/* ============================================================ */
/* Function: GetParamName @ 00004a88 */

/* AutoPMPGenParamRec::GetParamName() const */

void AutoPMPGenParamRec::GetParamName(void)

{
  long in_x0;
  string *in_x8;
  
  std::string::string(in_x8,(string *)(in_x0 + 0x114));
  return;
}



/* ============================================================ */
/* Function: GetParamType @ 00004a94 */

/* AutoPMPGenParamRec::GetParamType() const */

undefined4 __thiscall AutoPMPGenParamRec::GetParamType(AutoPMPGenParamRec *this)

{
  return *(undefined4 *)(this + 0x100);
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004a9c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec() */

void __thiscall AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this)

{
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)(this + 0x114) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 00004ab0 */

/* AutoPMPGenParamRec::AutoPMPGenParamRec() */

void __thiscall AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this)

{
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)(this + 0x114) = 0;
  return;
}



/* ============================================================ */
/* Function: reserve @ 00004ac4 */

/* std::vector<unsigned char, std::allocator<unsigned char> >::reserve(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  
  pvVar2 = *(void **)this;
  if ((ulong)(*(long *)(this + 0x10) - (long)pvVar2) < param_1) {
    sVar3 = *(long *)(this + 8) - (long)pvVar2;
    pvVar1 = operator_new(param_1);
    if (0 < (long)sVar3) {
      _memcpy(pvVar1,pvVar2,sVar3);
    }
    *(void **)this = pvVar1;
    *(size_t *)(this + 8) = (long)pvVar1 + sVar3;
    *(ulong *)(this + 0x10) = (long)pvVar1 + param_1;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}



/* ============================================================ */
/* Function: assign<char*> @ 00004b60 */

/* std::enable_if<__is_cpp17_forward_iterator<char*>::value&&is_constructible<char,
   std::iterator_traits<char*>::reference>::value, void>::type std::vector<char,
   std::allocator<char> >::assign<char*>(char*, char*) */

void __thiscall
std::vector<char,std::allocator<char>>::assign<char*>
          (vector<char,std::allocator<char>> *this,char *param_1,char *param_2)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  void *pvVar7;
  
  uVar5 = (long)param_2 - (long)param_1;
  uVar3 = *(ulong *)(this + 0x10);
  pvVar7 = *(void **)this;
  if (uVar3 - (long)pvVar7 < uVar5) {
    if (pvVar7 != (void *)0x0) {
      *(void **)(this + 8) = pvVar7;
      operator_delete(pvVar7);
      uVar3 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if ((long)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      __vector_base<char,std::allocator<char>>::__throw_length_error();
    }
    uVar1 = uVar5;
    if (uVar5 <= uVar3 << 1) {
      uVar1 = uVar3 << 1;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    __vallocate(this,uVar1);
    pvVar7 = *(void **)(this + 8);
    _memcpy(pvVar7,param_1,uVar5);
    lVar4 = (long)pvVar7 + uVar5;
  }
  else {
    uVar3 = *(long *)(this + 8) - (long)pvVar7;
    pcVar2 = param_1 + uVar3;
    if (uVar5 <= uVar3) {
      pcVar2 = param_2;
    }
    sVar6 = (long)pcVar2 - (long)param_1;
    if (sVar6 != 0) {
      _memmove(pvVar7,param_1,sVar6);
    }
    if (uVar3 < uVar5) {
      pvVar7 = *(void **)(this + 8);
      sVar6 = (long)param_2 - (long)pcVar2;
      if (0 < (long)sVar6) {
        _memcpy(pvVar7,pcVar2,sVar6);
        pvVar7 = (void *)((long)pvVar7 + sVar6);
      }
      *(void **)(this + 8) = pvVar7;
      return;
    }
    lVar4 = (long)pvVar7 + sVar6;
  }
  *(long *)(this + 8) = lVar4;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004c84 */

/* CPMPGenParamRec::CPMPGenParamRec() */

void __thiscall CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this)

{
  *(undefined8 *)this = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004c8c */

/* CPMPGenParamRec::CPMPGenParamRec() */

void __thiscall CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this)

{
  *(undefined8 *)this = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004c94 */

/* CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this,CPMPGenParamRec *param_1)

{
  AutoPMPGenParamRec *this_00;
  AutoPMPGenParamRec *pAVar1;
  
  *(undefined8 *)this = 0;
  pAVar1 = *(AutoPMPGenParamRec **)param_1;
  if (pAVar1 != (AutoPMPGenParamRec *)0x0) {
    this_00 = operator_new(0x144);
    ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,pAVar1);
    *(AutoPMPGenParamRec **)this = this_00;
  }
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004cf4 */

/* CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this,CPMPGenParamRec *param_1)

{
  AutoPMPGenParamRec *this_00;
  AutoPMPGenParamRec *pAVar1;
  
  *(undefined8 *)this = 0;
  pAVar1 = *(AutoPMPGenParamRec **)param_1;
  if (pAVar1 != (AutoPMPGenParamRec *)0x0) {
    this_00 = operator_new(0x144);
    ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,pAVar1);
    *(AutoPMPGenParamRec **)this = this_00;
  }
  return this;
}



/* ============================================================ */
/* Function: ~CPMPGenParamRec @ 00004cf8 */

/* CPMPGenParamRec::~CPMPGenParamRec() */

CPMPGenParamRec * __thiscall CPMPGenParamRec::~CPMPGenParamRec(CPMPGenParamRec *this)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = *(AutoPMPGenParamRec **)this;
  if (this_00 != (AutoPMPGenParamRec *)0x0) {
    ::AutoPMPGenParamRec::~AutoPMPGenParamRec(this_00);
    operator_delete(this_00);
  }
  return this;
}



/* ============================================================ */
/* Function: ~CPMPGenParamRec @ 00004d44 */

/* CPMPGenParamRec::~CPMPGenParamRec() */

CPMPGenParamRec * __thiscall CPMPGenParamRec::~CPMPGenParamRec(CPMPGenParamRec *this)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = *(AutoPMPGenParamRec **)this;
  if (this_00 != (AutoPMPGenParamRec *)0x0) {
    ::AutoPMPGenParamRec::~AutoPMPGenParamRec(this_00);
    operator_delete(this_00);
  }
  return this;
}



/* ============================================================ */
/* Function: operator= @ 00004d48 */

/* CPMPGenParamRec::TEMPNAMEPLACEHOLDERVALUE(CPMPGenParamRec const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::operator=(CPMPGenParamRec *this,CPMPGenParamRec *param_1)

{
  AutoPMPGenParamRec *this_00;
  AutoPMPGenParamRec *pAVar1;
  
  if (this != param_1) {
    pAVar1 = *(AutoPMPGenParamRec **)this;
    if (pAVar1 != (AutoPMPGenParamRec *)0x0) {
      ::AutoPMPGenParamRec::~AutoPMPGenParamRec(pAVar1);
      operator_delete(pAVar1);
    }
    pAVar1 = *(AutoPMPGenParamRec **)param_1;
    if (pAVar1 != (AutoPMPGenParamRec *)0x0) {
      this_00 = operator_new(0x144);
      ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,pAVar1);
      *(AutoPMPGenParamRec **)this = this_00;
    }
  }
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004dd4 */

/* CPMPGenParamRec::CPMPGenParamRec(_t_PMPGenParamRec const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this,_t_PMPGenParamRec *param_1)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1);
  *(AutoPMPGenParamRec **)this = this_00;
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004e2c */

/* CPMPGenParamRec::CPMPGenParamRec(_t_PMPGenParamRec const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this,_t_PMPGenParamRec *param_1)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1);
  *(AutoPMPGenParamRec **)this = this_00;
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004e30 */

/* CPMPGenParamRec::CPMPGenParamRec(std::string const&, std::vector<char, std::allocator<char> >
   const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this,string *param_1,vector *param_2)

{
  *(undefined8 *)this = 0;
  Init(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: Init @ 00004e58 */

/* CPMPGenParamRec::Init(std::string const&, std::vector<char, std::allocator<char> > const&) */

void __thiscall CPMPGenParamRec::Init(CPMPGenParamRec *this,string *param_1,vector *param_2)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1,param_2);
  *(AutoPMPGenParamRec **)this = this_00;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 00004eb4 */

/* CPMPGenParamRec::CPMPGenParamRec(std::string const&, std::vector<char, std::allocator<char> >
   const&) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this,string *param_1,vector *param_2)

{
  *(undefined8 *)this = 0;
  Init(this,param_1,param_2);
  return this;
}



/* ============================================================ */
/* Function: GetParamType @ 00004edc */

/* CPMPGenParamRec::GetParamType() const */

undefined4 __thiscall CPMPGenParamRec::GetParamType(CPMPGenParamRec *this)

{
  return *(undefined4 *)(*(long *)this + 0x100);
}



/* ============================================================ */
/* Function: GetBool @ 00004ee8 */

/* CPMPGenParamRec::GetBool() const */

undefined1 __thiscall CPMPGenParamRec::GetBool(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 0) {
    return *(undefined1 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetUns8 @ 00004f28 */

/* CPMPGenParamRec::GetUns8() const */

undefined1 __thiscall CPMPGenParamRec::GetUns8(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 1) {
    return *(undefined1 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetUns16 @ 00004f6c */

/* CPMPGenParamRec::GetUns16() const */

undefined2 __thiscall CPMPGenParamRec::GetUns16(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 2) {
    return *(undefined2 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetUns32 @ 00004fb0 */

/* CPMPGenParamRec::GetUns32() const */

undefined4 __thiscall CPMPGenParamRec::GetUns32(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 3) {
    return *(undefined4 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetUns64 @ 00004ff4 */

/* CPMPGenParamRec::GetUns64() const */

undefined8 __thiscall CPMPGenParamRec::GetUns64(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 4) {
    return *(undefined8 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetInt8 @ 0000503c */

/* CPMPGenParamRec::GetInt8() const */

long __thiscall CPMPGenParamRec::GetInt8(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 5) {
    return (long)*(char *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetInt16 @ 00005080 */

/* CPMPGenParamRec::GetInt16() const */

long __thiscall CPMPGenParamRec::GetInt16(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 6) {
    return (long)*(short *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetInt32 @ 000050c4 */

/* CPMPGenParamRec::GetInt32() const */

undefined4 __thiscall CPMPGenParamRec::GetInt32(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 7) {
    return *(undefined4 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetInt64 @ 00005108 */

/* CPMPGenParamRec::GetInt64() const */

undefined8 __thiscall CPMPGenParamRec::GetInt64(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 8) {
    return *(undefined8 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetDouble @ 00005150 */

/* CPMPGenParamRec::GetDouble() const */

undefined1  [16] __thiscall CPMPGenParamRec::GetDouble(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  
  if (*(int *)(*(long *)this + 0x100) == 9) {
    auVar2._0_8_ = *(ulong *)(*(long *)this + 0x104);
    auVar2._8_8_ = 0;
    return auVar2;
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetUTF8Char @ 00005198 */

/* CPMPGenParamRec::GetUTF8Char() const */

long __thiscall CPMPGenParamRec::GetUTF8Char(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 10) {
    return (long)*(char *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetUTF8StrVec @ 000051dc */

/* CPMPGenParamRec::GetUTF8StrVec() const */

void CPMPGenParamRec::GetUTF8StrVec(void)

{
  long *in_x0;
  undefined4 *puVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  
  lVar2 = *in_x0;
  if (*(int *)(lVar2 + 0x100) == 0xb) {
    uVar4 = *(ulong *)(lVar2 + 0x10c);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    pcVar5 = *(char **)(lVar2 + 0x104);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve(in_x8,uVar4);
    uVar3 = *(long *)(in_x8 + 8) - *(long *)in_x8;
    if (uVar4 < uVar3 || uVar4 - uVar3 == 0) {
      if (uVar4 < uVar3) {
        *(ulong *)(in_x8 + 8) = *(long *)in_x8 + uVar4;
      }
    }
    else {
      std::vector<char,std::allocator<char>>::__append
                ((vector<char,std::allocator<char>> *)in_x8,uVar4 - uVar3);
    }
    std::vector<char,std::allocator<char>>::assign<char*>
              ((vector<char,std::allocator<char>> *)in_x8,pcVar5,pcVar5 + uVar4);
    return;
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: Get @ 000052a4 */

/* CPMPGenParamRec::Get() const */

undefined8 __thiscall CPMPGenParamRec::Get(CPMPGenParamRec *this)

{
  return *(undefined8 *)this;
}



/* ============================================================ */
/* Function: GetCopy @ 000052ac */

/* CPMPGenParamRec::GetCopy() const */

void * __thiscall CPMPGenParamRec::GetCopy(CPMPGenParamRec *this)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  pvVar1 = operator_new(0x114);
  _memcpy(pvVar1,pvVar2,0x114);
  return pvVar1;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 000052e4 */

/* CPMPGenParamRecs::CPMPGenParamRecs() */

void __thiscall CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 000052f0 */

/* CPMPGenParamRecs::CPMPGenParamRecs() */

void __thiscall CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 000052fc */

/* CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs const&) */

CPMPGenParamRecs * __thiscall
CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this,CPMPGenParamRecs *param_1)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *this_00;
  CPMPGenParamRec *pCVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__vallocate
              ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,
               *(long *)(param_1 + 8) - *(long *)param_1 >> 3);
    pCVar1 = *(CPMPGenParamRec **)(param_1 + 8);
    this_00 = *(CPMPGenParamRec **)(this + 8);
    for (pCVar2 = *(CPMPGenParamRec **)param_1; pCVar2 != pCVar1; pCVar2 = pCVar2 + 8) {
      CPMPGenParamRec::CPMPGenParamRec(this_00,pCVar2);
      this_00 = this_00 + 8;
    }
    *(CPMPGenParamRec **)(this + 8) = this_00;
  }
  return this;
}



/* ============================================================ */
/* Function: vector @ 00005300 */

/* std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec>
   >::vector(std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec> > const&) */

vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> * __thiscall
std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::vector
          (vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this,vector *param_1)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *this_00;
  CPMPGenParamRec *pCVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,*(long *)(param_1 + 8) - *(long *)param_1 >> 3);
    pCVar1 = *(CPMPGenParamRec **)(param_1 + 8);
    this_00 = *(CPMPGenParamRec **)(this + 8);
    for (pCVar2 = *(CPMPGenParamRec **)param_1; pCVar2 != pCVar1; pCVar2 = pCVar2 + 8) {
      CPMPGenParamRec::CPMPGenParamRec(this_00,pCVar2);
      this_00 = this_00 + 8;
    }
    *(CPMPGenParamRec **)(this + 8) = this_00;
  }
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 0000539c */

/* CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs const&) */

CPMPGenParamRecs * __thiscall
CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this,CPMPGenParamRecs *param_1)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *this_00;
  CPMPGenParamRec *pCVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__vallocate
              ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,
               *(long *)(param_1 + 8) - *(long *)param_1 >> 3);
    pCVar1 = *(CPMPGenParamRec **)(param_1 + 8);
    this_00 = *(CPMPGenParamRec **)(this + 8);
    for (pCVar2 = *(CPMPGenParamRec **)param_1; pCVar2 != pCVar1; pCVar2 = pCVar2 + 8) {
      CPMPGenParamRec::CPMPGenParamRec(this_00,pCVar2);
      this_00 = this_00 + 8;
    }
    *(CPMPGenParamRec **)(this + 8) = this_00;
  }
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 000053a0 */

/* CPMPGenParamRecs::CPMPGenParamRecs(_t_PMPGenParamRec const*, unsigned int) */

CPMPGenParamRecs * __thiscall
CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this,_t_PMPGenParamRec *param_1,uint param_2)

{
  ulong uVar1;
  CPMPGenParamRec aCStack_38 [8];
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar1 = (ulong)param_2;
  std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::reserve
            ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,uVar1);
  if (param_2 != 0) {
    do {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_38,param_1);
      std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::push_back
                ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,aCStack_38);
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
      param_1 = param_1 + 0x114;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return this;
}



/* ============================================================ */
/* Function: reserve @ 00005448 */

/* std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::reserve(unsigned long) */

void __thiscall
std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::reserve
          (vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this,ulong param_1)

{
  _Unwind_Exception *exception_object;
  long lVar1;
  long lVar2;
  void *local_58;
  long lStack_50;
  long local_48;
  void *pvStack_40;
  vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *local_38;
  
  lVar1 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar1 >> 3) < param_1) {
    local_38 = this + 0x10;
    lVar2 = *(long *)(this + 8);
    if (param_1 >> 0x3d != 0) {
      exception_object = (_Unwind_Exception *)std::__throw_length_error((char *)this);
      __split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&>::~__split_buffer
                ((__split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&> *)&local_58);
      __Unwind_Resume(exception_object);
                    /* WARNING: Subroutine does not return */
      ___clang_call_terminate();
    }
    local_58 = operator_new(param_1 << 3);
    lStack_50 = (long)local_58 + (lVar2 - lVar1);
    pvStack_40 = (void *)((long)local_58 + param_1 * 8);
    local_48 = lStack_50;
    __swap_out_circular_buffer(this,(__split_buffer *)&local_58);
    __split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&>::~__split_buffer
              ((__split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&> *)&local_58);
  }
  return;
}



/* ============================================================ */
/* Function: push_back @ 000054ec */

/* std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::push_back(CPMPGenParamRec const&)
    */

void __thiscall
std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::push_back
          (vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this,CPMPGenParamRec *param_1)

{
  ulong uVar1;
  CPMPGenParamRec *this_00;
  long lVar2;
  _Unwind_Exception *exception_object;
  ulong uVar3;
  ulong uVar4;
  void *local_58;
  CPMPGenParamRec *pCStack_50;
  CPMPGenParamRec *local_48;
  void *pvStack_40;
  vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *local_38;
  
  this_00 = *(CPMPGenParamRec **)(this + 8);
  if (this_00 == *(CPMPGenParamRec **)(this + 0x10)) {
    uVar4 = (long)this_00 - *(long *)this >> 3;
    uVar1 = uVar4 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      __vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__throw_length_error();
    }
    local_38 = this + 0x10;
    uVar3 = (long)this_00 - *(long *)this >> 2;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xffffffffffffffe < uVar4) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      local_58 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
        exception_object = (_Unwind_Exception *)std::__throw_length_error((char *)this);
        *(ulong *)(this + 8) = uVar4;
        __Unwind_Resume(exception_object);
                    /* WARNING: Subroutine does not return */
        ___clang_call_terminate();
      }
      local_58 = operator_new(uVar1 << 3);
    }
    pCStack_50 = (CPMPGenParamRec *)((long)local_58 + uVar4 * 8);
    pvStack_40 = (void *)((long)local_58 + uVar1 * 8);
    local_48 = pCStack_50;
    lVar2 = CPMPGenParamRec::CPMPGenParamRec(pCStack_50,param_1);
    local_48 = (CPMPGenParamRec *)(lVar2 + 8);
    __swap_out_circular_buffer(this,(__split_buffer *)&local_58);
    __split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&>::~__split_buffer
              ((__split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&> *)&local_58);
  }
  else {
    CPMPGenParamRec::CPMPGenParamRec(this_00,param_1);
    *(CPMPGenParamRec **)(this + 8) = this_00 + 8;
  }
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 00005600 */

/* CPMPGenParamRecs::CPMPGenParamRecs(_t_PMPGenParamRec const*, unsigned int) */

CPMPGenParamRecs * __thiscall
CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this,_t_PMPGenParamRec *param_1,uint param_2)

{
  ulong uVar1;
  CPMPGenParamRec aCStack_38 [8];
  
  uVar1 = (ulong)param_2;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::reserve
            ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,uVar1);
  if (param_2 != 0) {
    do {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_38,param_1);
      std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::push_back
                ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,aCStack_38);
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
      param_1 = param_1 + 0x114;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return this;
}



/* ============================================================ */
/* Function: exist @ 00005604 */

/* CPMPGenParamRecs::exist(CPMPGenParamRec const&) const */

undefined8 __thiscall CPMPGenParamRecs::exist(CPMPGenParamRecs *this,CPMPGenParamRec *param_1)

{
  undefined8 uVar1;
  void *local_38 [2];
  char local_21;
  
  std::string::string((string *)local_38,(string *)(*(long *)param_1 + 0x114));
  uVar1 = exist(this,(string *)local_38);
  if (local_21 < '\0') {
    operator_delete(local_38[0]);
  }
  return uVar1;
}



/* ============================================================ */
/* Function: exist @ 00005678 */

/* CPMPGenParamRecs::exist(std::string const&) const */

bool __thiscall CPMPGenParamRecs::exist(CPMPGenParamRecs *this,string *param_1)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *pCVar2;
  ulong uVar3;
  CPMPGenParamRec *pCVar4;
  void *local_48 [2];
  char local_31;
  
  pCVar1 = *(CPMPGenParamRec **)this;
  pCVar2 = *(CPMPGenParamRec **)(this + 8);
  std::string::string((string *)local_48,param_1);
  pCVar4 = pCVar1;
  while ((pCVar1 != pCVar2 &&
         (uVar3 = (anonymous_namespace)::GenParamNameEq::operator()
                            ((GenParamNameEq *)local_48,pCVar1), pCVar4 = pCVar1, (uVar3 & 1) == 0))
        ) {
    pCVar1 = pCVar1 + 8;
    pCVar4 = pCVar2;
  }
  if (local_31 < '\0') {
    operator_delete(local_48[0]);
  }
  return pCVar4 != *(CPMPGenParamRec **)(this + 8);
}



/* ============================================================ */
/* Function: add @ 00005710 */

/* CPMPGenParamRecs::add(CPMPGenParamRec const&) */

void __thiscall CPMPGenParamRecs::add(CPMPGenParamRecs *this,CPMPGenParamRec *param_1)

{
  CPMPGenParamRec *pCVar1;
  ulong uVar2;
  CPMPGenParamRec *this_00;
  CPMPGenParamRec *pCVar3;
  CPMPGenParamRec *pCVar4;
  void *local_70 [2];
  char local_59;
  void *local_58 [2];
  char local_41;
  
  this_00 = *(CPMPGenParamRec **)this;
  pCVar1 = *(CPMPGenParamRec **)(this + 8);
  std::string::string((string *)local_70,(string *)(*(long *)param_1 + 0x114));
  std::string::string((string *)local_58,(string *)local_70);
  pCVar3 = this_00;
  do {
    if (this_00 == pCVar1) {
LAB_000057b8:
      std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::erase
                ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,pCVar3,
                 *(undefined8 *)(this + 8));
      if (local_41 < '\0') {
        operator_delete(local_58[0]);
      }
      if (local_59 < '\0') {
        operator_delete(local_70[0]);
      }
      std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::push_back
                ((vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)this,param_1);
      return;
    }
    uVar2 = (anonymous_namespace)::GenParamNameEq::operator()((GenParamNameEq *)local_58,this_00);
    if ((uVar2 & 1) != 0) {
      pCVar3 = this_00;
      pCVar4 = this_00;
      if (this_00 != pCVar1) {
        while (pCVar4 = pCVar4 + 8, pCVar3 = this_00, pCVar4 != pCVar1) {
          uVar2 = (anonymous_namespace)::GenParamNameEq::operator()
                            ((GenParamNameEq *)local_58,pCVar4);
          if ((uVar2 & 1) == 0) {
            CPMPGenParamRec::operator=(this_00,pCVar4);
            this_00 = this_00 + 8;
          }
        }
      }
      goto LAB_000057b8;
    }
    this_00 = this_00 + 8;
    pCVar3 = pCVar1;
  } while( true );
}



/* ============================================================ */
/* Function: erase @ 00005848 */

/* std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec>
   >::erase(std::__wrap_iter<CPMPGenParamRec const*>, std::__wrap_iter<CPMPGenParamRec const*>) */

CPMPGenParamRec * __thiscall
std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::erase
          (vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this,CPMPGenParamRec *param_2,
          CPMPGenParamRec *param_3)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *this_00;
  CPMPGenParamRec *pCVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    pCVar1 = param_2 + ((long)param_3 - (long)param_2);
    pCVar2 = *(CPMPGenParamRec **)(this + 8);
    this_00 = param_2;
    if (pCVar1 != pCVar2) {
      lVar3 = ((long)param_3 - (long)param_2 >> 3) * 8;
      do {
        CPMPGenParamRec::operator=(this_00,this_00 + lVar3);
        this_00 = this_00 + 8;
      } while (this_00 + lVar3 != pCVar2);
      pCVar1 = *(CPMPGenParamRec **)(this + 8);
    }
    while (pCVar1 != this_00) {
      pCVar1 = (CPMPGenParamRec *)CPMPGenParamRec::~CPMPGenParamRec(pCVar1 + -8);
    }
    *(CPMPGenParamRec **)(this + 8) = this_00;
  }
  return param_2;
}



/* ============================================================ */
/* Function: size @ 000058e8 */

/* CPMPGenParamRecs::size() const */

long __thiscall CPMPGenParamRecs::size(CPMPGenParamRecs *this)

{
  return *(long *)(this + 8) - *(long *)this >> 3;
}



/* ============================================================ */
/* Function: GetRecPtrs @ 000058f8 */

/* CPMPGenParamRecs::GetRecPtrs(unsigned int&) const */

void * __thiscall CPMPGenParamRecs::GetRecPtrs(CPMPGenParamRecs *this,uint *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)this;
  puVar2 = *(undefined8 **)(this + 8);
  uVar4 = (long)puVar2 - (long)puVar5 >> 3;
  *param_1 = (uint)uVar4;
  pvVar3 = operator_new__((uVar4 & 0xffffffff) * 0x114);
  pvVar1 = pvVar3;
  for (; puVar2 != puVar5; puVar5 = puVar5 + 1) {
    _memcpy(pvVar1,(void *)*puVar5,0x114);
    pvVar1 = (void *)((long)pvVar1 + 0x114);
  }
  return pvVar3;
}



/* ============================================================ */
/* Function: Get @ 00005968 */

/* CPMPGenParamRecs::Get(std::string const&) const */

void CPMPGenParamRecs::Get(string *param_1)

{
  CPMPGenParamRec *pCVar1;
  CPMPGenParamRec *pCVar2;
  ulong uVar3;
  undefined4 *puVar4;
  string *in_x1;
  CPMPGenParamRec *in_x8;
  CPMPGenParamRec *pCVar5;
  void *local_48 [2];
  char local_31;
  
  pCVar1 = *(CPMPGenParamRec **)param_1;
  pCVar2 = *(CPMPGenParamRec **)(param_1 + 8);
  std::string::string((string *)local_48,in_x1);
  pCVar5 = pCVar1;
  while ((pCVar1 != pCVar2 &&
         (uVar3 = (anonymous_namespace)::GenParamNameEq::operator()
                            ((GenParamNameEq *)local_48,pCVar1), pCVar5 = pCVar1, (uVar3 & 1) == 0))
        ) {
    pCVar1 = pCVar1 + 8;
    pCVar5 = pCVar2;
  }
  if (local_31 < '\0') {
    operator_delete(local_48[0]);
  }
  if (pCVar5 != *(CPMPGenParamRec **)(param_1 + 8)) {
    CPMPGenParamRec::CPMPGenParamRec(in_x8,pCVar5);
    return;
  }
  puVar4 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar4 = 2;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar4,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<bool> @ 00005a30 */

/* bool CPMPGenParamRec::GetAnyValue<bool>() const */

bool __thiscall CPMPGenParamRec::GetAnyValue<bool>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 0) {
    return (bool)*(undefined1 *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<unsigned_char> @ 00005a34 */

/* unsigned char CPMPGenParamRec::GetAnyValue<unsigned char>() const */

uchar __thiscall CPMPGenParamRec::GetAnyValue<unsigned_char>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 1) {
    return *(uchar *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<unsigned_short> @ 00005a38 */

/* unsigned short CPMPGenParamRec::GetAnyValue<unsigned short>() const */

ushort __thiscall CPMPGenParamRec::GetAnyValue<unsigned_short>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 2) {
    return *(ushort *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<unsigned_int> @ 00005a3c */

/* unsigned int CPMPGenParamRec::GetAnyValue<unsigned int>() const */

uint __thiscall CPMPGenParamRec::GetAnyValue<unsigned_int>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 3) {
    return *(uint *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<unsigned_long_long> @ 00005a40 */

/* unsigned long long CPMPGenParamRec::GetAnyValue<unsigned long long>() const */

ulonglong __thiscall CPMPGenParamRec::GetAnyValue<unsigned_long_long>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 4) {
    return *(ulonglong *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<signed_char> @ 00005a44 */

/* signed char CPMPGenParamRec::GetAnyValue<signed char>() const */

long __thiscall CPMPGenParamRec::GetAnyValue<signed_char>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 5) {
    return (long)*(char *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<short> @ 00005a48 */

/* short CPMPGenParamRec::GetAnyValue<short>() const */

short __thiscall CPMPGenParamRec::GetAnyValue<short>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 6) {
    return *(short *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<int> @ 00005a4c */

/* int CPMPGenParamRec::GetAnyValue<int>() const */

int __thiscall CPMPGenParamRec::GetAnyValue<int>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 7) {
    return *(int *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<long_long> @ 00005a50 */

/* long long CPMPGenParamRec::GetAnyValue<long long>() const */

longlong __thiscall CPMPGenParamRec::GetAnyValue<long_long>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 8) {
    return *(longlong *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<double> @ 00005a54 */

/* double CPMPGenParamRec::GetAnyValue<double>() const */

double __thiscall CPMPGenParamRec::GetAnyValue<double>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 9) {
    return *(double *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<char> @ 00005a58 */

/* char CPMPGenParamRec::GetAnyValue<char>() const */

char __thiscall CPMPGenParamRec::GetAnyValue<char>(CPMPGenParamRec *this)

{
  undefined4 *puVar1;
  
  if (*(int *)(*(long *)this + 0x100) == 10) {
    return *(char *)(*(long *)this + 0x104);
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetAnyValue<std::vector<char,std::allocator<char>>> @ 00005a5c */

/* std::vector<char, std::allocator<char> > CPMPGenParamRec::GetAnyValue<std::vector<char,
   std::allocator<char> > >() const */

void CPMPGenParamRec::GetAnyValue<std::vector<char,std::allocator<char>>>(void)

{
  undefined4 *puVar1;
  long *in_x0;
  long lVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  
  lVar2 = *in_x0;
  if (*(int *)(lVar2 + 0x100) == 0xb) {
    uVar4 = *(ulong *)(lVar2 + 0x10c);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    pcVar5 = *(char **)(lVar2 + 0x104);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve(in_x8,uVar4);
    uVar3 = *(long *)(in_x8 + 8) - *(long *)in_x8;
    if (uVar4 < uVar3 || uVar4 - uVar3 == 0) {
      if (uVar4 < uVar3) {
        *(ulong *)(in_x8 + 8) = *(long *)in_x8 + uVar4;
      }
    }
    else {
      std::vector<char,std::allocator<char>>::__append
                ((vector<char,std::allocator<char>> *)in_x8,uVar4 - uVar3);
    }
    std::vector<char,std::allocator<char>>::assign<char*>
              ((vector<char,std::allocator<char>> *)in_x8,pcVar5,pcVar5 + uVar4);
    return;
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: __put_character_sequence<char,std::char_traits<char>> @ 00005a60 */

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
  sentry local_68 [16];
  id aiStack_58 [8];
  
  std::ostream::sentry::sentry(local_68,param_1);
  if (local_68[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar7 = *(undefined8 *)(poVar1 + 0x28);
    uVar3 = *(uint *)(poVar1 + 8);
    iVar4 = *(int *)(poVar1 + 0x90);
    if (iVar4 == -1) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_58);
      iVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_58);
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
  std::ostream::sentry::~sentry(local_68);
  return param_1;
}



/* ============================================================ */
/* Function: __pad_and_output<char,std::char_traits<char>> @ 00005bc8 */

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__pad_and_output<char,
   std::char_traits<char> >(std::ostreambuf_iterator<char, std::char_traits<char> >, char const*,
   char const*, char const*, std::ios_base&, char) */

long * std::__pad_and_output<char,std::char_traits<char>>
                 (long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  ulong uVar4;
  long lVar5;
  undefined8 **local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  uVar1 = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (uVar1 == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    uVar1 = 0;
  }
  lVar5 = param_3 - param_2;
  if ((lVar5 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar5), lVar2 == lVar5)
     ) {
    if (0 < (long)uVar1) {
      if (uVar1 < 0x17) {
        pppuVar3 = &local_68;
        uStack_58 = CONCAT17((char)uVar1,(undefined7)uStack_58);
      }
      else {
        uVar4 = uVar1 + 0x10 & 0xfffffffffffffff0;
        pppuVar3 = operator_new(uVar4);
        uStack_58 = uVar4 | 0x8000000000000000;
        local_68 = pppuVar3;
        local_60 = uVar1;
      }
      _memset(pppuVar3,param_6,uVar1);
      *(undefined1 *)((long)pppuVar3 + uVar1) = 0;
      pppuVar3 = (undefined8 ***)local_68;
      if (-1 < (long)uStack_58) {
        pppuVar3 = &local_68;
      }
      uVar4 = (**(code **)(*param_1 + 0x60))(param_1,pppuVar3,uVar1);
      if ((long)uStack_58 < 0) {
        operator_delete(local_68);
      }
      if (uVar4 != uVar1) {
        return (long *)0x0;
      }
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar5 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar5 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      return param_1;
    }
  }
  return (long *)0x0;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005d3c */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005d48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00014038,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: length_error @ 00005d90 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00014080 + 0x10);
  return;
}



/* ============================================================ */
/* Function: __vallocate @ 00005dbc */

/* std::vector<char, std::allocator<char> >::__vallocate(unsigned long) */

void __thiscall
std::vector<char,std::allocator<char>>::__vallocate
          (vector<char,std::allocator<char>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (-1 < (long)param_1) {
    pvVar1 = operator_new(param_1);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(ulong *)(this + 0x10) = (long)pvVar1 + param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base<char,std::allocator<char>>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005dfc */

/* std::__vector_base<char, std::allocator<char> >::__throw_length_error() const */

void std::__vector_base<char,std::allocator<char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __append @ 00005e08 */

/* std::vector<char, std::allocator<char> >::__append(unsigned long) */

void __thiscall
std::vector<char,std::allocator<char>>::__append
          (vector<char,std::allocator<char>> *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  size_t sVar6;
  
  pvVar2 = *(void **)(this + 8);
  if ((ulong)(*(long *)(this + 0x10) - (long)pvVar2) < param_1) {
    pvVar5 = *(void **)this;
    sVar6 = (long)pvVar2 - (long)pvVar5;
    uVar1 = sVar6 + param_1;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      __vector_base<char,std::allocator<char>>::__throw_length_error();
    }
    uVar3 = *(long *)(this + 0x10) - (long)pvVar5;
    uVar4 = uVar3 * 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = operator_new(uVar1);
    }
    _bzero((void *)((long)pvVar2 + sVar6),param_1);
    if (0 < (long)sVar6) {
      _memcpy(pvVar2,pvVar5,sVar6);
    }
    *(void **)this = pvVar2;
    *(ulong *)(this + 8) = (long)((long)pvVar2 + sVar6) + param_1;
    *(ulong *)(this + 0x10) = (long)pvVar2 + uVar1;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_1 != 0) {
      pvVar5 = (void *)((long)pvVar2 + param_1);
      _bzero(pvVar2,param_1);
    }
    *(void **)(this + 8) = pvVar5;
  }
  return;
}



/* ============================================================ */
/* Function: ~__vector_base @ 00005f10 */

/* std::__vector_base<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::~__vector_base() */

__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> * __thiscall
std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
          (__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    for (lVar1 = *(long *)(this + 8); lVar1 != lVar2;
        lVar1 = CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)(lVar1 + -8))) {
    }
    *(long *)(this + 8) = lVar2;
    operator_delete(*(void **)this);
  }
  return this;
}



/* ============================================================ */
/* Function: FUN_00005f5c @ 00005f5c */

void FUN_00005f5c(void)

{
                    /* WARNING: Subroutine does not return */
  ___cxa_call_unexpected();
}



/* ============================================================ */
/* Function: __vallocate @ 00005f60 */

/* std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::__vallocate(unsigned long) */

void __thiscall
std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__vallocate
          (vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1 << 3);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005fa4 */

/* std::__vector_base<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::__throw_length_error()
   const */

void std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __swap_out_circular_buffer @ 00005fb0 */

/* std::vector<CPMPGenParamRec, std::allocator<CPMPGenParamRec>
   >::__swap_out_circular_buffer(std::__split_buffer<CPMPGenParamRec,
   std::allocator<CPMPGenParamRec>&>&) */

void __thiscall
std::vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__swap_out_circular_buffer
          (vector<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *this,__split_buffer *param_1)

{
  long lVar1;
  undefined8 uVar2;
  CPMPGenParamRec *pCVar3;
  CPMPGenParamRec *pCVar4;
  
  pCVar4 = *(CPMPGenParamRec **)this;
  pCVar3 = *(CPMPGenParamRec **)(this + 8);
  lVar1 = *(long *)(param_1 + 8);
  if (pCVar3 != pCVar4) {
    do {
      pCVar3 = pCVar3 + -8;
      CPMPGenParamRec::CPMPGenParamRec((CPMPGenParamRec *)(lVar1 + -8),pCVar3);
      lVar1 = *(long *)(param_1 + 8) + -8;
      *(long *)(param_1 + 8) = lVar1;
    } while (pCVar3 != pCVar4);
    pCVar4 = *(CPMPGenParamRec **)this;
  }
  *(long *)this = lVar1;
  *(CPMPGenParamRec **)(param_1 + 8) = pCVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}



/* ============================================================ */
/* Function: ~__split_buffer @ 00006040 */

/* std::__split_buffer<CPMPGenParamRec, std::allocator<CPMPGenParamRec>&>::~__split_buffer() */

__split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&> * __thiscall
std::__split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&>::~__split_buffer
          (__split_buffer<CPMPGenParamRec,std::allocator<CPMPGenParamRec>&> *this)

{
  CPMPGenParamRec *this_00;
  long lVar1;
  
  lVar1 = *(long *)(this + 8);
  while (*(long *)(this + 0x10) != lVar1) {
    this_00 = (CPMPGenParamRec *)(*(long *)(this + 0x10) + -8);
    *(CPMPGenParamRec **)(this + 0x10) = this_00;
    CPMPGenParamRec::~CPMPGenParamRec(this_00);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* ============================================================ */
/* Function: operator() @ 00006090 */

/* (anonymous namespace)::GenParamNameEq::TEMPNAMEPLACEHOLDERVALUE(CPMPGenParamRec const&) */

bool __thiscall
(anonymous_namespace)::GenParamNameEq::operator()(GenParamNameEq *this,CPMPGenParamRec *param_1)

{
  size_t sVar1;
  undefined8 ***pppuVar2;
  uint uVar3;
  GenParamNameEq *pGVar4;
  ulong uVar5;
  undefined8 **local_58;
  ulong uStack_50;
  byte local_41;
  
  std::string::string((string *)&local_58,(string *)(*(long *)param_1 + 0x114));
  pppuVar2 = (undefined8 ***)local_58;
  if (-1 < (char)local_41) {
    uStack_50 = (ulong)local_41;
    pppuVar2 = &local_58;
  }
  if ((char)this[0x17] < '\0') {
    pGVar4 = *(GenParamNameEq **)this;
    uVar5 = *(ulong *)(this + 8);
  }
  else {
    uVar5 = (ulong)(byte)this[0x17];
    pGVar4 = this;
  }
  sVar1 = uStack_50;
  if (uVar5 <= uStack_50) {
    sVar1 = uVar5;
  }
  if (((sVar1 == 0) || (uVar3 = _memcmp(pGVar4,pppuVar2,sVar1), uVar3 == 0)) &&
     (uVar3 = (uint)(uStack_50 < uVar5), uVar5 < uStack_50)) {
    uVar3 = 0xffffffff;
  }
  if ((char)local_41 < '\0') {
    operator_delete(local_58);
  }
  return uVar3 == 0;
}



/* ============================================================ */
/* Function: _OUTLINED_FUNCTION_0 @ 0000614c */

void _OUTLINED_FUNCTION_0(undefined8 *param_1)

{
  operator_delete((void *)*param_1);
  return;
}



/* ============================================================ */
/* Function: AdobeException @ 00006154 */

/* AdobeException::AdobeException() */

void __thiscall AdobeException::AdobeException(AdobeException *this)

{
  *(undefined ***)this = &PTR__AdobeException_00014198;
  return;
}



/* ============================================================ */
/* Function: AdobeException @ 00006164 */

/* AdobeException::AdobeException() */

void __thiscall AdobeException::AdobeException(AdobeException *this)

{
  *(undefined ***)this = &PTR__AdobeException_00014198;
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 00006174 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 00006178 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000617c */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: getError @ 00006180 */

/* AdobeException::getError() const */

undefined8 AdobeException::getError(void)

{
  return 0;
}



/* ============================================================ */
/* Function: getErrorStr @ 00006188 */

/* AdobeException::getErrorStr() const */

char * AdobeException::getErrorStr(void)

{
  return "";
}



/* ============================================================ */
/* Function: getName @ 00006194 */

/* AdobeException::getName() const */

char * AdobeException::getName(void)

{
  return "AdobeException";
}



/* ============================================================ */
/* Function: ~map @ 000061a0 */

/* std::map<EncoderGenParams::ParamName, GenParamProto, std::less<EncoderGenParams::ParamName>,
   std::allocator<std::pair<EncoderGenParams::ParamName const, GenParamProto> > >::~map() */

map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
* __thiscall
std::
map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
::~map(map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
       *this)

{
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::destroy((__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
             *)this,*(__tree_node **)(this + 8));
  return this;
}



/* ============================================================ */
/* Function: destroy @ 000061c8 */

/* std::__tree<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::__map_value_compare<EncoderGenParams::ParamName,
   std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::less<EncoderGenParams::ParamName>, true>,
   std::allocator<std::__value_type<EncoderGenParams::ParamName, GenParamProto> >
   >::destroy(std::__tree_node<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
::destroy(__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
          *this,__tree_node *param_1)

{
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)(param_1 + 0x20));
    operator_delete(param_1);
    return;
  }
  return;
}



/* ============================================================ */
/* Function: ___cxa_call_unexpected @ 00006218 */

void ___cxa_call_unexpected(void)

{
                    /* WARNING: Subroutine does not return */
  ___cxa_call_unexpected();
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_encodergenparams.cpp @ 0000621c */

void __GLOBAL__sub_I_encodergenparams_cpp(void)

{
  DAT_0001e418 = 0;
  DAT_0001e410 = 0;
  EncoderGenParams::pdfProto_ = &DAT_0001e410;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pdfProto_,0);
  DAT_0001e430 = 0;
  DAT_0001e428 = 0;
  EncoderGenParams::xfaProto_ = &DAT_0001e428;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::xfaProto_,0);
  DAT_0001e448 = 0;
  DAT_0001e440 = 0;
  EncoderGenParams::pmaProto_ = &DAT_0001e440;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pmaProto_,0);
  return;
}



/* ============================================================ */
/* Function: PmpImage @ 000062ac */

/* PmpImage::PmpImage(int, int) */

PmpImage * __thiscall PmpImage::PmpImage(PmpImage *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  AdobeException aAStack_38 [8];
  
  *(undefined ***)this = &PTR__PmpImage_000141e0;
  *(int *)(this + 0x10) = param_1;
  *(int *)(this + 0x14) = param_2;
  iVar1 = param_1 + 7;
  if (-1 < param_1) {
    iVar1 = param_1;
  }
  iVar1 = iVar1 >> 3;
  if ((param_1 & 7U) != 0) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(this + 0x18) = iVar1;
  AdobeException::AdobeException(aAStack_38);
  uVar3 = (ulong)(iVar1 * param_2);
  if ((long)uVar3 < 0) {
    uVar3 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new__(uVar3);
  *(void **)(this + 8) = pvVar2;
  AdobeException::~AdobeException(aAStack_38);
  if (0 < *(int *)(this + 0x14) * *(int *)(this + 0x18)) {
    pvVar2 = *(void **)(this + 8);
    uVar3 = (long)pvVar2 + (ulong)(uint)(*(int *)(this + 0x14) * *(int *)(this + 0x18));
    if (uVar3 <= (long)pvVar2 + 1U) {
      uVar3 = (long)pvVar2 + 1;
    }
    _memset(pvVar2,0xff,uVar3 - (long)pvVar2);
  }
  return this;
}



/* ============================================================ */
/* Function: PmpImage @ 0000637c */

/* PmpImage::PmpImage(int, int) */

PmpImage * __thiscall PmpImage::PmpImage(PmpImage *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  AdobeException aAStack_38 [8];
  
  *(undefined ***)this = &PTR__PmpImage_000141e0;
  *(int *)(this + 0x10) = param_1;
  *(int *)(this + 0x14) = param_2;
  iVar1 = param_1 + 7;
  if (-1 < param_1) {
    iVar1 = param_1;
  }
  iVar1 = iVar1 >> 3;
  if ((param_1 & 7U) != 0) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(this + 0x18) = iVar1;
  AdobeException::AdobeException(aAStack_38);
  uVar3 = (ulong)(iVar1 * param_2);
  if ((long)uVar3 < 0) {
    uVar3 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new__(uVar3);
  *(void **)(this + 8) = pvVar2;
  AdobeException::~AdobeException(aAStack_38);
  if (0 < *(int *)(this + 0x14) * *(int *)(this + 0x18)) {
    pvVar2 = *(void **)(this + 8);
    uVar3 = (long)pvVar2 + (ulong)(uint)(*(int *)(this + 0x14) * *(int *)(this + 0x18));
    if (uVar3 <= (long)pvVar2 + 1U) {
      uVar3 = (long)pvVar2 + 1;
    }
    _memset(pvVar2,0xff,uVar3 - (long)pvVar2);
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 00006380 */

/* PmpImage::~PmpImage() */

PmpImage * __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_000141e0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 000063bc */

/* PmpImage::~PmpImage() */

PmpImage * __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_000141e0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 000063f8 */

/* PmpImage::~PmpImage() */

void __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_000141e0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: deleteIt @ 00006430 */

/* PmpImage::deleteIt() */

void __thiscall PmpImage::deleteIt(PmpImage *this)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}



/* ============================================================ */
/* Function: set @ 0000645c */

/* PmpImage::set(int, int, int) */

void __thiscall PmpImage::set(PmpImage *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  PDF417EncoderException *this_00;
  AdobeException aAStack_50 [8];
  AdobeException aAStack_48 [8];
  
  iVar3 = *(int *)(this + 0x18);
  AdobeException::AdobeException(aAStack_48);
  AdobeException::AdobeException(aAStack_50);
  iVar2 = param_1 + 7;
  if (-1 < param_1) {
    iVar2 = param_1;
  }
  AdobeException::~AdobeException(aAStack_50);
  uVar1 = iVar3 * param_2 + (iVar2 >> 3);
  AdobeException::~AdobeException(aAStack_48);
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(this + 0x14) * *(int *)(this + 0x18))) {
    *(byte *)(*(long *)(this + 8) + (ulong)uVar1) =
         *(byte *)(*(long *)(this + 8) + (ulong)uVar1) &
         ((byte)((~param_3 & 1U) << (ulong)(((iVar2 >> 3) * 8 - param_1) + 7U & 0x1f)) ^ 0xff);
    return;
  }
  this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
  PDF417EncoderException::PDF417EncoderException(this_00,0);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_00,&PDF417EncoderException::typeinfo,
               PDF417EncoderException::~PDF417EncoderException);
}



/* ============================================================ */
/* Function: PDF417EncoderException @ 00006568 */

/* PDF417EncoderException::PDF417EncoderException(int) */

void __thiscall
PDF417EncoderException::PDF417EncoderException(PDF417EncoderException *this,int param_1)

{
  long *plVar1;
  
  plVar1 = (long *)AdobeException::AdobeException((AdobeException *)this);
  *plVar1 = (long)(PTR_vtable_00014060 + 0x10);
  *(int *)(plVar1 + 1) = param_1;
  return;
}



/* ============================================================ */
/* Function: ~PDF417EncoderException @ 0000659c */

/* PDF417EncoderException::~PDF417EncoderException() */

void __thiscall PDF417EncoderException::~PDF417EncoderException(PDF417EncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  return;
}



/* ============================================================ */
/* Function: setRect @ 000065a0 */

/* PmpImage::setRect(int, int, int, int, int) */

void __thiscall
PmpImage::setRect(PmpImage *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (param_2 < param_4) {
    do {
      iVar1 = param_1;
      if (param_1 < param_3) {
        do {
          set(this,iVar1,param_2,param_5);
          iVar1 = iVar1 + 1;
        } while (param_3 != iVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_4);
  }
  return;
}



/* ============================================================ */
/* Function: getPMPImage @ 00006628 */

/* PmpImage::getPMPImage(_t_PMPImage&) */

void __thiscall PmpImage::getPMPImage(PmpImage *this,_t_PMPImage *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 0x14) = 1;
  uVar1 = *(undefined4 *)(this + 0x10);
  iVar2 = *(int *)(this + 0x14);
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(this + 8);
  *(int *)(param_1 + 8) = *(int *)(this + 0x18) * iVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



/* ============================================================ */
/* Function: ~PDF417EncoderException @ 00006654 */

/* PDF417EncoderException::~PDF417EncoderException() */

void __thiscall PDF417EncoderException::~PDF417EncoderException(PDF417EncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: getError @ 0000668c */

/* PDF417EncoderException::getError() const */

undefined4 __thiscall PDF417EncoderException::getError(PDF417EncoderException *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: getErrorStr @ 00006694 */

/* PDF417EncoderException::getErrorStr() const */

char * __thiscall PDF417EncoderException::getErrorStr(PDF417EncoderException *this)

{
  if (*(int *)(this + 8) - 1U < 0xd) {
    return (&PTR_s_MESSAGE_TOO_BIG_00014250)[(int)(*(int *)(this + 8) - 1U)];
  }
  return "UNKNOWN";
}



/* ============================================================ */
/* Function: getName @ 000066c0 */

/* PDF417EncoderException::getName() const */

char * PDF417EncoderException::getName(void)

{
  return "PDF417EncoderException";
}



/* ============================================================ */
/* Function: find @ 000066cc */

/* PMPGenParamHelper::find(std::string const&, _t_PMPGenParamRec const*, int) */

_t_PMPGenParamRec * PMPGenParamHelper::find(string *param_1,_t_PMPGenParamRec *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  
  if (0 < param_3) {
    do {
      sVar3 = _strlen((char *)param_2);
      sVar1 = *(size_t *)(param_1 + 8);
      if (-1 < (char)param_1[0x17]) {
        sVar1 = (ulong)(byte)param_1[0x17];
      }
      if ((sVar3 == sVar1) &&
         (iVar2 = std::string::compare((ulong)param_1,0,(char *)0xffffffffffffffff,(ulong)param_2),
         iVar2 == 0)) {
        return param_2;
      }
      param_2 = param_2 + 0x114;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (_t_PMPGenParamRec *)0x0;
}



/* ============================================================ */
/* Function: FUN_00006754 @ 00006754 */

void FUN_00006754(void)

{
                    /* WARNING: Subroutine does not return */
  ___cxa_call_unexpected();
}



/* ============================================================ */
/* Function: CreateEncoder @ 00006758 */

/* AcrobatPMPBaseEncoder::CreateEncoder(PMPEncoderHost*) */

void AcrobatPMPBaseEncoder::CreateEncoder(PMPEncoderHost *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__AdobePDF417PMPEncoder_000142c8;
  puVar1[1] = param_1;
  return;
}



/* ============================================================ */
/* Function: AdobePDF417PMPEncoder @ 00006798 */

/* AdobePDF417PMPEncoder::AdobePDF417PMPEncoder(PMPEncoderHost*) */

void __thiscall
AdobePDF417PMPEncoder::AdobePDF417PMPEncoder(AdobePDF417PMPEncoder *this,PMPEncoderHost *param_1)

{
  *(undefined ***)this = &PTR__AdobePDF417PMPEncoder_000142c8;
  *(PMPEncoderHost **)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: AdobePDF417PMPEncoder @ 000067a8 */

/* AdobePDF417PMPEncoder::AdobePDF417PMPEncoder(PMPEncoderHost*) */

void __thiscall
AdobePDF417PMPEncoder::AdobePDF417PMPEncoder(AdobePDF417PMPEncoder *this,PMPEncoderHost *param_1)

{
  *(undefined ***)this = &PTR__AdobePDF417PMPEncoder_000142c8;
  *(PMPEncoderHost **)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: ~AdobePDF417PMPEncoder @ 000067b8 */

/* AdobePDF417PMPEncoder::~AdobePDF417PMPEncoder() */

void __thiscall AdobePDF417PMPEncoder::~AdobePDF417PMPEncoder(AdobePDF417PMPEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobePDF417PMPEncoder @ 000067bc */

/* AdobePDF417PMPEncoder::~AdobePDF417PMPEncoder() */

void __thiscall AdobePDF417PMPEncoder::~AdobePDF417PMPEncoder(AdobePDF417PMPEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobePDF417PMPEncoder @ 000067c0 */

/* AdobePDF417PMPEncoder::~AdobePDF417PMPEncoder() */

void __thiscall AdobePDF417PMPEncoder::~AdobePDF417PMPEncoder(AdobePDF417PMPEncoder *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: CreateImageData @ 000067c4 */

/* AdobePDF417PMPEncoder::CreateImageData(_t_PMPGenParamRec*, unsigned int, _t_PMPBinDataRec*,
   _t_PMPImage*) */

undefined8 __thiscall
AdobePDF417PMPEncoder::CreateImageData
          (AdobePDF417PMPEncoder *this,_t_PMPGenParamRec *param_1,uint param_2,
          _t_PMPBinDataRec *param_3,_t_PMPImage *param_4)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  AutoAPDF417Encoder aAStack_a0 [20];
  undefined8 local_8c;
  void *local_78;
  void *local_70;
  CPMPGenParamRecs aCStack_60 [24];
  _t_PMPBinDataRec *local_48;
  
  local_48 = param_3;
  CPMPGenParamRecs::CPMPGenParamRecs(aCStack_60,param_1,param_2);
  PMPBinDataVec::PMPBinDataVec((PMPBinDataVec *)&local_78,&local_48);
  AutoAPDF417Encoder::AutoAPDF417Encoder(aAStack_a0,(vector *)&local_78,aCStack_60);
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  AutoAPDF417Encoder::GetImageData(aAStack_a0,(vector *)&local_b8);
  pvVar1 = local_b8;
  uVar5 = (long)local_b0 - (long)local_b8;
  uVar3 = uVar5 & 0xffffffff;
  pvVar2 = operator_new__(uVar3);
  iVar4 = (int)uVar5;
  if (iVar4 != 0) {
    _memcpy(pvVar2,pvVar1,uVar3);
  }
  *(void **)param_4 = pvVar2;
  *(int *)(param_4 + 8) = iVar4;
  *(undefined8 *)(param_4 + 0x14) = 1;
  *(undefined8 *)(param_4 + 0xc) = local_8c;
  if (pvVar1 != (void *)0x0) {
    local_b0 = pvVar1;
    operator_delete(pvVar1);
  }
  AutoAPDF417Encoder::~AutoAPDF417Encoder(aAStack_a0);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)aCStack_60);
  return 0;
}



/* ============================================================ */
/* Function: GetImageData @ 000069c4 */

/* AutoAPDF417Encoder::GetImageData(std::vector<unsigned char, std::allocator<unsigned char> >&)
   const */

void __thiscall AutoAPDF417Encoder::GetImageData(AutoAPDF417Encoder *this,vector *param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = (ulong)*(uint *)(this + 0x10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,uVar2);
  uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar1 < uVar2) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,uVar2 - uVar1);
  }
  else if (uVar1 != uVar2) {
    *(ulong *)(param_1 + 8) = *(long *)param_1 + uVar2;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,*(uchar **)(this + 8),
             *(uchar **)(this + 8) + uVar2);
  return;
}



/* ============================================================ */
/* Function: DestroyImageData @ 00006a34 */

/* AdobePDF417PMPEncoder::DestroyImageData(_t_PMPImage*) */

undefined8 __thiscall
AdobePDF417PMPEncoder::DestroyImageData(AdobePDF417PMPEncoder *this,_t_PMPImage *param_1)

{
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete__(*(void **)param_1);
  }
  return 0;
}



/* ============================================================ */
/* Function: Destroy @ 00006a54 */

/* AdobePDF417PMPEncoder::Destroy() */

undefined8 AdobePDF417PMPEncoder::Destroy(void)

{
  return 0;
}



/* ============================================================ */
/* Function: PMPBinDataVec @ 00006a5c */

/* PMPBinDataVec::PMPBinDataVec(_t_PMPBinDataRec* const&) */

PMPBinDataVec * __thiscall
PMPBinDataVec::PMPBinDataVec(PMPBinDataVec *this,_t_PMPBinDataRec **param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar2 = (ulong)*(uint *)(*param_1 + 8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,uVar2);
  uVar1 = *(long *)(this + 8) - *(long *)this;
  if (uVar1 < uVar2) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,uVar2 - uVar1);
  }
  else if (uVar1 != uVar2) {
    *(ulong *)(this + 8) = *(long *)this + uVar2;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)*param_1,
             *(uchar **)*param_1 + uVar2);
  return this;
}



/* ============================================================ */
/* Function: assign<unsigned_char*> @ 00006afc */

/* std::enable_if<__is_cpp17_forward_iterator<unsigned char*>::value&&is_constructible<unsigned
   char, std::iterator_traits<unsigned char*>::reference>::value, void>::type std::vector<unsigned
   char, std::allocator<unsigned char> >::assign<unsigned char*>(unsigned char*, unsigned char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1,uchar *param_2)

{
  ulong uVar1;
  uchar *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  void *pvVar7;
  
  uVar5 = (long)param_2 - (long)param_1;
  uVar3 = *(ulong *)(this + 0x10);
  pvVar7 = *(void **)this;
  if (uVar3 - (long)pvVar7 < uVar5) {
    if (pvVar7 != (void *)0x0) {
      *(void **)(this + 8) = pvVar7;
      operator_delete(pvVar7);
      uVar3 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if ((long)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      __vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
    }
    uVar1 = uVar5;
    if (uVar5 <= uVar3 << 1) {
      uVar1 = uVar3 << 1;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    __vallocate(this,uVar1);
    pvVar7 = *(void **)(this + 8);
    _memcpy(pvVar7,param_1,uVar5);
    lVar4 = (long)pvVar7 + uVar5;
  }
  else {
    uVar3 = *(long *)(this + 8) - (long)pvVar7;
    puVar2 = param_1 + uVar3;
    if (uVar5 <= uVar3) {
      puVar2 = param_2;
    }
    sVar6 = (long)puVar2 - (long)param_1;
    if (sVar6 != 0) {
      _memmove(pvVar7,param_1,sVar6);
    }
    if (uVar3 < uVar5) {
      pvVar7 = *(void **)(this + 8);
      sVar6 = (long)param_2 - (long)puVar2;
      if (0 < (long)sVar6) {
        _memcpy(pvVar7,puVar2,sVar6);
        pvVar7 = (void *)((long)pvVar7 + sVar6);
      }
      *(void **)(this + 8) = pvVar7;
      return;
    }
    lVar4 = (long)pvVar7 + sVar6;
  }
  *(long *)(this + 8) = lVar4;
  return;
}



/* ============================================================ */
/* Function: __append @ 00006c20 */

/* std::vector<unsigned char, std::allocator<unsigned char> >::__append(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  size_t sVar6;
  
  pvVar2 = *(void **)(this + 8);
  if ((ulong)(*(long *)(this + 0x10) - (long)pvVar2) < param_1) {
    pvVar5 = *(void **)this;
    sVar6 = (long)pvVar2 - (long)pvVar5;
    uVar1 = sVar6 + param_1;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      __vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
    }
    uVar3 = *(long *)(this + 0x10) - (long)pvVar5;
    uVar4 = uVar3 * 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = operator_new(uVar1);
    }
    _bzero((void *)((long)pvVar2 + sVar6),param_1);
    if (0 < (long)sVar6) {
      _memcpy(pvVar2,pvVar5,sVar6);
    }
    *(void **)this = pvVar2;
    *(ulong *)(this + 8) = (long)((long)pvVar2 + sVar6) + param_1;
    *(ulong *)(this + 0x10) = (long)pvVar2 + uVar1;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_1 != 0) {
      pvVar5 = (void *)((long)pvVar2 + param_1);
      _bzero(pvVar2,param_1);
    }
    *(void **)(this + 8) = pvVar5;
  }
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00006d28 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __vallocate @ 00006d34 */

/* std::vector<unsigned char, std::allocator<unsigned char> >::__vallocate(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (-1 < (long)param_1) {
    pvVar1 = operator_new(param_1);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(ulong *)(this + 0x10) = (long)pvVar1 + param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
}



/* ============================================================ */
/* Function: AutoAPDF417Encoder @ 00006d74 */

/* AutoAPDF417Encoder::AutoAPDF417Encoder(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, CPMPGenParamRecs const&) */

AutoAPDF417Encoder * __thiscall
AutoAPDF417Encoder::AutoAPDF417Encoder
          (AutoAPDF417Encoder *this,vector *param_1,CPMPGenParamRecs *param_2)

{
  PDF417Encoder *this_00;
  
  this_00 = (PDF417Encoder *)PDF417Encoder::PDF417Encoder((PDF417Encoder *)this);
  PDF417Encoder::encode(this_00,param_1,param_2,(_t_PMPImage *)(this_00 + 8));
  return this;
}



/* ============================================================ */
/* Function: ~AutoAPDF417Encoder @ 00006dd0 */

/* AutoAPDF417Encoder::~AutoAPDF417Encoder() */

void __thiscall AutoAPDF417Encoder::~AutoAPDF417Encoder(AutoAPDF417Encoder *this)

{
  if (*(uchar **)(this + 8) != (uchar *)0x0) {
    PDF417Encoder::free((PDF417Encoder *)this,*(uchar **)(this + 8));
  }
  PDF417Encoder::~PDF417Encoder((PDF417Encoder *)this);
  return;
}



/* ============================================================ */
/* Function: PMPErrorConverter @ 00006e24 */

/* PMPErrorConverter::PMPErrorConverter(PDF417EncoderException const&) */

PMPErrorConverter * __thiscall
PMPErrorConverter::PMPErrorConverter(PMPErrorConverter *this,PDF417EncoderException *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar1 - 1U < 0xd) {
    uVar2 = *(undefined4 *)(&DAT_000109e8 + (long)(int)(iVar1 - 1U) * 4);
  }
  else {
    uVar2 = 8;
  }
  *(undefined4 *)this = uVar2;
  return this;
}



/* ============================================================ */
/* Function: CreateAcrobatPMPWorld @ 00006e78 */

/* AcrobatPMPWorld::CreateAcrobatPMPWorld(AcrobatInterface const*) */

undefined8 AcrobatPMPWorld::CreateAcrobatPMPWorld(AcrobatInterface *param_1)

{
  AcrobatPMPWorld *this;
  
  this = operator_new(0x10);
  AcrobatPMPWorld(this,param_1);
  *(undefined ***)this = &PTR_GetExtenderName_000143a8;
  return 0;
}



/* ============================================================ */
/* Function: AdobePDF417World @ 00006ee0 */

/* AdobePDF417World::AdobePDF417World(AcrobatInterface const*) */

void __thiscall AdobePDF417World::AdobePDF417World(AdobePDF417World *this,AcrobatInterface *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::AcrobatPMPWorld((AcrobatPMPWorld *)this,param_1);
  *puVar1 = &PTR_GetExtenderName_000143a8;
  return;
}



/* ============================================================ */
/* Function: AdobePDF417World @ 00006f00 */

/* AdobePDF417World::AdobePDF417World(AcrobatInterface const*) */

void __thiscall AdobePDF417World::AdobePDF417World(AdobePDF417World *this,AcrobatInterface *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::AcrobatPMPWorld((AcrobatPMPWorld *)this,param_1);
  *puVar1 = &PTR_GetExtenderName_000143a8;
  return;
}



/* ============================================================ */
/* Function: ~AdobePDF417World @ 00006f20 */

/* AdobePDF417World::~AdobePDF417World() */

void __thiscall AdobePDF417World::~AdobePDF417World(AdobePDF417World *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000140d0;
  AcrobatPMPWorld::sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~AdobePDF417World @ 00006f24 */

/* AdobePDF417World::~AdobePDF417World() */

void __thiscall AdobePDF417World::~AdobePDF417World(AdobePDF417World *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000140d0;
  AcrobatPMPWorld::sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~AdobePDF417World @ 00006f28 */

/* AdobePDF417World::~AdobePDF417World() */

void __thiscall AdobePDF417World::~AdobePDF417World(AdobePDF417World *this)

{
  AcrobatPMPWorld::~AcrobatPMPWorld((AcrobatPMPWorld *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetEncoderSoftwareID @ 00006f60 */

/* AcrobatPMPWorld::GetEncoderSoftwareID(char*, unsigned long, unsigned long*) */

undefined8 AcrobatPMPWorld::GetEncoderSoftwareID(char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014090;
  builtin_strncpy(local_40,"vnd.adobe.swname:ADBE_PDF417_BC",0x20);
  BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00014090 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CheckEnvironment @ 00006fcc */

/* AcrobatPMPWorld::CheckEnvironment() */

undefined8 AcrobatPMPWorld::CheckEnvironment(void)

{
  return 0;
}



/* ============================================================ */
/* Function: GetExtenderName @ 00006fd4 */

/* AdobePDF417World::GetExtenderName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
AdobePDF417World::GetExtenderName(AdobePDF417World *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014090;
  builtin_strncpy(local_40,"Adobe PDF417 Barcode Encoder",0x1d);
  AcrobatPMPWorld::BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00014090 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetExtenderVersion @ 0000703c */

/* AdobePDF417World::GetExtenderVersion(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
AdobePDF417World::GetExtenderVersion
          (AdobePDF417World *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_18 [8];
  
  builtin_strncpy(local_18,"1.0.0.0",8);
  AcrobatPMPWorld::BoundedCopyString(local_18,param_1,param_2,param_3);
  return 0;
}



/* ============================================================ */
/* Function: GetPMPName @ 00007074 */

/* AdobePDF417World::GetPMPName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
AdobePDF417World::GetPMPName(AdobePDF417World *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00014090;
  builtin_strncpy(local_40,"Adobe PDF417 Barcode Symbology plug-in",0x27);
  AcrobatPMPWorld::BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00014090 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetPMPVersion @ 000070dc */

/* AdobePDF417World::GetPMPVersion(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
AdobePDF417World::GetPMPVersion(AdobePDF417World *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_18 [8];
  
  builtin_strncpy(local_18,"7.0.0.0",8);
  AcrobatPMPWorld::BoundedCopyString(local_18,param_1,param_2,param_3);
  return 0;
}



/* ============================================================ */
/* Function: PDF417ByteCompactor @ 00007114 */

/* PDF417ByteCompactor::PDF417ByteCompactor() */

void __thiscall PDF417ByteCompactor::PDF417ByteCompactor(PDF417ByteCompactor *this)

{
  *(undefined ***)this = &PTR_compact_00014400;
  return;
}



/* ============================================================ */
/* Function: PDF417ByteCompactor @ 00007124 */

/* PDF417ByteCompactor::PDF417ByteCompactor() */

void __thiscall PDF417ByteCompactor::PDF417ByteCompactor(PDF417ByteCompactor *this)

{
  *(undefined ***)this = &PTR_compact_00014400;
  return;
}



/* ============================================================ */
/* Function: ~PDF417ByteCompactor @ 00007134 */

/* PDF417ByteCompactor::~PDF417ByteCompactor() */

void __thiscall PDF417ByteCompactor::~PDF417ByteCompactor(PDF417ByteCompactor *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417ByteCompactor @ 00007138 */

/* PDF417ByteCompactor::~PDF417ByteCompactor() */

void __thiscall PDF417ByteCompactor::~PDF417ByteCompactor(PDF417ByteCompactor *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417ByteCompactor @ 0000713c */

/* PDF417ByteCompactor::~PDF417ByteCompactor() */

void __thiscall PDF417ByteCompactor::~PDF417ByteCompactor(PDF417ByteCompactor *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: compact @ 00007140 */

/* PDF417ByteCompactor::compact(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
PDF417ByteCompactor::compact(PDF417ByteCompactor *this,vector *param_1,vector *param_2)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  code *pcVar4;
  void *pvVar5;
  PDF417ByteCompactor *this_00;
  PDF417ByteCompactor *extraout_x0;
  PDF417ByteCompactor *extraout_x0_00;
  PDF417ByteCompactor *extraout_x0_01;
  PDF417ByteCompactor *extraout_x0_02;
  PDF417ByteCompactor *extraout_x0_03;
  PDF417ByteCompactor *extraout_x0_04;
  _Unwind_Exception *exception_object;
  undefined8 *extraout_x1;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  size_t sVar11;
  PDF417ByteCompactor *pPVar12;
  PDF417ByteCompactor *pPVar13;
  uint uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  PDF417ByteCompactor *pPVar17;
  PDF417ByteCompactor *pPVar18;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined1 *local_78;
  undefined1 *local_70;
  
  puVar16 = *(undefined4 **)(param_2 + 8);
  if (puVar16 == *(undefined4 **)(param_2 + 0x10)) {
    pvVar10 = *(void **)param_2;
    sVar11 = (long)puVar16 - (long)pvVar10;
    uVar15 = (long)sVar11 >> 2;
    uVar9 = uVar15 + 1;
    if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
    }
    if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
      uVar9 = (long)sVar11 >> 1;
    }
    if (0x1ffffffffffffffe < uVar15) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar9 >> 0x3e != 0) {
        exception_object = (_Unwind_Exception *)std::__throw_length_error((char *)this);
        if (local_78 != (undefined1 *)0x0) {
          local_70 = local_78;
          operator_delete(local_78);
        }
        __Unwind_Resume(exception_object);
        pbVar6 = (byte *)*extraout_x1;
        lVar7 = *(long *)param_2;
        lVar8 = 0x10;
        uVar9 = (ulong)*pbVar6 << 0x28 | (ulong)pbVar6[1] << 0x20 | (ulong)pbVar6[2] << 0x18 |
                (ulong)pbVar6[3] << 0x10 | (ulong)pbVar6[4] << 8 | (ulong)pbVar6[5];
        do {
          *(int *)(lVar7 + lVar8) = (int)uVar9 + (int)((long)uVar9 / 900) * -900;
          lVar8 = lVar8 + -4;
          uVar9 = (long)uVar9 / 900;
        } while (lVar8 != -4);
        return;
      }
      pvVar5 = operator_new(uVar9 << 2);
    }
    puVar16 = (undefined4 *)((long)pvVar5 + uVar15 * 4);
    *puVar16 = 0;
    if (0 < (long)sVar11) {
      _memcpy(pvVar5,pvVar10,sVar11);
    }
    *(void **)param_2 = pvVar5;
    *(undefined4 **)(param_2 + 8) = puVar16 + 1;
    *(void **)(param_2 + 0x10) = (void *)((long)pvVar5 + uVar9 * 4);
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
  }
  else {
    *puVar16 = 0;
    *(undefined4 **)(param_2 + 8) = puVar16 + 1;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_78,6);
  this_00 = (PDF417ByteCompactor *)
            std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                      ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_90,5);
  lVar7 = *(long *)param_1;
  lVar8 = *(long *)(param_1 + 8);
  uVar9 = lVar8 - lVar7;
  if (uVar9 < 6) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      *local_78 = *(undefined1 *)(lVar7 + (ulong)uVar14);
      local_78[1] = *(undefined1 *)(*(long *)param_1 + (ulong)(uVar14 + 1));
      local_78[2] = *(undefined1 *)(*(long *)param_1 + (ulong)(uVar14 + 2));
      local_78[3] = *(undefined1 *)(*(long *)param_1 + (ulong)(uVar14 + 3));
      local_78[4] = *(undefined1 *)(*(long *)param_1 + (ulong)(uVar14 + 4));
      local_78[5] = *(undefined1 *)(*(long *)param_1 + (ulong)(uVar14 + 5));
      this_00 = (PDF417ByteCompactor *)
                base256ToBase900(this_00,(vector *)&local_78,(vector *)&local_90);
      puVar16 = local_90;
      pPVar12 = *(PDF417ByteCompactor **)(param_2 + 8);
      pPVar13 = *(PDF417ByteCompactor **)(param_2 + 0x10);
      if (pPVar12 == pPVar13) {
        pvVar10 = *(void **)param_2;
        sVar11 = (long)pPVar12 - (long)pvVar10;
        uVar15 = (long)sVar11 >> 2;
        uVar9 = uVar15 + 1;
        if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar12 = (PDF417ByteCompactor *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
            std::__throw_length_error((char *)this_00);
            goto LAB_000077dc;
          }
          this_00 = operator_new(uVar9 << 2);
          pPVar12 = this_00;
        }
        pPVar17 = pPVar12 + uVar15 * 4 + 4;
        *(undefined4 *)(pPVar12 + uVar15 * 4) = *puVar16;
        if (0 < (long)sVar11) {
          this_00 = _memcpy(pPVar12,pvVar10,sVar11);
        }
        pPVar13 = pPVar12 + uVar9 * 4;
        *(PDF417ByteCompactor **)param_2 = pPVar12;
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar17;
        *(PDF417ByteCompactor **)(param_2 + 0x10) = pPVar13;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pPVar17 = *(PDF417ByteCompactor **)(param_2 + 8);
          pPVar13 = *(PDF417ByteCompactor **)(param_2 + 0x10);
          this_00 = extraout_x0;
          puVar16 = local_90;
        }
      }
      else {
        pPVar17 = pPVar12 + 4;
        *(undefined4 *)pPVar12 = *local_90;
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar17;
      }
      if (pPVar17 == pPVar13) {
        pvVar10 = *(void **)param_2;
        sVar11 = (long)pPVar13 - (long)pvVar10;
        uVar15 = (long)sVar11 >> 2;
        uVar9 = uVar15 + 1;
        if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar12 = (PDF417ByteCompactor *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
            std::__throw_length_error((char *)this_00);
            goto LAB_000077dc;
          }
          this_00 = operator_new(uVar9 << 2);
          pPVar12 = this_00;
        }
        pPVar18 = pPVar12 + uVar15 * 4 + 4;
        *(undefined4 *)(pPVar12 + uVar15 * 4) = puVar16[1];
        if (0 < (long)sVar11) {
          this_00 = _memcpy(pPVar12,pvVar10,sVar11);
        }
        pPVar13 = pPVar12 + uVar9 * 4;
        *(PDF417ByteCompactor **)param_2 = pPVar12;
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar18;
        *(PDF417ByteCompactor **)(param_2 + 0x10) = pPVar13;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pPVar18 = *(PDF417ByteCompactor **)(param_2 + 8);
          pPVar13 = *(PDF417ByteCompactor **)(param_2 + 0x10);
          this_00 = extraout_x0_00;
          puVar16 = local_90;
        }
      }
      else {
        pPVar18 = pPVar17 + 4;
        *(undefined4 *)pPVar17 = puVar16[1];
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar18;
      }
      if (pPVar18 == pPVar13) {
        pvVar10 = *(void **)param_2;
        sVar11 = (long)pPVar13 - (long)pvVar10;
        uVar15 = (long)sVar11 >> 2;
        uVar9 = uVar15 + 1;
        if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar12 = (PDF417ByteCompactor *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
            std::__throw_length_error((char *)this_00);
            goto LAB_000077dc;
          }
          this_00 = operator_new(uVar9 << 2);
          pPVar12 = this_00;
        }
        pPVar17 = pPVar12 + uVar15 * 4 + 4;
        *(undefined4 *)(pPVar12 + uVar15 * 4) = puVar16[2];
        if (0 < (long)sVar11) {
          this_00 = _memcpy(pPVar12,pvVar10,sVar11);
        }
        pPVar13 = pPVar12 + uVar9 * 4;
        *(PDF417ByteCompactor **)param_2 = pPVar12;
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar17;
        *(PDF417ByteCompactor **)(param_2 + 0x10) = pPVar13;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pPVar17 = *(PDF417ByteCompactor **)(param_2 + 8);
          pPVar13 = *(PDF417ByteCompactor **)(param_2 + 0x10);
          this_00 = extraout_x0_01;
          puVar16 = local_90;
        }
      }
      else {
        pPVar17 = pPVar18 + 4;
        *(undefined4 *)pPVar18 = puVar16[2];
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar17;
      }
      if (pPVar17 == pPVar13) {
        pvVar10 = *(void **)param_2;
        sVar11 = (long)pPVar13 - (long)pvVar10;
        uVar15 = (long)sVar11 >> 2;
        uVar9 = uVar15 + 1;
        if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar12 = (PDF417ByteCompactor *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
            std::__throw_length_error((char *)this_00);
            goto LAB_000077dc;
          }
          this_00 = operator_new(uVar9 << 2);
          pPVar12 = this_00;
        }
        pPVar18 = pPVar12 + uVar15 * 4 + 4;
        *(undefined4 *)(pPVar12 + uVar15 * 4) = puVar16[3];
        if (0 < (long)sVar11) {
          this_00 = _memcpy(pPVar12,pvVar10,sVar11);
        }
        pPVar13 = pPVar12 + uVar9 * 4;
        *(PDF417ByteCompactor **)param_2 = pPVar12;
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar18;
        *(PDF417ByteCompactor **)(param_2 + 0x10) = pPVar13;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pPVar18 = *(PDF417ByteCompactor **)(param_2 + 8);
          pPVar13 = *(PDF417ByteCompactor **)(param_2 + 0x10);
          this_00 = extraout_x0_02;
          puVar16 = local_90;
        }
      }
      else {
        pPVar18 = pPVar17 + 4;
        *(undefined4 *)pPVar17 = puVar16[3];
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar18;
      }
      if (pPVar18 == pPVar13) {
        pvVar10 = *(void **)param_2;
        sVar11 = (long)pPVar13 - (long)pvVar10;
        uVar15 = (long)sVar11 >> 2;
        uVar9 = uVar15 + 1;
        if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar13 = (PDF417ByteCompactor *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
            std::__throw_length_error((char *)this_00);
            goto LAB_000077dc;
          }
          this_00 = operator_new(uVar9 << 2);
          pPVar13 = this_00;
        }
        *(undefined4 *)(pPVar13 + uVar15 * 4) = puVar16[4];
        if (0 < (long)sVar11) {
          this_00 = _memcpy(pPVar13,pvVar10,sVar11);
        }
        *(PDF417ByteCompactor **)param_2 = pPVar13;
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar13 + uVar15 * 4 + 4;
        *(PDF417ByteCompactor **)(param_2 + 0x10) = pPVar13 + uVar9 * 4;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          this_00 = extraout_x0_03;
        }
      }
      else {
        *(undefined4 *)pPVar18 = puVar16[4];
        *(PDF417ByteCompactor **)(param_2 + 8) = pPVar18 + 4;
      }
      uVar1 = uVar14 + 0xc;
      lVar7 = *(long *)param_1;
      lVar8 = *(long *)(param_1 + 8);
      uVar14 = uVar14 + 6;
      uVar9 = lVar8 - lVar7;
    } while (uVar1 <= uVar9);
  }
  if (uVar9 == uVar14) {
    **(undefined4 **)param_2 = 0x39c;
  }
  else {
    uVar9 = (ulong)uVar14;
    **(undefined4 **)param_2 = 0x385;
    if (uVar9 < (ulong)(lVar8 - lVar7)) {
      do {
        uVar14 = uVar14 + 1;
        bVar3 = *(byte *)(lVar7 + uVar9);
        puVar2 = *(uint **)(param_2 + 8);
        if (puVar2 == *(uint **)(param_2 + 0x10)) {
          pvVar10 = *(void **)param_2;
          sVar11 = (long)puVar2 - (long)pvVar10;
          uVar15 = (long)sVar11 >> 2;
          uVar9 = uVar15 + 1;
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
          }
          if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
            uVar9 = (long)sVar11 >> 1;
          }
          if (0x1ffffffffffffffe < uVar15) {
            uVar9 = 0x3fffffffffffffff;
          }
          if (uVar9 == 0) {
            pPVar13 = (PDF417ByteCompactor *)0x0;
          }
          else {
            if (uVar9 >> 0x3e != 0) {
              std::__throw_length_error((char *)this_00);
LAB_000077dc:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x77e0);
              (*pcVar4)();
            }
            this_00 = operator_new(uVar9 << 2);
            pPVar13 = this_00;
          }
          *(uint *)(pPVar13 + uVar15 * 4) = (uint)bVar3;
          if (0 < (long)sVar11) {
            this_00 = _memcpy(pPVar13,pvVar10,sVar11);
          }
          *(PDF417ByteCompactor **)param_2 = pPVar13;
          *(PDF417ByteCompactor **)(param_2 + 8) = pPVar13 + uVar15 * 4 + 4;
          *(PDF417ByteCompactor **)(param_2 + 0x10) = pPVar13 + uVar9 * 4;
          if (pvVar10 != (void *)0x0) {
            operator_delete(pvVar10);
            this_00 = extraout_x0_04;
          }
        }
        else {
          *puVar2 = (uint)bVar3;
          *(uint **)(param_2 + 8) = puVar2 + 1;
        }
        uVar9 = (ulong)uVar14;
        lVar7 = *(long *)param_1;
      } while ((ulong)uVar14 < (ulong)(*(long *)(param_1 + 8) - lVar7));
    }
  }
  if (local_90 != (undefined4 *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (local_78 != (undefined1 *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}



/* ============================================================ */
/* Function: base256ToBase900 @ 0000782c */

/* PDF417ByteCompactor::base256ToBase900(std::vector<unsigned char, std::allocator<unsigned char>
   >&, std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
PDF417ByteCompactor::base256ToBase900(PDF417ByteCompactor *this,vector *param_1,vector *param_2)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  pbVar1 = *(byte **)param_1;
  lVar2 = *(long *)param_2;
  lVar3 = 0x10;
  uVar4 = (ulong)*pbVar1 << 0x28 | (ulong)pbVar1[1] << 0x20 | (ulong)pbVar1[2] << 0x18 |
          (ulong)pbVar1[3] << 0x10 | (ulong)pbVar1[4] << 8 | (ulong)pbVar1[5];
  do {
    *(int *)(lVar2 + lVar3) = (int)uVar4 + (int)((long)uVar4 / 900) * -900;
    lVar3 = lVar3 + -4;
    uVar4 = (long)uVar4 / 900;
  } while (lVar3 != -4);
  return;
}



/* ============================================================ */
/* Function: canHandle @ 000078a4 */

/* PDF417ByteCompactor::canHandle(unsigned char) */

undefined8 PDF417ByteCompactor::canHandle(uchar param_1)

{
  return 1;
}



/* ============================================================ */
/* Function: __throw_length_error @ 000078ac */

/* std::__vector_base<unsigned int, std::allocator<unsigned int> >::__throw_length_error() const */

void std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 000078b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00014038,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: length_error @ 00007900 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00014080 + 0x10);
  return;
}



/* ============================================================ */
/* Function: vector @ 0000792c */

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(unsigned long) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  void *pvVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    pvVar1 = *(void **)(this + 8);
    _bzero(pvVar1,param_1);
    *(ulong *)(this + 8) = (long)pvVar1 + param_1;
  }
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000799c */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: vector @ 000079a8 */

/* std::vector<unsigned int, std::allocator<unsigned int> >::vector(unsigned long) */

vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1)

{
  void *pvVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    pvVar1 = *(void **)(this + 8);
    _bzero(pvVar1,param_1 << 2);
    *(void **)(this + 8) = (void *)((long)pvVar1 + param_1 * 4);
  }
  return this;
}



/* ============================================================ */
/* Function: __vallocate @ 00007a10 */

/* std::vector<unsigned int, std::allocator<unsigned int> >::__vallocate(unsigned long) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::__vallocate
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3e == 0) {
    pvVar1 = operator_new(param_1 << 2);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
}



/* ============================================================ */
/* Function: PDF417CompactorManager @ 00007a54 */

/* PDF417CompactorManager::PDF417CompactorManager() */

void __thiscall PDF417CompactorManager::PDF417CompactorManager(PDF417CompactorManager *this)

{
  *(undefined ***)this = &PTR__PDF417CompactorManager_00014458;
  return;
}



/* ============================================================ */
/* Function: PDF417CompactorManager @ 00007a64 */

/* PDF417CompactorManager::PDF417CompactorManager() */

void __thiscall PDF417CompactorManager::PDF417CompactorManager(PDF417CompactorManager *this)

{
  *(undefined ***)this = &PTR__PDF417CompactorManager_00014458;
  return;
}



/* ============================================================ */
/* Function: ~PDF417CompactorManager @ 00007a74 */

/* PDF417CompactorManager::~PDF417CompactorManager() */

void __thiscall PDF417CompactorManager::~PDF417CompactorManager(PDF417CompactorManager *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417CompactorManager @ 00007a78 */

/* PDF417CompactorManager::~PDF417CompactorManager() */

void __thiscall PDF417CompactorManager::~PDF417CompactorManager(PDF417CompactorManager *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417CompactorManager @ 00007a7c */

/* PDF417CompactorManager::~PDF417CompactorManager() */

void __thiscall PDF417CompactorManager::~PDF417CompactorManager(PDF417CompactorManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: compact @ 00007a80 */

/* PDF417CompactorManager::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
PDF417CompactorManager::compact(PDF417CompactorManager *this,vector *param_1,vector *param_2)

{
  uchar *puVar1;
  undefined4 *puVar2;
  uchar uVar3;
  bool bVar4;
  uchar *puVar5;
  code *pcVar6;
  uint uVar7;
  void *pvVar8;
  uchar *puVar9;
  char *extraout_x0;
  char *extraout_x0_00;
  char *extraout_x0_01;
  char *extraout_x0_02;
  char *pcVar10;
  char *extraout_x0_03;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  void *pvVar15;
  void *pvVar16;
  size_t sVar17;
  char *pcVar18;
  ulong uVar19;
  uchar *puVar20;
  uchar *puVar21;
  uint local_bc;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  uchar *local_a0;
  uchar *local_98;
  uchar *local_90;
  uchar *local_88;
  uchar *local_80;
  uchar *local_78;
  PDF417ByteCompactor aPStack_70 [8];
  PDF417TextCompactor aPStack_68 [8];
  
  puVar2 = *(undefined4 **)(param_2 + 8);
  if (puVar2 == *(undefined4 **)(param_2 + 0x10)) {
    pvVar16 = *(void **)param_2;
    sVar17 = (long)puVar2 - (long)pvVar16;
    uVar19 = (long)sVar17 >> 2;
    uVar11 = uVar19 + 1;
    if (uVar11 >> 0x3e != 0) {
      std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
LAB_00008a2c:
      std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
LAB_00008a54:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x8a58);
      (*pcVar6)();
    }
    if (uVar11 <= (ulong)((long)sVar17 >> 1)) {
      uVar11 = (long)sVar17 >> 1;
    }
    if (0x1ffffffffffffffe < uVar19) {
      uVar11 = 0x3fffffffffffffff;
    }
    if (uVar11 == 0) {
      pvVar8 = (void *)0x0;
    }
    else {
      if (uVar11 >> 0x3e != 0) {
        pcVar10 = (char *)std::__throw_length_error((char *)this);
LAB_00008a48:
        std::__throw_length_error(pcVar10);
        goto LAB_00008a54;
      }
      pvVar8 = operator_new(uVar11 << 2);
    }
    puVar2 = (undefined4 *)((long)pvVar8 + uVar19 * 4);
    *puVar2 = 0;
    if (0 < (long)sVar17) {
      _memcpy(pvVar8,pvVar16,sVar17);
    }
    *(void **)param_2 = pvVar8;
    *(undefined4 **)(param_2 + 8) = puVar2 + 1;
    *(void **)(param_2 + 0x10) = (void *)((long)pvVar8 + uVar11 * 4);
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
  }
  else {
    *puVar2 = 0;
    *(undefined4 **)(param_2 + 8) = puVar2 + 1;
  }
  PDF417TextCompactor::PDF417TextCompactor(aPStack_68);
  PDF417ByteCompactor::PDF417ByteCompactor(aPStack_70);
  local_88 = (uchar *)0x0;
  local_80 = (uchar *)0x0;
  local_78 = (uchar *)0x0;
  local_a0 = (uchar *)0x0;
  local_98 = (uchar *)0x0;
  local_90 = (uchar *)0x0;
  lVar12 = *(long *)param_1;
  if (*(long *)(param_1 + 8) == lVar12) {
    bVar4 = false;
    goto LAB_000087d8;
  }
  puVar20 = (uchar *)0x0;
  uVar11 = 0;
  local_bc = 0;
  bVar4 = false;
  uVar7 = 1;
  do {
    uVar3 = *(uchar *)(lVar12 + uVar11);
    if ((uVar7 & 1) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = PDF417TextCompactor::canHandle(aPStack_68,uVar3);
    }
    puVar5 = local_88;
    if (puVar20 == local_78) {
      uVar19 = (long)puVar20 - (long)local_88;
      uVar11 = uVar19 + 1;
      if ((long)uVar11 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00008a54;
      }
      if (uVar11 <= uVar19 * 2) {
        uVar11 = uVar19 * 2;
      }
      if (0x3ffffffffffffffe < uVar19) {
        uVar11 = 0x7fffffffffffffff;
      }
      if (uVar11 == 0) {
        puVar20 = (uchar *)0x0;
      }
      else {
        puVar20 = operator_new(uVar11);
      }
      puVar21 = puVar20 + uVar19 + 1;
      puVar20[uVar19] = uVar3;
      if (0 < (long)uVar19) {
        _memcpy(puVar20,puVar5,uVar19);
      }
      local_78 = puVar20 + uVar11;
      local_88 = puVar20;
      local_80 = puVar21;
      if (puVar5 != (uchar *)0x0) {
        operator_delete(puVar5);
      }
    }
    else {
      puVar21 = puVar20 + 1;
      *puVar20 = uVar3;
      local_80 = puVar21;
    }
    puVar20 = puVar21;
    if (((local_bc - 0xb) * -0x55555555 >> 2 | (local_bc - 0xb) * -0x40000000) < 0x15555555) {
      if (bVar4) {
        if ((uVar7 & 1) == 0) {
          if (puVar21 != local_88) {
            uVar11 = 1;
            puVar20 = local_88;
            uVar19 = 0;
            do {
              uVar14 = uVar11;
              puVar5 = local_a0;
              if (local_98 == local_90) {
                uVar13 = (long)local_98 - (long)local_a0;
                uVar11 = uVar13 + 1;
                if ((long)uVar11 < 0) {
                  std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                  __throw_length_error();
                  goto LAB_00008a54;
                }
                if (uVar11 <= uVar13 * 2) {
                  uVar11 = uVar13 * 2;
                }
                if (0x3ffffffffffffffe < uVar13) {
                  uVar11 = 0x7fffffffffffffff;
                }
                if (uVar11 == 0) {
                  puVar9 = (uchar *)0x0;
                }
                else {
                  puVar9 = operator_new(uVar11);
                }
                puVar1 = puVar9 + uVar13;
                *puVar1 = puVar20[uVar19];
                if (0 < (long)uVar13) {
                  _memcpy(puVar9,puVar5,uVar13);
                }
                local_90 = puVar9 + uVar11;
                local_a0 = puVar9;
                local_98 = puVar1 + 1;
                if (puVar5 != (uchar *)0x0) {
                  operator_delete(puVar5);
                }
              }
              else {
                *local_98 = puVar20[uVar19];
                puVar20 = local_88;
                puVar21 = local_80;
                local_98 = local_98 + 1;
              }
              uVar11 = (ulong)((int)uVar14 + 1);
              uVar19 = uVar14;
            } while (uVar14 < (ulong)((long)puVar21 - (long)puVar20));
            goto LAB_00008108;
          }
LAB_00008110:
          bVar4 = true;
        }
        else {
          if (local_98 != local_a0) {
            local_b8 = (void *)0x0;
            local_b0 = (void *)0x0;
            local_a8 = 0;
            pcVar10 = (char *)PDF417ByteCompactor::compact
                                        (aPStack_70,(vector *)&local_a0,(vector *)&local_b8);
            pvVar16 = local_b0;
            if (local_b0 != local_b8) {
              pvVar8 = local_b0;
              pvVar16 = local_b8;
              uVar11 = 1;
              uVar19 = 0;
              do {
                uVar14 = uVar11;
                puVar2 = *(undefined4 **)(param_2 + 8);
                if (puVar2 == *(undefined4 **)(param_2 + 0x10)) {
                  pvVar15 = *(void **)param_2;
                  sVar17 = (long)puVar2 - (long)pvVar15;
                  uVar13 = (long)sVar17 >> 2;
                  uVar11 = uVar13 + 1;
                  if (uVar11 >> 0x3e != 0) {
                    std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::
                    __throw_length_error();
                    goto LAB_00008a54;
                  }
                  if (uVar11 <= (ulong)((long)sVar17 >> 1)) {
                    uVar11 = (long)sVar17 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar13) {
                    uVar11 = 0x3fffffffffffffff;
                  }
                  if (uVar11 == 0) {
                    pcVar18 = (char *)0x0;
                  }
                  else {
                    if (uVar11 >> 0x3e != 0) {
                      std::__throw_length_error(pcVar10);
                      goto LAB_00008a54;
                    }
                    pcVar10 = operator_new(uVar11 << 2);
                    pcVar18 = pcVar10;
                  }
                  *(undefined4 *)(pcVar18 + uVar13 * 4) =
                       *(undefined4 *)((long)pvVar16 + uVar19 * 4);
                  if (0 < (long)sVar17) {
                    pcVar10 = _memcpy(pcVar18,pvVar15,sVar17);
                  }
                  *(char **)param_2 = pcVar18;
                  *(char **)(param_2 + 8) = pcVar18 + uVar13 * 4 + 4;
                  *(char **)(param_2 + 0x10) = pcVar18 + uVar11 * 4;
                  if (pvVar15 != (void *)0x0) {
                    operator_delete(pvVar15);
                    pcVar10 = extraout_x0;
                    pvVar8 = local_b0;
                    pvVar16 = local_b8;
                  }
                }
                else {
                  *puVar2 = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
                  *(undefined4 **)(param_2 + 8) = puVar2 + 1;
                }
                uVar11 = (ulong)((int)uVar14 + 1);
                uVar19 = uVar14;
              } while (uVar14 < (ulong)((long)pvVar8 - (long)pvVar16 >> 2));
            }
            local_98 = local_a0;
            if (pvVar16 != (void *)0x0) {
              local_b0 = pvVar16;
              operator_delete(pvVar16);
            }
          }
          if (puVar21 != local_88) {
            uVar11 = 1;
            puVar20 = local_88;
            uVar19 = 0;
            do {
              uVar14 = uVar11;
              puVar5 = local_a0;
              if (local_98 == local_90) {
                uVar13 = (long)local_98 - (long)local_a0;
                uVar11 = uVar13 + 1;
                if ((long)uVar11 < 0) {
                  std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                  __throw_length_error();
                  goto LAB_00008a54;
                }
                if (uVar11 <= uVar13 * 2) {
                  uVar11 = uVar13 * 2;
                }
                if (0x3ffffffffffffffe < uVar13) {
                  uVar11 = 0x7fffffffffffffff;
                }
                if (uVar11 == 0) {
                  puVar9 = (uchar *)0x0;
                }
                else {
                  puVar9 = operator_new(uVar11);
                }
                puVar1 = puVar9 + uVar13;
                *puVar1 = puVar20[uVar19];
                if (0 < (long)uVar13) {
                  _memcpy(puVar9,puVar5,uVar13);
                }
                local_90 = puVar9 + uVar11;
                local_a0 = puVar9;
                local_98 = puVar1 + 1;
                if (puVar5 != (uchar *)0x0) {
                  operator_delete(puVar5);
                }
              }
              else {
                *local_98 = puVar20[uVar19];
                puVar20 = local_88;
                puVar21 = local_80;
                local_98 = local_98 + 1;
              }
              uVar11 = (ulong)((int)uVar14 + 1);
              uVar19 = uVar14;
            } while (uVar14 < (ulong)((long)puVar21 - (long)puVar20));
            goto LAB_000081fc;
          }
LAB_00008208:
          bVar4 = false;
        }
      }
      else if (uVar7 == 0) {
        if (local_98 != local_a0) {
          local_b8 = (void *)0x0;
          local_b0 = (void *)0x0;
          local_a8 = 0;
          pcVar10 = (char *)PDF417TextCompactor::compact
                                      (aPStack_68,(vector *)&local_a0,(vector *)&local_b8);
          pvVar16 = local_b0;
          if (local_b0 != local_b8) {
            pvVar8 = local_b0;
            pvVar16 = local_b8;
            uVar11 = 1;
            uVar19 = 0;
            do {
              uVar14 = uVar11;
              puVar2 = *(undefined4 **)(param_2 + 8);
              if (puVar2 == *(undefined4 **)(param_2 + 0x10)) {
                pvVar15 = *(void **)param_2;
                sVar17 = (long)puVar2 - (long)pvVar15;
                uVar13 = (long)sVar17 >> 2;
                uVar11 = uVar13 + 1;
                if (uVar11 >> 0x3e != 0) {
                  std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::
                  __throw_length_error();
                  goto LAB_00008a54;
                }
                if (uVar11 <= (ulong)((long)sVar17 >> 1)) {
                  uVar11 = (long)sVar17 >> 1;
                }
                if (0x1ffffffffffffffe < uVar13) {
                  uVar11 = 0x3fffffffffffffff;
                }
                if (uVar11 == 0) {
                  pcVar18 = (char *)0x0;
                }
                else {
                  if (uVar11 >> 0x3e != 0) {
                    std::__throw_length_error(pcVar10);
                    goto LAB_00008a54;
                  }
                  pcVar10 = operator_new(uVar11 << 2);
                  pcVar18 = pcVar10;
                }
                *(undefined4 *)(pcVar18 + uVar13 * 4) = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
                if (0 < (long)sVar17) {
                  pcVar10 = _memcpy(pcVar18,pvVar15,sVar17);
                }
                *(char **)param_2 = pcVar18;
                *(char **)(param_2 + 8) = pcVar18 + uVar13 * 4 + 4;
                *(char **)(param_2 + 0x10) = pcVar18 + uVar11 * 4;
                if (pvVar15 != (void *)0x0) {
                  operator_delete(pvVar15);
                  pcVar10 = extraout_x0_00;
                  pvVar8 = local_b0;
                  pvVar16 = local_b8;
                }
              }
              else {
                *puVar2 = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
                *(undefined4 **)(param_2 + 8) = puVar2 + 1;
              }
              uVar11 = (ulong)((int)uVar14 + 1);
              uVar19 = uVar14;
            } while (uVar14 < (ulong)((long)pvVar8 - (long)pvVar16 >> 2));
          }
          local_98 = local_a0;
          if (pvVar16 != (void *)0x0) {
            local_b0 = pvVar16;
            operator_delete(pvVar16);
          }
        }
        if (puVar21 == local_88) goto LAB_00008110;
        uVar11 = 1;
        puVar20 = local_88;
        uVar19 = 0;
        do {
          uVar14 = uVar11;
          puVar5 = local_a0;
          if (local_98 == local_90) {
            uVar13 = (long)local_98 - (long)local_a0;
            uVar11 = uVar13 + 1;
            if ((long)uVar11 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00008a54;
            }
            if (uVar11 <= uVar13 * 2) {
              uVar11 = uVar13 * 2;
            }
            if (0x3ffffffffffffffe < uVar13) {
              uVar11 = 0x7fffffffffffffff;
            }
            if (uVar11 == 0) {
              puVar9 = (uchar *)0x0;
            }
            else {
              puVar9 = operator_new(uVar11);
            }
            puVar1 = puVar9 + uVar13;
            *puVar1 = puVar20[uVar19];
            if (0 < (long)uVar13) {
              _memcpy(puVar9,puVar5,uVar13);
            }
            local_90 = puVar9 + uVar11;
            local_a0 = puVar9;
            local_98 = puVar1 + 1;
            if (puVar5 != (uchar *)0x0) {
              operator_delete(puVar5);
            }
          }
          else {
            *local_98 = puVar20[uVar19];
            puVar20 = local_88;
            puVar21 = local_80;
            local_98 = local_98 + 1;
          }
          uVar11 = (ulong)((int)uVar14 + 1);
          uVar19 = uVar14;
        } while (uVar14 < (ulong)((long)puVar21 - (long)puVar20));
LAB_00008108:
        bVar4 = true;
      }
      else {
        if (puVar21 == local_88) goto LAB_00008208;
        uVar11 = 1;
        puVar20 = local_88;
        uVar19 = 0;
        do {
          uVar14 = uVar11;
          puVar5 = local_a0;
          if (local_98 == local_90) {
            uVar13 = (long)local_98 - (long)local_a0;
            uVar11 = uVar13 + 1;
            if ((long)uVar11 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00008a54;
            }
            if (uVar11 <= uVar13 * 2) {
              uVar11 = uVar13 * 2;
            }
            if (0x3ffffffffffffffe < uVar13) {
              uVar11 = 0x7fffffffffffffff;
            }
            if (uVar11 == 0) {
              puVar9 = (uchar *)0x0;
            }
            else {
              puVar9 = operator_new(uVar11);
            }
            puVar1 = puVar9 + uVar13;
            *puVar1 = puVar20[uVar19];
            if (0 < (long)uVar13) {
              _memcpy(puVar9,puVar5,uVar13);
            }
            local_90 = puVar9 + uVar11;
            local_a0 = puVar9;
            local_98 = puVar1 + 1;
            if (puVar5 != (uchar *)0x0) {
              operator_delete(puVar5);
            }
          }
          else {
            *local_98 = puVar20[uVar19];
            puVar20 = local_88;
            puVar21 = local_80;
            local_98 = local_98 + 1;
          }
          uVar11 = (ulong)((int)uVar14 + 1);
          uVar19 = uVar14;
        } while (uVar14 < (ulong)((long)puVar21 - (long)puVar20));
LAB_000081fc:
        bVar4 = false;
      }
      uVar7 = 1;
      local_80 = puVar20;
    }
    local_bc = local_bc + 1;
    uVar11 = (ulong)local_bc;
    lVar12 = *(long *)param_1;
  } while (uVar11 < (ulong)(*(long *)(param_1 + 8) - lVar12));
  if (local_80 == local_88) goto LAB_000087d8;
  if (bVar4) {
    if ((uVar7 & 1) != 0) {
      if (local_98 != local_a0) {
        local_b8 = (void *)0x0;
        local_b0 = (void *)0x0;
        local_a8 = 0;
        pcVar10 = (char *)PDF417ByteCompactor::compact
                                    (aPStack_70,(vector *)&local_a0,(vector *)&local_b8);
        pvVar16 = local_b0;
        if (local_b0 != local_b8) {
          pvVar16 = local_b8;
          pvVar8 = local_b0;
          uVar11 = 1;
          uVar19 = 0;
          do {
            uVar14 = uVar11;
            puVar2 = *(undefined4 **)(param_2 + 8);
            if (puVar2 == *(undefined4 **)(param_2 + 0x10)) {
              pvVar15 = *(void **)param_2;
              sVar17 = (long)puVar2 - (long)pvVar15;
              uVar13 = (long)sVar17 >> 2;
              uVar11 = uVar13 + 1;
              if (uVar11 >> 0x3e != 0) goto LAB_00008a2c;
              if (uVar11 <= (ulong)((long)sVar17 >> 1)) {
                uVar11 = (long)sVar17 >> 1;
              }
              if (0x1ffffffffffffffe < uVar13) {
                uVar11 = 0x3fffffffffffffff;
              }
              if (uVar11 == 0) {
                pcVar18 = (char *)0x0;
              }
              else {
                if (uVar11 >> 0x3e != 0) goto LAB_00008a48;
                pcVar10 = operator_new(uVar11 << 2);
                pcVar18 = pcVar10;
              }
              *(undefined4 *)(pcVar18 + uVar13 * 4) = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
              if (0 < (long)sVar17) {
                pcVar10 = _memcpy(pcVar18,pvVar15,sVar17);
              }
              *(char **)param_2 = pcVar18;
              *(char **)(param_2 + 8) = pcVar18 + uVar13 * 4 + 4;
              *(char **)(param_2 + 0x10) = pcVar18 + uVar11 * 4;
              if (pvVar15 != (void *)0x0) {
                operator_delete(pvVar15);
                pcVar10 = extraout_x0_01;
                pvVar16 = local_b8;
                pvVar8 = local_b0;
              }
            }
            else {
              *puVar2 = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
              *(undefined4 **)(param_2 + 8) = puVar2 + 1;
            }
            uVar11 = (ulong)((int)uVar14 + 1);
            uVar19 = uVar14;
          } while (uVar14 < (ulong)((long)pvVar8 - (long)pvVar16 >> 2));
        }
        local_98 = local_a0;
        if (pvVar16 != (void *)0x0) {
          local_b0 = pvVar16;
          operator_delete(pvVar16);
        }
      }
      if (local_80 != local_88) {
        uVar11 = 1;
        uVar19 = 0;
        do {
          uVar14 = uVar11;
          puVar5 = local_88;
          puVar20 = local_a0;
          if (local_98 == local_90) {
            uVar13 = (long)local_98 - (long)local_a0;
            uVar11 = uVar13 + 1;
            if ((long)uVar11 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00008a54;
            }
            if (uVar11 <= uVar13 * 2) {
              uVar11 = uVar13 * 2;
            }
            if (0x3ffffffffffffffe < uVar13) {
              uVar11 = 0x7fffffffffffffff;
            }
            if (uVar11 == 0) {
              puVar21 = (uchar *)0x0;
            }
            else {
              puVar21 = operator_new(uVar11);
            }
            puVar9 = puVar21 + uVar13;
            *puVar9 = puVar5[uVar19];
            if (0 < (long)uVar13) {
              _memcpy(puVar21,puVar20,uVar13);
            }
            local_90 = puVar21 + uVar11;
            local_a0 = puVar21;
            local_98 = puVar9 + 1;
            if (puVar20 != (uchar *)0x0) {
              operator_delete(puVar20);
            }
          }
          else {
            *local_98 = local_88[uVar19];
            local_98 = local_98 + 1;
          }
          uVar11 = (ulong)((int)uVar14 + 1);
          uVar19 = uVar14;
        } while (uVar14 < (ulong)((long)local_80 - (long)local_88));
      }
      goto LAB_000087cc;
    }
    uVar11 = 1;
    uVar19 = 0;
    do {
      uVar14 = uVar11;
      puVar5 = local_88;
      puVar20 = local_a0;
      if (local_98 == local_90) {
        uVar13 = (long)local_98 - (long)local_a0;
        uVar11 = uVar13 + 1;
        if ((long)uVar11 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00008a54;
        }
        if (uVar11 <= uVar13 * 2) {
          uVar11 = uVar13 * 2;
        }
        if (0x3ffffffffffffffe < uVar13) {
          uVar11 = 0x7fffffffffffffff;
        }
        if (uVar11 == 0) {
          puVar21 = (uchar *)0x0;
        }
        else {
          puVar21 = operator_new(uVar11);
        }
        puVar9 = puVar21 + uVar13;
        *puVar9 = puVar5[uVar19];
        if (0 < (long)uVar13) {
          _memcpy(puVar21,puVar20,uVar13);
        }
        local_90 = puVar21 + uVar11;
        local_a0 = puVar21;
        local_98 = puVar9 + 1;
        if (puVar20 != (uchar *)0x0) {
          operator_delete(puVar20);
        }
      }
      else {
        *local_98 = local_88[uVar19];
        local_98 = local_98 + 1;
      }
      uVar11 = (ulong)((int)uVar14 + 1);
      uVar19 = uVar14;
    } while (uVar14 < (ulong)((long)local_80 - (long)local_88));
  }
  else {
    if (uVar7 != 0) {
      uVar11 = 1;
      uVar19 = 0;
      do {
        uVar14 = uVar11;
        puVar5 = local_88;
        puVar20 = local_a0;
        if (local_98 == local_90) {
          uVar13 = (long)local_98 - (long)local_a0;
          uVar11 = uVar13 + 1;
          if ((long)uVar11 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00008a54;
          }
          if (uVar11 <= uVar13 * 2) {
            uVar11 = uVar13 * 2;
          }
          if (0x3ffffffffffffffe < uVar13) {
            uVar11 = 0x7fffffffffffffff;
          }
          if (uVar11 == 0) {
            puVar21 = (uchar *)0x0;
          }
          else {
            puVar21 = operator_new(uVar11);
          }
          puVar9 = puVar21 + uVar13;
          *puVar9 = puVar5[uVar19];
          if (0 < (long)uVar13) {
            _memcpy(puVar21,puVar20,uVar13);
          }
          local_90 = puVar21 + uVar11;
          local_a0 = puVar21;
          local_98 = puVar9 + 1;
          if (puVar20 != (uchar *)0x0) {
            operator_delete(puVar20);
          }
        }
        else {
          *local_98 = local_88[uVar19];
          local_98 = local_98 + 1;
        }
        uVar11 = (ulong)((int)uVar14 + 1);
        uVar19 = uVar14;
      } while (uVar14 < (ulong)((long)local_80 - (long)local_88));
LAB_000087cc:
      bVar4 = false;
      local_80 = local_88;
      goto LAB_000087d8;
    }
    if (local_98 != local_a0) {
      local_b8 = (void *)0x0;
      local_b0 = (void *)0x0;
      local_a8 = 0;
      pcVar10 = (char *)PDF417TextCompactor::compact
                                  (aPStack_68,(vector *)&local_a0,(vector *)&local_b8);
      pvVar16 = local_b0;
      if (local_b0 != local_b8) {
        pvVar16 = local_b8;
        pvVar8 = local_b0;
        uVar11 = 1;
        uVar19 = 0;
        do {
          uVar14 = uVar11;
          puVar2 = *(undefined4 **)(param_2 + 8);
          if (puVar2 == *(undefined4 **)(param_2 + 0x10)) {
            pvVar15 = *(void **)param_2;
            sVar17 = (long)puVar2 - (long)pvVar15;
            uVar13 = (long)sVar17 >> 2;
            uVar11 = uVar13 + 1;
            if (uVar11 >> 0x3e != 0) {
              std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
              goto LAB_00008a54;
            }
            if (uVar11 <= (ulong)((long)sVar17 >> 1)) {
              uVar11 = (long)sVar17 >> 1;
            }
            if (0x1ffffffffffffffe < uVar13) {
              uVar11 = 0x3fffffffffffffff;
            }
            if (uVar11 == 0) {
              pcVar18 = (char *)0x0;
            }
            else {
              if (uVar11 >> 0x3e != 0) {
                std::__throw_length_error(pcVar10);
                goto LAB_00008a54;
              }
              pcVar10 = operator_new(uVar11 << 2);
              pcVar18 = pcVar10;
            }
            *(undefined4 *)(pcVar18 + uVar13 * 4) = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
            if (0 < (long)sVar17) {
              pcVar10 = _memcpy(pcVar18,pvVar15,sVar17);
            }
            *(char **)param_2 = pcVar18;
            *(char **)(param_2 + 8) = pcVar18 + uVar13 * 4 + 4;
            *(char **)(param_2 + 0x10) = pcVar18 + uVar11 * 4;
            if (pvVar15 != (void *)0x0) {
              operator_delete(pvVar15);
              pcVar10 = extraout_x0_02;
              pvVar16 = local_b8;
              pvVar8 = local_b0;
            }
          }
          else {
            *puVar2 = *(undefined4 *)((long)pvVar16 + uVar19 * 4);
            *(undefined4 **)(param_2 + 8) = puVar2 + 1;
          }
          uVar11 = (ulong)((int)uVar14 + 1);
          uVar19 = uVar14;
        } while (uVar14 < (ulong)((long)pvVar8 - (long)pvVar16 >> 2));
      }
      local_98 = local_a0;
      if (pvVar16 != (void *)0x0) {
        local_b0 = pvVar16;
        operator_delete(pvVar16);
      }
    }
    if (local_80 == local_88) {
      bVar4 = true;
      local_80 = local_88;
      goto LAB_000087d8;
    }
    uVar11 = 1;
    uVar19 = 0;
    do {
      uVar14 = uVar11;
      puVar5 = local_88;
      puVar20 = local_a0;
      if (local_98 == local_90) {
        uVar13 = (long)local_98 - (long)local_a0;
        uVar11 = uVar13 + 1;
        if ((long)uVar11 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00008a54;
        }
        if (uVar11 <= uVar13 * 2) {
          uVar11 = uVar13 * 2;
        }
        if (0x3ffffffffffffffe < uVar13) {
          uVar11 = 0x7fffffffffffffff;
        }
        if (uVar11 == 0) {
          puVar21 = (uchar *)0x0;
        }
        else {
          puVar21 = operator_new(uVar11);
        }
        puVar9 = puVar21 + uVar13;
        *puVar9 = puVar5[uVar19];
        if (0 < (long)uVar13) {
          _memcpy(puVar21,puVar20,uVar13);
        }
        local_90 = puVar21 + uVar11;
        local_a0 = puVar21;
        local_98 = puVar9 + 1;
        if (puVar20 != (uchar *)0x0) {
          operator_delete(puVar20);
        }
      }
      else {
        *local_98 = local_88[uVar19];
        local_98 = local_98 + 1;
      }
      uVar11 = (ulong)((int)uVar14 + 1);
      uVar19 = uVar14;
    } while (uVar14 < (ulong)((long)local_80 - (long)local_88));
  }
  bVar4 = true;
  local_80 = local_88;
LAB_000087d8:
  puVar20 = local_98;
  pvVar16 = local_b0;
  if (local_98 != local_a0) {
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (bVar4) {
      pcVar10 = (char *)PDF417ByteCompactor::compact
                                  (aPStack_70,(vector *)&local_a0,(vector *)&local_b8);
    }
    else {
      pcVar10 = (char *)PDF417TextCompactor::compact
                                  (aPStack_68,(vector *)&local_a0,(vector *)&local_b8);
    }
    pvVar8 = local_b0;
    pvVar16 = local_b0;
    puVar20 = local_a0;
    if (local_b0 != local_b8) {
      pvVar8 = local_b8;
      pvVar15 = local_b0;
      uVar11 = 1;
      uVar19 = 0;
      do {
        uVar14 = uVar11;
        puVar2 = *(undefined4 **)(param_2 + 8);
        if (puVar2 == *(undefined4 **)(param_2 + 0x10)) {
          pvVar16 = *(void **)param_2;
          sVar17 = (long)puVar2 - (long)pvVar16;
          uVar13 = (long)sVar17 >> 2;
          uVar11 = uVar13 + 1;
          if (uVar11 >> 0x3e != 0) {
            std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
            goto LAB_00008a54;
          }
          if (uVar11 <= (ulong)((long)sVar17 >> 1)) {
            uVar11 = (long)sVar17 >> 1;
          }
          if (0x1ffffffffffffffe < uVar13) {
            uVar11 = 0x3fffffffffffffff;
          }
          if (uVar11 == 0) {
            pcVar18 = (char *)0x0;
          }
          else {
            if (uVar11 >> 0x3e != 0) {
              std::__throw_length_error(pcVar10);
              goto LAB_00008a54;
            }
            pcVar10 = operator_new(uVar11 << 2);
            pcVar18 = pcVar10;
          }
          *(undefined4 *)(pcVar18 + uVar13 * 4) = *(undefined4 *)((long)pvVar8 + uVar19 * 4);
          if (0 < (long)sVar17) {
            pcVar10 = _memcpy(pcVar18,pvVar16,sVar17);
          }
          *(char **)param_2 = pcVar18;
          *(char **)(param_2 + 8) = pcVar18 + uVar13 * 4 + 4;
          *(char **)(param_2 + 0x10) = pcVar18 + uVar11 * 4;
          if (pvVar16 != (void *)0x0) {
            operator_delete(pvVar16);
            pcVar10 = extraout_x0_03;
            pvVar8 = local_b8;
            pvVar15 = local_b0;
          }
        }
        else {
          *puVar2 = *(undefined4 *)((long)pvVar8 + uVar19 * 4);
          *(undefined4 **)(param_2 + 8) = puVar2 + 1;
        }
        uVar11 = (ulong)((int)uVar14 + 1);
        uVar19 = uVar14;
        pvVar16 = local_b0;
        puVar20 = local_a0;
      } while (uVar14 < (ulong)((long)pvVar15 - (long)pvVar8 >> 2));
    }
    local_b0 = pvVar8;
    local_a0 = puVar20;
    if (local_b0 != (void *)0x0) {
      operator_delete(local_b0);
      puVar20 = local_a0;
      pvVar16 = local_b0;
    }
  }
  local_b0 = pvVar16;
  **(undefined4 **)param_2 =
       (int)((ulong)(*(long *)(param_2 + 8) - (long)*(undefined4 **)param_2) >> 2);
  if (puVar20 != (uchar *)0x0) {
    local_98 = puVar20;
    operator_delete(puVar20);
  }
  if (local_88 != (uchar *)0x0) {
    local_80 = local_88;
    operator_delete(local_88);
  }
  PDF417ByteCompactor::~PDF417ByteCompactor(aPStack_70);
  PDF417TextCompactor::~PDF417TextCompactor(aPStack_68);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00008b34 */

/* std::__vector_base<unsigned int, std::allocator<unsigned int> >::__throw_length_error() const */

void std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00008b40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00014038,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: length_error @ 00008b88 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00014080 + 0x10);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00008bb4 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: PDF417Encoder @ 00008bc0 */

/* PDF417Encoder::PDF417Encoder() */

void __thiscall PDF417Encoder::PDF417Encoder(PDF417Encoder *this)

{
  *(undefined ***)this = &PTR__PDF417Encoder_00014490;
  return;
}



/* ============================================================ */
/* Function: PDF417Encoder @ 00008bd0 */

/* PDF417Encoder::PDF417Encoder() */

void __thiscall PDF417Encoder::PDF417Encoder(PDF417Encoder *this)

{
  *(undefined ***)this = &PTR__PDF417Encoder_00014490;
  return;
}



/* ============================================================ */
/* Function: ~PDF417Encoder @ 00008be0 */

/* PDF417Encoder::~PDF417Encoder() */

void __thiscall PDF417Encoder::~PDF417Encoder(PDF417Encoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417Encoder @ 00008be4 */

/* PDF417Encoder::~PDF417Encoder() */

void __thiscall PDF417Encoder::~PDF417Encoder(PDF417Encoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417Encoder @ 00008be8 */

/* PDF417Encoder::~PDF417Encoder() */

void __thiscall PDF417Encoder::~PDF417Encoder(PDF417Encoder *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: encode @ 00008bec */

/* PDF417Encoder::encode(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   CPMPGenParamRecs const&, _t_PMPImage&) */

void __thiscall
PDF417Encoder::encode
          (PDF417Encoder *this,vector *param_1,CPMPGenParamRecs *param_2,_t_PMPImage *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  char ****ppppcVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *****pppppcVar12;
  PmpImage *this_00;
  AdobeException *pAVar13;
  ulong uVar14;
  undefined1 *puVar15;
  ulong uVar16;
  double dVar17;
  double dVar18;
  AdobeException aAStack_110 [8];
  AdobeException aAStack_108 [8];
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  uint local_f0;
  uint local_ec;
  undefined1 *local_e8;
  undefined1 *local_e0;
  char ****local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  __vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> a_Stack_98 [24];
  int local_80;
  
  DefaultEncoderGenParams::DefaultEncoderGenParams((DefaultEncoderGenParams *)&local_a0,param_2);
  dVar17 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_a0,5);
  if (dVar17 < 1.0) {
    pAVar13 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar13);
    *(undefined **)pAVar13 = PTR_vtable_00014060 + 0x10;
    *(undefined4 *)(pAVar13 + 8) = 6;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar13,&PDF417EncoderException::typeinfo,
                 PDF417EncoderException::~PDF417EncoderException);
  }
  if (local_80 == 2) {
    uVar5 = EncoderGenParams::GetParamValue<unsigned_short>((EncoderGenParams *)&local_a0,10);
    uVar6 = (uint)uVar5;
  }
  else if (local_80 == 1) {
    EncoderGenParams::GetParamValue<std::vector<char,std::allocator<char>>>(&local_b8,&local_a0,10);
    std::vector<char,std::allocator<char>>::vector
              ((vector<char,std::allocator<char>> *)&local_e8,(vector *)&local_b8);
    puVar3 = local_e0;
    puVar15 = local_e8;
    uVar16 = (long)local_e0 - (long)local_e8;
    if (0xffffffffffffffef < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::string::__throw_length_error();
    }
    if (uVar16 < 0x17) {
      uStack_c0 = CONCAT17((char)uVar16,(undefined7)uStack_c0);
      pppppcVar12 = &local_d0;
    }
    else {
      uVar14 = uVar16 + 0x10 & 0xfffffffffffffff0;
      pppppcVar12 = operator_new(uVar14);
      uStack_c0 = uVar14 | 0x8000000000000000;
      local_d0 = (char ****)pppppcVar12;
      local_c8 = uVar16;
    }
    for (; puVar15 != puVar3; puVar15 = puVar15 + 1) {
      *(undefined1 *)pppppcVar12 = *puVar15;
      pppppcVar12 = (char *****)((long)pppppcVar12 + 1);
    }
    *(undefined1 *)pppppcVar12 = 0;
    if (local_e8 != (undefined1 *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    ppppcVar4 = local_d0;
    if ((long)uStack_c0 < 0) {
      uVar6 = _atoi((char *)local_d0);
      operator_delete(ppppcVar4);
    }
    else {
      uVar6 = _atoi((char *)&local_d0);
    }
    if (local_b8 != (undefined *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
  }
  else {
    uVar6 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_a0,10);
  }
  if (8 < uVar6) {
    pAVar13 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar13);
    *(undefined **)pAVar13 = PTR_vtable_00014060 + 0x10;
    *(undefined4 *)(pAVar13 + 8) = 7;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar13,&PDF417EncoderException::typeinfo,
                 PDF417EncoderException::~PDF417EncoderException);
  }
  if (local_80 == 2) {
    local_ec = EncoderGenParams::GetParamValue<unsigned_int>((EncoderGenParams *)&local_a0,3);
  }
  else {
    dVar18 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_a0,3);
    local_ec = (uint)(dVar17 * dVar18 + 0.5);
  }
  if (local_80 == 2) {
    local_f0 = EncoderGenParams::GetParamValue<unsigned_int>((EncoderGenParams *)&local_a0,4);
  }
  else {
    dVar18 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_a0,4);
    local_f0 = (uint)(dVar17 * dVar18 + 0.5);
  }
  if (local_80 == 2) {
    uVar5 = EncoderGenParams::GetParamValue<unsigned_short>((EncoderGenParams *)&local_a0,8);
    uVar7 = (uint)uVar5;
  }
  else if (local_80 == 0) {
    uVar7 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_a0,8);
  }
  else {
    dVar18 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_a0,8);
    uVar7 = (uint)(dVar17 * dVar18 + 0.5);
  }
  if ((int)uVar7 < 1) {
    pAVar13 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar13);
    *(undefined **)pAVar13 = PTR_vtable_00014060 + 0x10;
    *(undefined4 *)(pAVar13 + 8) = 10;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar13,&PDF417EncoderException::typeinfo,
                 PDF417EncoderException::~PDF417EncoderException);
  }
  AdobeException::AdobeException((AdobeException *)&local_b8);
  puVar2 = PTR_vtable_00014060;
  local_b8 = PTR_vtable_00014060 + 0x10;
  local_b0 = (undefined *)CONCAT44(local_b0._4_4_,10);
  AdobeException::~AdobeException((AdobeException *)&local_b8);
  if (local_80 == 2) {
    uVar5 = EncoderGenParams::GetParamValue<unsigned_short>((EncoderGenParams *)&local_a0,9);
    uVar8 = (uint)uVar5;
  }
  else if (local_80 == 0) {
    uVar8 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_a0,9);
  }
  else {
    dVar18 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_a0,9);
    uVar8 = (uint)(dVar17 * dVar18 + 0.5);
  }
  if ((int)uVar8 < 1) {
    pAVar13 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar13);
    *(undefined **)pAVar13 = puVar2 + 0x10;
    *(undefined4 *)(pAVar13 + 8) = 0xb;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar13,&PDF417EncoderException::typeinfo,
                 PDF417EncoderException::~PDF417EncoderException);
  }
  uVar1 = 9;
  if (1 < uVar8 - 0x3b || uVar7 != 3) {
    uVar1 = uVar8;
  }
  std::string::string<std::nullptr_t>((string *)&local_b8,"XShave");
  local_d0 = (char ****)((ulong)local_d0 & 0xffffffff00000000);
  iVar9 = EncoderGenParams::GetParamValueNoProto<int>((string *)&local_a0,(int *)&local_b8);
  if (local_a8 < 0) {
    operator_delete(local_b8);
  }
  std::string::string<std::nullptr_t>((string *)&local_b8,"YShave");
  local_d0 = (char ****)((ulong)local_d0 & 0xffffffff00000000);
  iVar10 = EncoderGenParams::GetParamValueNoProto<int>((string *)&local_a0,(int *)&local_b8);
  if (local_a8 < 0) {
    operator_delete(local_b8);
  }
  std::string::string<std::nullptr_t>((string *)&local_b8,"ReaderInitialization");
  local_d0 = (char ****)((ulong)local_d0 & 0xffffffff00000000);
  iVar11 = EncoderGenParams::GetParamValueNoProto<int>((string *)&local_a0,(int *)&local_b8);
  if (local_a8._7_1_ < '\0') {
    operator_delete(local_b8);
  }
  local_b8 = (undefined *)0x0;
  local_b0 = (undefined *)0x0;
  local_a8 = 0;
  getXSequence2(this,param_1,(int *)&local_ec,(int *)&local_f0,uVar7,uVar1,uVar6,iVar11,
                (string *)&local_b8,&local_f4,&local_f8,&local_fc,&local_100);
  uVar6 = local_f0;
  AdobeException::AdobeException((AdobeException *)&local_d0);
  AdobeException::AdobeException(aAStack_108);
  AdobeException::AdobeException(aAStack_110);
  AdobeException::~AdobeException(aAStack_110);
  AdobeException::~AdobeException(aAStack_108);
  AdobeException::~AdobeException((AdobeException *)&local_d0);
  uVar7 = local_ec;
  if (local_100 * local_f8 + local_fc * 4 <= (int)uVar6) {
    AdobeException::AdobeException((AdobeException *)&local_d0);
    AdobeException::AdobeException(aAStack_108);
    AdobeException::AdobeException(aAStack_110);
    AdobeException::~AdobeException(aAStack_110);
    AdobeException::~AdobeException(aAStack_108);
    AdobeException::~AdobeException((AdobeException *)&local_d0);
    if ((local_f4 * 0x11 + 0x49) * local_fc <= (int)uVar7) {
      PDF417ImageBuilder::PDF417ImageBuilder((PDF417ImageBuilder *)&local_d0);
      this_00 = (PmpImage *)
                PDF417ImageBuilder::buildCentered
                          ((string *)&local_d0,(int)&local_b8,local_fc,local_100,iVar9,iVar10,
                           local_f4,local_f8,uVar7);
      PmpImage::getPMPImage(this_00,param_3);
      *(undefined8 *)(this_00 + 8) = 0;
      (**(code **)(*(long *)this_00 + 8))(this_00);
      PDF417ImageBuilder::~PDF417ImageBuilder((PDF417ImageBuilder *)&local_d0);
      if (local_a8 < 0) {
        operator_delete(local_b8);
      }
      local_a0 = PTR_vtable_00014058 + 0x10;
      std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
                (a_Stack_98);
      return;
    }
    pAVar13 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar13);
    *(undefined **)pAVar13 = puVar2 + 0x10;
    *(undefined4 *)(pAVar13 + 8) = 5;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar13,&PDF417EncoderException::typeinfo,
                 PDF417EncoderException::~PDF417EncoderException);
  }
  pAVar13 = (AdobeException *)___cxa_allocate_exception(0x10);
  AdobeException::AdobeException(pAVar13);
  *(undefined **)pAVar13 = puVar2 + 0x10;
  *(undefined4 *)(pAVar13 + 8) = 5;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(pAVar13,&PDF417EncoderException::typeinfo,
               PDF417EncoderException::~PDF417EncoderException);
}



/* ============================================================ */
/* Function: GetParamValue<double> @ 0000939c */

/* double EncoderGenParams::GetParamValue<double>(EncoderGenParams::ParamName) const */

double __thiscall EncoderGenParams::GetParamValue<double>(EncoderGenParams *this,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  CPMPGenParamRec aCStack_68 [8];
  void *local_60 [2];
  char local_49;
  double local_48;
  CPMPGenParamRec aCStack_40 [8];
  int local_38;
  
  if (*(uint *)(this + 0x20) < 3) {
    puVar3 = *(undefined8 **)(&DAT_00014810 + (long)(int)*(uint *)(this + 0x20) * 8);
  }
  else {
    puVar3 = &pmaProto_;
  }
  puVar3 = puVar3 + 1;
  puVar4 = (undefined8 *)*puVar3;
  puVar5 = puVar3;
  if (puVar4 != (undefined8 *)0x0) {
    do {
      if (param_2 <= *(int *)((long)puVar4 + 0x1c)) {
        puVar5 = puVar4;
      }
      puVar4 = (undefined8 *)puVar4[*(int *)((long)puVar4 + 0x1c) < param_2];
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar5 != puVar3) && (*(int *)((long)puVar5 + 0x1c) <= param_2)) {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_40,(CPMPGenParamRec *)(puVar5 + 4));
      local_38 = *(int *)(puVar5 + 5);
      if (local_38 == 0) {
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRecs::Get((string *)(this + 8));
        if (local_49 < '\0') {
          operator_delete(local_60[0]);
        }
        dVar6 = CPMPGenParamRec::GetValue<double>((CPMPGenParamRec *)&local_48);
        CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_48);
      }
      else {
        if (local_38 != 1) {
          uVar2 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(uVar2,&EGPInternalException::typeinfo,0);
        }
        CPMPGenParamRec::GetParamName();
        dVar6 = CPMPGenParamRec::GetValue<double>(aCStack_40);
        local_48 = dVar6;
        iVar1 = CPMPGenParamRecs::exist((CPMPGenParamRecs *)(this + 8),(string *)local_60);
        if (iVar1 != 0) {
          CPMPGenParamRecs::Get((string *)(this + 8));
          dVar6 = CPMPGenParamRec::GetValueSafe<double>((double *)aCStack_68);
          CPMPGenParamRec::~CPMPGenParamRec(aCStack_68);
        }
        if (local_49 < '\0') {
          operator_delete(local_60[0]);
        }
      }
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_40);
      return dVar6;
    }
  }
  uVar2 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar2,&EGPInternalException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetParamValue<std::vector<char,std::allocator<char>>> @ 000095c0 */

/* std::vector<char, std::allocator<char> > EncoderGenParams::GetParamValue<std::vector<char,
   std::allocator<char> > >(EncoderGenParams::ParamName) const */

void EncoderGenParams::GetParamValue<std::vector<char,std::allocator<char>>>
               (vector<char,std::allocator<char>> *param_1,long param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  vector avStack_78 [8];
  void *local_70;
  void *local_68;
  void *local_58 [2];
  char local_41;
  CPMPGenParamRec aCStack_40 [8];
  int local_38;
  
  if (*(uint *)(param_2 + 0x20) < 3) {
    puVar3 = *(undefined8 **)(&DAT_00014810 + (long)(int)*(uint *)(param_2 + 0x20) * 8);
  }
  else {
    puVar3 = &pmaProto_;
  }
  puVar3 = puVar3 + 1;
  puVar4 = (undefined8 *)*puVar3;
  puVar5 = puVar3;
  if (puVar4 != (undefined8 *)0x0) {
    do {
      if (param_3 <= *(int *)((long)puVar4 + 0x1c)) {
        puVar5 = puVar4;
      }
      puVar4 = (undefined8 *)puVar4[*(int *)((long)puVar4 + 0x1c) < param_3];
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar5 != puVar3) && (*(int *)((long)puVar5 + 0x1c) <= param_3)) {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_40,(CPMPGenParamRec *)(puVar5 + 4));
      local_38 = *(int *)(puVar5 + 5);
      if (local_38 == 1) {
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRec::GetValue<std::vector<char,std::allocator<char>>>(aCStack_40);
        iVar1 = CPMPGenParamRecs::exist((CPMPGenParamRecs *)(param_2 + 8),(string *)local_58);
        if (iVar1 == 0) {
          std::vector<char,std::allocator<char>>::vector(param_1,(vector *)&local_70);
        }
        else {
          CPMPGenParamRecs::Get((string *)(param_2 + 8));
          CPMPGenParamRec::GetValueSafe<std::vector<char,std::allocator<char>>>(avStack_78);
          CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)avStack_78);
        }
        if (local_70 != (void *)0x0) {
          local_68 = local_70;
          operator_delete(local_70);
        }
        if (local_41 < '\0') {
          operator_delete(local_58[0]);
        }
      }
      else {
        if (local_38 != 0) {
          uVar2 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(uVar2,&EGPInternalException::typeinfo,0);
        }
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRecs::Get((string *)(param_2 + 8));
        if (local_41 < '\0') {
          operator_delete(local_58[0]);
        }
        CPMPGenParamRec::GetValue<std::vector<char,std::allocator<char>>>
                  ((CPMPGenParamRec *)&local_70);
        CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_70);
      }
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_40);
      return;
    }
  }
  uVar2 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar2,&EGPInternalException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetParamValue<unsigned_short> @ 00009810 */

/* unsigned short EncoderGenParams::GetParamValue<unsigned short>(EncoderGenParams::ParamName) const
    */

ushort __thiscall
EncoderGenParams::GetParamValue<unsigned_short>(EncoderGenParams *this,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *local_50 [2];
  char local_39;
  CPMPGenParamRec aCStack_38 [8];
  CPMPGenParamRec aCStack_30 [8];
  int local_28;
  
  if (*(uint *)(this + 0x20) < 3) {
    puVar4 = *(undefined8 **)(&DAT_00014810 + (long)(int)*(uint *)(this + 0x20) * 8);
  }
  else {
    puVar4 = &pmaProto_;
  }
  puVar4 = puVar4 + 1;
  puVar5 = (undefined8 *)*puVar4;
  puVar6 = puVar4;
  if (puVar5 != (undefined8 *)0x0) {
    do {
      if (param_2 <= *(int *)((long)puVar5 + 0x1c)) {
        puVar6 = puVar5;
      }
      puVar5 = (undefined8 *)puVar5[*(int *)((long)puVar5 + 0x1c) < param_2];
    } while (puVar5 != (undefined8 *)0x0);
    if ((puVar6 != puVar4) && (*(int *)((long)puVar6 + 0x1c) <= param_2)) {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_30,(CPMPGenParamRec *)(puVar6 + 4));
      local_28 = *(int *)(puVar6 + 5);
      if (local_28 == 1) {
        CPMPGenParamRec::GetParamName();
        uVar1 = CPMPGenParamRec::GetValue<unsigned_short>(aCStack_30);
        iVar2 = CPMPGenParamRecs::exist((CPMPGenParamRecs *)(this + 8),(string *)local_50);
        if (iVar2 != 0) {
          CPMPGenParamRecs::Get((string *)(this + 8));
          uVar1 = CPMPGenParamRec::GetValueSafe<unsigned_short>((ushort *)aCStack_38);
          CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
        }
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
      }
      else {
        if (local_28 != 0) {
          uVar3 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(uVar3,&EGPInternalException::typeinfo,0);
        }
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRecs::Get((string *)(this + 8));
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
        uVar1 = CPMPGenParamRec::GetValue<unsigned_short>(aCStack_38);
        CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
      }
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_30);
      return uVar1;
    }
  }
  uVar3 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar3,&EGPInternalException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetParamValue<int> @ 00009a2c */

/* int EncoderGenParams::GetParamValue<int>(EncoderGenParams::ParamName) const */

int __thiscall EncoderGenParams::GetParamValue<int>(EncoderGenParams *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *local_50 [2];
  char local_39;
  CPMPGenParamRec aCStack_38 [8];
  CPMPGenParamRec aCStack_30 [8];
  int local_28;
  
  if (*(uint *)(this + 0x20) < 3) {
    puVar4 = *(undefined8 **)(&DAT_00014810 + (long)(int)*(uint *)(this + 0x20) * 8);
  }
  else {
    puVar4 = &pmaProto_;
  }
  puVar4 = puVar4 + 1;
  puVar5 = (undefined8 *)*puVar4;
  puVar6 = puVar4;
  if (puVar5 != (undefined8 *)0x0) {
    do {
      if (param_2 <= *(int *)((long)puVar5 + 0x1c)) {
        puVar6 = puVar5;
      }
      puVar5 = (undefined8 *)puVar5[*(int *)((long)puVar5 + 0x1c) < param_2];
    } while (puVar5 != (undefined8 *)0x0);
    if ((puVar6 != puVar4) && (*(int *)((long)puVar6 + 0x1c) <= param_2)) {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_30,(CPMPGenParamRec *)(puVar6 + 4));
      local_28 = *(int *)(puVar6 + 5);
      if (local_28 == 1) {
        CPMPGenParamRec::GetParamName();
        iVar1 = CPMPGenParamRec::GetValue<int>(aCStack_30);
        iVar2 = CPMPGenParamRecs::exist((CPMPGenParamRecs *)(this + 8),(string *)local_50);
        if (iVar2 != 0) {
          CPMPGenParamRecs::Get((string *)(this + 8));
          iVar1 = CPMPGenParamRec::GetValueSafe<int>((int *)aCStack_38);
          CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
        }
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
      }
      else {
        if (local_28 != 0) {
          uVar3 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(uVar3,&EGPInternalException::typeinfo,0);
        }
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRecs::Get((string *)(this + 8));
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
        iVar1 = CPMPGenParamRec::GetValue<int>(aCStack_38);
        CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
      }
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_30);
      return iVar1;
    }
  }
  uVar3 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar3,&EGPInternalException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetParamValue<unsigned_int> @ 00009c48 */

/* unsigned int EncoderGenParams::GetParamValue<unsigned int>(EncoderGenParams::ParamName) const */

uint __thiscall EncoderGenParams::GetParamValue<unsigned_int>(EncoderGenParams *this,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *local_50 [2];
  char local_39;
  CPMPGenParamRec aCStack_38 [8];
  CPMPGenParamRec aCStack_30 [8];
  int local_28;
  
  if (*(uint *)(this + 0x20) < 3) {
    puVar4 = *(undefined8 **)(&DAT_00014810 + (long)(int)*(uint *)(this + 0x20) * 8);
  }
  else {
    puVar4 = &pmaProto_;
  }
  puVar4 = puVar4 + 1;
  puVar5 = (undefined8 *)*puVar4;
  puVar6 = puVar4;
  if (puVar5 != (undefined8 *)0x0) {
    do {
      if (param_2 <= *(int *)((long)puVar5 + 0x1c)) {
        puVar6 = puVar5;
      }
      puVar5 = (undefined8 *)puVar5[*(int *)((long)puVar5 + 0x1c) < param_2];
    } while (puVar5 != (undefined8 *)0x0);
    if ((puVar6 != puVar4) && (*(int *)((long)puVar6 + 0x1c) <= param_2)) {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_30,(CPMPGenParamRec *)(puVar6 + 4));
      local_28 = *(int *)(puVar6 + 5);
      if (local_28 == 1) {
        CPMPGenParamRec::GetParamName();
        uVar1 = CPMPGenParamRec::GetValue<unsigned_int>(aCStack_30);
        iVar2 = CPMPGenParamRecs::exist((CPMPGenParamRecs *)(this + 8),(string *)local_50);
        if (iVar2 != 0) {
          CPMPGenParamRecs::Get((string *)(this + 8));
          uVar1 = CPMPGenParamRec::GetValueSafe<unsigned_int>((uint *)aCStack_38);
          CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
        }
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
      }
      else {
        if (local_28 != 0) {
          uVar3 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(uVar3,&EGPInternalException::typeinfo,0);
        }
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRecs::Get((string *)(this + 8));
        if (local_39 < '\0') {
          operator_delete(local_50[0]);
        }
        uVar1 = CPMPGenParamRec::GetValue<unsigned_int>(aCStack_38);
        CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
      }
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_30);
      return uVar1;
    }
  }
  uVar3 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar3,&EGPInternalException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetParamValueNoProto<int> @ 00009e64 */

/* int EncoderGenParams::GetParamValueNoProto<int>(std::string const&, int const&) const */

int EncoderGenParams::GetParamValueNoProto<int>(string *param_1,int *param_2)

{
  int iVar1;
  CPMPGenParamRec aCStack_38 [8];
  
  CPMPGenParamRecs::Get(param_1 + 8);
  iVar1 = CPMPGenParamRec::GetValueSafe<int>((int *)aCStack_38);
  CPMPGenParamRec::~CPMPGenParamRec(aCStack_38);
  return iVar1;
}



/* ============================================================ */
/* Function: string<std::nullptr_t> @ 00009ef8 */

/* std::string::string<std::nullptr_t>(char const*) */

string * __thiscall std::string::string<std::nullptr_t>(string *this,char *param_1)

{
  size_t sVar1;
  string *psVar2;
  ulong uVar3;
  
  sVar1 = _strlen(param_1);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error();
  }
  if (sVar1 < 0x17) {
    this[0x17] = SUB81(sVar1,0);
    psVar2 = this;
    if (sVar1 == 0) goto LAB_00009f70;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar3);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar3 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_00009f70:
  psVar2[sVar1] = (string)0x0;
  return this;
}



/* ============================================================ */
/* Function: getXSequence2 @ 00009f94 */

/* PDF417Encoder::getXSequence2(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   int&, int&, int, int, int, int, std::string&, int&, int&, int&, int&) */

void __thiscall
PDF417Encoder::getXSequence2
          (PDF417Encoder *this,vector *param_1,int *param_2,int *param_3,int param_4,int param_5,
          int param_6,int param_7,string *param_8,int *param_9,int *param_10,int *param_11,
          int *param_12)

{
  bool bVar1;
  char *pcVar2;
  void *pvVar3;
  code *pcVar4;
  char *pcVar5;
  PDF417Encoder *pPVar6;
  char *pcVar7;
  char *extraout_x0;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  size_t sVar11;
  char *pcVar12;
  ulong uVar13;
  PDF417XSequenceBuilder aPStack_c0 [8];
  PDF417ReedSolomon aPStack_b8 [32];
  void *local_98;
  void *local_90;
  undefined8 local_88;
  PDF417CompactorManager aPStack_80 [8];
  char *local_78;
  char *local_70;
  char *local_68;
  
  local_78 = (char *)0x0;
  local_70 = (char *)0x0;
  local_68 = (char *)0x0;
  PDF417CompactorManager::PDF417CompactorManager(aPStack_80);
  pcVar5 = (char *)PDF417CompactorManager::compact(aPStack_80,param_1,(vector *)&local_78);
  pcVar7 = local_78;
  if (param_7 != 0) {
    if (local_70 == local_68) {
      sVar11 = (long)local_70 - (long)local_78;
      uVar9 = (long)sVar11 >> 2;
      uVar13 = uVar9 + 1;
      if (uVar13 >> 0x3e != 0) {
        std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
LAB_0000a3c0:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0xa3c4);
        (*pcVar4)();
      }
      if (uVar13 <= (ulong)((long)sVar11 >> 1)) {
        uVar13 = (long)sVar11 >> 1;
      }
      if (0x1ffffffffffffffe < uVar9) {
        uVar13 = 0x3fffffffffffffff;
      }
      if (uVar13 == 0) {
        pcVar5 = (char *)0x0;
      }
      else {
        if (uVar13 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar5);
        }
        pcVar5 = operator_new(uVar13 << 2);
      }
      pcVar12 = pcVar5 + uVar9 * 4;
      pcVar12[0] = '\0';
      pcVar12[1] = '\0';
      pcVar12[2] = '\0';
      pcVar12[3] = '\0';
      if (0 < (long)sVar11) {
        _memcpy(pcVar5,pcVar7,sVar11);
      }
      local_78 = pcVar5;
      local_70 = pcVar12 + 4;
      local_68 = pcVar5 + uVar13 * 4;
      if (pcVar7 != (char *)0x0) {
        operator_delete(pcVar7);
      }
    }
    else {
      local_70[0] = '\0';
      local_70[1] = '\0';
      local_70[2] = '\0';
      local_70[3] = '\0';
      local_70 = local_70 + 4;
    }
    if (8 < (long)local_70 - (long)local_78) {
      uVar13 = (ulong)((long)local_70 - (long)local_78) >> 2;
      do {
        *(undefined4 *)(local_78 + uVar13 * 4 + -4) = *(undefined4 *)(local_78 + uVar13 * 4 + -8);
        bVar1 = 3 < (long)uVar13;
        uVar13 = uVar13 - 1;
      } while (bVar1);
    }
    local_78[4] = -0x67;
    local_78[5] = '\x03';
    local_78[6] = '\0';
    local_78[7] = '\0';
  }
  pcVar5 = local_70;
  pcVar7 = local_78;
  *param_9 = 1;
  *param_10 = 3;
  *param_11 = 4;
  *param_12 = 8;
  if ((*param_2 < 1) && (*param_3 < 1)) {
    pPVar6 = (PDF417Encoder *)PDF417ReedSolomon::getNumberOfECC(param_6);
    pPVar6 = (PDF417Encoder *)
             calculateRowsAndColsWidthAndHeightVariable
                       (pPVar6,(int)pPVar6 + (int)((ulong)((long)pcVar5 - (long)pcVar7) >> 2),
                        param_2,param_3,param_4,param_5,param_9,param_10,param_11,param_12);
  }
  else if (*param_2 < 1) {
    pPVar6 = (PDF417Encoder *)PDF417ReedSolomon::getNumberOfECC(param_6);
    pPVar6 = (PDF417Encoder *)
             calculateRowsAndColsWidthVariable
                       (pPVar6,(int)pPVar6 + (int)((ulong)((long)pcVar5 - (long)pcVar7) >> 2),
                        param_2,*param_3,param_4,param_5,param_9,param_10,param_11,param_12);
  }
  else if (*param_3 < 1) {
    pPVar6 = (PDF417Encoder *)PDF417ReedSolomon::getNumberOfECC(param_6);
    pPVar6 = (PDF417Encoder *)
             calculateRowsAndColsHeightVariable
                       (pPVar6,(int)pPVar6 + (int)((ulong)((long)pcVar5 - (long)pcVar7) >> 2),
                        *param_2,param_3,param_4,param_5,param_9,param_10,param_11,param_12);
  }
  else {
    pPVar6 = (PDF417Encoder *)PDF417ReedSolomon::getNumberOfECC(param_6);
    pPVar6 = (PDF417Encoder *)
             calculateRowsAndCols2
                       (pPVar6,(int)pPVar6 + (int)((ulong)((long)pcVar5 - (long)pcVar7) >> 2),
                        *param_2,*param_3,param_4,param_5,param_9,param_10,param_11,param_12);
  }
  padData(pPVar6,(vector *)&local_78,*param_9,*param_10,param_6);
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = 0;
  PDF417ReedSolomon::PDF417ReedSolomon(aPStack_b8);
  pcVar7 = (char *)PDF417ReedSolomon::getECC
                             (aPStack_b8,(vector *)&local_78,param_6,(vector *)&local_98);
  uVar8 = (uint)((ulong)((long)local_90 - (long)local_98) >> 2);
  if (0 < (int)uVar8) {
    uVar13 = (ulong)((long)local_90 - (long)local_98) >> 2 & 0xffffffff;
    while( true ) {
      pcVar5 = local_78;
      pvVar3 = local_98;
      uVar8 = uVar8 - 1;
      if (local_70 == local_68) {
        sVar11 = (long)local_70 - (long)local_78;
        uVar10 = (long)sVar11 >> 2;
        uVar9 = uVar10 + 1;
        if (uVar9 >> 0x3e != 0) {
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
          goto LAB_0000a3c0;
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pcVar12 = (char *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error(pcVar7);
          }
          pcVar7 = operator_new(uVar9 << 2);
          pcVar12 = pcVar7;
        }
        pcVar2 = pcVar12 + uVar10 * 4;
        *(undefined4 *)pcVar2 = *(undefined4 *)((long)pvVar3 + (ulong)uVar8 * 4);
        if (0 < (long)sVar11) {
          pcVar7 = _memcpy(pcVar12,pcVar5,sVar11);
        }
        local_68 = pcVar12 + uVar9 * 4;
        local_78 = pcVar12;
        local_70 = pcVar2 + 4;
        if (pcVar5 != (char *)0x0) {
          operator_delete(pcVar5);
          pcVar7 = extraout_x0;
        }
      }
      else {
        *(undefined4 *)local_70 = *(undefined4 *)((long)local_98 + (ulong)uVar8 * 4);
        local_70 = local_70 + 4;
      }
      if ((long)uVar13 < 2) break;
      uVar13 = uVar13 - 1;
    }
  }
  PDF417XSequenceBuilder::PDF417XSequenceBuilder(aPStack_c0);
  PDF417XSequenceBuilder::build(aPStack_c0,(vector *)&local_78,*param_9,*param_10,param_6,param_8);
  PDF417XSequenceBuilder::~PDF417XSequenceBuilder(aPStack_c0);
  PDF417ReedSolomon::~PDF417ReedSolomon(aPStack_b8);
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  PDF417CompactorManager::~PDF417CompactorManager(aPStack_80);
  if (local_78 != (char *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}



/* ============================================================ */
/* Function: ~DefaultEncoderGenParams @ 0000a43c */

/* DefaultEncoderGenParams::~DefaultEncoderGenParams() */

DefaultEncoderGenParams * __thiscall
DefaultEncoderGenParams::~DefaultEncoderGenParams(DefaultEncoderGenParams *this)

{
  *(undefined **)this = PTR_vtable_00014058 + 0x10;
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)(this + 8));
  return this;
}



/* ============================================================ */
/* Function: getXSequence @ 0000a470 */

/* PDF417Encoder::getXSequence(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   int, int, int, int, std::string&) */

void __thiscall
PDF417Encoder::getXSequence
          (PDF417Encoder *this,vector *param_1,int param_2,int param_3,int param_4,int param_5,
          string *param_6)

{
  bool bVar1;
  PDF417Encoder *pPVar2;
  void *pvVar3;
  code *pcVar4;
  PDF417Encoder *pPVar5;
  PDF417Encoder *extraout_x0;
  PDF417Encoder *pPVar6;
  PDF417Encoder *extraout_x0_00;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  size_t sVar11;
  PDF417Encoder *pPVar12;
  PDF417XSequenceBuilder aPStack_c8 [8];
  PDF417ReedSolomon aPStack_c0 [32];
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  int local_88;
  int iStack_84;
  PDF417CompactorManager aPStack_80 [8];
  PDF417Encoder *local_78;
  PDF417Encoder *local_70;
  PDF417Encoder *local_68;
  
  local_78 = (PDF417Encoder *)0x0;
  local_70 = (PDF417Encoder *)0x0;
  local_68 = (PDF417Encoder *)0x0;
  PDF417CompactorManager::PDF417CompactorManager(aPStack_80);
  pPVar5 = (PDF417Encoder *)PDF417CompactorManager::compact(aPStack_80,param_1,(vector *)&local_78);
  pPVar6 = local_78;
  if (param_5 == 0) {
    uVar8 = (long)local_70 - (long)local_78;
  }
  else {
    if (local_70 == local_68) {
      sVar11 = (long)local_70 - (long)local_78;
      uVar9 = (long)sVar11 >> 2;
      uVar8 = uVar9 + 1;
      if (uVar8 >> 0x3e != 0) {
        std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
LAB_0000a7a0:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0xa7a4);
        (*pcVar4)();
      }
      if (uVar8 <= (ulong)((long)sVar11 >> 1)) {
        uVar8 = (long)sVar11 >> 1;
      }
      if (0x1ffffffffffffffe < uVar9) {
        uVar8 = 0x3fffffffffffffff;
      }
      if (uVar8 == 0) {
        pPVar12 = (PDF417Encoder *)0x0;
      }
      else {
        if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)pPVar5);
        }
        pPVar5 = operator_new(uVar8 << 2);
        pPVar12 = pPVar5;
      }
      pPVar2 = pPVar12 + uVar9 * 4;
      *(undefined4 *)pPVar2 = 0;
      if (0 < (long)sVar11) {
        pPVar5 = _memcpy(pPVar12,pPVar6,sVar11);
      }
      local_78 = pPVar12;
      local_70 = pPVar2 + 4;
      local_68 = pPVar12 + uVar8 * 4;
      if (pPVar6 != (PDF417Encoder *)0x0) {
        operator_delete(pPVar6);
        pPVar5 = extraout_x0;
      }
    }
    else {
      *(undefined4 *)local_70 = 0;
      local_70 = local_70 + 4;
    }
    uVar8 = (long)local_70 - (long)local_78;
    if (8 < (long)uVar8) {
      uVar9 = uVar8 >> 2;
      do {
        *(undefined4 *)(local_78 + uVar9 * 4 + -4) = *(undefined4 *)(local_78 + uVar9 * 4 + -8);
        bVar1 = 3 < (long)uVar9;
        uVar9 = uVar9 - 1;
      } while (bVar1);
    }
    *(undefined4 *)(local_78 + 4) = 0x399;
  }
  local_88 = 3;
  iStack_84 = 1;
  pPVar6 = (PDF417Encoder *)
           calculateRowsAndCols
                     (pPVar5,param_2,param_3,(int)(uVar8 >> 2),param_4,&iStack_84,&local_88);
  padData(pPVar6,(vector *)&local_78,iStack_84,local_88,param_4);
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
  PDF417ReedSolomon::PDF417ReedSolomon(aPStack_c0);
  pPVar6 = (PDF417Encoder *)
           PDF417ReedSolomon::getECC(aPStack_c0,(vector *)&local_78,param_4,(vector *)&local_a0);
  uVar7 = (uint)((ulong)((long)local_98 - (long)local_a0) >> 2);
  if (0 < (int)uVar7) {
    uVar8 = (ulong)((long)local_98 - (long)local_a0) >> 2 & 0xffffffff;
    while( true ) {
      pPVar5 = local_78;
      pvVar3 = local_a0;
      uVar7 = uVar7 - 1;
      if (local_70 == local_68) {
        sVar11 = (long)local_70 - (long)local_78;
        uVar10 = (long)sVar11 >> 2;
        uVar9 = uVar10 + 1;
        if (uVar9 >> 0x3e != 0) {
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
          goto LAB_0000a7a0;
        }
        if (uVar9 <= (ulong)((long)sVar11 >> 1)) {
          uVar9 = (long)sVar11 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar12 = (PDF417Encoder *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)pPVar6);
          }
          pPVar6 = operator_new(uVar9 << 2);
          pPVar12 = pPVar6;
        }
        pPVar2 = pPVar12 + uVar10 * 4;
        *(undefined4 *)pPVar2 = *(undefined4 *)((long)pvVar3 + (ulong)uVar7 * 4);
        if (0 < (long)sVar11) {
          pPVar6 = _memcpy(pPVar12,pPVar5,sVar11);
        }
        local_68 = pPVar12 + uVar9 * 4;
        local_78 = pPVar12;
        local_70 = pPVar2 + 4;
        if (pPVar5 != (PDF417Encoder *)0x0) {
          operator_delete(pPVar5);
          pPVar6 = extraout_x0_00;
        }
      }
      else {
        *(undefined4 *)local_70 = *(undefined4 *)((long)local_a0 + (ulong)uVar7 * 4);
        local_70 = local_70 + 4;
      }
      if ((long)uVar8 < 2) break;
      uVar8 = uVar8 - 1;
    }
  }
  PDF417XSequenceBuilder::PDF417XSequenceBuilder(aPStack_c8);
  PDF417XSequenceBuilder::build(aPStack_c8,(vector *)&local_78,param_2,param_3,param_4,param_6);
  PDF417XSequenceBuilder::~PDF417XSequenceBuilder(aPStack_c8);
  PDF417ReedSolomon::~PDF417ReedSolomon(aPStack_c0);
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  PDF417CompactorManager::~PDF417CompactorManager(aPStack_80);
  if (local_78 != (PDF417Encoder *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}



/* ============================================================ */
/* Function: calculateRowsAndCols @ 0000a820 */

/* PDF417Encoder::calculateRowsAndCols(int, int, int, int, int&, int&) */

void __thiscall
PDF417Encoder::calculateRowsAndCols
          (PDF417Encoder *this,int param_1,int param_2,int param_3,int param_4,int *param_5,
          int *param_6)

{
  bool bVar1;
  int iVar2;
  PDF417EncoderException *this_00;
  uint uVar3;
  int iVar4;
  
  iVar2 = PDF417ReedSolomon::getNumberOfECC(param_4);
  iVar2 = iVar2 + param_3;
  if ((param_1 < 1) && (param_2 < 1)) {
    *param_5 = 1;
    iVar4 = 3;
    *param_6 = 3;
    param_1 = *param_5;
    if (param_1 * 3 < iVar2) {
      bVar1 = false;
      uVar3 = 3;
      do {
        if ((bVar1 || (uVar3 & 7) != 0) && ((int)uVar3 < 0x5a)) {
          uVar3 = uVar3 + 1;
          *param_6 = uVar3;
          param_1 = *param_5;
        }
        else {
          param_1 = param_1 + 1;
          *param_5 = param_1;
          uVar3 = *param_6;
        }
        bVar1 = true;
      } while ((int)(param_1 * uVar3) < iVar2);
      goto LAB_0000a914;
    }
  }
  else {
    if (param_2 < 1) {
      *param_6 = (int)((double)iVar2 / (double)param_1);
    }
    else {
      *param_6 = param_2;
      if (param_1 < 1) {
        param_1 = (int)((double)iVar2 / (double)param_2);
      }
    }
    *param_5 = param_1;
LAB_0000a914:
    iVar4 = *param_6;
    if (iVar4 < 3) {
      iVar4 = 3;
      *param_6 = 3;
      param_1 = *param_5;
    }
  }
  if (param_1 < 1) {
    param_1 = 1;
    *param_5 = 1;
    iVar4 = *param_6;
    if (0x5a < iVar4) goto LAB_0000a998;
  }
  else {
    if (0x5a < iVar4) {
LAB_0000a998:
      this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
      PDF417EncoderException::PDF417EncoderException(this_00,3);
      goto LAB_0000a9dc;
    }
    if (0x1e < param_1) {
      this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
      PDF417EncoderException::PDF417EncoderException(this_00,4);
      goto LAB_0000a9dc;
    }
  }
  if (param_1 * iVar4 < 0x3a1) {
    if (iVar2 <= param_1 * iVar4) {
      return;
    }
    this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
    PDF417EncoderException::PDF417EncoderException(this_00,1);
  }
  else {
    this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
    PDF417EncoderException::PDF417EncoderException(this_00,5);
  }
LAB_0000a9dc:
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_00,&PDF417EncoderException::typeinfo,
               PDF417EncoderException::~PDF417EncoderException);
}



/* ============================================================ */
/* Function: padData @ 0000aa14 */

/* PDF417Encoder::padData(std::vector<unsigned int, std::allocator<unsigned int> >&, int, int, int)
    */

void __thiscall
PDF417Encoder::padData(PDF417Encoder *this,vector *param_1,int param_2,int param_3,int param_4)

{
  ulong uVar1;
  char *pcVar2;
  char *pcVar3;
  char *extraout_x0;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  size_t sVar8;
  char *pcVar9;
  int iVar10;
  ulong uVar11;
  
  pcVar3 = (char *)PDF417ReedSolomon::getNumberOfECC(param_4);
  piVar5 = *(int **)param_1;
  puVar4 = *(undefined4 **)(param_1 + 8);
  iVar6 = (int)((ulong)((long)puVar4 - (long)piVar5) >> 2);
  iVar10 = param_3 * param_2 - ((int)pcVar3 + iVar6);
  if (0 < iVar10) {
    do {
      if (puVar4 == *(undefined4 **)(param_1 + 0x10)) {
        pvVar7 = *(void **)param_1;
        sVar8 = (long)puVar4 - (long)pvVar7;
        uVar11 = (long)sVar8 >> 2;
        uVar1 = uVar11 + 1;
        if (uVar1 >> 0x3e != 0) {
          pcVar3 = (char *)std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::
                           __throw_length_error();
LAB_0000ab4c:
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar3);
        }
        if (uVar1 <= (ulong)((long)sVar8 >> 1)) {
          uVar1 = (long)sVar8 >> 1;
        }
        if (0x1ffffffffffffffe < uVar11) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pcVar9 = (char *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) goto LAB_0000ab4c;
          pcVar3 = operator_new(uVar1 << 2);
          pcVar9 = pcVar3;
        }
        pcVar2 = pcVar9 + uVar11 * 4;
        pcVar2[0] = -0x7c;
        pcVar2[1] = '\x03';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        if (0 < (long)sVar8) {
          pcVar3 = _memcpy(pcVar9,pvVar7,sVar8);
        }
        *(char **)param_1 = pcVar9;
        *(char **)(param_1 + 8) = pcVar2 + 4;
        *(char **)(param_1 + 0x10) = pcVar9 + uVar1 * 4;
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
          pcVar3 = extraout_x0;
        }
      }
      else {
        *puVar4 = 900;
        *(undefined4 **)(param_1 + 8) = puVar4 + 1;
      }
      puVar4 = *(undefined4 **)(param_1 + 8);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    piVar5 = *(int **)param_1;
    iVar6 = (int)((ulong)((long)puVar4 - (long)piVar5) >> 2);
  }
  *piVar5 = iVar6;
  return;
}



/* ============================================================ */
/* Function: calculateRowsAndColsWidthAndHeightVariable @ 0000ab50 */

/* PDF417Encoder::calculateRowsAndColsWidthAndHeightVariable(int, int&, int&, int, int, int&, int&,
   int&, int&) */

void __thiscall
PDF417Encoder::calculateRowsAndColsWidthAndHeightVariable
          (PDF417Encoder *this,int param_1,int *param_2,int *param_3,int param_4,int param_5,
          int *param_6,int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  PDF417EncoderException *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (0x3a0 < param_1) {
    this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
    PDF417EncoderException::PDF417EncoderException(this_00,1);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&PDF417EncoderException::typeinfo,
                 PDF417EncoderException::~PDF417EncoderException);
  }
  iVar4 = (int)SQRT(((double)param_1 * (double)param_5) / ((double)param_4 * 17.0) + 4.0);
  if (0x1f < iVar4) {
    iVar4 = 0x20;
  }
  if (iVar4 < 4) {
    iVar4 = 3;
  }
  iVar5 = iVar4 + -2;
  iVar2 = 0;
  if (param_5 != 0) {
    iVar2 = (param_4 * 0x11) / param_5;
  }
  iVar4 = iVar4 * -2 + 4;
  do {
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = param_1 / iVar5;
    }
    if (iVar6 < 4) {
      iVar6 = 3;
    }
    if (0x59 < iVar6) {
      iVar6 = 0x5a;
    }
    iVar1 = iVar6 + iVar2;
    if (0x57 < iVar1) {
      iVar1 = 0x58;
    }
    if (iVar6 <= iVar1 + 2) {
      iVar3 = iVar4 + iVar5 * (iVar6 + 1);
      do {
        iVar3 = iVar3 + iVar5;
        if (param_1 <= iVar3) goto LAB_0000ac30;
        iVar6 = iVar6 + 1;
      } while (iVar1 + 3 != iVar6);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + -2;
  } while (iVar5 != 0x1f);
  iVar5 = 0x10;
  iVar6 = 0x3a;
LAB_0000ac30:
  iVar4 = 0x10;
  if (*param_7 * *param_6 < 0x3a1) {
    iVar4 = iVar5;
  }
  iVar5 = 0x3a;
  if (*param_7 * *param_6 < 0x3a1) {
    iVar5 = iVar6;
  }
  *param_8 = param_4;
  *param_9 = param_5;
  *param_6 = iVar4;
  *param_7 = iVar5;
  *param_2 = (iVar4 * 0x11 + 0x49) * param_4;
  *param_3 = iVar5 * param_5 + param_4 * 4;
  return;
}



/* ============================================================ */
/* Function: calculateRowsAndColsWidthVariable @ 0000acc8 */

/* PDF417Encoder::calculateRowsAndColsWidthVariable(int, int&, int, int, int, int&, int&, int&,
   int&) */

void __thiscall
PDF417Encoder::calculateRowsAndColsWidthVariable
          (PDF417Encoder *this,int param_1,int *param_2,int param_3,int param_4,int param_5,
          int *param_6,int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  PDF417EncoderException *this_00;
  int iVar2;
  
  if (param_1 < 0x3a1) {
    iVar2 = 0;
    if (param_5 != 0) {
      iVar2 = (param_3 + param_4 * -4) / param_5;
    }
    iVar1 = param_1;
    if (iVar2 <= param_1) {
      iVar1 = iVar2;
    }
    if (iVar1 < 4) {
      iVar1 = 3;
    }
    if (0x59 < iVar1) {
      iVar1 = 0x5a;
    }
    iVar2 = (int)((double)param_1 / (double)iVar1);
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    if (iVar2 < 0x1f) {
      *param_2 = (iVar2 * 0x11 + 0x49) * param_4;
      *param_8 = param_4;
      *param_9 = param_5;
      *param_6 = iVar2;
      *param_7 = iVar1;
      if (*param_6 * iVar1 < 0x3a1) {
        return;
      }
      this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
      PDF417EncoderException::PDF417EncoderException(this_00,5);
    }
    else {
      this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
      PDF417EncoderException::PDF417EncoderException(this_00,1);
    }
  }
  else {
    this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
    PDF417EncoderException::PDF417EncoderException(this_00,1);
  }
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_00,&PDF417EncoderException::typeinfo,
               PDF417EncoderException::~PDF417EncoderException);
}



/* ============================================================ */
/* Function: calculateRowsAndColsHeightVariable @ 0000addc */

/* PDF417Encoder::calculateRowsAndColsHeightVariable(int, int, int&, int, int, int&, int&, int&,
   int&) */

void __thiscall
PDF417Encoder::calculateRowsAndColsHeightVariable
          (PDF417Encoder *this,int param_1,int param_2,int *param_3,int param_4,int param_5,
          int *param_6,int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  PDF417EncoderException *this_00;
  int iVar2;
  
  if (param_1 < 0x3a1) {
    iVar1 = 0;
    if (param_4 != 0) {
      iVar1 = param_2 / param_4;
    }
    iVar2 = (iVar1 + -0x49) / 0x11;
    iVar1 = param_1;
    if (iVar2 <= param_1) {
      iVar1 = iVar2;
    }
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    if (0x1d < iVar1) {
      iVar1 = 0x1e;
    }
    iVar2 = (int)((double)param_1 / (double)iVar1);
    *param_3 = iVar2 * param_5 + param_4 * 4;
    if (iVar2 < 4) {
      iVar2 = 3;
    }
    if (iVar2 < 0x5b) {
      *param_8 = param_4;
      *param_9 = param_5;
      *param_6 = iVar1;
      *param_7 = iVar2;
      if (*param_6 * iVar2 < 0x3a1) {
        return;
      }
      this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
      PDF417EncoderException::PDF417EncoderException(this_00,5);
    }
    else {
      this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
      PDF417EncoderException::PDF417EncoderException(this_00,1);
    }
  }
  else {
    this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
    PDF417EncoderException::PDF417EncoderException(this_00,1);
  }
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_00,&PDF417EncoderException::typeinfo,
               PDF417EncoderException::~PDF417EncoderException);
}



/* ============================================================ */
/* Function: calculateRowsAndCols2 @ 0000af04 */

/* PDF417Encoder::calculateRowsAndCols2(int, int, int, int, int, int&, int&, int&, int&) */

void __thiscall
PDF417Encoder::calculateRowsAndCols2
          (PDF417Encoder *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          int *param_6,int *param_7,int *param_8,int *param_9)

{
  bool bVar1;
  int iVar2;
  PDF417EncoderException *this_00;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  iVar3 = (int)((double)(param_2 + param_4 * -0x49) / (double)(param_4 * 0x11));
  if (0 < iVar3) {
    if (0x1d < iVar3) {
      iVar3 = 0x1e;
    }
    iVar4 = (int)((double)param_1 / (double)iVar3);
    if (iVar4 < 4) {
      iVar4 = 3;
    }
    if (iVar4 < 0x5b) {
      dVar6 = (double)(param_3 + param_4 * -4);
      if (param_5 <= (int)(dVar6 / 90.0)) {
        param_5 = (int)(dVar6 / 90.0);
      }
      iVar2 = param_4 * 2;
      if (param_4 * 2 <= param_5) {
        iVar2 = param_5;
      }
      iVar5 = param_4 * 0x14;
      if ((int)(dVar6 / (double)iVar4) <= param_4 * 0x14) {
        iVar5 = (int)(dVar6 / (double)iVar4);
      }
      if (iVar2 <= iVar5) {
        do {
          iVar4 = (int)(dVar6 / (double)iVar5);
          if (iVar4 < 0x5b && param_1 <= iVar3 * iVar4) {
            *param_8 = param_4;
            *param_9 = iVar5;
            *param_6 = iVar3;
            if (iVar4 < 4) {
              iVar4 = 3;
            }
            *param_7 = iVar4;
            iVar3 = *param_6;
            if (iVar3 < 1) {
              iVar3 = 1;
              *param_6 = 1;
              iVar4 = *param_7;
              if (0x5a < iVar4) {
                this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
                PDF417EncoderException::PDF417EncoderException(this_00,1);
                goto LAB_0000aff8;
              }
            }
            else if (0x1e < iVar3) {
              this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
              PDF417EncoderException::PDF417EncoderException(this_00,4);
              goto LAB_0000aff8;
            }
            if (iVar3 * iVar4 < 0x3a1) {
              if (param_1 <= iVar3 * iVar4) {
                return;
              }
              this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
              PDF417EncoderException::PDF417EncoderException(this_00,1);
            }
            else {
              this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
              PDF417EncoderException::PDF417EncoderException(this_00,5);
            }
            goto LAB_0000aff8;
          }
          bVar1 = iVar2 < iVar5;
          iVar5 = iVar5 + -1;
        } while (bVar1);
      }
    }
  }
  this_00 = (PDF417EncoderException *)___cxa_allocate_exception(0x10);
  PDF417EncoderException::PDF417EncoderException(this_00,1);
LAB_0000aff8:
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_00,&PDF417EncoderException::typeinfo,
               PDF417EncoderException::~PDF417EncoderException);
}



/* ============================================================ */
/* Function: toString @ 0000b0f8 */

/* PDF417Encoder::toString(std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall PDF417Encoder::toString(PDF417Encoder *this,vector *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *local_178;
  undefined8 local_170;
  undefined *local_168;
  undefined *local_160 [8];
  void *local_120;
  undefined8 uStack_118;
  long lStack_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined *local_f8 [17];
  undefined8 local_70;
  undefined4 local_68;
  
  puVar2 = PTR_vtable_00014078;
  puVar1 = PTR_vtable_00014078 + 0x40;
  local_f8[0] = PTR_construction_vtable_00014018 + 0x40;
  local_170 = 0;
  local_178 = PTR_construction_vtable_00014018 + 0x18;
  local_168 = puVar1;
  std::ios_base::init((ios *)local_f8);
  local_68 = 0xffffffff;
  local_178 = puVar2 + 0x18;
  local_f8[0] = puVar2 + 0x68;
  local_70 = 0;
  local_168 = puVar1;
  std::streambuf::streambuf((streambuf *)local_160);
  puVar1 = PTR_vtable_00014070;
  local_160[0] = PTR_vtable_00014070 + 0x10;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  uStack_108 = 0;
  lStack_110 = 0;
  local_100 = 0x18;
  lVar4 = *(long *)param_1;
  if (*(long *)(param_1 + 8) != lVar4) {
    uVar5 = 0;
    uVar6 = 1;
    do {
      std::ostream::operator<<((ostream *)&local_168,*(uint *)(lVar4 + uVar5 * 4));
      std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_168,", ",2);
      lVar4 = *(long *)param_1;
      bVar3 = uVar6 < (ulong)(*(long *)(param_1 + 8) - lVar4 >> 2);
      uVar5 = uVar6;
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (bVar3);
  }
  std::stringbuf::str();
  local_178 = puVar2 + 0x18;
  local_f8[0] = puVar2 + 0x68;
  local_168 = puVar2 + 0x40;
  local_160[0] = puVar1 + 0x10;
  if (lStack_110 < 0) {
    operator_delete(local_120);
  }
  std::streambuf::~streambuf((streambuf *)local_160);
  std::iostream::~iostream((iostream *)&local_178);
  std::ios::~ios((ios *)local_f8);
  return;
}



/* ============================================================ */
/* Function: ~stringstream @ 0000b380 */

/* std::stringstream::~stringstream() */

stringstream * __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00014078;
  *(undefined **)this = PTR_vtable_00014078 + 0x18;
  *(undefined **)(this + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_00014070;
  *(undefined **)(this + 0x10) = puVar2 + 0x40;
  *(undefined **)(this + 0x18) = puVar1 + 0x10;
  if ((char)this[0x6f] < '\0') {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  return this;
}



/* ============================================================ */
/* Function: free @ 0000b440 */

/* PDF417Encoder::free(unsigned char*) */

void __thiscall PDF417Encoder::free(PDF417Encoder *this,uchar *param_1)

{
  if (param_1 != (uchar *)0x0) {
    operator_delete__(param_1);
    return;
  }
  return;
}



/* ============================================================ */
/* Function: DefaultEncoderGenParams @ 0000b450 */

/* DefaultEncoderGenParams::DefaultEncoderGenParams(CPMPGenParamRecs const&) */

DefaultEncoderGenParams * __thiscall
DefaultEncoderGenParams::DefaultEncoderGenParams
          (DefaultEncoderGenParams *this,CPMPGenParamRecs *param_1)

{
  *(undefined **)this = PTR_vtable_00014058 + 0x10;
  CPMPGenParamRecs::CPMPGenParamRecs((CPMPGenParamRecs *)(this + 8),param_1);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined **)this = PTR_vtable_00014068 + 0x10;
  EncoderGenParams::init((EncoderGenParams *)this);
  return this;
}



/* ============================================================ */
/* Function: init @ 0000b4c0 */

/* EncoderGenParams::init() */

void __thiscall EncoderGenParams::init(EncoderGenParams *this)

{
  CPMPGenParamRecs *this_00;
  undefined1 *puVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 ***local_78;
  ulong local_70;
  undefined8 uStack_68;
  CPMPGenParamRec aCStack_60 [8];
  undefined1 *local_58;
  undefined1 *local_50;
  char local_41;
  
  if (mapsInitialized == '\0') {
    (**(code **)(*(long *)this + 0x10))(this);
    (**(code **)(*(long *)this + 0x18))(this);
    (**(code **)(*(long *)this + 0x20))(this);
    mapsInitialized = '\x01';
  }
  this_00 = (CPMPGenParamRecs *)(this + 8);
  std::string::string<std::nullptr_t>((string *)&local_58,"Type");
  iVar2 = CPMPGenParamRecs::exist(this_00,(string *)&local_58);
  if (local_41 < '\0') {
    operator_delete(local_58);
  }
  if (iVar2 != 0) {
    std::string::string<std::nullptr_t>((string *)&local_78,"Type");
    CPMPGenParamRecs::Get((string *)this_00);
    CPMPGenParamRec::GetUTF8StrVec();
    CPMPGenParamRec::~CPMPGenParamRec(aCStack_60);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    puVar1 = local_50;
    puVar6 = local_58;
    uVar7 = (long)local_50 - (long)local_58;
    if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::string::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      uStack_68 = CONCAT17((char)uVar7,(undefined7)uStack_68);
      ppppuVar3 = &local_78;
    }
    else {
      uVar5 = uVar7 + 0x10 & 0xfffffffffffffff0;
      ppppuVar3 = operator_new(uVar5);
      uStack_68 = uVar5 | 0x8000000000000000;
      local_78 = ppppuVar3;
      local_70 = uVar7;
    }
    for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      *(undefined1 *)ppppuVar3 = *puVar6;
      ppppuVar3 = (undefined8 ****)((long)ppppuVar3 + 1);
    }
    *(undefined1 *)ppppuVar3 = 0;
    iVar2 = std::string::compare((char *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    if (local_58 != (undefined1 *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    if (iVar2 == 0) {
      uVar4 = 0;
      goto LAB_0000b6b4;
    }
  }
  std::string::string<std::nullptr_t>((string *)&local_58,"nCodeWordCol");
  iVar2 = CPMPGenParamRecs::exist(this_00,(string *)&local_58);
  if (iVar2 == 0) {
    uVar4 = 1;
  }
  else {
    std::string::string<std::nullptr_t>((string *)&local_78,"nCodeWordRow");
    iVar2 = CPMPGenParamRecs::exist(this_00,(string *)&local_78);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    uVar4 = 1;
    if (iVar2 != 0) {
      uVar4 = 2;
    }
  }
  if (local_41 < '\0') {
    operator_delete(local_58);
  }
LAB_0000b6b4:
  *(undefined4 *)(this + 0x20) = uVar4;
  return;
}



/* ============================================================ */
/* Function: ~DefaultEncoderGenParams @ 0000b754 */

/* DefaultEncoderGenParams::~DefaultEncoderGenParams() */

void __thiscall DefaultEncoderGenParams::~DefaultEncoderGenParams(DefaultEncoderGenParams *this)

{
  *(undefined **)this = PTR_vtable_00014058 + 0x10;
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)(this + 8));
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: InitPDFGenParamProtoMap @ 0000b79c */

/* DefaultEncoderGenParams::InitPDFGenParamProtoMap() */

void DefaultEncoderGenParams::InitPDFGenParamProtoMap(void)

{
  AutoPMPUTF8StrVec aAStack_a0 [24];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_7c;
  char local_71;
  AutoPMPUTF8StrVec aAStack_70 [24];
  void *local_58 [2];
  char local_41;
  GenParamProto aGStack_40 [8];
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  std::string::string<std::nullptr_t>((string *)local_58,"Symbology");
  std::string::string<std::nullptr_t>((string *)&local_88,"");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_70,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_70);
  local_30 = (ulong)local_30._4_4_ << 0x20;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_70);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Type");
  std::string::string<std::nullptr_t>((string *)&local_88,"");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_a0,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_a0);
  local_30 = CONCAT44(local_30._4_4_,1);
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_a0);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Version");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,1);
  local_28 = 1;
  local_88 = 2;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Width");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,(string *)local_58,0.0);
  local_28 = 0;
  local_88 = 3;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Height");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,(string *)local_58,0.0);
  local_28 = 0;
  local_88 = 4;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Resolution");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,(string *)local_58,0.0);
  local_28 = 0;
  local_88 = 5;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"nCodeWordCol");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 1;
  local_88 = 7;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"nCodeWordRow");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 1;
  local_88 = 6;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"XSymWidth");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,4);
  local_28 = 0;
  local_88 = 8;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"XSymHeight");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,8);
  local_28 = 0;
  local_88 = 9;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"ECC");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 0;
  local_88 = 10;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"modelNumber");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,2);
  local_28 = 1;
  local_88 = 0xb;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pdfProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  return;
}



/* ============================================================ */
/* Function: InitXFAGenParamProtoMap @ 0000c060 */

/* WARNING: Removing unreachable block (ram,0x0000c6e8) */
/* WARNING: Removing unreachable block (ram,0x0000c5b0) */
/* WARNING: Removing unreachable block (ram,0x0000c478) */
/* WARNING: Removing unreachable block (ram,0x0000c348) */
/* WARNING: Removing unreachable block (ram,0x0000c248) */
/* WARNING: Removing unreachable block (ram,0x0000c114) */
/* WARNING: Removing unreachable block (ram,0x0000c1c4) */
/* WARNING: Removing unreachable block (ram,0x0000c2c8) */
/* WARNING: Removing unreachable block (ram,0x0000c3c8) */
/* WARNING: Removing unreachable block (ram,0x0000c528) */
/* WARNING: Removing unreachable block (ram,0x0000c638) */
/* WARNING: Removing unreachable block (ram,0x0000c76c) */
/* DefaultEncoderGenParams::InitXFAGenParamProtoMap() */

void DefaultEncoderGenParams::InitXFAGenParamProtoMap(void)

{
  AutoPMPUTF8StrVec aAStack_e8 [24];
  AutoPMPUTF8StrVec aAStack_d0 [24];
  AutoPMPUTF8StrVec aAStack_b8 [24];
  AutoPMPUTF8StrVec aAStack_a0 [24];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_7c;
  char local_71;
  AutoPMPUTF8StrVec aAStack_70 [24];
  string local_58 [24];
  GenParamProto aGStack_40 [8];
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  std::string::string<std::nullptr_t>(local_58,"Symbology");
  std::string::string<std::nullptr_t>((string *)&local_88,"");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_70,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_70);
  local_30 = (ulong)local_30._4_4_ << 0x20;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_70);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  std::string::string<std::nullptr_t>(local_58,"type");
  std::string::string<std::nullptr_t>((string *)&local_88,"");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_a0,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_a0);
  local_30 = CONCAT44(local_30._4_4_,1);
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_a0);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  std::string::string<std::nullptr_t>(local_58,"Version");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,local_58,1);
  local_28 = 1;
  local_88 = 2;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  std::string::string<std::nullptr_t>(local_58,"Width");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,local_58,0.0);
  local_28 = 0;
  local_88 = 3;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  std::string::string<std::nullptr_t>(local_58,"Height");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,local_58,0.0);
  local_28 = 0;
  local_88 = 4;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  std::string::string<std::nullptr_t>(local_58,"Resolution");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,local_58,0.0);
  local_28 = 0;
  local_88 = 5;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  std::string::string<std::nullptr_t>(local_58,"dataColumnCount");
  std::string::string<std::nullptr_t>((string *)&local_88,"0");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_b8,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_b8);
  local_30 = CONCAT44(local_30._4_4_,7);
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_b8);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  std::string::string<std::nullptr_t>(local_58,"dataRowCount");
  std::string::string<std::nullptr_t>((string *)&local_88,"0");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_d0,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_d0);
  local_30 = CONCAT44(local_30._4_4_,6);
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_d0);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  std::string::string<std::nullptr_t>(local_58,"moduleWidth");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,local_58,0.01333333);
  local_28 = 1;
  local_88 = 8;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  std::string::string<std::nullptr_t>(local_58,"moduleHeight");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,local_58,0.02666667);
  local_28 = 1;
  local_88 = 9;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  std::string::string<std::nullptr_t>(local_58,"errorCorrectionLevel");
  std::string::string<std::nullptr_t>((string *)&local_88,"0");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_e8,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_e8);
  local_30 = CONCAT44(local_30._4_4_,10);
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_e8);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  std::string::string<std::nullptr_t>(local_58,"modelNumber");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,local_58,2);
  local_28 = 1;
  local_88 = 0xb;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::xfaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  return;
}



/* ============================================================ */
/* Function: InitPMAGenParamProtoMap @ 0000c9f8 */

/* DefaultEncoderGenParams::InitPMAGenParamProtoMap() */

void DefaultEncoderGenParams::InitPMAGenParamProtoMap(void)

{
  AutoPMPUTF8StrVec aAStack_a0 [24];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_7c;
  char local_71;
  AutoPMPUTF8StrVec aAStack_70 [24];
  void *local_58 [2];
  char local_41;
  GenParamProto aGStack_40 [8];
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  std::string::string<std::nullptr_t>((string *)local_58,"Symbology");
  std::string::string<std::nullptr_t>((string *)&local_88,"");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_70,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_70);
  local_30 = (ulong)local_30._4_4_ << 0x20;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_70);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Type");
  std::string::string<std::nullptr_t>((string *)&local_88,"");
  AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(aAStack_a0,(string *)&local_88);
  GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(aGStack_40,local_58,1,aAStack_a0);
  local_30 = CONCAT44(local_30._4_4_,1);
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_30 | 4),(CPMPGenParamRec *)aGStack_40);
  local_24 = local_38;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_30);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_30 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)aGStack_40);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec(aAStack_a0);
  if (local_71 < '\0') {
    operator_delete((void *)CONCAT44(uStack_84,local_88));
  }
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Version");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,1);
  local_28 = 1;
  local_88 = 2;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Width");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_int>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 0;
  local_88 = 3;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Height");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_int>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 0;
  local_88 = 4;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"Resolution");
  local_30 = 0;
  CPMPGenParamRec::Init<double>((CPMPGenParamRec *)&local_30,(string *)local_58,300.0);
  local_28 = 1;
  local_88 = 5;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"nCodeWordCol");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_short>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 1;
  local_88 = 7;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"nCodeWordRow");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_short>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 1;
  local_88 = 6;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"XSymWidth");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_short>((CPMPGenParamRec *)&local_30,(string *)local_58,4);
  local_28 = 0;
  local_88 = 8;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"XSymHeight");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_short>((CPMPGenParamRec *)&local_30,(string *)local_58,8);
  local_28 = 0;
  local_88 = 9;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"ECC");
  local_30 = 0;
  CPMPGenParamRec::Init<unsigned_short>((CPMPGenParamRec *)&local_30,(string *)local_58,0);
  local_28 = 0;
  local_88 = 10;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  std::string::string<std::nullptr_t>((string *)local_58,"modelNumber");
  local_30 = 0;
  CPMPGenParamRec::Init<int>((CPMPGenParamRec *)&local_30,(string *)local_58,2);
  local_28 = 1;
  local_88 = 0xb;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((ulong)&local_88 | 4),(CPMPGenParamRec *)&local_30);
  local_7c = local_28;
  std::
  __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
  ::
  __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
            ((ParamName *)&EncoderGenParams::pmaProto_,(pair_conflict *)&local_88);
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((ulong)&local_88 | 4));
  CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)&local_30);
  if (local_41 < '\0') {
    operator_delete(local_58[0]);
  }
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000d2c4 */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000d2d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00014038,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: length_error @ 0000d318 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00014080 + 0x10);
  return;
}



/* ============================================================ */
/* Function: __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&> @ 0000d344 */

/* std::pair<std::__tree_iterator<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::__tree_node<std::__value_type<EncoderGenParams::ParamName, GenParamProto>, void*>*, long>,
   bool> std::__tree<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::__map_value_compare<EncoderGenParams::ParamName,
   std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::less<EncoderGenParams::ParamName>, true>,
   std::allocator<std::__value_type<EncoderGenParams::ParamName, GenParamProto> >
   >::__emplace_unique_key_args<EncoderGenParams::ParamName, std::pair<EncoderGenParams::ParamName
   const, GenParamProto> const&>(EncoderGenParams::ParamName const&,
   std::pair<EncoderGenParams::ParamName const, GenParamProto> const&) */

undefined1  [16]
std::
__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
::
__emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
          (ParamName *param_1,pair_conflict *param_2)

{
  bool bVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  undefined1 auVar5 [16];
  __tree_node_base *local_48 [3];
  
  p_Var2 = (__tree_node_base *)(param_1 + 8);
  p_Var3 = p_Var2;
  if (*(__tree_node_base **)p_Var2 != (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)(param_1 + 8);
    p_Var4 = *(__tree_node_base **)p_Var2;
    do {
      while (p_Var2 = p_Var4, *(int *)param_2 < *(int *)(p_Var2 + 0x1c)) {
        p_Var3 = p_Var2;
        p_Var4 = *(__tree_node_base **)p_Var2;
        if (*(__tree_node_base **)p_Var2 == (__tree_node_base *)0x0) goto LAB_0000d3b4;
      }
      if (*(int *)param_2 <= *(int *)(p_Var2 + 0x1c)) break;
      p_Var3 = p_Var2 + 8;
      p_Var4 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_0000d3b4:
  p_Var4 = *(__tree_node_base **)p_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
              ((pair_conflict *)param_1);
    __tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
    ::__insert_node_at((__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
                        *)param_1,(__tree_end_node *)p_Var2,(__tree_node_base **)p_Var3,local_48[0])
    ;
    p_Var4 = local_48[0];
    local_48[0] = (__tree_node_base *)0x0;
    unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>>>>
    ::~unique_ptr((unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>>>>
                   *)local_48);
  }
  auVar5[8] = bVar1;
  auVar5._0_8_ = p_Var4;
  auVar5._9_7_ = 0;
  return auVar5;
}



/* ============================================================ */
/* Function: __construct_node<std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&> @ 0000d414 */

/* std::unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,
   GenParamProto>, void*> > > > std::__tree<std::__value_type<EncoderGenParams::ParamName,
   GenParamProto>, std::__map_value_compare<EncoderGenParams::ParamName,
   std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::less<EncoderGenParams::ParamName>, true>,
   std::allocator<std::__value_type<EncoderGenParams::ParamName, GenParamProto> >
   >::__construct_node<std::pair<EncoderGenParams::ParamName const, GenParamProto>
   const&>(std::pair<EncoderGenParams::ParamName const, GenParamProto> const&) */

void std::
     __tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
     ::__construct_node<std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
               (pair_conflict *param_1)

{
  void *pvVar1;
  undefined4 *in_x1;
  undefined8 *in_x8;
  
  pvVar1 = operator_new(0x30);
  *in_x8 = pvVar1;
  in_x8[1] = param_1 + 8;
  *(undefined1 *)(in_x8 + 2) = 0;
  *(undefined4 *)((long)pvVar1 + 0x1c) = *in_x1;
  CPMPGenParamRec::CPMPGenParamRec
            ((CPMPGenParamRec *)((long)pvVar1 + 0x20),(CPMPGenParamRec *)(in_x1 + 1));
  *(undefined4 *)((long)pvVar1 + 0x28) = in_x1[3];
  *(undefined1 *)(in_x8 + 2) = 1;
  return;
}



/* ============================================================ */
/* Function: __insert_node_at @ 0000d48c */

/* std::__tree<std::__value_type<int, void*>, std::__map_value_compare<int, std::__value_type<int,
   void*>, std::less<int>, true>, std::allocator<std::__value_type<int, void*> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
::__insert_node_at(__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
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
  return;
}



/* ============================================================ */
/* Function: ~unique_ptr @ 0000d4e0 */

/* std::unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,
   GenParamProto>, void*> > > >::~unique_ptr() */

unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>>>>
* __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>>>>
::~unique_ptr(unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>>>>
              *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,void*>>>>
         )0x0) {
      CPMPGenParamRec::~CPMPGenParamRec((CPMPGenParamRec *)((long)pvVar1 + 0x20));
    }
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: __tree_balance_after_insert<std::__tree_node_base<void*>*> @ 0000d528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var3 = *(__tree_node_base **)(param_2 + 0x10), p_Var3[0x18] != (__tree_node_base)0x0)) {
      return;
    }
    p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
    p_Var6 = *(__tree_node_base **)p_Var2;
    if (p_Var6 == p_Var3) {
      if ((*(long *)(p_Var2 + 8) == 0) ||
         (p_Var6 = (__tree_node_base *)(*(long *)(p_Var2 + 8) + 0x18),
         *p_Var6 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var3 != param_2) {
          p_Var6 = *(__tree_node_base **)(p_Var3 + 8);
          lVar5 = *(long *)p_Var6;
          *(long *)(p_Var3 + 8) = lVar5;
          if (lVar5 != 0) {
            *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
            p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
          }
          *(__tree_node_base **)(p_Var6 + 0x10) = p_Var2;
          (*(undefined8 **)(p_Var3 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = p_Var6;
          *(__tree_node_base **)p_Var6 = p_Var3;
          *(__tree_node_base **)(p_Var3 + 0x10) = p_Var6;
          p_Var2 = *(__tree_node_base **)(p_Var6 + 0x10);
          p_Var3 = p_Var6;
        }
        p_Var3[0x18] = (__tree_node_base)0x1;
        p_Var2[0x18] = (__tree_node_base)0x0;
        plVar4 = *(long **)p_Var2;
        lVar5 = plVar4[1];
        *(long *)p_Var2 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
        }
        p_Var3 = p_Var2 + 0x10;
        plVar4[2] = *(long *)p_Var3;
        (*(undefined8 **)p_Var3)[(__tree_node_base *)**(undefined8 **)p_Var3 != p_Var2] = plVar4;
        plVar4[1] = (long)p_Var2;
LAB_0000d6c0:
        *(long **)p_Var3 = plVar4;
        return;
      }
    }
    else if ((p_Var6 == (__tree_node_base *)0x0) ||
            (p_Var6 = p_Var6 + 0x18, *p_Var6 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var3 == param_2) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)p_Var3 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
          p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var2;
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var3;
        *(__tree_node_base **)(p_Var3 + 0x10) = param_2;
        p_Var2 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var3 = param_2;
      }
      p_Var3[0x18] = (__tree_node_base)0x1;
      p_Var2[0x18] = (__tree_node_base)0x0;
      plVar4 = *(long **)(p_Var2 + 8);
      lVar5 = *plVar4;
      *(long *)(p_Var2 + 8) = lVar5;
      if (lVar5 != 0) {
        *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
      }
      p_Var3 = p_Var2 + 0x10;
      plVar4[2] = *(long *)p_Var3;
      (*(undefined8 **)p_Var3)[(__tree_node_base *)**(undefined8 **)p_Var3 != p_Var2] = plVar4;
      *plVar4 = (long)p_Var2;
      goto LAB_0000d6c0;
    }
    p_Var3[0x18] = (__tree_node_base)0x1;
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}



/* ============================================================ */
/* Function: GenParamProto<AutoPMPUTF8StrVec> @ 0000d6c8 */

/* GenParamProto::GenParamProto<AutoPMPUTF8StrVec>(std::string const&, GenParamProto::ValueStrategy,
   AutoPMPUTF8StrVec) */

GenParamProto * __thiscall
GenParamProto::GenParamProto<AutoPMPUTF8StrVec>
          (GenParamProto *this,undefined8 param_1,undefined4 param_3,vector *param_4)

{
  vector<char,std::allocator<char>> avStack_48 [24];
  
  std::vector<char,std::allocator<char>>::vector(avStack_48,param_4);
  CPMPGenParamRec::CPMPGenParamRec<AutoPMPUTF8StrVec>((CPMPGenParamRec *)this,param_1,avStack_48);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec((AutoPMPUTF8StrVec *)avStack_48);
  *(undefined4 *)(this + 8) = param_3;
  return this;
}



/* ============================================================ */
/* Function: CPMPGenParamRec<AutoPMPUTF8StrVec> @ 0000d740 */

/* CPMPGenParamRec::CPMPGenParamRec<AutoPMPUTF8StrVec>(std::string const&, AutoPMPUTF8StrVec) */

CPMPGenParamRec * __thiscall
CPMPGenParamRec::CPMPGenParamRec<AutoPMPUTF8StrVec>
          (CPMPGenParamRec *this,undefined8 param_1,vector *param_3)

{
  vector<char,std::allocator<char>> avStack_38 [24];
  
  *(undefined8 *)this = 0;
  std::vector<char,std::allocator<char>>::vector(avStack_38,param_3);
  Init<AutoPMPUTF8StrVec>(this,param_1,avStack_38);
  AutoPMPUTF8StrVec::~AutoPMPUTF8StrVec((AutoPMPUTF8StrVec *)avStack_38);
  return this;
}



/* ============================================================ */
/* Function: vector @ 0000d7ac */

/* std::vector<char, std::allocator<char> >::vector(std::vector<char, std::allocator<char> > const&)
    */

vector<char,std::allocator<char>> * __thiscall
std::vector<char,std::allocator<char>>::vector
          (vector<char,std::allocator<char>> *this,vector *param_1)

{
  void *pvVar1;
  size_t sVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,*(long *)(param_1 + 8) - *(long *)param_1);
    pvVar1 = *(void **)(this + 8);
    sVar2 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)sVar2) {
      _memcpy(pvVar1,*(void **)param_1,sVar2);
      pvVar1 = (void *)((long)pvVar1 + sVar2);
    }
    *(void **)(this + 8) = pvVar1;
  }
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000d838 */

/* std::__vector_base<char, std::allocator<char> >::__throw_length_error() const */

void std::__vector_base<char,std::allocator<char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: Init<AutoPMPUTF8StrVec> @ 0000d844 */

/* void CPMPGenParamRec::Init<AutoPMPUTF8StrVec>(std::string const&, AutoPMPUTF8StrVec) */

void __thiscall
CPMPGenParamRec::Init<AutoPMPUTF8StrVec>(CPMPGenParamRec *this,string *param_1,vector *param_3)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1,param_3);
  *(AutoPMPGenParamRec **)this = this_00;
  return;
}



/* ============================================================ */
/* Function: Init<int> @ 0000d8a0 */

/* void CPMPGenParamRec::Init<int>(std::string const&, int) */

void __thiscall CPMPGenParamRec::Init<int>(CPMPGenParamRec *this,string *param_1,int param_2)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1,param_2);
  *(AutoPMPGenParamRec **)this = this_00;
  return;
}



/* ============================================================ */
/* Function: Init<double> @ 0000d8fc */

/* void CPMPGenParamRec::Init<double>(std::string const&, double) */

void __thiscall CPMPGenParamRec::Init<double>(CPMPGenParamRec *this,string *param_1,double param_2)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1,param_2);
  *(AutoPMPGenParamRec **)this = this_00;
  return;
}



/* ============================================================ */
/* Function: Init<unsigned_int> @ 0000d960 */

/* void CPMPGenParamRec::Init<unsigned int>(std::string const&, unsigned int) */

void __thiscall
CPMPGenParamRec::Init<unsigned_int>(CPMPGenParamRec *this,string *param_1,uint param_2)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1,param_2);
  *(AutoPMPGenParamRec **)this = this_00;
  return;
}



/* ============================================================ */
/* Function: Init<unsigned_short> @ 0000d9bc */

/* void CPMPGenParamRec::Init<unsigned short>(std::string const&, unsigned short) */

void __thiscall
CPMPGenParamRec::Init<unsigned_short>(CPMPGenParamRec *this,string *param_1,ushort param_2)

{
  AutoPMPGenParamRec *this_00;
  
  this_00 = operator_new(0x144);
  ::AutoPMPGenParamRec::AutoPMPGenParamRec(this_00,param_1,param_2);
  *(AutoPMPGenParamRec **)this = this_00;
  return;
}



/* ============================================================ */
/* Function: ~stringstream @ 0000da18 */

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00014078;
  puVar1 = PTR_vtable_00014078 + 0x18;
  *(undefined **)this = PTR_vtable_00014078 + 0x40;
  *(undefined **)(this + -0x10) = puVar1;
  *(undefined **)(this + 0x70) = puVar2 + 0x68;
  *(undefined **)(this + 8) = PTR_vtable_00014070 + 0x10;
  if ((char)this[0x5f] < '\0') {
    operator_delete(*(void **)(this + 0x48));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0x70));
  return;
}



/* ============================================================ */
/* Function: ~stringstream @ 0000dadc */

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00014078;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined **)this_00 = PTR_vtable_00014078 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_00014070;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if ((char)this_00[0x6f] < '\0') {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  return;
}



/* ============================================================ */
/* Function: ~stringstream @ 0000dba8 */

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00014078;
  *(undefined **)this = PTR_vtable_00014078 + 0x18;
  *(undefined **)(this + 0x80) = puVar2 + 0x68;
  puVar1 = PTR_vtable_00014070;
  *(undefined **)(this + 0x10) = puVar2 + 0x40;
  *(undefined **)(this + 0x18) = puVar1 + 0x10;
  if ((char)this[0x6f] < '\0') {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: ~stringstream @ 0000dc78 */

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  ~stringstream(this + -0x10);
  return;
}



/* ============================================================ */
/* Function: ~stringstream @ 0000dc80 */

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  ~stringstream(this + *(long *)(*(long *)this + -0x18));
  return;
}



/* ============================================================ */
/* Function: ~stringbuf @ 0000dc90 */

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00014070 + 0x10;
  if ((char)this[0x57] < '\0') {
    operator_delete(*(void **)(this + 0x40));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}



/* ============================================================ */
/* Function: ~stringbuf @ 0000dcd0 */

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00014070 + 0x10;
  if ((char)this[0x57] < '\0') {
    operator_delete(*(void **)(this + 0x40));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: seekoff @ 0000dd2c */

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

void std::stringbuf::seekoff
               (undefined8 *param_1_00,long param_1,long param_3,int param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar2 = *(ulong *)(param_1 + 0x30);
  uVar1 = *(ulong *)(param_1 + 0x58);
  if (*(ulong *)(param_1 + 0x58) < uVar2) {
    *(ulong *)(param_1 + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  if (((param_5 & 0x18) != 0) && (((param_5 & 0x18) != 0x18 || (param_4 != 1)))) {
    if (uVar1 == 0) {
      lVar4 = 0;
      if (param_4 != 0) goto LAB_0000dd78;
LAB_0000dda0:
      lVar6 = 0;
    }
    else {
      puVar3 = (undefined8 *)(param_1 + 0x40);
      if (*(char *)(param_1 + 0x57) < '\0') {
        puVar3 = (undefined8 *)*puVar3;
      }
      lVar4 = uVar1 - (long)puVar3;
      if (param_4 == 0) goto LAB_0000dda0;
LAB_0000dd78:
      lVar6 = lVar4;
      if (param_4 != 2) {
        if (param_4 != 1) goto LAB_0000dde4;
        if ((param_5 >> 3 & 1) == 0) {
          lVar6 = uVar2 - *(long *)(param_1 + 0x28);
        }
        else {
          lVar6 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
        }
      }
    }
    lVar6 = lVar6 + param_3;
    lVar5 = -1;
    if ((lVar6 < 0) || (lVar4 < lVar6)) goto LAB_0000dde8;
    if ((lVar6 == 0) ||
       ((((param_5 >> 3 & 1) == 0 || (*(long *)(param_1 + 0x18) != 0)) &&
        (((param_5 >> 4 & 1) == 0 || (uVar2 != 0)))))) {
      if ((param_5 >> 3 & 1) != 0) {
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x10) + lVar6;
        *(ulong *)(param_1 + 0x20) = uVar1;
      }
      lVar5 = lVar6;
      if ((param_5 >> 4 & 1) != 0) {
        *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x28) + (long)(int)lVar6;
      }
      goto LAB_0000dde8;
    }
  }
LAB_0000dde4:
  lVar5 = -1;
LAB_0000dde8:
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
  param_1_00[0x10] = lVar5;
  return;
}



/* ============================================================ */
/* Function: seekpos @ 0000de2c */

/* std::stringbuf::seekpos(std::fpos<__mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,long param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0000de40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(undefined8 *)(param_2 + 0x80),0,param_3);
  return;
}



/* ============================================================ */
/* Function: underflow @ 0000de44 */

/* std::stringbuf::underflow() */

ulong __thiscall std::stringbuf::underflow(stringbuf *this)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(this + 0x30);
  pbVar1 = *(byte **)(this + 0x58);
  if (*(byte **)(this + 0x58) < pbVar2) {
    *(byte **)(this + 0x58) = pbVar2;
    pbVar1 = pbVar2;
  }
  if (((byte)this[0x60] >> 3 & 1) != 0) {
    pbVar2 = *(byte **)(this + 0x20);
    if (*(byte **)(this + 0x20) < pbVar1) {
      *(byte **)(this + 0x20) = pbVar1;
      pbVar2 = pbVar1;
    }
    if (*(byte **)(this + 0x18) < pbVar2) {
      return (ulong)**(byte **)(this + 0x18);
    }
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: pbackfail @ 0000de94 */

/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(this + 0x30);
  uVar1 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar2) {
    *(ulong *)(this + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = *(ulong *)(this + 0x18);
  if (*(ulong *)(this + 0x10) < uVar2) {
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}



/* ============================================================ */
/* Function: overflow @ 0000df00 */

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  stringbuf *psVar5;
  stringbuf *psVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  long lVar9;
  long lVar10;
  
  if (param_1 == -1) {
    uVar3 = 0;
  }
  else {
    lVar1 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    psVar8 = *(stringbuf **)(this + 0x30);
    psVar5 = *(stringbuf **)(this + 0x38);
    if (psVar8 == psVar5) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar9 = *(long *)(this + 0x28);
      lVar10 = *(long *)(this + 0x58);
      psVar6 = this + 0x40;
      std::string::push_back((char)psVar6);
      if ((char)this[0x57] < '\0') {
        cVar4 = (char)*(undefined8 *)(this + 0x50) + -1;
      }
      else {
        cVar4 = '\x16';
      }
      std::string::resize((ulong)psVar6,cVar4);
      if ((char)this[0x57] < '\0') {
        psVar6 = *(stringbuf **)(this + 0x40);
        uVar3 = *(ulong *)(this + 0x48);
      }
      else {
        uVar3 = (ulong)(byte)this[0x57];
      }
      psVar5 = psVar6 + uVar3;
      psVar8 = psVar6 + ((long)psVar8 - lVar9);
      *(stringbuf **)(this + 0x28) = psVar6;
      *(stringbuf **)(this + 0x30) = psVar8;
      *(stringbuf **)(this + 0x38) = psVar5;
      psVar6 = psVar6 + (lVar10 - lVar9);
    }
    else {
      psVar6 = *(stringbuf **)(this + 0x58);
    }
    if (psVar6 <= psVar8 + 1) {
      psVar6 = psVar8 + 1;
    }
    *(stringbuf **)(this + 0x58) = psVar6;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      psVar7 = this + 0x40;
      if ((char)this[0x57] < '\0') {
        psVar7 = *(stringbuf **)psVar7;
      }
      *(stringbuf **)(this + 0x10) = psVar7;
      *(stringbuf **)(this + 0x18) = psVar7 + (lVar2 - lVar1);
      *(stringbuf **)(this + 0x20) = psVar6;
    }
    if (psVar8 == psVar5) {
                    /* WARNING: Could not recover jumptable at 0x0000e050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
      return uVar3;
    }
    *(stringbuf **)(this + 0x30) = psVar8 + 1;
    *psVar8 = SUB41(param_1,0);
    uVar3 = (ulong)(param_1 & 0xff);
  }
  return uVar3;
}



/* ============================================================ */
/* Function: GetValue<double> @ 0000e060 */

/* double CPMPGenParamRec::GetValue<double>() const */

double __thiscall CPMPGenParamRec::GetValue<double>(CPMPGenParamRec *this)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  
  iVar1 = ::AutoPMPGenParamRec::GetParamType(*(AutoPMPGenParamRec **)this);
  if (iVar1 == trait<double>::pType) {
    dVar3 = GetAnyValue<double>(this);
    return dVar3;
  }
  puVar2 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar2 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetValueSafe<double> @ 0000e0bc */

/* double CPMPGenParamRec::GetValueSafe<double>(double const&) const */

double CPMPGenParamRec::GetValueSafe<double>(double *param_1)

{
  double dVar1;
  
  dVar1 = GetValue<double>((CPMPGenParamRec *)param_1);
  return dVar1;
}



/* ============================================================ */
/* Function: GetValue<std::vector<char,std::allocator<char>>> @ 0000e0f8 */

/* std::vector<char, std::allocator<char> > CPMPGenParamRec::GetValue<std::vector<char,
   std::allocator<char> > >() const */

void __thiscall
CPMPGenParamRec::GetValue<std::vector<char,std::allocator<char>>>(CPMPGenParamRec *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = ::AutoPMPGenParamRec::GetParamType(*(AutoPMPGenParamRec **)this);
  if (iVar1 == trait<std::vector<char,std::allocator<char>>>::pType) {
    GetAnyValue<std::vector<char,std::allocator<char>>>();
    return;
  }
  puVar2 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar2 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetValueSafe<std::vector<char,std::allocator<char>>> @ 0000e15c */

/* std::vector<char, std::allocator<char> > CPMPGenParamRec::GetValueSafe<std::vector<char,
   std::allocator<char> > >(std::vector<char, std::allocator<char> > const&) const */

void CPMPGenParamRec::GetValueSafe<std::vector<char,std::allocator<char>>>(vector *param_1)

{
  GetValue<std::vector<char,std::allocator<char>>>((CPMPGenParamRec *)param_1);
  return;
}



/* ============================================================ */
/* Function: GetValue<unsigned_short> @ 0000e1cc */

/* unsigned short CPMPGenParamRec::GetValue<unsigned short>() const */

ushort __thiscall CPMPGenParamRec::GetValue<unsigned_short>(CPMPGenParamRec *this)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = ::AutoPMPGenParamRec::GetParamType(*(AutoPMPGenParamRec **)this);
  if (iVar2 == trait<unsigned_short>::pType) {
    uVar1 = GetAnyValue<unsigned_short>(this);
    return uVar1;
  }
  puVar3 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar3 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar3,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetValueSafe<unsigned_short> @ 0000e228 */

/* unsigned short CPMPGenParamRec::GetValueSafe<unsigned short>(unsigned short const&) const */

ushort CPMPGenParamRec::GetValueSafe<unsigned_short>(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = GetValue<unsigned_short>((CPMPGenParamRec *)param_1);
  return uVar1;
}



/* ============================================================ */
/* Function: GetValue<int> @ 0000e25c */

/* int CPMPGenParamRec::GetValue<int>() const */

int __thiscall CPMPGenParamRec::GetValue<int>(CPMPGenParamRec *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = ::AutoPMPGenParamRec::GetParamType(*(AutoPMPGenParamRec **)this);
  if (iVar1 == trait<int>::pType) {
    iVar1 = GetAnyValue<int>(this);
    return iVar1;
  }
  puVar2 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar2 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetValueSafe<int> @ 0000e2b8 */

/* int CPMPGenParamRec::GetValueSafe<int>(int const&) const */

int CPMPGenParamRec::GetValueSafe<int>(int *param_1)

{
  int iVar1;
  
  iVar1 = GetValue<int>((CPMPGenParamRec *)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: GetValue<unsigned_int> @ 0000e2ec */

/* unsigned int CPMPGenParamRec::GetValue<unsigned int>() const */

uint __thiscall CPMPGenParamRec::GetValue<unsigned_int>(CPMPGenParamRec *this)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = ::AutoPMPGenParamRec::GetParamType(*(AutoPMPGenParamRec **)this);
  if (iVar1 == trait<unsigned_int>::pType) {
    uVar2 = GetAnyValue<unsigned_int>(this);
    return uVar2;
  }
  puVar3 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar3 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar3,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetValueSafe<unsigned_int> @ 0000e348 */

/* unsigned int CPMPGenParamRec::GetValueSafe<unsigned int>(unsigned int const&) const */

uint CPMPGenParamRec::GetValueSafe<unsigned_int>(uint *param_1)

{
  uint uVar1;
  
  uVar1 = GetValue<unsigned_int>((CPMPGenParamRec *)param_1);
  return uVar1;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000e37c */

/* std::__vector_base<unsigned int, std::allocator<unsigned int> >::__throw_length_error() const */

void std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: str @ 0000e388 */

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  long in_x0;
  undefined8 *puVar1;
  undefined8 *in_x8;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  puVar1 = in_x8;
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(in_x0 + 0x10);
    puVar4 = *(undefined1 **)(in_x0 + 0x20);
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_0000e498:
                    /* WARNING: Subroutine does not return */
      string::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      *(char *)((long)in_x8 + 0x17) = (char)uVar5;
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = uVar2 | 0x8000000000000000;
      *in_x8 = puVar1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *(undefined1 *)puVar1 = *puVar3;
      puVar1 = (undefined8 *)((long)puVar1 + 1);
    }
  }
  else {
    puVar4 = *(undefined1 **)(in_x0 + 0x30);
    puVar3 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar4) {
      *(undefined1 **)(in_x0 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(in_x0 + 0x28);
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_0000e498;
    if (uVar5 < 0x17) {
      *(char *)((long)in_x8 + 0x17) = (char)uVar5;
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = uVar2 | 0x8000000000000000;
      *in_x8 = puVar1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *(undefined1 *)puVar1 = *puVar4;
      puVar1 = (undefined8 *)((long)puVar1 + 1);
    }
  }
  *(undefined1 *)puVar1 = 0;
  return;
}



/* ============================================================ */
/* Function: PDF417ImageBuilder @ 0000e4a0 */

/* PDF417ImageBuilder::PDF417ImageBuilder() */

void __thiscall PDF417ImageBuilder::PDF417ImageBuilder(PDF417ImageBuilder *this)

{
  *(undefined ***)this = &PTR__PDF417ImageBuilder_000148a0;
  return;
}



/* ============================================================ */
/* Function: PDF417ImageBuilder @ 0000e4b0 */

/* PDF417ImageBuilder::PDF417ImageBuilder() */

void __thiscall PDF417ImageBuilder::PDF417ImageBuilder(PDF417ImageBuilder *this)

{
  *(undefined ***)this = &PTR__PDF417ImageBuilder_000148a0;
  return;
}



/* ============================================================ */
/* Function: ~PDF417ImageBuilder @ 0000e4c0 */

/* PDF417ImageBuilder::~PDF417ImageBuilder() */

void __thiscall PDF417ImageBuilder::~PDF417ImageBuilder(PDF417ImageBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417ImageBuilder @ 0000e4c4 */

/* PDF417ImageBuilder::~PDF417ImageBuilder() */

void __thiscall PDF417ImageBuilder::~PDF417ImageBuilder(PDF417ImageBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417ImageBuilder @ 0000e4c8 */

/* PDF417ImageBuilder::~PDF417ImageBuilder() */

void __thiscall PDF417ImageBuilder::~PDF417ImageBuilder(PDF417ImageBuilder *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: build @ 0000e4cc */

/* PDF417ImageBuilder::build(std::string&, int, int, int, int) */

PmpImage * __thiscall
PDF417ImageBuilder::build
          (PDF417ImageBuilder *this,string *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  string *psVar3;
  int iVar4;
  PmpImage *this_00;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int local_68 [2];
  
  local_68[0] = 0;
  local_68[1] = 0;
  getImageSize(this,param_1,param_2,param_3,local_68 + 1,local_68);
  this_00 = operator_new(0x20);
  PmpImage::PmpImage(this_00,local_68[1],local_68[0]);
  uVar5 = (uint)(char)param_1[0x17];
  uVar2 = *(ulong *)(param_1 + 8);
  if (-1 < (int)uVar5) {
    uVar2 = (ulong)(byte)param_1[0x17];
  }
  if (0 < (int)uVar2) {
    lVar8 = 0;
    uVar7 = 0;
    iVar4 = param_2 << 1;
    iVar6 = iVar4;
    iVar9 = iVar4;
    while( true ) {
      psVar3 = *(string **)param_1;
      if (-1 < (char)uVar5) {
        psVar3 = param_1;
      }
      if ((char)psVar3[lVar8] == 10) {
        uVar7 = 0;
        iVar9 = iVar9 + param_3;
        iVar6 = iVar4;
      }
      else {
        iVar1 = iVar6 + param_4;
        iVar6 = iVar6 + ((char)psVar3[lVar8] + -0x30) * param_2;
        PmpImage::setRect(this_00,iVar1,iVar9 + param_5,iVar6 - param_4,(iVar9 + param_3) - param_5,
                          uVar7);
        uVar7 = uVar7 ^ 0xff;
      }
      if ((uVar2 & 0xffffffff) - 1 == lVar8) break;
      uVar5 = (uint)(byte)param_1[0x17];
      lVar8 = lVar8 + 1;
    }
  }
  return this_00;
}



/* ============================================================ */
/* Function: getImageSize @ 0000e608 */

/* PDF417ImageBuilder::getImageSize(std::string&, int, int, int&, int&) */

void __thiscall
PDF417ImageBuilder::getImageSize
          (PDF417ImageBuilder *this,string *param_1,int param_2,int param_3,int *param_4,
          int *param_5)

{
  ulong uVar1;
  string *psVar2;
  int iVar3;
  long lVar4;
  string sVar5;
  uint uVar6;
  
  *param_4 = 0;
  *param_5 = 0;
  psVar2 = *(string **)param_1;
  if (-1 < (char)param_1[0x17]) {
    psVar2 = param_1;
  }
  sVar5 = *psVar2;
  iVar3 = *param_4;
  if (sVar5 != (string)0xa) {
    lVar4 = 1;
    do {
      iVar3 = iVar3 + (char)sVar5 + -0x30;
      *param_4 = iVar3;
      psVar2 = *(string **)param_1;
      if (-1 < (char)param_1[0x17]) {
        psVar2 = param_1;
      }
      sVar5 = psVar2[lVar4];
      lVar4 = lVar4 + 1;
    } while (sVar5 != (string)0xa);
  }
  *param_4 = iVar3 * param_2 + param_2 * 4;
  uVar6 = (uint)(char)param_1[0x17];
  uVar1 = *(ulong *)(param_1 + 8);
  if (-1 < (int)uVar6) {
    uVar1 = (ulong)(byte)param_1[0x17];
  }
  if (0 < (int)uVar1) {
    lVar4 = 0;
    while( true ) {
      psVar2 = *(string **)param_1;
      if (-1 < (char)uVar6) {
        psVar2 = param_1;
      }
      if (psVar2[lVar4] == (string)0xa) {
        *param_5 = *param_5 + 1;
      }
      if ((uVar1 & 0xffffffff) - 1 == lVar4) break;
      uVar6 = (uint)(byte)param_1[0x17];
      lVar4 = lVar4 + 1;
    }
  }
  *param_5 = param_2 * 4 + *param_5 * param_3;
  return;
}



/* ============================================================ */
/* Function: buildCentered @ 0000e6e4 */

/* PDF417ImageBuilder::buildCentered(std::string&, int, int, int, int, int, int, int, int) */

PmpImage *
PDF417ImageBuilder::buildCentered
          (string *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
          int param_8,int param_9)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  PmpImage *this;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int in_stack_00000004;
  
  plVar5 = (long *)(ulong)(uint)param_2;
  this = operator_new(0x20);
  PmpImage::PmpImage(this,param_9,in_stack_00000004);
  iVar4 = param_9 + (param_7 * -0x11 + -0x49) * param_3;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 1;
  }
  uVar6 = (uint)(char)*(byte *)((long)plVar5 + 0x17);
  uVar2 = plVar5[1];
  if (-1 < (int)uVar6) {
    uVar2 = (ulong)*(byte *)((long)plVar5 + 0x17);
  }
  if (0 < (int)uVar2) {
    lVar10 = 0;
    uVar7 = 0;
    iVar4 = (iVar4 >> 1) + param_3 * 2;
    iVar9 = in_stack_00000004 - (param_8 * param_4 + param_3 * 4);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 1;
    }
    iVar9 = param_3 * 2 + (iVar9 >> 1);
    iVar8 = iVar4;
    while( true ) {
      plVar3 = (long *)*plVar5;
      if (-1 < (char)uVar6) {
        plVar3 = plVar5;
      }
      if (*(char *)((long)plVar3 + lVar10) == 10) {
        uVar7 = 0;
        iVar9 = iVar9 + param_4;
        iVar8 = iVar4;
      }
      else {
        iVar1 = iVar8 + param_5;
        iVar8 = iVar8 + (*(char *)((long)plVar3 + lVar10) + -0x30) * param_3;
        PmpImage::setRect(this,iVar1,iVar9 + param_6,iVar8 - param_5,(iVar9 + param_4) - param_6,
                          uVar7);
        uVar7 = uVar7 ^ 0xff;
      }
      if ((uVar2 & 0xffffffff) - 1 == lVar10) break;
      uVar6 = (uint)*(byte *)((long)plVar5 + 0x17);
      lVar10 = lVar10 + 1;
    }
  }
  return this;
}



/* ============================================================ */
/* Function: PDF417NumericCompactor @ 0000e84c */

/* PDF417NumericCompactor::PDF417NumericCompactor() */

void __thiscall PDF417NumericCompactor::PDF417NumericCompactor(PDF417NumericCompactor *this)

{
  *(undefined ***)this = &PTR_compact_000148d0;
  return;
}



/* ============================================================ */
/* Function: PDF417NumericCompactor @ 0000e85c */

/* PDF417NumericCompactor::PDF417NumericCompactor() */

void __thiscall PDF417NumericCompactor::PDF417NumericCompactor(PDF417NumericCompactor *this)

{
  *(undefined ***)this = &PTR_compact_000148d0;
  return;
}



/* ============================================================ */
/* Function: ~PDF417NumericCompactor @ 0000e86c */

/* PDF417NumericCompactor::~PDF417NumericCompactor() */

void __thiscall PDF417NumericCompactor::~PDF417NumericCompactor(PDF417NumericCompactor *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417NumericCompactor @ 0000e870 */

/* PDF417NumericCompactor::~PDF417NumericCompactor() */

void __thiscall PDF417NumericCompactor::~PDF417NumericCompactor(PDF417NumericCompactor *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417NumericCompactor @ 0000e874 */

/* PDF417NumericCompactor::~PDF417NumericCompactor() */

void __thiscall PDF417NumericCompactor::~PDF417NumericCompactor(PDF417NumericCompactor *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: compact @ 0000e878 */

/* PDF417NumericCompactor::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, std::vector<unsigned int, std::allocator<unsigned int> >&) */

void PDF417NumericCompactor::compact(vector *param_1,vector *param_2)

{
  return;
}



/* ============================================================ */
/* Function: canHandle @ 0000e87c */

/* PDF417NumericCompactor::canHandle(unsigned char) */

undefined8 PDF417NumericCompactor::canHandle(uchar param_1)

{
  return 0;
}



/* ============================================================ */
/* Function: PDF417ReedSolomon @ 0000e884 */

/* PDF417ReedSolomon::PDF417ReedSolomon() */

void __thiscall PDF417ReedSolomon::PDF417ReedSolomon(PDF417ReedSolomon *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__PDF417ReedSolomon_00014920;
  *(PDF417ReedSolomon **)(this + 8) = this + 0x10;
  return;
}



/* ============================================================ */
/* Function: PDF417ReedSolomon @ 0000e8a0 */

/* PDF417ReedSolomon::PDF417ReedSolomon() */

void __thiscall PDF417ReedSolomon::PDF417ReedSolomon(PDF417ReedSolomon *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__PDF417ReedSolomon_00014920;
  *(PDF417ReedSolomon **)(this + 8) = this + 0x10;
  return;
}



/* ============================================================ */
/* Function: ~PDF417ReedSolomon @ 0000e8bc */

/* PDF417ReedSolomon::~PDF417ReedSolomon() */

PDF417ReedSolomon * __thiscall PDF417ReedSolomon::~PDF417ReedSolomon(PDF417ReedSolomon *this)

{
  bool bVar1;
  void *pvVar2;
  PDF417ReedSolomon *pPVar3;
  long lVar4;
  undefined8 *puVar5;
  PDF417ReedSolomon *pPVar6;
  
  *(undefined ***)this = &PTR__PDF417ReedSolomon_00014920;
  pPVar6 = *(PDF417ReedSolomon **)(this + 8);
  while (pPVar6 != this + 0x10) {
    puVar5 = *(undefined8 **)(pPVar6 + 0x28);
    if (puVar5 != (undefined8 *)0x0) {
      pvVar2 = (void *)*puVar5;
      if (pvVar2 != (void *)0x0) {
        puVar5[1] = pvVar2;
        operator_delete(pvVar2);
      }
      operator_delete(puVar5);
    }
    pPVar3 = *(PDF417ReedSolomon **)(pPVar6 + 8);
    if (*(PDF417ReedSolomon **)(pPVar6 + 8) == (PDF417ReedSolomon *)0x0) {
      pPVar3 = pPVar6 + 0x10;
      bVar1 = *(PDF417ReedSolomon **)*(PDF417ReedSolomon **)pPVar3 != pPVar6;
      pPVar6 = *(PDF417ReedSolomon **)pPVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pPVar3;
          pPVar3 = (PDF417ReedSolomon *)(lVar4 + 0x10);
          pPVar6 = *(PDF417ReedSolomon **)pPVar3;
        } while (*(long *)pPVar6 != lVar4);
      }
    }
    else {
      do {
        pPVar6 = pPVar3;
        pPVar3 = *(PDF417ReedSolomon **)pPVar6;
      } while (*(PDF417ReedSolomon **)pPVar6 != (PDF417ReedSolomon *)0x0);
    }
  }
  std::
  __tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
  ::destroy((__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  return this;
}



/* ============================================================ */
/* Function: ~PDF417ReedSolomon @ 0000e988 */

/* PDF417ReedSolomon::~PDF417ReedSolomon() */

PDF417ReedSolomon * __thiscall PDF417ReedSolomon::~PDF417ReedSolomon(PDF417ReedSolomon *this)

{
  bool bVar1;
  void *pvVar2;
  PDF417ReedSolomon *pPVar3;
  long lVar4;
  undefined8 *puVar5;
  PDF417ReedSolomon *pPVar6;
  
  *(undefined ***)this = &PTR__PDF417ReedSolomon_00014920;
  pPVar6 = *(PDF417ReedSolomon **)(this + 8);
  while (pPVar6 != this + 0x10) {
    puVar5 = *(undefined8 **)(pPVar6 + 0x28);
    if (puVar5 != (undefined8 *)0x0) {
      pvVar2 = (void *)*puVar5;
      if (pvVar2 != (void *)0x0) {
        puVar5[1] = pvVar2;
        operator_delete(pvVar2);
      }
      operator_delete(puVar5);
    }
    pPVar3 = *(PDF417ReedSolomon **)(pPVar6 + 8);
    if (*(PDF417ReedSolomon **)(pPVar6 + 8) == (PDF417ReedSolomon *)0x0) {
      pPVar3 = pPVar6 + 0x10;
      bVar1 = *(PDF417ReedSolomon **)*(PDF417ReedSolomon **)pPVar3 != pPVar6;
      pPVar6 = *(PDF417ReedSolomon **)pPVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pPVar3;
          pPVar3 = (PDF417ReedSolomon *)(lVar4 + 0x10);
          pPVar6 = *(PDF417ReedSolomon **)pPVar3;
        } while (*(long *)pPVar6 != lVar4);
      }
    }
    else {
      do {
        pPVar6 = pPVar3;
        pPVar3 = *(PDF417ReedSolomon **)pPVar6;
      } while (*(PDF417ReedSolomon **)pPVar6 != (PDF417ReedSolomon *)0x0);
    }
  }
  std::
  __tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
  ::destroy((__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  return this;
}



/* ============================================================ */
/* Function: ~PDF417ReedSolomon @ 0000e98c */

/* PDF417ReedSolomon::~PDF417ReedSolomon() */

void __thiscall PDF417ReedSolomon::~PDF417ReedSolomon(PDF417ReedSolomon *this)

{
  ~PDF417ReedSolomon(this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: getECC @ 0000e9c4 */

/* PDF417ReedSolomon::getECC(std::vector<unsigned int, std::allocator<unsigned int> >&, int,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
PDF417ReedSolomon::getECC(PDF417ReedSolomon *this,vector *param_1,int param_2,vector *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *extraout_x0;
  int *piVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  void *pvVar21;
  size_t sVar22;
  long *plVar23;
  
  lVar17 = *(long *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  plVar8 = (long *)(**(code **)(*(long *)this + 0x10))(this,param_2);
  piVar15 = (int *)*plVar8;
  uVar13 = plVar8[1] - (long)piVar15;
  uVar19 = uVar13 >> 2;
  iVar18 = (int)uVar19;
  plVar9 = plVar8;
  if (iVar18 != 0) {
    do {
      puVar2 = *(undefined4 **)(param_3 + 8);
      if (puVar2 == *(undefined4 **)(param_3 + 0x10)) {
        pvVar21 = *(void **)param_3;
        sVar22 = (long)puVar2 - (long)pvVar21;
        uVar20 = (long)sVar22 >> 2;
        uVar11 = uVar20 + 1;
        if (uVar11 >> 0x3e != 0) {
          plVar9 = (long *)std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::
                           __throw_length_error();
LAB_0000ec78:
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)plVar9);
        }
        if (uVar11 <= (ulong)((long)sVar22 >> 1)) {
          uVar11 = (long)sVar22 >> 1;
        }
        if (0x1ffffffffffffffe < uVar20) {
          uVar11 = 0x3fffffffffffffff;
        }
        if (uVar11 == 0) {
          plVar23 = (long *)0x0;
        }
        else {
          if (uVar11 >> 0x3e != 0) goto LAB_0000ec78;
          plVar9 = operator_new(uVar11 << 2);
          plVar23 = plVar9;
        }
        puVar2 = (undefined4 *)((long)plVar23 + uVar20 * 4);
        *puVar2 = 0;
        if (0 < (long)sVar22) {
          plVar9 = _memcpy(plVar23,pvVar21,sVar22);
        }
        *(long **)param_3 = plVar23;
        *(undefined4 **)(param_3 + 8) = puVar2 + 1;
        *(ulong *)(param_3 + 0x10) = (long)plVar23 + uVar11 * 4;
        if (pvVar21 != (void *)0x0) {
          operator_delete(pvVar21);
          plVar9 = extraout_x0;
        }
      }
      else {
        *puVar2 = 0;
        *(undefined4 **)(param_3 + 8) = puVar2 + 1;
      }
      uVar7 = (int)uVar19 - 1;
      uVar19 = (ulong)uVar7;
    } while (uVar7 != 0);
    piVar15 = (int *)*plVar8;
  }
  uVar19 = (ulong)(lVar3 - lVar17) >> 2;
  puVar14 = *(uint **)param_3;
  iVar16 = (int)uVar19;
  uVar7 = iVar16 - 1;
  if (-1 < (int)uVar7) {
    uVar6 = iVar18 - 1;
    lVar17 = *(long *)param_1;
    piVar10 = piVar15;
    while( true ) {
      uVar11 = (ulong)uVar7;
      uVar4 = (puVar14[uVar6] + *(int *)(lVar17 + (ulong)(uint)(iVar16 - (int)uVar19) * 4)) % 0x3a1;
      uVar19 = (ulong)uVar6;
      uVar12 = iVar18 - 2;
      if (0 < (int)uVar6) {
        do {
          uVar5 = piVar10[uVar19] * uVar4;
          uVar5 = ((uVar5 / 0x3a1) * 0x3a1 - uVar5) + 0x3a1;
          puVar14[uVar19] =
               (puVar14[uVar12] + (uVar5 + ((uVar5 & 0xffff) / 0x3a1) * -0x3a1 & 0xffff)) % 0x3a1;
          uVar20 = uVar19 - 1;
          bVar1 = 0 < (long)uVar19;
          uVar19 = uVar20;
          uVar12 = uVar12 - 1;
        } while (uVar20 != 0 && bVar1);
      }
      uVar4 = *piVar15 * uVar4;
      uVar4 = ((uVar4 / 0x3a1) * 0x3a1 - uVar4) + 0x3a1;
      *puVar14 = uVar4 + ((uVar4 & 0xffff) / 0x3a1) * -0x3a1 & 0xffff;
      uVar7 = uVar7 - 1;
      if ((int)uVar7 < 0) break;
      piVar10 = (int *)*plVar8;
      uVar19 = uVar11;
    }
    puVar14 = *(uint **)param_3;
  }
  if (iVar18 != 0) {
    uVar13 = uVar13 >> 2 & 0xffffffff;
    do {
      *puVar14 = (0x3a1 - *puVar14) % 0x3a1;
      uVar13 = uVar13 - 1;
      puVar14 = puVar14 + 1;
    } while (uVar13 != 0);
  }
  return;
}



/* ============================================================ */
/* Function: getNumberOfECC @ 0000ec7c */

/* PDF417ReedSolomon::getNumberOfECC(int) */

undefined4 PDF417ReedSolomon::getNumberOfECC(int param_1)

{
  if (param_1 - 1U < 8) {
    return *(undefined4 *)(&DAT_00011bf8 + (long)(int)(param_1 - 1U) * 4);
  }
  return 2;
}



/* ============================================================ */
/* Function: getGeneratorPolynomial @ 0000eca0 */

/* PDF417ReedSolomon::getGeneratorPolynomial(int) */

vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall
PDF417ReedSolomon::getGeneratorPolynomial(PDF417ReedSolomon *this,int param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  vector<unsigned_int,std::allocator<unsigned_int>> *this_00;
  uint uVar4;
  ulong uVar5;
  int local_44;
  
  local_44 = param_1;
  puVar2 = (undefined8 *)
           std::map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>>::operator[]
                     ((map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)
                      (this + 8),&local_44);
  this_00 = (vector<unsigned_int,std::allocator<unsigned_int>> *)*puVar2;
  if (this_00 == (vector<unsigned_int,std::allocator<unsigned_int>> *)0x0) {
    switch(local_44) {
    case 0:
      uVar5 = 2;
      bVar1 = true;
      puVar2 = &g0;
      break;
    case 1:
      uVar5 = 4;
      bVar1 = true;
      puVar2 = (undefined8 *)&g1;
      break;
    case 2:
      uVar5 = 8;
      bVar1 = true;
      puVar2 = (undefined8 *)&g2;
      break;
    case 3:
      uVar5 = 0x10;
      bVar1 = true;
      puVar2 = (undefined8 *)&g3;
      break;
    case 4:
      uVar5 = 0x20;
      bVar1 = true;
      puVar2 = (undefined8 *)&g4;
      break;
    case 5:
      uVar5 = 0x40;
      bVar1 = true;
      puVar2 = (undefined8 *)&g5;
      break;
    case 6:
      uVar5 = 0x80;
      bVar1 = true;
      puVar2 = (undefined8 *)&g6;
      break;
    case 7:
      uVar5 = 0x100;
      bVar1 = true;
      puVar2 = (undefined8 *)&g7;
      break;
    case 8:
      uVar5 = 0x200;
      bVar1 = true;
      puVar2 = (undefined8 *)&g8;
      break;
    default:
      puVar2 = (undefined8 *)0x0;
      bVar1 = false;
      uVar5 = 0;
    }
    this_00 = operator_new(0x18);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector(this_00,uVar5);
    if (bVar1) {
      uVar4 = (uint)uVar5;
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      uVar5 = (ulong)uVar4;
      puVar3 = *(undefined4 **)this_00;
      do {
        *puVar3 = *(undefined4 *)puVar2;
        uVar5 = uVar5 - 1;
        puVar3 = puVar3 + 1;
        puVar2 = (undefined8 *)((long)puVar2 + 4);
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)
             std::map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>>::
             operator[]((map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)
                        (this + 8),&local_44);
    *puVar2 = this_00;
  }
  return this_00;
}



/* ============================================================ */
/* Function: operator[] @ 0000ee2c */

/* std::map<int, void*, std::less<int>, std::allocator<std::pair<int const, void*> >
   >::operator[](int const&) */

map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> * __thiscall
std::map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>>::operator[]
          (map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *this,
          int *param_1)

{
  __tree_node_base *p_Var1;
  map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *pmVar2;
  map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *pmVar3;
  map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *pmVar4;
  int iVar5;
  
  pmVar2 = this + 8;
  pmVar4 = *(map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> **)pmVar2;
  pmVar3 = pmVar2;
  if (pmVar4 == (map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)0x0) {
LAB_0000eea4:
    iVar5 = *param_1;
  }
  else {
    iVar5 = *param_1;
    pmVar2 = this + 8;
    do {
      while (pmVar3 = pmVar4, *(int *)(pmVar3 + 0x20) <= iVar5) {
        if (iVar5 <= *(int *)(pmVar3 + 0x20)) {
          if (pmVar3 != (map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)
                        0x0) goto LAB_0000eed0;
          goto LAB_0000eea4;
        }
        pmVar2 = pmVar3 + 8;
        pmVar4 = *(map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> **)
                  pmVar2;
        if (*(map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> **)pmVar2 ==
            (map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)0x0)
        goto LAB_0000eea8;
      }
      pmVar2 = pmVar3;
      pmVar4 = *(map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> **)pmVar3;
    } while (*(map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> **)pmVar3 !=
             (map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)0x0);
  }
LAB_0000eea8:
  p_Var1 = operator_new(0x30);
  *(int *)(p_Var1 + 0x20) = iVar5;
  *(undefined8 *)(p_Var1 + 0x28) = 0;
  __tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
  ::__insert_node_at((__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
                      *)this,(__tree_end_node *)pmVar3,(__tree_node_base **)pmVar2,p_Var1);
  pmVar3 = (map<int,void*,std::less<int>,std::allocator<std::pair<int_const,void*>>> *)p_Var1;
LAB_0000eed0:
  return pmVar3 + 0x28;
}



/* ============================================================ */
/* Function: destroy @ 0000eee8 */

/* std::__tree<std::__value_type<int, void*>, std::__map_value_compare<int, std::__value_type<int,
   void*>, std::less<int>, true>, std::allocator<std::__value_type<int, void*> >
   >::destroy(std::__tree_node<std::__value_type<int, void*>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
::destroy(__tree<std::__value_type<int,void*>,std::__map_value_compare<int,std::__value_type<int,void*>,std::less<int>,true>,std::allocator<std::__value_type<int,void*>>>
          *this,__tree_node *param_1)

{
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    operator_delete(param_1);
    return;
  }
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000ef28 */

/* std::__vector_base<unsigned int, std::allocator<unsigned int> >::__throw_length_error() const */

void std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000ef34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00014038,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: length_error @ 0000ef7c */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00014080 + 0x10);
  return;
}



/* ============================================================ */
/* Function: string<std::nullptr_t> @ 0000efa8 */

/* std::string::string<std::nullptr_t>(char const*) */

string * __thiscall std::string::string<std::nullptr_t>(string *this,char *param_1)

{
  size_t sVar1;
  string *psVar2;
  ulong uVar3;
  
  sVar1 = _strlen(param_1);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error();
  }
  if (sVar1 < 0x17) {
    this[0x17] = SUB81(sVar1,0);
    psVar2 = this;
    if (sVar1 == 0) goto LAB_0000f020;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar3);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar3 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_0000f020:
  psVar2[sVar1] = (string)0x0;
  return this;
}



/* ============================================================ */
/* Function: PDF417TextCompactor @ 0000f044 */

/* PDF417TextCompactor::PDF417TextCompactor() */

void __thiscall PDF417TextCompactor::PDF417TextCompactor(PDF417TextCompactor *this)

{
  *(undefined ***)this = &PTR_compact_00014960;
  return;
}



/* ============================================================ */
/* Function: PDF417TextCompactor @ 0000f054 */

/* PDF417TextCompactor::PDF417TextCompactor() */

void __thiscall PDF417TextCompactor::PDF417TextCompactor(PDF417TextCompactor *this)

{
  *(undefined ***)this = &PTR_compact_00014960;
  return;
}



/* ============================================================ */
/* Function: ~PDF417TextCompactor @ 0000f064 */

/* PDF417TextCompactor::~PDF417TextCompactor() */

void __thiscall PDF417TextCompactor::~PDF417TextCompactor(PDF417TextCompactor *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417TextCompactor @ 0000f068 */

/* PDF417TextCompactor::~PDF417TextCompactor() */

void __thiscall PDF417TextCompactor::~PDF417TextCompactor(PDF417TextCompactor *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417TextCompactor @ 0000f06c */

/* PDF417TextCompactor::~PDF417TextCompactor() */

void __thiscall PDF417TextCompactor::~PDF417TextCompactor(PDF417TextCompactor *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: compact @ 0000f070 */

/* PDF417TextCompactor::compact(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
PDF417TextCompactor::compact(PDF417TextCompactor *this,vector *param_1,vector *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uchar uVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  PDF417TextCompactor *extraout_x0;
  PDF417TextCompactor *extraout_x0_00;
  PDF417TextCompactor *extraout_x0_01;
  PDF417TextCompactor *extraout_x0_02;
  PDF417TextCompactor *extraout_x0_03;
  PDF417TextCompactor *extraout_x0_04;
  long lVar8;
  ulong uVar9;
  size_t sVar10;
  void *pvVar11;
  undefined **ppuVar12;
  void *pvVar13;
  ulong uVar14;
  PDF417TextCompactor *pPVar15;
  uint uVar16;
  PDF417TextCompactor *pPVar17;
  PDF417TextCompactor *pPVar18;
  PDF417TextCompactor *pPVar19;
  PDF417TextCompactor *pPVar20;
  PDF417TextCompactor *pPVar21;
  ulong uVar22;
  ulong uVar23;
  PDF417TextCompactor *pPVar24;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined4 local_88 [3];
  uint local_7c;
  PDF417TextCompactor *local_78;
  PDF417TextCompactor *local_70;
  PDF417TextCompactor *local_68;
  
  local_78 = (PDF417TextCompactor *)0x0;
  local_70 = (PDF417TextCompactor *)0x0;
  local_68 = (PDF417TextCompactor *)0x0;
  lVar8 = *(long *)param_1;
  if (*(long *)(param_1 + 8) == lVar8) {
    pPVar19 = (PDF417TextCompactor *)0x0;
    pPVar17 = (PDF417TextCompactor *)0x0;
  }
  else {
    pPVar24 = (PDF417TextCompactor *)0x0;
    pPVar17 = (PDF417TextCompactor *)0x0;
    uVar9 = 0;
    uVar16 = 0;
    ppuVar12 = &alphaSet;
    pPVar15 = (PDF417TextCompactor *)0x0;
    pPVar21 = (PDF417TextCompactor *)0x0;
    do {
      uVar3 = *(uchar *)(lVar8 + uVar9);
      this = (PDF417TextCompactor *)std::string::find((char)ppuVar12,(long)(char)uVar3);
      if (this == (PDF417TextCompactor *)0xffffffffffffffff) {
        pPVar19 = (PDF417TextCompactor *)
                  getSubModeAndIndex((PDF417TextCompactor *)0xffffffffffffffff,uVar3,
                                     (int *)&local_7c,(ulong *)local_88);
        local_a0 = (void *)0x0;
        local_98 = (void *)0x0;
        local_90 = 0;
        pPVar19 = (PDF417TextCompactor *)
                  getSubModeSwitch(pPVar19,uVar16,(int *)&local_7c,(vector *)&local_a0);
        if (local_98 != local_a0) {
          uVar23 = 0;
          uVar14 = 1;
          pPVar18 = pPVar15;
          pvVar11 = local_a0;
          pvVar13 = local_98;
          pPVar20 = pPVar21;
          do {
            uVar7 = *(undefined4 *)((long)pvVar11 + uVar23 * 4);
            if (pPVar20 == pPVar17) {
              sVar10 = (long)pPVar17 - (long)pPVar18;
              uVar22 = (long)sVar10 >> 2;
              uVar23 = uVar22 + 1;
              if (uVar23 >> 0x3e != 0) {
                std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error
                          ();
                goto LAB_0000f6bc;
              }
              if (uVar23 <= (ulong)((long)sVar10 >> 1)) {
                uVar23 = (long)sVar10 >> 1;
              }
              if (0x1ffffffffffffffe < uVar22) {
                uVar23 = 0x3fffffffffffffff;
              }
              if (uVar23 == 0) {
                pPVar15 = (PDF417TextCompactor *)0x0;
              }
              else {
                if (uVar23 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error((char *)pPVar19);
                }
                pPVar19 = operator_new(uVar23 << 2);
                pPVar15 = pPVar19;
              }
              pPVar21 = pPVar15 + uVar22 * 4 + 4;
              *(undefined4 *)(pPVar15 + uVar22 * 4) = uVar7;
              if (0 < (long)sVar10) {
                pPVar19 = _memcpy(pPVar15,pPVar18,sVar10);
              }
              pPVar17 = pPVar15 + uVar23 * 4;
              pPVar24 = pPVar17;
              local_78 = pPVar15;
              local_70 = pPVar21;
              local_68 = pPVar17;
              if (pPVar18 != (PDF417TextCompactor *)0x0) {
                operator_delete(pPVar18);
                pPVar19 = extraout_x0;
                pvVar11 = local_a0;
                pvVar13 = local_98;
              }
            }
            else {
              pPVar21 = pPVar20 + 4;
              *(undefined4 *)pPVar20 = uVar7;
              pPVar15 = pPVar18;
              local_70 = pPVar21;
            }
            bVar6 = uVar14 < (ulong)((long)pvVar13 - (long)pvVar11 >> 2);
            uVar23 = uVar14;
            uVar14 = (ulong)((int)uVar14 + 1);
            pPVar18 = pPVar15;
            pPVar20 = pPVar21;
          } while (bVar6);
        }
        pPVar17 = pPVar24;
        uVar7 = local_88[0];
        if (pPVar21 == pPVar17) {
          sVar10 = (long)pPVar17 - (long)pPVar15;
          uVar14 = (long)sVar10 >> 2;
          uVar23 = uVar14 + 1;
          if (uVar23 >> 0x3e != 0) {
            std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
            goto LAB_0000f6bc;
          }
          if (uVar23 <= (ulong)((long)sVar10 >> 1)) {
            uVar23 = (long)sVar10 >> 1;
          }
          if (0x1ffffffffffffffe < uVar14) {
            uVar23 = 0x3fffffffffffffff;
          }
          if (uVar23 == 0) {
            pPVar18 = (PDF417TextCompactor *)0x0;
          }
          else {
            if (uVar23 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error((char *)pPVar19);
            }
            pPVar18 = operator_new(uVar23 << 2);
          }
          pPVar19 = pPVar18 + uVar14 * 4 + 4;
          *(undefined4 *)(pPVar18 + uVar14 * 4) = uVar7;
          if (0 < (long)sVar10) {
            _memcpy(pPVar18,pPVar15,sVar10);
          }
          pPVar17 = pPVar18 + uVar23 * 4;
          local_78 = pPVar18;
          local_70 = pPVar19;
          local_68 = pPVar17;
          if (pPVar15 != (PDF417TextCompactor *)0x0) {
            operator_delete(pPVar15);
          }
        }
        else {
          pPVar19 = pPVar21 + 4;
          *(undefined4 *)pPVar21 = local_88[0];
          pPVar18 = pPVar15;
          local_70 = pPVar19;
        }
        uVar16 = local_7c;
        if (local_7c < 4) {
          ppuVar12 = (undefined **)(&PTR_alphaSet_00014998)[(int)local_7c];
        }
        this = (PDF417TextCompactor *)0x0;
        pPVar24 = pPVar17;
        if (local_a0 != (void *)0x0) {
          local_98 = local_a0;
          operator_delete(local_a0);
          this = extraout_x0_01;
        }
      }
      else {
        uVar7 = 0x1a;
        if (this != (PDF417TextCompactor *)((long)&MACH_HEADER.flags + 1) || uVar16 != 2) {
          uVar7 = SUB84(this,0);
        }
        if (pPVar21 == pPVar17) {
          sVar10 = (long)pPVar17 - (long)pPVar15;
          uVar14 = (long)sVar10 >> 2;
          uVar23 = uVar14 + 1;
          if (uVar23 >> 0x3e != 0) {
            std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
            goto LAB_0000f6bc;
          }
          if (uVar23 <= (ulong)((long)sVar10 >> 1)) {
            uVar23 = (long)sVar10 >> 1;
          }
          if (0x1ffffffffffffffe < uVar14) {
            uVar23 = 0x3fffffffffffffff;
          }
          if (uVar23 == 0) {
            pPVar18 = (PDF417TextCompactor *)0x0;
          }
          else {
            if (uVar23 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error((char *)this);
            }
            this = operator_new(uVar23 << 2);
            pPVar18 = this;
          }
          pPVar19 = pPVar18 + uVar14 * 4 + 4;
          *(undefined4 *)(pPVar18 + uVar14 * 4) = uVar7;
          if (0 < (long)sVar10) {
            this = _memcpy(pPVar18,pPVar15,sVar10);
          }
          pPVar17 = pPVar18 + uVar23 * 4;
          pPVar24 = pPVar17;
          local_78 = pPVar18;
          local_70 = pPVar19;
          local_68 = pPVar17;
          if (pPVar15 != (PDF417TextCompactor *)0x0) {
            operator_delete(pPVar15);
            this = extraout_x0_00;
          }
        }
        else {
          pPVar19 = pPVar21 + 4;
          *(undefined4 *)pPVar21 = uVar7;
          pPVar18 = pPVar15;
          local_70 = pPVar19;
        }
      }
      uVar9 = (ulong)((int)uVar9 + 1);
      lVar8 = *(long *)param_1;
      pPVar15 = pPVar18;
      pPVar21 = pPVar19;
    } while (uVar9 < (ulong)(*(long *)(param_1 + 8) - lVar8));
    sVar10 = (long)pPVar19 - (long)pPVar18;
    pPVar17 = pPVar18;
    if (((uint)sVar10 >> 2 & 1) != 0) {
      if (pPVar19 == pPVar24) {
        uVar23 = (long)sVar10 >> 2;
        uVar9 = uVar23 + 1;
        if (uVar9 >> 0x3e != 0) {
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
          goto LAB_0000f6bc;
        }
        if (uVar9 <= (ulong)((long)sVar10 >> 1)) {
          uVar9 = (long)sVar10 >> 1;
        }
        if (uVar23 < 0x1fffffffffffffff) {
          if (uVar9 != 0) {
            if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error((char *)this);
            }
            goto LAB_0000f42c;
          }
          pPVar17 = (PDF417TextCompactor *)0x0;
        }
        else {
          uVar9 = 0x3fffffffffffffff;
LAB_0000f42c:
          this = operator_new(uVar9 << 2);
          pPVar17 = this;
        }
        pPVar19 = pPVar17 + uVar23 * 4 + 4;
        *(undefined4 *)(pPVar17 + uVar23 * 4) = 0x1d;
        if (0 < (long)sVar10) {
          this = _memcpy(pPVar17,pPVar18,sVar10);
        }
        local_78 = pPVar17;
        local_70 = pPVar19;
        local_68 = pPVar17 + uVar9 * 4;
        if (pPVar18 != (PDF417TextCompactor *)0x0) {
          operator_delete(pPVar18);
          this = extraout_x0_02;
        }
      }
      else {
        local_70 = pPVar19 + 4;
        *(undefined4 *)pPVar19 = 0x1d;
        pPVar19 = local_70;
      }
    }
  }
  puVar1 = *(undefined4 **)(param_2 + 8);
  if (puVar1 == *(undefined4 **)(param_2 + 0x10)) {
    pvVar11 = *(void **)param_2;
    sVar10 = (long)puVar1 - (long)pvVar11;
    uVar23 = (long)sVar10 >> 2;
    uVar9 = uVar23 + 1;
    if (uVar9 >> 0x3e != 0) {
      std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
LAB_0000f6bc:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0xf6c0);
      (*pcVar5)();
    }
    if (uVar9 <= (ulong)((long)sVar10 >> 1)) {
      uVar9 = (long)sVar10 >> 1;
    }
    if (0x1ffffffffffffffe < uVar23) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 == 0) {
      pPVar15 = (PDF417TextCompactor *)0x0;
    }
    else {
      if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      this = operator_new(uVar9 << 2);
      pPVar15 = this;
    }
    *(undefined4 *)(pPVar15 + uVar23 * 4) = 900;
    if (0 < (long)sVar10) {
      this = _memcpy(pPVar15,pvVar11,sVar10);
    }
    *(PDF417TextCompactor **)param_2 = pPVar15;
    *(PDF417TextCompactor **)(param_2 + 8) = pPVar15 + uVar23 * 4 + 4;
    *(PDF417TextCompactor **)(param_2 + 0x10) = pPVar15 + uVar9 * 4;
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
      this = extraout_x0_03;
    }
  }
  else {
    *puVar1 = 900;
    *(undefined4 **)(param_2 + 8) = puVar1 + 1;
  }
  if ((long)pPVar19 - (long)pPVar17 == 0) {
    if (pPVar17 == (PDF417TextCompactor *)0x0) {
      return;
    }
  }
  else {
    uVar9 = 0;
    uVar16 = 2;
    do {
      iVar4 = *(int *)(pPVar17 + (ulong)(uVar16 - 1) * 4) + *(int *)(pPVar17 + uVar9 * 4) * 0x1e;
      piVar2 = *(int **)(param_2 + 8);
      if (piVar2 == *(int **)(param_2 + 0x10)) {
        pvVar11 = *(void **)param_2;
        sVar10 = (long)piVar2 - (long)pvVar11;
        uVar23 = (long)sVar10 >> 2;
        uVar9 = uVar23 + 1;
        if (uVar9 >> 0x3e != 0) {
          std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
          goto LAB_0000f6bc;
        }
        if (uVar9 <= (ulong)((long)sVar10 >> 1)) {
          uVar9 = (long)sVar10 >> 1;
        }
        if (0x1ffffffffffffffe < uVar23) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          pPVar15 = (PDF417TextCompactor *)0x0;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)this);
          }
          this = operator_new(uVar9 << 2);
          pPVar15 = this;
        }
        *(int *)(pPVar15 + uVar23 * 4) = iVar4;
        if (0 < (long)sVar10) {
          this = _memcpy(pPVar15,pvVar11,sVar10);
        }
        *(PDF417TextCompactor **)param_2 = pPVar15;
        *(PDF417TextCompactor **)(param_2 + 8) = pPVar15 + uVar23 * 4 + 4;
        *(PDF417TextCompactor **)(param_2 + 0x10) = pPVar15 + uVar9 * 4;
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
          this = extraout_x0_04;
        }
      }
      else {
        *piVar2 = iVar4;
        *(int **)(param_2 + 8) = piVar2 + 1;
      }
      uVar9 = (ulong)uVar16;
      uVar23 = (ulong)uVar16;
      uVar16 = uVar16 + 2;
    } while (uVar23 < (ulong)((long)pPVar19 - (long)pPVar17 >> 2));
  }
  local_70 = pPVar17;
  operator_delete(pPVar17);
  return;
}



/* ============================================================ */
/* Function: getSubModeAndIndex @ 0000f718 */

/* PDF417TextCompactor::getSubModeAndIndex(unsigned char, int&, unsigned long&) */

void __thiscall
PDF417TextCompactor::getSubModeAndIndex
          (PDF417TextCompactor *this,uchar param_1,int *param_2,ulong *param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = (ulong)(uint)(int)(char)param_1;
  uVar1 = std::string::find('h',uVar3);
  *param_3 = uVar1;
  if (uVar1 == 0xffffffffffffffff) {
    uVar1 = std::string::find('P',uVar3);
    *param_3 = uVar1;
    if (uVar1 == 0xffffffffffffffff) {
      uVar1 = std::string::find(-0x80,uVar3);
      *param_3 = uVar1;
      if (uVar1 == 0xffffffffffffffff) {
        uVar1 = std::string::find(-0x68,uVar3);
        *param_3 = uVar1;
        if (uVar1 == 0xffffffffffffffff) {
          return;
        }
        iVar2 = 3;
      }
      else {
        if (uVar1 == 0x19) {
          *param_3 = 0x1a;
        }
        iVar2 = 2;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 1;
  }
  *param_2 = iVar2;
  return;
}



/* ============================================================ */
/* Function: getSubModeSwitch @ 0000f7f4 */

/* PDF417TextCompactor::getSubModeSwitch(int, int&, std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

void __thiscall
PDF417TextCompactor::getSubModeSwitch
          (PDF417TextCompactor *this,int param_1,int *param_2,vector *param_3)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  PDF417TextCompactor *extraout_x0;
  PDF417TextCompactor *extraout_x0_00;
  PDF417TextCompactor *extraout_x0_01;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  size_t sVar7;
  PDF417TextCompactor *pPVar8;
  PDF417TextCompactor *pPVar9;
  ulong uVar10;
  PDF417TextCompactor *pPVar11;
  void *pvVar12;
  PDF417TextCompactor *pPVar13;
  
  switch(param_1) {
  case 0:
    iVar2 = *param_2;
    if (iVar2 != 3) {
      if (iVar2 == 2) goto LAB_0000f898;
      if (iVar2 != 1) {
        return;
      }
LAB_0000f8f4:
      puVar4 = *(undefined4 **)(param_3 + 8);
      if (puVar4 != *(undefined4 **)(param_3 + 0x10)) {
        uVar5 = 0x1b;
        goto LAB_0000f924;
      }
      pvVar6 = *(void **)param_3;
      sVar7 = (long)puVar4 - (long)pvVar6;
LAB_0000fd0c:
      uVar10 = (long)sVar7 >> 2;
      uVar1 = uVar10 + 1;
      if (uVar1 >> 0x3e == 0) {
        if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
          uVar1 = (long)sVar7 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
          pvVar3 = operator_new(uVar1 << 2);
        }
        puVar4 = (undefined4 *)((long)pvVar3 + uVar10 * 4);
        pvVar12 = (void *)((long)pvVar3 + uVar1 * 4);
        uVar5 = 0x1b;
        goto LAB_0000fd64;
      }
      goto LAB_0000fdc0;
    }
LAB_0000f8d8:
    pPVar8 = *(PDF417TextCompactor **)(param_3 + 8);
    pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
    if (pPVar8 == pPVar13) {
      pvVar6 = *(void **)param_3;
      sVar7 = (long)pPVar8 - (long)pvVar6;
      uVar10 = (long)sVar7 >> 2;
      uVar1 = uVar10 + 1;
      if (uVar1 >> 0x3e != 0) goto LAB_0000fdc0;
      if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
        uVar1 = (long)sVar7 >> 1;
      }
      if (0x1ffffffffffffffe < uVar10) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pPVar8 = (PDF417TextCompactor *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
        this = operator_new(uVar1 << 2);
        pPVar8 = this;
      }
      pPVar13 = pPVar8 + uVar1 * 4;
      pPVar9 = pPVar8 + uVar10 * 4 + 4;
      *(undefined4 *)(pPVar8 + uVar10 * 4) = 0x1c;
      if (0 < (long)sVar7) {
        this = _memcpy(pPVar8,pvVar6,sVar7);
      }
      *(PDF417TextCompactor **)param_3 = pPVar8;
      *(PDF417TextCompactor **)(param_3 + 8) = pPVar9;
      *(PDF417TextCompactor **)(param_3 + 0x10) = pPVar13;
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
        pPVar9 = *(PDF417TextCompactor **)(param_3 + 8);
        pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
        this = extraout_x0;
      }
    }
    else {
      pPVar9 = pPVar8 + 4;
      *(undefined4 *)pPVar8 = 0x1c;
      *(PDF417TextCompactor **)(param_3 + 8) = pPVar9;
    }
    if (pPVar9 == pPVar13) {
      pvVar6 = *(void **)param_3;
      sVar7 = (long)pPVar13 - (long)pvVar6;
      goto LAB_0000fb6c;
    }
    uVar5 = 0x19;
    break;
  case 1:
    iVar2 = *param_2;
    if (iVar2 == 3) goto LAB_0000f8d8;
    if (iVar2 != 2) {
      if (iVar2 != 0) {
        return;
      }
      pPVar8 = *(PDF417TextCompactor **)(param_3 + 8);
      pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
      if (pPVar8 != pPVar13) {
        uVar5 = 0x1c;
        goto LAB_0000f940;
      }
      pvVar6 = *(void **)param_3;
      sVar7 = (long)pPVar8 - (long)pvVar6;
      uVar10 = (long)sVar7 >> 2;
      uVar1 = uVar10 + 1;
      if (uVar1 >> 0x3e == 0) {
        if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
          uVar1 = (long)sVar7 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pPVar8 = (PDF417TextCompactor *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
          this = operator_new(uVar1 << 2);
          pPVar8 = this;
        }
        pPVar11 = pPVar8 + uVar10 * 4;
        pPVar13 = pPVar8 + uVar1 * 4;
        uVar5 = 0x1c;
        goto LAB_0000fc00;
      }
      goto LAB_0000fdc0;
    }
LAB_0000f898:
    puVar4 = *(undefined4 **)(param_3 + 8);
    if (puVar4 != *(undefined4 **)(param_3 + 0x10)) {
      uVar5 = 0x1c;
LAB_0000f924:
      *puVar4 = uVar5;
      *(undefined4 **)(param_3 + 8) = puVar4 + 1;
      return;
    }
    pvVar6 = *(void **)param_3;
    sVar7 = (long)puVar4 - (long)pvVar6;
LAB_0000fc4c:
    uVar10 = (long)sVar7 >> 2;
    uVar1 = uVar10 + 1;
    if (uVar1 >> 0x3e == 0) {
      if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
        uVar1 = (long)sVar7 >> 1;
      }
      if (0x1ffffffffffffffe < uVar10) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
        pvVar3 = operator_new(uVar1 << 2);
      }
      puVar4 = (undefined4 *)((long)pvVar3 + uVar10 * 4);
      pvVar12 = (void *)((long)pvVar3 + uVar1 * 4);
      uVar5 = 0x1c;
      goto LAB_0000fd64;
    }
    goto LAB_0000fdc0;
  case 2:
    iVar2 = *param_2;
    if (iVar2 != 3) {
      if (iVar2 == 1) goto LAB_0000f8f4;
      if (iVar2 != 0) {
        return;
      }
      goto LAB_0000f898;
    }
    puVar4 = *(undefined4 **)(param_3 + 8);
    if (puVar4 != *(undefined4 **)(param_3 + 0x10)) {
      uVar5 = 0x19;
      goto LAB_0000f924;
    }
    pvVar6 = *(void **)param_3;
    sVar7 = (long)puVar4 - (long)pvVar6;
LAB_0000fb6c:
    uVar10 = (long)sVar7 >> 2;
    uVar1 = uVar10 + 1;
    if (uVar1 >> 0x3e == 0) {
      if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
        uVar1 = (long)sVar7 >> 1;
      }
      if (0x1ffffffffffffffe < uVar10) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
        pvVar3 = operator_new(uVar1 << 2);
      }
      puVar4 = (undefined4 *)((long)pvVar3 + uVar10 * 4);
      pvVar12 = (void *)((long)pvVar3 + uVar1 * 4);
      uVar5 = 0x19;
LAB_0000fd64:
      *puVar4 = uVar5;
      if (0 < (long)sVar7) {
        _memcpy(pvVar3,pvVar6,sVar7);
      }
      *(void **)param_3 = pvVar3;
      *(undefined4 **)(param_3 + 8) = puVar4 + 1;
      *(void **)(param_3 + 0x10) = pvVar12;
      if (pvVar6 == (void *)0x0) {
        return;
      }
      operator_delete(pvVar6);
      return;
    }
LAB_0000fdc0:
    this = (PDF417TextCompactor *)
           std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error();
LAB_0000fdc8:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error((char *)this);
  case 3:
    iVar2 = *param_2;
    if (iVar2 == 2) {
      pPVar8 = *(PDF417TextCompactor **)(param_3 + 8);
      pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
      if (pPVar8 == pPVar13) {
        pvVar6 = *(void **)param_3;
        sVar7 = (long)pPVar8 - (long)pvVar6;
        uVar10 = (long)sVar7 >> 2;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3e != 0) goto LAB_0000fdc0;
        if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
          uVar1 = (long)sVar7 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pPVar8 = (PDF417TextCompactor *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
          this = operator_new(uVar1 << 2);
          pPVar8 = this;
        }
        pPVar11 = pPVar8 + uVar10 * 4;
        pPVar13 = pPVar8 + uVar1 * 4;
        uVar5 = 0x1d;
LAB_0000fc00:
        pPVar9 = pPVar11 + 4;
        *(undefined4 *)pPVar11 = uVar5;
        if (0 < (long)sVar7) {
          this = _memcpy(pPVar8,pvVar6,sVar7);
        }
        *(PDF417TextCompactor **)param_3 = pPVar8;
        *(PDF417TextCompactor **)(param_3 + 8) = pPVar9;
        *(PDF417TextCompactor **)(param_3 + 0x10) = pPVar13;
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
          pPVar9 = *(PDF417TextCompactor **)(param_3 + 8);
          pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
          this = extraout_x0_00;
        }
      }
      else {
        uVar5 = 0x1d;
LAB_0000f940:
        pPVar9 = pPVar8 + 4;
        *(undefined4 *)pPVar8 = uVar5;
        *(PDF417TextCompactor **)(param_3 + 8) = pPVar9;
      }
      if (pPVar9 == pPVar13) {
        pvVar6 = *(void **)param_3;
        sVar7 = (long)pPVar13 - (long)pvVar6;
        goto LAB_0000fc4c;
      }
      uVar5 = 0x1c;
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != 0) {
          return;
        }
        puVar4 = *(undefined4 **)(param_3 + 8);
        if (puVar4 != *(undefined4 **)(param_3 + 0x10)) {
          uVar5 = 0x1d;
          goto LAB_0000f924;
        }
        pvVar6 = *(void **)param_3;
        sVar7 = (long)puVar4 - (long)pvVar6;
        uVar10 = (long)sVar7 >> 2;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3e == 0) {
          if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
            uVar1 = (long)sVar7 >> 1;
          }
          if (0x1ffffffffffffffe < uVar10) {
            uVar1 = 0x3fffffffffffffff;
          }
          if (uVar1 == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
            pvVar3 = operator_new(uVar1 << 2);
          }
          puVar4 = (undefined4 *)((long)pvVar3 + uVar10 * 4);
          pvVar12 = (void *)((long)pvVar3 + uVar1 * 4);
          uVar5 = 0x1d;
          goto LAB_0000fd64;
        }
        goto LAB_0000fdc0;
      }
      pPVar8 = *(PDF417TextCompactor **)(param_3 + 8);
      pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
      if (pPVar8 == pPVar13) {
        pvVar6 = *(void **)param_3;
        sVar7 = (long)pPVar8 - (long)pvVar6;
        uVar10 = (long)sVar7 >> 2;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3e != 0) goto LAB_0000fdc0;
        if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
          uVar1 = (long)sVar7 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pPVar8 = (PDF417TextCompactor *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) goto LAB_0000fdc8;
          this = operator_new(uVar1 << 2);
          pPVar8 = this;
        }
        pPVar13 = pPVar8 + uVar1 * 4;
        pPVar9 = pPVar8 + uVar10 * 4 + 4;
        *(undefined4 *)(pPVar8 + uVar10 * 4) = 0x1d;
        if (0 < (long)sVar7) {
          this = _memcpy(pPVar8,pvVar6,sVar7);
        }
        *(PDF417TextCompactor **)param_3 = pPVar8;
        *(PDF417TextCompactor **)(param_3 + 8) = pPVar9;
        *(PDF417TextCompactor **)(param_3 + 0x10) = pPVar13;
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
          pPVar9 = *(PDF417TextCompactor **)(param_3 + 8);
          pPVar13 = *(PDF417TextCompactor **)(param_3 + 0x10);
          this = extraout_x0_01;
        }
      }
      else {
        pPVar9 = pPVar8 + 4;
        *(undefined4 *)pPVar8 = 0x1d;
        *(PDF417TextCompactor **)(param_3 + 8) = pPVar9;
      }
      if (pPVar9 == pPVar13) {
        pvVar6 = *(void **)param_3;
        sVar7 = (long)pPVar13 - (long)pvVar6;
        goto LAB_0000fd0c;
      }
      uVar5 = 0x1b;
    }
    break;
  default:
    goto switchD_0000f830_default;
  }
  *(undefined4 *)pPVar9 = uVar5;
  *(PDF417TextCompactor **)(param_3 + 8) = pPVar9 + 4;
switchD_0000f830_default:
  return;
}



/* ============================================================ */
/* Function: canHandle @ 0000fdcc */

/* PDF417TextCompactor::canHandle(unsigned char) */

bool __thiscall PDF417TextCompactor::canHandle(PDF417TextCompactor *this,uchar param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = (ulong)(uint)(int)(char)param_1;
  lVar2 = std::string::find('P',uVar3);
  if (((lVar2 == -1) && (lVar2 = std::string::find('h',uVar3), lVar2 == -1)) &&
     (lVar2 = std::string::find(-0x80,uVar3), lVar2 == -1)) {
    lVar2 = std::string::find(-0x68,uVar3);
    bVar1 = lVar2 != -1;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000fe60 */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000fe6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00014038,PTR__length_error_00014000);
}



/* ============================================================ */
/* Function: length_error @ 0000feb4 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00014080 + 0x10);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000fee0 */

/* std::__vector_base<unsigned int, std::allocator<unsigned int> >::__throw_length_error() const */

void std::__vector_base<unsigned_int,std::allocator<unsigned_int>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_pdf417textcompactor.cpp @ 0000feec */

void __GLOBAL__sub_I_pdf417textcompactor_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<std::nullptr_t>
            ((string *)&PDF417TextCompactor::alphaSet,"ABCDEFGHIJKLMNOPQRSTUVWXYZ ");
  puVar1 = PTR__string_00014008;
  ___cxa_atexit(PTR__string_00014008,&PDF417TextCompactor::alphaSet,0);
  std::string::string<std::nullptr_t>
            ((string *)&PDF417TextCompactor::lowerSet,"abcdefghijklmnopqrstuvwxyz ");
  ___cxa_atexit(puVar1,&PDF417TextCompactor::lowerSet,0);
  std::string::string<std::nullptr_t>
            ((string *)&PDF417TextCompactor::mixedSet,"0123456789&\r\t,:#-.$/+%*=^ ");
  ___cxa_atexit(puVar1,&PDF417TextCompactor::mixedSet,0);
  std::string::string<std::nullptr_t>
            ((string *)&PDF417TextCompactor::punctuationSet,";<>@[\\]_`~!\r\t,:\n-.$/\"|*()?{}\'");
  ___cxa_atexit(puVar1,&PDF417TextCompactor::punctuationSet,0);
  return;
}



/* ============================================================ */
/* Function: PDF417XSequenceBuilder @ 0000ffb8 */

/* PDF417XSequenceBuilder::PDF417XSequenceBuilder() */

void __thiscall PDF417XSequenceBuilder::PDF417XSequenceBuilder(PDF417XSequenceBuilder *this)

{
  *(undefined ***)this = &PTR__PDF417XSequenceBuilder_000149c8;
  return;
}



/* ============================================================ */
/* Function: PDF417XSequenceBuilder @ 0000ffc8 */

/* PDF417XSequenceBuilder::PDF417XSequenceBuilder() */

void __thiscall PDF417XSequenceBuilder::PDF417XSequenceBuilder(PDF417XSequenceBuilder *this)

{
  *(undefined ***)this = &PTR__PDF417XSequenceBuilder_000149c8;
  return;
}



/* ============================================================ */
/* Function: ~PDF417XSequenceBuilder @ 0000ffd8 */

/* PDF417XSequenceBuilder::~PDF417XSequenceBuilder() */

void __thiscall PDF417XSequenceBuilder::~PDF417XSequenceBuilder(PDF417XSequenceBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417XSequenceBuilder @ 0000ffdc */

/* PDF417XSequenceBuilder::~PDF417XSequenceBuilder() */

void __thiscall PDF417XSequenceBuilder::~PDF417XSequenceBuilder(PDF417XSequenceBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PDF417XSequenceBuilder @ 0000ffe0 */

/* PDF417XSequenceBuilder::~PDF417XSequenceBuilder() */

void __thiscall PDF417XSequenceBuilder::~PDF417XSequenceBuilder(PDF417XSequenceBuilder *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: build @ 0000ffe4 */

/* PDF417XSequenceBuilder::build(std::vector<unsigned int, std::allocator<unsigned int> >&, int,
   int, int, std::string&) */

PDF417XSequenceBuilder * __thiscall
PDF417XSequenceBuilder::build
          (PDF417XSequenceBuilder *this,vector *param_1,int param_2,int param_3,int param_4,
          string *param_5)

{
  uint uVar1;
  PDF417XSequenceBuilder *pPVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < param_3) {
    uVar4 = 0;
    do {
      pPVar2 = (PDF417XSequenceBuilder *)std::string::append((char *)param_5);
      pPVar2 = (PDF417XSequenceBuilder *)getLeftIndicator(pPVar2,uVar4,param_3,param_4,param_2);
      getRightIndicator(pPVar2,uVar4,param_3,param_4,param_2);
      uVar1 = uVar4 % 3;
      if (uVar1 == 2) {
        std::string::append((char *)param_5);
        iVar3 = param_2;
        if (0 < param_2) {
          do {
            std::string::append((char *)param_5);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
LAB_000101dc:
        std::string::append((char *)param_5);
      }
      else {
        if (uVar1 == 1) {
          std::string::append((char *)param_5);
          iVar3 = param_2;
          if (0 < param_2) {
            do {
              std::string::append((char *)param_5);
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          goto LAB_000101dc;
        }
        if (uVar1 == 0) {
          std::string::append((char *)param_5);
          iVar3 = param_2;
          if (0 < param_2) {
            do {
              std::string::append((char *)param_5);
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          goto LAB_000101dc;
        }
      }
      std::string::append((char *)param_5);
      this = (PDF417XSequenceBuilder *)std::string::append((char *)param_5);
      uVar4 = uVar4 + 1;
    } while (uVar4 != param_3);
  }
  return this;
}



/* ============================================================ */
/* Function: getLeftIndicator @ 00010250 */

/* PDF417XSequenceBuilder::getLeftIndicator(int, int, int, int) */

int __thiscall
PDF417XSequenceBuilder::getLeftIndicator
          (PDF417XSequenceBuilder *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = -(param_1 >> 0x1f);
  iVar5 = param_1 / 3 + (param_1 >> 0x1f);
  iVar1 = iVar5 + iVar4;
  iVar3 = param_1 + iVar1 * -3;
  if (iVar3 != 2) {
    iVar2 = param_2 + -1;
    iVar7 = -(iVar2 >> 0x1f);
    iVar6 = iVar2 / 3 + (iVar2 >> 0x1f);
    iVar1 = 0;
    if (iVar3 == 0) {
      iVar1 = iVar6 + iVar7 + (param_1 / 3) * 0x1e;
    }
    iVar4 = iVar2 + (iVar6 + iVar7) * -3 + (iVar5 + iVar4) * 0x1e + param_3 * 3;
    if (iVar3 != 1) {
      iVar4 = iVar1;
    }
    return iVar4;
  }
  return param_4 + iVar1 * 0x1e + -1;
}



/* ============================================================ */
/* Function: getRightIndicator @ 000102d8 */

/* PDF417XSequenceBuilder::getRightIndicator(int, int, int, int) */

int __thiscall
PDF417XSequenceBuilder::getRightIndicator
          (PDF417XSequenceBuilder *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = -(param_1 >> 0x1f);
  iVar5 = param_1 / 3 + (param_1 >> 0x1f);
  iVar1 = iVar5 + iVar4;
  iVar3 = param_1 + iVar1 * -3;
  if (iVar3 != 0) {
    iVar2 = param_2 + -1;
    iVar7 = -(iVar2 >> 0x1f);
    iVar6 = iVar2 / 3 + (iVar2 >> 0x1f);
    iVar1 = 0;
    if (iVar3 == 1) {
      iVar1 = iVar6 + iVar7 + (param_1 / 3) * 0x1e;
    }
    iVar4 = iVar2 + (iVar6 + iVar7) * -3 + (iVar5 + iVar4) * 0x1e + param_3 * 3;
    if (iVar3 != 2) {
      iVar4 = iVar1;
    }
    return iVar4;
  }
  return param_4 + iVar1 * 0x1e + -1;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001035c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec const&) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,AutoPMPGenParamRec *param_1)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0();
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001036c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, bool) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,bool param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001037c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned char) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,uchar param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001038c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned short) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,ushort param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001039c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned int) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,uint param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000103ac */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, unsigned long long) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,ulonglong param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0();
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000103bc */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, signed char) [clone .cold.1] */

void __thiscall AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0();
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000103cc */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, short) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,short param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000103dc */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, int) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,int param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000103ec */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, long long) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,longlong param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0();
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 000103fc */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, double) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,double param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0();
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001040c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, char) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,char param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0(this,param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001041c */

/* AutoPMPGenParamRec::AutoPMPGenParamRec(std::string const&, std::vector<char, std::allocator<char>
   > const&) [clone .cold.1] */

void __thiscall
AutoPMPGenParamRec::AutoPMPGenParamRec(AutoPMPGenParamRec *this,string *param_1,vector *param_2)

{
  if (-1 < (char)this[0x17]) {
    return;
  }
  _OUTLINED_FUNCTION_0();
  return;
}



/* ============================================================ */
/* Function: ~EncoderGenParams @ 0001042c */

/* EncoderGenParams::~EncoderGenParams() */

void __thiscall EncoderGenParams::~EncoderGenParams(EncoderGenParams *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10430);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~EncoderGenParams @ 00010430 */

/* EncoderGenParams::~EncoderGenParams() */

void __thiscall EncoderGenParams::~EncoderGenParams(EncoderGenParams *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10434);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: toBase900 @ 00010434 */

/* PDF417NumericCompactor::toBase900(long) */

void PDF417NumericCompactor::toBase900(long param_1)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10438);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: __Unwind_Resume @ 00010438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x00010440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00018000)();
  return;
}



/* ============================================================ */
/* Function: find @ 00010444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::find(char, unsigned long) const */

void std::string::find(char param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001044c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_find_00018008)(param_1);
  return;
}



/* ============================================================ */
/* Function: compare @ 00010450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(char const*) const */

void std::string::compare(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_00018010)();
  return;
}



/* ============================================================ */
/* Function: compare @ 0001045c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

void std::string::compare(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00010464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_00018018)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00010468 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00018020)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00010474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__basic_string_common<true>::__throw_length_error() const */

void std::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001047c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00018028)();
  return;
}



/* ============================================================ */
/* Function: use_facet @ 00010480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::use_facet(std::locale::id&) const */

void std::locale::use_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_use_facet_00018030)();
  return;
}



/* ============================================================ */
/* Function: getloc @ 0001048c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::getloc() const */

void std::ios_base::getloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_getloc_00018038)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 00010498 */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000104a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_00018040)();
  return;
}



/* ============================================================ */
/* Function: append @ 000104a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::append(char const*) */

void std::string::append(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000104ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_append_00018048)();
  return;
}



/* ============================================================ */
/* Function: resize @ 000104b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::resize(unsigned long, char) */

void std::string::resize(ulong param_1,char param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000104b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_resize_00018050)(param_1,param_2);
  return;
}



/* ============================================================ */
/* Function: push_back @ 000104bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::push_back(char) */

void std::string::push_back(char param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000104c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_push_back_00018058)(param_1);
  return;
}



/* ============================================================ */
/* Function: string @ 000104c8 */

/* std::string::string(std::string const&) */

void __thiscall std::string::string(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_string_00018060)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 000104d4 */

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000104dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__00018068)();
  return;
}



/* ============================================================ */
/* Function: sentry @ 000104e0 */

/* std::ostream::sentry::sentry(std::ostream&) */

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000104e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_sentry_00018070)();
  return;
}



/* ============================================================ */
/* Function: ~sentry @ 000104ec */

/* std::ostream::sentry::~sentry() */

void __thiscall std::ostream::sentry::~sentry(sentry *this)

{
                    /* WARNING: Could not recover jumptable at 0x000104f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sentry_00018078)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000104f8 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall std::ostream::operator<<(ostream *this,bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00018080)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00010504 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(double) */

void __thiscall std::ostream::operator<<(ostream *this,double param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001050c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00018088)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00010510 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall std::ostream::operator<<(ostream *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00018090)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0001051c */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall std::ostream::operator<<(ostream *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00018098)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00010528 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(short) */

void __thiscall std::ostream::operator<<(ostream *this,short param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_000180a0)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00010534 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall std::ostream::operator<<(ostream *this,ushort param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001053c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_000180a8)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00010540 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(long long) */

void __thiscall std::ostream::operator<<(ostream *this,longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_000180b0)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0001054c */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long) */

void __thiscall std::ostream::operator<<(ostream *this,ulonglong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_000180b8)();
  return;
}



/* ============================================================ */
/* Function: ~iostream @ 00010558 */

/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Could not recover jumptable at 0x00010560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__iostream_000180c0)();
  return;
}



/* ============================================================ */
/* Function: streambuf @ 00010564 */

/* std::streambuf::streambuf() */

void __thiscall std::streambuf::streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001056c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_streambuf_000180c8)();
  return;
}



/* ============================================================ */
/* Function: ~streambuf @ 00010570 */

/* std::streambuf::~streambuf() */

void __thiscall std::streambuf::~streambuf(streambuf *this)

{
                    /* WARNING: Could not recover jumptable at 0x00010578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__streambuf_000180d0)();
  return;
}



/* ============================================================ */
/* Function: ~locale @ 0001057c */

/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x00010584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__locale_000180d8)();
  return;
}



/* ============================================================ */
/* Function: __set_badbit_and_consider_rethrow @ 00010588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::__set_badbit_and_consider_rethrow() */

void std::ios_base::__set_badbit_and_consider_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___set_badbit_and_consider_rethrow_000180e0)();
  return;
}



/* ============================================================ */
/* Function: init @ 00010594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::init(void*) */

void std::ios_base::init(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001059c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_init_000180e8)();
  return;
}



/* ============================================================ */
/* Function: clear @ 000105a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::clear(unsigned int) */

void std::ios_base::clear(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000105a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_clear_000180f0)(param_1);
  return;
}



/* ============================================================ */
/* Function: ~ios @ 000105ac */

/* std::ios::~ios() */

void __thiscall std::ios::~ios(ios *this)

{
                    /* WARNING: Could not recover jumptable at 0x000105b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ios_000180f8)();
  return;
}



/* ============================================================ */
/* Function: terminate @ 000105b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_00018100)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 000105c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000105cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___00018108)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 000105d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000105d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_00018110)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 000105dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000105e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___00018118)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 000105e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000105f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_00018120)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 000105f4 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_00018128)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 00010600 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_00018130)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 0001060c */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_00018138)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_call_unexpected @ 00010618 */

void ___cxa_call_unexpected(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_call_unexpected_00018140)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 00010624 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001062c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00018148)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 00010630 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00018150)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 0001063c */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00018158)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00010648 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00018160)();
  return;
}



/* ============================================================ */
/* Function: _atoi @ 00010654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _atoi(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001065c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__atoi_00018168)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _bzero @ 00010660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00010668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_00018170)();
  return;
}



/* ============================================================ */
/* Function: _memcmp @ 0001066c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_00018178)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 00010678 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00018180)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memmove @ 00010684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001068c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_00018188)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 00010690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00018190)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _strlen @ 0001069c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000106a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00018198)();
  return sVar1;
}



/* ============================================================ */
/* Function: ~length_error @ 00034000 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~string @ 00034008 */

/* WARNING: Control flow encountered bad instruction data */
/* std::string::~string() */

void __thiscall std::string::~string(string *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 00034010 */

/* WARNING: Control flow encountered bad instruction data */
/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 00034018 */

/* WARNING: Control flow encountered bad instruction data */
/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 00034020 */

/* WARNING: Control flow encountered bad instruction data */
/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 00034028 */

/* WARNING: Control flow encountered bad instruction data */
/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 00034030 */

/* WARNING: Control flow encountered bad instruction data */
/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 00034038 */

/* WARNING: Control flow encountered bad instruction data */
/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: sync @ 00034040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::sync() */

void std::streambuf::sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: imbue @ 00034048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::imbue(std::locale const&) */

void std::streambuf::imbue(locale *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: uflow @ 00034050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::uflow() */

void std::streambuf::uflow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: setbuf @ 00034058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::setbuf(char*, long) */

void std::streambuf::setbuf(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsgetn @ 00034060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::xsgetn(char*, long) */

void std::streambuf::xsgetn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: xsputn @ 00034068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::xsputn(char const*, long) */

void std::streambuf::xsputn(char *param_1,long param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: showmanyc @ 00034070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf::showmanyc() */

void std::streambuf::showmanyc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 000340c8 */

/* WARNING: Control flow encountered bad instruction data */
/* non-virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 000340d0 */

/* WARNING: Control flow encountered bad instruction data */
/* non-virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 000340d8 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::istream::~istream() */

void std::istream::~istream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~istream @ 000340e0 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::istream::~istream() */

void std::istream::~istream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 000340e8 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::ostream::~ostream() */

void std::ostream::~ostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~ostream @ 000340f0 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::ostream::~ostream() */

void std::ostream::~ostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 000340f8 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================ */
/* Function: ~iostream @ 00034100 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to std::iostream::~iostream() */

void std::iostream::~iostream(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 453 of 453 functions */
