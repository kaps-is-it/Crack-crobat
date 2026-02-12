/*
 * Program: DataMatrix
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section4_inputs/AcroForm.acroplugin/Contents/MacOS/PMP/DataMatrix.pmp/Contents/MacOS/DataMatrix
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: DataMatrixAsciiCompactor @ 00002da4 */

/* DataMatrixAsciiCompactor::DataMatrixAsciiCompactor() */

void __thiscall DataMatrixAsciiCompactor::DataMatrixAsciiCompactor(DataMatrixAsciiCompactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_000800a0;
  return;
}



/* ============================================================ */
/* Function: DataMatrixAsciiCompactor @ 00002dc4 */

/* DataMatrixAsciiCompactor::DataMatrixAsciiCompactor() */

void __thiscall DataMatrixAsciiCompactor::DataMatrixAsciiCompactor(DataMatrixAsciiCompactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_000800a0;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixAsciiCompactor @ 00002de4 */

/* DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor() */

DataMatrixAsciiCompactor * __thiscall
DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor(DataMatrixAsciiCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixAsciiCompactor @ 00002de8 */

/* DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor() */

DataMatrixAsciiCompactor * __thiscall
DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor(DataMatrixAsciiCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixAsciiCompactor @ 00002dec */

/* DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor() */

void __thiscall DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor(DataMatrixAsciiCompactor *this)

{
  DataMatrixBaseCompactor::~DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: compact @ 00002e24 */

/* DataMatrixAsciiCompactor::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

void __thiscall DataMatrixAsciiCompactor::compact(DataMatrixAsciiCompactor *this,vector *param_1)

{
  ulong uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  ulong uVar5;
  int iVar6;
  void *pvVar7;
  _Unwind_Exception *exception_object;
  vector *pvVar8;
  long lVar9;
  long lVar10;
  byte bVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  DataMatrixPadder aDStack_70 [13];
  byte local_63;
  byte local_62;
  undefined1 local_61;
  
  pvVar8 = (vector *)(this + 8);
  lVar10 = *(long *)pvVar8;
  lVar9 = *(long *)(this + 0x10);
  if (*(long *)(this + 0x10) != lVar10) {
    *(long *)(this + 0x10) = lVar10;
    lVar9 = lVar10;
  }
  iVar6 = (int)lVar9;
  this[0x24] = (DataMatrixAsciiCompactor)0x0;
  lVar9 = *(long *)param_1;
  uVar5 = *(long *)(param_1 + 8) - lVar9;
  if (*(long *)(param_1 + 8) != lVar9) {
    uVar14 = 0;
    do {
      bVar11 = *(byte *)(lVar9 + uVar14);
      if ((int)(char)bVar11 - 0x30U < 10) {
        uVar1 = uVar14 + 1;
        if ((uVar5 <= uVar1) || (9 < *(byte *)(lVar9 + uVar1) - 0x30)) goto LAB_00002fc8;
        local_61 = 0;
        local_63 = bVar11;
        local_62 = *(byte *)(lVar9 + uVar1);
        iVar6 = _atoi((char *)&local_63);
        cVar4 = (char)iVar6 + -0x7e;
        pcVar2 = *(char **)(this + 0x10);
        uVar14 = uVar1;
        if (pcVar2 == *(char **)(this + 0x18)) {
          pvVar12 = *(void **)pvVar8;
          uVar13 = (long)pcVar2 - (long)pvVar12;
          uVar1 = uVar13 + 1;
          if ((long)uVar1 < 0) goto LAB_00003128;
          if (uVar1 <= uVar13 * 2) {
            uVar1 = uVar13 * 2;
          }
          if (0x3ffffffffffffffe < uVar13) {
            uVar1 = 0x7fffffffffffffff;
          }
          if (uVar1 == 0) {
            pvVar7 = (void *)0x0;
          }
          else {
            pvVar7 = operator_new(uVar1);
          }
          *(char *)((long)pvVar7 + uVar13) = cVar4;
          if (0 < (long)uVar13) {
            _memcpy(pvVar7,pvVar12,uVar13);
          }
          *(void **)(this + 8) = pvVar7;
          *(char **)(this + 0x10) = (char *)((long)pvVar7 + uVar13) + 1;
          *(ulong *)(this + 0x18) = (long)pvVar7 + uVar1;
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
        }
        else {
          *pcVar2 = cVar4;
          *(char **)(this + 0x10) = pcVar2 + 1;
        }
      }
      else {
        if ((char)bVar11 < 0) {
          bVar11 = bVar11 ^ 0x80;
          puVar3 = *(undefined1 **)(this + 0x10);
          if (puVar3 == *(undefined1 **)(this + 0x18)) {
            pvVar12 = *(void **)pvVar8;
            uVar13 = (long)puVar3 - (long)pvVar12;
            uVar1 = uVar13 + 1;
            if ((long)uVar1 < 0) goto LAB_00003128;
            if (uVar1 <= uVar13 * 2) {
              uVar1 = uVar13 * 2;
            }
            if (0x3ffffffffffffffe < uVar13) {
              uVar1 = 0x7fffffffffffffff;
            }
            if (uVar1 == 0) {
              pvVar7 = (void *)0x0;
            }
            else {
              pvVar7 = operator_new(uVar1);
            }
            *(undefined1 *)((long)pvVar7 + uVar13) = 0xeb;
            if (0 < (long)uVar13) {
              _memcpy(pvVar7,pvVar12,uVar13);
            }
            *(void **)(this + 8) = pvVar7;
            *(undefined1 **)(this + 0x10) = (undefined1 *)((long)pvVar7 + uVar13) + 1;
            *(ulong *)(this + 0x18) = (long)pvVar7 + uVar1;
            if (pvVar12 != (void *)0x0) {
              operator_delete(pvVar12);
            }
          }
          else {
            *puVar3 = 0xeb;
            *(undefined1 **)(this + 0x10) = puVar3 + 1;
          }
        }
LAB_00002fc8:
        pcVar2 = *(char **)(this + 0x10);
        if (pcVar2 == *(char **)(this + 0x18)) {
          pvVar12 = *(void **)pvVar8;
          uVar13 = (long)pcVar2 - (long)pvVar12;
          uVar1 = uVar13 + 1;
          if ((long)uVar1 < 0) {
LAB_00003128:
            exception_object =
                 (_Unwind_Exception *)
                 std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                 __throw_length_error();
            DataMatrixPadder::~DataMatrixPadder(aDStack_70);
            __Unwind_Resume(exception_object);
                    /* WARNING: Subroutine does not return */
            ___clang_call_terminate();
          }
          if (uVar1 <= uVar13 * 2) {
            uVar1 = uVar13 * 2;
          }
          if (0x3ffffffffffffffe < uVar13) {
            uVar1 = 0x7fffffffffffffff;
          }
          if (uVar1 == 0) {
            pvVar7 = (void *)0x0;
          }
          else {
            pvVar7 = operator_new(uVar1);
          }
          *(char *)((long)pvVar7 + uVar13) = bVar11 + 1;
          if (0 < (long)uVar13) {
            _memcpy(pvVar7,pvVar12,uVar13);
          }
          *(void **)(this + 8) = pvVar7;
          *(char **)(this + 0x10) = (char *)((long)pvVar7 + uVar13) + 1;
          *(ulong *)(this + 0x18) = (long)pvVar7 + uVar1;
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
        }
        else {
          *pcVar2 = bVar11 + 1;
          *(char **)(this + 0x10) = pcVar2 + 1;
        }
      }
      uVar14 = uVar14 + 1;
      if (uVar5 <= uVar14) goto LAB_000030bc;
      lVar9 = *(long *)param_1;
    } while( true );
  }
LAB_000030c0:
  iVar6 = (**(code **)(*(long *)this + 0x30))(this,iVar6 - (int)lVar10);
  *(int *)(this + 0x20) = iVar6;
  if (iVar6 != -1) {
    DataMatrixPadder::DataMatrixPadder(aDStack_70);
    DataMatrixPadder::addPadding(aDStack_70,pvVar8,*(int *)(this + 0x20));
    this[0x24] = (DataMatrixAsciiCompactor)0x1;
    DataMatrixPadder::~DataMatrixPadder(aDStack_70);
  }
  return;
LAB_000030bc:
  lVar10 = *(long *)(this + 8);
  iVar6 = (int)*(undefined8 *)(this + 0x10);
  goto LAB_000030c0;
}



/* ============================================================ */
/* Function: ___clang_call_terminate @ 00003148 */

void ___clang_call_terminate(void)

{
  ___cxa_begin_catch();
  std::terminate();
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00003154 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: DataMatrixBaseCompactor @ 00003160 */

/* DataMatrixBaseCompactor::DataMatrixBaseCompactor() */

void __thiscall DataMatrixBaseCompactor::DataMatrixBaseCompactor(DataMatrixBaseCompactor *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  this[0x24] = (DataMatrixBaseCompactor)0x0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixBaseCompactor @ 00003180 */

/* DataMatrixBaseCompactor::~DataMatrixBaseCompactor() */

DataMatrixBaseCompactor * __thiscall
DataMatrixBaseCompactor::~DataMatrixBaseCompactor(DataMatrixBaseCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixBaseCompactor @ 000031bc */

/* DataMatrixBaseCompactor::~DataMatrixBaseCompactor() */

void __thiscall DataMatrixBaseCompactor::~DataMatrixBaseCompactor(DataMatrixBaseCompactor *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x31c0);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~DataMatrixBaseCompactor @ 000031c0 */

/* DataMatrixBaseCompactor::~DataMatrixBaseCompactor() */

void __thiscall DataMatrixBaseCompactor::~DataMatrixBaseCompactor(DataMatrixBaseCompactor *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x31c4);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: getCodeWords @ 000031c4 */

/* DataMatrixBaseCompactor::getCodeWords(std::vector<unsigned char, std::allocator<unsigned char>
   >&) const */

void __thiscall DataMatrixBaseCompactor::getCodeWords(DataMatrixBaseCompactor *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  iVar5 = (int)(lVar2 - lVar1);
  uVar3 = (ulong)iVar5;
  uVar4 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
    if (uVar3 < uVar4) {
      *(ulong *)(param_1 + 8) = *(long *)param_1 + uVar3;
    }
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,uVar3 - uVar4);
  }
  if (0 < iVar5) {
    uVar3 = 0;
    do {
      *(undefined1 *)(*(long *)param_1 + uVar3) = *(undefined1 *)(*(long *)(this + 8) + uVar3);
      uVar3 = uVar3 + 1;
    } while ((lVar2 - lVar1 & 0xffffffffU) != uVar3);
  }
  return;
}



/* ============================================================ */
/* Function: isValid @ 0000324c */

/* DataMatrixBaseCompactor::isValid() const */

DataMatrixBaseCompactor __thiscall DataMatrixBaseCompactor::isValid(DataMatrixBaseCompactor *this)

{
  return this[0x24];
}



/* ============================================================ */
/* Function: getSymbolSize @ 00003254 */

/* DataMatrixBaseCompactor::getSymbolSize() const */

undefined4 __thiscall DataMatrixBaseCompactor::getSymbolSize(DataMatrixBaseCompactor *this)

{
  return *(undefined4 *)(this + 0x20);
}



/* ============================================================ */
/* Function: findSymbolSize @ 0000325c */

/* DataMatrixBaseCompactor::findSymbolSize(int) */

long __thiscall DataMatrixBaseCompactor::findSymbolSize(DataMatrixBaseCompactor *this,int param_1)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (param_1 <= (int)(&DataMatrixInfo::DATA_SYMBOLS)[lVar1]) {
      return lVar1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x18);
  return 0xffffffff;
}



/* ============================================================ */
/* Function: __append @ 00003288 */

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
/* Function: __throw_length_error @ 00003390 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: DataMatrixByteCompactor @ 0000339c */

/* DataMatrixByteCompactor::DataMatrixByteCompactor() */

void __thiscall DataMatrixByteCompactor::DataMatrixByteCompactor(DataMatrixByteCompactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_00080170;
  return;
}



/* ============================================================ */
/* Function: DataMatrixByteCompactor @ 000033bc */

/* DataMatrixByteCompactor::DataMatrixByteCompactor() */

void __thiscall DataMatrixByteCompactor::DataMatrixByteCompactor(DataMatrixByteCompactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_00080170;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixByteCompactor @ 000033dc */

/* DataMatrixByteCompactor::~DataMatrixByteCompactor() */

DataMatrixByteCompactor * __thiscall
DataMatrixByteCompactor::~DataMatrixByteCompactor(DataMatrixByteCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixByteCompactor @ 000033e0 */

/* DataMatrixByteCompactor::~DataMatrixByteCompactor() */

DataMatrixByteCompactor * __thiscall
DataMatrixByteCompactor::~DataMatrixByteCompactor(DataMatrixByteCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixByteCompactor @ 000033e4 */

/* DataMatrixByteCompactor::~DataMatrixByteCompactor() */

void __thiscall DataMatrixByteCompactor::~DataMatrixByteCompactor(DataMatrixByteCompactor *this)

{
  DataMatrixBaseCompactor::~DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: compact @ 0000341c */

/* DataMatrixByteCompactor::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

void __thiscall DataMatrixByteCompactor::compact(DataMatrixByteCompactor *this,vector *param_1)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  _Unwind_Exception *exception_object;
  vector *pvVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  void *pvVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  uint uVar15;
  DataMatrixPadder aDStack_68 [8];
  
  pvVar7 = (vector *)(this + 8);
  puVar9 = *(undefined1 **)pvVar7;
  puVar8 = *(undefined1 **)(this + 0x10);
  if (*(undefined1 **)(this + 0x10) != puVar9) {
    *(undefined1 **)(this + 0x10) = puVar9;
    puVar8 = puVar9;
  }
  this[0x24] = (DataMatrixByteCompactor)0x0;
  uVar3 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar3 != 0) {
    if (puVar8 == *(undefined1 **)(this + 0x18)) {
      uVar11 = (long)puVar8 - (long)puVar9;
      uVar14 = uVar11 + 1;
      if ((long)uVar14 < 0) goto LAB_0000387c;
      if (uVar14 <= uVar11 * 2) {
        uVar14 = uVar11 * 2;
      }
      if (0x3ffffffffffffffe < uVar11) {
        uVar14 = 0x7fffffffffffffff;
      }
      if (uVar14 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar14);
      }
      *(undefined1 *)((long)pvVar10 + uVar11) = 0xe7;
      if (0 < (long)uVar11) {
        _memcpy(pvVar10,puVar9,uVar11);
      }
      *(void **)(this + 8) = pvVar10;
      *(undefined1 **)(this + 0x10) = (undefined1 *)((long)pvVar10 + uVar11) + 1;
      *(ulong *)(this + 0x18) = (long)pvVar10 + uVar14;
      if (puVar9 != (undefined1 *)0x0) {
        operator_delete(puVar9);
      }
    }
    else {
      *puVar8 = 0xe7;
      *(undefined1 **)(this + 0x10) = puVar8 + 1;
    }
    if (uVar3 < 0xfa) {
      cVar2 = (char)uVar3 + ',';
      pcVar1 = *(char **)(this + 0x10);
      if (pcVar1 == *(char **)(this + 0x18)) {
        pvVar10 = *(void **)pvVar7;
        uVar11 = (long)pcVar1 - (long)pvVar10;
        uVar14 = uVar11 + 1;
        if ((long)uVar14 < 0) {
LAB_0000387c:
          exception_object =
               (_Unwind_Exception *)
               std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                         ();
          DataMatrixPadder::~DataMatrixPadder(aDStack_68);
          __Unwind_Resume(exception_object);
                    /* WARNING: Subroutine does not return */
          ___clang_call_terminate();
        }
        if (uVar14 <= uVar11 * 2) {
          uVar14 = uVar11 * 2;
        }
        if (0x3ffffffffffffffe < uVar11) {
          uVar14 = 0x7fffffffffffffff;
        }
        if (uVar14 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = operator_new(uVar14);
        }
        *(char *)((long)pvVar6 + uVar11) = cVar2;
        if (0 < (long)uVar11) {
          _memcpy(pvVar6,pvVar10,uVar11);
        }
        *(void **)(this + 8) = pvVar6;
        *(char **)(this + 0x10) = (char *)((long)pvVar6 + uVar11) + 1;
        *(ulong *)(this + 0x18) = (long)pvVar6 + uVar14;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
      }
      else {
        *pcVar1 = cVar2;
        *(char **)(this + 0x10) = pcVar1 + 1;
      }
      iVar5 = 3;
    }
    else {
      if (0x613 < uVar3) {
        return;
      }
      cVar4 = (char)(((uint)uVar3 >> 1 & 0x7fff) / 0x7d);
      cVar2 = cVar4 + '%';
      pcVar1 = *(char **)(this + 0x10);
      if (pcVar1 == *(char **)(this + 0x18)) {
        pvVar10 = *(void **)pvVar7;
        uVar11 = (long)pcVar1 - (long)pvVar10;
        uVar14 = uVar11 + 1;
        if ((long)uVar14 < 0) goto LAB_0000387c;
        if (uVar14 <= uVar11 * 2) {
          uVar14 = uVar11 * 2;
        }
        if (0x3ffffffffffffffe < uVar11) {
          uVar14 = 0x7fffffffffffffff;
        }
        if (uVar14 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = operator_new(uVar14);
        }
        pcVar13 = (char *)((long)pvVar6 + uVar11) + 1;
        *(char *)((long)pvVar6 + uVar11) = cVar2;
        if (0 < (long)uVar11) {
          _memcpy(pvVar6,pvVar10,uVar11);
        }
        *(void **)(this + 8) = pvVar6;
        *(char **)(this + 0x10) = pcVar13;
        *(ulong *)(this + 0x18) = (long)pvVar6 + uVar14;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pcVar13 = *(char **)(this + 0x10);
        }
      }
      else {
        pcVar13 = pcVar1 + 1;
        *pcVar1 = cVar2;
        *(char **)(this + 0x10) = pcVar13;
      }
      cVar2 = (char)uVar3 + cVar4 * '\x06' + -0x3f;
      if (pcVar13 == *(char **)(this + 0x18)) {
        pvVar10 = *(void **)pvVar7;
        uVar11 = (long)pcVar13 - (long)pvVar10;
        uVar14 = uVar11 + 1;
        if ((long)uVar14 < 0) goto LAB_0000387c;
        if (uVar14 <= uVar11 * 2) {
          uVar14 = uVar11 * 2;
        }
        if (0x3ffffffffffffffe < uVar11) {
          uVar14 = 0x7fffffffffffffff;
        }
        if (uVar14 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = operator_new(uVar14);
        }
        *(char *)((long)pvVar6 + uVar11) = cVar2;
        if (0 < (long)uVar11) {
          _memcpy(pvVar6,pvVar10,uVar11);
        }
        *(void **)(this + 8) = pvVar6;
        *(char **)(this + 0x10) = (char *)((long)pvVar6 + uVar11) + 1;
        *(ulong *)(this + 0x18) = (long)pvVar6 + uVar14;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
      }
      else {
        *pcVar13 = cVar2;
        *(char **)(this + 0x10) = pcVar13 + 1;
      }
      iVar5 = 4;
    }
    uVar14 = 0;
    uVar15 = iVar5 * 0x95;
    do {
      cVar2 = (char)uVar15 + (char)(uVar15 / 0xff) + *(char *)(*(long *)param_1 + uVar14) + '\x01';
      pcVar1 = *(char **)(this + 0x10);
      if (pcVar1 == *(char **)(this + 0x18)) {
        pvVar10 = *(void **)pvVar7;
        uVar12 = (long)pcVar1 - (long)pvVar10;
        uVar11 = uVar12 + 1;
        if ((long)uVar11 < 0) goto LAB_0000387c;
        if (uVar11 <= uVar12 * 2) {
          uVar11 = uVar12 * 2;
        }
        if (0x3ffffffffffffffe < uVar12) {
          uVar11 = 0x7fffffffffffffff;
        }
        if (uVar11 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = operator_new(uVar11);
        }
        *(char *)((long)pvVar6 + uVar12) = cVar2;
        if (0 < (long)uVar12) {
          _memcpy(pvVar6,pvVar10,uVar12);
        }
        *(void **)(this + 8) = pvVar6;
        *(char **)(this + 0x10) = (char *)((long)pvVar6 + uVar12) + 1;
        *(ulong *)(this + 0x18) = (long)pvVar6 + uVar11;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
      }
      else {
        *pcVar1 = cVar2;
        *(char **)(this + 0x10) = pcVar1 + 1;
      }
      uVar14 = uVar14 + 1;
      uVar15 = uVar15 + 0x95;
    } while (uVar3 != uVar14);
    iVar5 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8));
    *(int *)(this + 0x20) = iVar5;
    if (iVar5 != -1) {
      DataMatrixPadder::DataMatrixPadder(aDStack_68);
      DataMatrixPadder::addPadding(aDStack_68,pvVar7,*(int *)(this + 0x20));
      this[0x24] = (DataMatrixByteCompactor)0x1;
      DataMatrixPadder::~DataMatrixPadder(aDStack_68);
    }
  }
  return;
}



/* ============================================================ */
/* Function: State255Randomize @ 0000389c */

/* DataMatrixByteCompactor::State255Randomize(unsigned char, int) */

uint __thiscall
DataMatrixByteCompactor::State255Randomize(DataMatrixByteCompactor *this,uchar param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x95;
  return (uint)param_1 +
         iVar1 + ((uint)((ulong)((long)iVar1 * 0x80808081) >> 0x27) - (iVar1 >> 0x1f)) + 1 & 0xff;
}



/* ============================================================ */
/* Function: __throw_length_error @ 000038d4 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: DataMatrixC40Compactor @ 000038e0 */

/* DataMatrixC40Compactor::DataMatrixC40Compactor() */

void __thiscall DataMatrixC40Compactor::DataMatrixC40Compactor(DataMatrixC40Compactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_000801d0;
  return;
}



/* ============================================================ */
/* Function: DataMatrixC40Compactor @ 00003900 */

/* DataMatrixC40Compactor::DataMatrixC40Compactor() */

void __thiscall DataMatrixC40Compactor::DataMatrixC40Compactor(DataMatrixC40Compactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_000801d0;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixC40Compactor @ 00003920 */

/* DataMatrixC40Compactor::~DataMatrixC40Compactor() */

DataMatrixC40Compactor * __thiscall
DataMatrixC40Compactor::~DataMatrixC40Compactor(DataMatrixC40Compactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixC40Compactor @ 00003924 */

/* DataMatrixC40Compactor::~DataMatrixC40Compactor() */

DataMatrixC40Compactor * __thiscall
DataMatrixC40Compactor::~DataMatrixC40Compactor(DataMatrixC40Compactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixC40Compactor @ 00003928 */

/* DataMatrixC40Compactor::~DataMatrixC40Compactor() */

void __thiscall DataMatrixC40Compactor::~DataMatrixC40Compactor(DataMatrixC40Compactor *this)

{
  DataMatrixBaseCompactor::~DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: compact @ 00003960 */

/* DataMatrixC40Compactor::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

void __thiscall DataMatrixC40Compactor::compact(DataMatrixC40Compactor *this,vector *param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  int iVar13;
  vector *pvVar14;
  ulong uVar15;
  int *piVar16;
  byte bVar17;
  DataMatrixC40Compactor *pDVar18;
  ulong uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  ulong uVar22;
  DataMatrixC40Compactor *pDVar23;
  void *pvVar24;
  long *plVar25;
  size_t sVar26;
  byte *pbVar27;
  byte *pbVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 *puVar31;
  undefined1 *puVar32;
  long *plVar33;
  long lVar34;
  DataMatrixPadder aDStack_98 [8];
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  long local_78 [3];
  
  pvVar14 = (vector *)(this + 8);
  pDVar18 = this + 0x10;
  if (*(long *)pDVar18 != *(long *)pvVar14) {
    *(long *)pDVar18 = *(long *)pvVar14;
  }
  this[0x24] = (DataMatrixC40Compactor)0x0;
  std::vector<C40Encoding,std::allocator<C40Encoding>>::vector
            ((vector<C40Encoding,std::allocator<C40Encoding>> *)local_78,
             *(long *)(param_1 + 8) - *(long *)param_1);
  lVar11 = *(long *)param_1;
  uVar30 = *(long *)(param_1 + 8) - lVar11;
  if (uVar30 != 0) {
    uVar19 = 0;
LAB_000039d4:
    bVar17 = *(byte *)(lVar11 + uVar19);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &DAT_00012e36;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != *(undefined1 **)(pbVar27 + 0x18)) goto LAB_00004844;
        pvVar24 = *(void **)(pbVar27 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = *puVar20;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(pbVar27 + 8) = pvVar10;
        *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 == (void *)0x0) goto LAB_00004854;
        goto LAB_000041b8;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x24);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &UNK_00012e80;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
          pvVar24 = *(void **)(pbVar27 + 8);
          uVar29 = (long)puVar32 - (long)pvVar24;
          uVar15 = uVar29 + 1;
          if ((long)uVar15 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar15 <= uVar29 * 2) {
            uVar15 = uVar29 * 2;
          }
          if (0x3ffffffffffffffe < uVar29) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar15);
          }
          *(undefined1 *)((long)pvVar10 + uVar29) = 0;
          if (0 < (long)uVar29) {
            _memcpy(pvVar10,pvVar24,uVar29);
          }
          *(void **)(pbVar27 + 8) = pvVar10;
          *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
          *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *puVar32 = 0;
          *(undefined1 **)pbVar28 = puVar32 + 1;
        }
        lVar11 = local_78[0] + uVar19 * 0x20;
        plVar33 = (long *)(lVar11 + 0x18);
        pbVar28 = (byte *)(lVar11 + 0x10);
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
        plVar25 = (long *)(lVar11 + 8);
        pvVar24 = (void *)*plVar25;
        sVar26 = (long)puVar32 - (long)pvVar24;
        uVar15 = sVar26 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= sVar26 * 2) {
          uVar15 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) goto LAB_00004174;
        pvVar10 = operator_new(uVar15);
        goto LAB_00004178;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1f);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &UNK_00012ec0;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
          pvVar24 = *(void **)(pbVar27 + 8);
          uVar29 = (long)puVar32 - (long)pvVar24;
          uVar15 = uVar29 + 1;
          if ((long)uVar15 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar15 <= uVar29 * 2) {
            uVar15 = uVar29 * 2;
          }
          if (0x3ffffffffffffffe < uVar29) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar15);
          }
          *(undefined1 *)((long)pvVar10 + uVar29) = 1;
          if (0 < (long)uVar29) {
            _memcpy(pvVar10,pvVar24,uVar29);
          }
          *(void **)(pbVar27 + 8) = pvVar10;
          *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
          *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *puVar32 = 1;
          *(undefined1 **)pbVar28 = puVar32 + 1;
        }
        lVar11 = local_78[0] + uVar19 * 0x20;
        plVar33 = (long *)(lVar11 + 0x18);
        pbVar28 = (byte *)(lVar11 + 0x10);
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
        plVar25 = (long *)(lVar11 + 8);
        pvVar24 = (void *)*plVar25;
        sVar26 = (long)puVar32 - (long)pvVar24;
        uVar15 = sVar26 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= sVar26 * 2) {
          uVar15 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) goto LAB_00004174;
        pvVar10 = operator_new(uVar15);
        goto LAB_00004178;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1a);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &UNK_00012ef6;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
          pvVar24 = *(void **)(pbVar27 + 8);
          uVar29 = (long)puVar32 - (long)pvVar24;
          uVar15 = uVar29 + 1;
          if ((long)uVar15 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar15 <= uVar29 * 2) {
            uVar15 = uVar29 * 2;
          }
          if (0x3ffffffffffffffe < uVar29) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar15);
          }
          *(undefined1 *)((long)pvVar10 + uVar29) = 2;
          if (0 < (long)uVar29) {
            _memcpy(pvVar10,pvVar24,uVar29);
          }
          *(void **)(pbVar27 + 8) = pvVar10;
          *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
          *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *puVar32 = 2;
          *(undefined1 **)pbVar28 = puVar32 + 1;
        }
        lVar11 = local_78[0] + uVar19 * 0x20;
        plVar33 = (long *)(lVar11 + 0x18);
        pbVar28 = (byte *)(lVar11 + 0x10);
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
        plVar25 = (long *)(lVar11 + 8);
        pvVar24 = (void *)*plVar25;
        sVar26 = (long)puVar32 - (long)pvVar24;
        uVar15 = sVar26 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= sVar26 * 2) {
          uVar15 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) goto LAB_00004174;
        pvVar10 = operator_new(uVar15);
        goto LAB_00004178;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1f);
    bVar2 = bVar17 ^ 0x80;
    uVar15 = 0xffffffffffffffff;
    puVar20 = &DAT_00012e36;
LAB_00003a88:
    if (bVar2 != puVar20[-1]) goto code_r0x00003a94;
    pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
    *pbVar27 = bVar17;
    pbVar28 = pbVar27 + 0x10;
    puVar32 = *(undefined1 **)pbVar28;
    if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
      pvVar24 = *(void **)(pbVar27 + 8);
      uVar29 = (long)puVar32 - (long)pvVar24;
      uVar15 = uVar29 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00005b9c;
      }
      if (uVar15 <= uVar29 * 2) {
        uVar15 = uVar29 * 2;
      }
      if (0x3ffffffffffffffe < uVar29) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar10 + uVar29) = 1;
      if (0 < (long)uVar29) {
        _memcpy(pvVar10,pvVar24,uVar29);
      }
      *(void **)(pbVar27 + 8) = pvVar10;
      *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
      *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar32 = 1;
      *(undefined1 **)pbVar28 = puVar32 + 1;
    }
    lVar11 = local_78[0] + uVar19 * 0x20;
    puVar31 = (undefined8 *)(lVar11 + 0x10);
    puVar32 = (undefined1 *)*puVar31;
    if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
      pvVar24 = *(void **)(lVar11 + 8);
      uVar29 = (long)puVar32 - (long)pvVar24;
      uVar15 = uVar29 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00005b9c;
      }
      if (uVar15 <= uVar29 * 2) {
        uVar15 = uVar29 * 2;
      }
      if (0x3ffffffffffffffe < uVar29) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
      if (0 < (long)uVar29) {
        _memcpy(pvVar10,pvVar24,uVar29);
      }
      *(void **)(lVar11 + 8) = pvVar10;
      *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
      *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar32 = 0x1e;
      *puVar31 = puVar32 + 1;
    }
    lVar11 = local_78[0] + uVar19 * 0x20;
    plVar33 = (long *)(lVar11 + 0x18);
    pbVar28 = (byte *)(lVar11 + 0x10);
    puVar32 = *(undefined1 **)pbVar28;
    if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
    plVar25 = (long *)(lVar11 + 8);
    pvVar24 = (void *)*plVar25;
    sVar26 = (long)puVar32 - (long)pvVar24;
    uVar15 = sVar26 + 1;
    if (-1 < (long)uVar15) {
      if (uVar15 <= sVar26 * 2) {
        uVar15 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
LAB_00004174:
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
LAB_00004178:
      *(undefined1 *)((long)pvVar10 + sVar26) = *puVar20;
      if (0 < (long)sVar26) {
        _memcpy(pvVar10,pvVar24,sVar26);
      }
      lVar11 = (long)pvVar10 + uVar15;
      *plVar25 = (long)pvVar10;
      *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
      goto LAB_000041a8;
    }
    std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
    goto LAB_00005b9c;
  }
  puVar20 = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  local_88 = (undefined1 *)0x0;
  local_80 = (undefined1 *)0x0;
LAB_00004a08:
  uVar19 = (long)puVar20 - (long)local_90;
  if (uVar19 < 3) goto LAB_00005764;
  if (uVar19 * -0x5555555555555555 < 0x5555555555555556 || uVar30 == 1) {
    uVar29 = uVar30;
    if (uVar30 != 0) goto LAB_00004a78;
    uVar29 = 0;
LAB_00004b4c:
    uVar15 = 0;
    do {
      pbVar27 = local_90 + uVar15;
      iVar9 = (uint)*pbVar27 * 0x640 + (uint)pbVar27[1] * 0x28 + (uint)pbVar27[2] + 1;
      puVar20 = *(undefined1 **)pDVar18;
      uVar4 = (undefined1)((uint)iVar9 >> 8);
      if (puVar20 == *(undefined1 **)(this + 0x18)) {
        pvVar24 = *(void **)pvVar14;
        uVar22 = (long)puVar20 - (long)pvVar24;
        uVar21 = uVar22 + 1;
        if ((long)uVar21 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar21 <= uVar22 * 2) {
          uVar21 = uVar22 * 2;
        }
        if (0x3ffffffffffffffe < uVar22) {
          uVar21 = 0x7fffffffffffffff;
        }
        if (uVar21 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar21);
        }
        puVar32 = (undefined1 *)((long)pvVar10 + uVar22) + 1;
        *(undefined1 *)((long)pvVar10 + uVar22) = uVar4;
        if (0 < (long)uVar22) {
          _memcpy(pvVar10,pvVar24,uVar22);
        }
        *(void **)pvVar14 = pvVar10;
        *(undefined1 **)pDVar18 = puVar32;
        *(ulong *)(this + 0x18) = (long)pvVar10 + uVar21;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          puVar32 = *(undefined1 **)pDVar18;
        }
      }
      else {
        puVar32 = puVar20 + 1;
        *puVar20 = uVar4;
        *(undefined1 **)pDVar18 = puVar32;
      }
      uVar4 = (undefined1)iVar9;
      if (puVar32 == *(undefined1 **)(this + 0x18)) {
        pvVar24 = *(void **)pvVar14;
        uVar22 = (long)puVar32 - (long)pvVar24;
        uVar21 = uVar22 + 1;
        if ((long)uVar21 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar21 <= uVar22 * 2) {
          uVar21 = uVar22 * 2;
        }
        if (0x3ffffffffffffffe < uVar22) {
          uVar21 = 0x7fffffffffffffff;
        }
        if (uVar21 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar21);
        }
        *(undefined1 *)((long)pvVar10 + uVar22) = uVar4;
        if (0 < (long)uVar22) {
          _memcpy(pvVar10,pvVar24,uVar22);
        }
        *(void **)pvVar14 = pvVar10;
        *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + uVar22) + 1;
        *(ulong *)(this + 0x18) = (long)pvVar10 + uVar21;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = uVar4;
        *(undefined1 **)pDVar18 = puVar32 + 1;
      }
      uVar15 = uVar15 + 3;
    } while (uVar15 < uVar19);
  }
  else {
    plVar33 = (long *)(local_78[0] + uVar30 * 0x20 + -0x18);
    uVar15 = uVar30;
    do {
      uVar19 = (uVar19 - plVar33[1]) + *plVar33;
      uVar29 = uVar15 - 1;
      bVar7 = uVar15 != 2;
      plVar33 = plVar33 + -4;
      uVar15 = uVar29;
    } while (0x5555555555555555 < uVar19 * -0x5555555555555555 && bVar7);
LAB_00004a78:
    puVar20 = *(undefined1 **)(this + 0x10);
    if (puVar20 == *(undefined1 **)(this + 0x18)) {
      pvVar24 = *(void **)pvVar14;
      uVar21 = (long)puVar20 - (long)pvVar24;
      uVar15 = uVar21 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00005b9c;
      }
      if (uVar15 <= uVar21 * 2) {
        uVar15 = uVar21 * 2;
      }
      if (0x3ffffffffffffffe < uVar21) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar10 + uVar21) = 0xe6;
      if (0 < (long)uVar21) {
        _memcpy(pvVar10,pvVar24,uVar21);
      }
      *(void **)pvVar14 = pvVar10;
      *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + uVar21) + 1;
      *(ulong *)(this + 0x18) = (long)pvVar10 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar20 = 0xe6;
      *(undefined1 **)pDVar18 = puVar20 + 1;
    }
    if (uVar19 != 0) goto LAB_00004b4c;
  }
  pDVar23 = this + 0x18;
  uVar8 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8));
  if ((int)uVar8 < 0) goto LAB_00005764;
  pbVar27 = *(byte **)pDVar18;
  pvVar24 = *(void **)pvVar14;
  sVar26 = (long)pbVar27 - (long)pvVar24;
  iVar9 = (&DataMatrixInfo::DATA_SYMBOLS)[uVar8] - (int)sVar26;
  if (uVar29 < uVar30) {
    iVar13 = 0;
    piVar16 = (int *)(local_78[0] + uVar29 * 0x20 + 0x10);
    uVar15 = uVar29;
    do {
      iVar13 = iVar13 + (*piVar16 - piVar16[-2]);
      uVar15 = uVar15 + 1;
      piVar16 = piVar16 + 8;
    } while (uVar15 < uVar30);
    if (iVar13 == 0) goto LAB_00004dec;
    if ((iVar9 == 1) && (iVar13 == 1)) {
      cVar3 = *(char *)(local_78[0] + uVar29 * 0x20);
      if (cVar3 < '\0') {
        if (pbVar27 == *(byte **)pDVar23) {
          uVar30 = sVar26 + 1;
          if ((long)uVar30 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar30 <= sVar26 * 2) {
            uVar30 = sVar26 * 2;
          }
          if (0x3ffffffffffffffe < sVar26) {
            uVar30 = 0x7fffffffffffffff;
          }
          if (uVar30 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar30);
          }
          pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
          *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
          if (0 < (long)sVar26) {
            _memcpy(pvVar10,pvVar24,sVar26);
          }
          *(void **)pvVar14 = pvVar10;
          *(byte **)pDVar18 = pbVar28;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
            pbVar28 = *(byte **)pDVar18;
          }
        }
        else {
          pbVar28 = pbVar27 + 1;
          *pbVar27 = 0xfe;
          *(byte **)pDVar18 = pbVar28;
        }
        if (pbVar28 == *(byte **)pDVar23) {
          pvVar24 = *(void **)pvVar14;
          uVar19 = (long)pbVar28 - (long)pvVar24;
          uVar30 = uVar19 + 1;
          if ((long)uVar30 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar30 <= uVar19 * 2) {
            uVar30 = uVar19 * 2;
          }
          if (0x3ffffffffffffffe < uVar19) {
            uVar30 = 0x7fffffffffffffff;
          }
          if (uVar30 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar30);
          }
          pbVar27 = (undefined1 *)((long)pvVar10 + uVar19) + 1;
          *(undefined1 *)((long)pvVar10 + uVar19) = 0xeb;
          if (0 < (long)uVar19) {
            _memcpy(pvVar10,pvVar24,uVar19);
          }
          *(void **)pvVar14 = pvVar10;
          *(byte **)pDVar18 = pbVar27;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
            pbVar27 = *(byte **)pDVar18;
          }
        }
        else {
          pbVar27 = pbVar28 + 1;
          *pbVar28 = 0xeb;
          *(byte **)pDVar18 = pbVar27;
        }
        bVar17 = *(char *)(local_78[0] + uVar29 * 0x20) + 0x81;
        if (pbVar27 == *(byte **)pDVar23) {
          pvVar24 = *(void **)pvVar14;
          uVar19 = (long)pbVar27 - (long)pvVar24;
          uVar30 = uVar19 + 1;
          if ((long)uVar30 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar30 <= uVar19 * 2) {
            uVar30 = uVar19 * 2;
          }
          if (0x3ffffffffffffffe < uVar19) {
            uVar30 = 0x7fffffffffffffff;
          }
          if (uVar30 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar30);
          }
          pbVar28 = (byte *)((long)pvVar10 + uVar19) + 1;
          *(byte *)((long)pvVar10 + uVar19) = bVar17;
          if (0 < (long)uVar19) {
            _memcpy(pvVar10,pvVar24,uVar19);
          }
          *(void **)pvVar14 = pvVar10;
          *(byte **)pDVar18 = pbVar28;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
            pbVar28 = *(byte **)pDVar18;
          }
        }
        else {
          pbVar28 = pbVar27 + 1;
          *pbVar27 = bVar17;
          *(byte **)pDVar18 = pbVar28;
        }
        iVar9 = (**(code **)(*(long *)this + 0x30))(this,(int)pbVar28 - *(int *)(this + 8));
        *(int *)(this + 0x20) = iVar9;
        if (iVar9 != -1) {
          DataMatrixPadder::DataMatrixPadder(aDStack_98);
          DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
          this[0x24] = (DataMatrixC40Compactor)0x1;
          DataMatrixPadder::~DataMatrixPadder(aDStack_98);
        }
        goto LAB_00005764;
      }
      bVar17 = cVar3 + 1;
      pbVar28 = pbVar27;
      if (pbVar27 != *(byte **)pDVar23) goto LAB_000056b4;
      uVar30 = sVar26 + 1;
      if ((long)uVar30 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00005b9c;
      }
      if (uVar30 <= sVar26 * 2) {
        uVar30 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar30 = 0x7fffffffffffffff;
      }
      if (uVar30 == 0) {
LAB_00005708:
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar30);
      }
LAB_0000570c:
      *(byte *)((long)pvVar10 + sVar26) = bVar17;
      if (0 < (long)sVar26) {
        _memcpy(pvVar10,pvVar24,sVar26);
      }
      *(void **)pvVar14 = pvVar10;
      *(byte **)pDVar18 = (byte *)((long)pvVar10 + sVar26) + 1;
      *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      if ((iVar9 == 2) && (iVar13 == 1)) {
        lVar11 = uVar29 * 0x20;
        if (*(char *)(local_78[0] + lVar11) < '\0') {
          if (pbVar27 == *(byte **)pDVar23) {
            uVar30 = sVar26 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00005b9c;
            }
            if (uVar30 <= sVar26 * 2) {
              uVar30 = sVar26 * 2;
            }
            if (0x3ffffffffffffffe < sVar26) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
            *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
            if (0 < (long)sVar26) {
              _memcpy(pvVar10,pvVar24,sVar26);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar28;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar28 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar28 = pbVar27 + 1;
            *pbVar27 = 0xfe;
            *(byte **)pDVar18 = pbVar28;
          }
          if (pbVar28 == *(byte **)pDVar23) {
            pvVar24 = *(void **)pvVar14;
            uVar19 = (long)pbVar28 - (long)pvVar24;
            uVar30 = uVar19 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00005b9c;
            }
            if (uVar30 <= uVar19 * 2) {
              uVar30 = uVar19 * 2;
            }
            if (0x3ffffffffffffffe < uVar19) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar27 = (undefined1 *)((long)pvVar10 + uVar19) + 1;
            *(undefined1 *)((long)pvVar10 + uVar19) = 0xeb;
            if (0 < (long)uVar19) {
              _memcpy(pvVar10,pvVar24,uVar19);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar27;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar27 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar27 = pbVar28 + 1;
            *pbVar28 = 0xeb;
            *(byte **)pDVar18 = pbVar27;
          }
          bVar17 = *(char *)(local_78[0] + lVar11) + 0x81;
          if (pbVar27 == *(byte **)pDVar23) {
            pvVar24 = *(void **)pvVar14;
            uVar19 = (long)pbVar27 - (long)pvVar24;
            uVar30 = uVar19 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00005b9c;
            }
            if (uVar30 <= uVar19 * 2) {
              uVar30 = uVar19 * 2;
            }
            if (0x3ffffffffffffffe < uVar19) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar28 = (byte *)((long)pvVar10 + uVar19) + 1;
            *(byte *)((long)pvVar10 + uVar19) = bVar17;
            if (0 < (long)uVar19) {
              _memcpy(pvVar10,pvVar24,uVar19);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar28;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar28 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar28 = pbVar27 + 1;
            *pbVar27 = bVar17;
            *(byte **)pDVar18 = pbVar28;
          }
          iVar9 = (**(code **)(*(long *)this + 0x30))(this,(int)pbVar28 - *(int *)(this + 8));
          *(int *)(this + 0x20) = iVar9;
          if (iVar9 != -1) {
            DataMatrixPadder::DataMatrixPadder(aDStack_98);
            DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
            this[0x24] = (DataMatrixC40Compactor)0x1;
            DataMatrixPadder::~DataMatrixPadder(aDStack_98);
          }
        }
        else {
          if (pbVar27 == *(byte **)pDVar23) {
            uVar30 = sVar26 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00005b9c;
            }
            if (uVar30 <= sVar26 * 2) {
              uVar30 = sVar26 * 2;
            }
            if (0x3ffffffffffffffe < sVar26) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
            *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
            if (0 < (long)sVar26) {
              _memcpy(pvVar10,pvVar24,sVar26);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar28;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar28 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar28 = pbVar27 + 1;
            *pbVar27 = 0xfe;
            *(byte **)pDVar18 = pbVar28;
          }
          bVar17 = *(char *)(local_78[0] + lVar11) + 1;
          if (pbVar28 == *(byte **)pDVar23) {
            pvVar24 = *(void **)pvVar14;
            uVar19 = (long)pbVar28 - (long)pvVar24;
            uVar30 = uVar19 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00005b9c;
            }
            if (uVar30 <= uVar19 * 2) {
              uVar30 = uVar19 * 2;
            }
            if (0x3ffffffffffffffe < uVar19) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            *(byte *)((long)pvVar10 + uVar19) = bVar17;
            if (0 < (long)uVar19) {
              _memcpy(pvVar10,pvVar24,uVar19);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = (byte *)((long)pvVar10 + uVar19) + 1;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
            }
          }
          else {
            *pbVar28 = bVar17;
            *(byte **)pDVar18 = pbVar28 + 1;
          }
          *(uint *)(this + 0x20) = uVar8;
          this[0x24] = (DataMatrixC40Compactor)0x1;
        }
        goto LAB_00005764;
      }
      if ((iVar9 != 2) || (iVar13 != 2)) {
        if (pbVar27 == *(byte **)pDVar23) {
          uVar19 = sVar26 + 1;
          if ((long)uVar19 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_00005b9c;
          }
          if (uVar19 <= sVar26 * 2) {
            uVar19 = sVar26 * 2;
          }
          if (0x3ffffffffffffffe < sVar26) {
            uVar19 = 0x7fffffffffffffff;
          }
          if (uVar19 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar19);
          }
          *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
          if (0 < (long)sVar26) {
            _memcpy(pvVar10,pvVar24,sVar26);
          }
          *(void **)pvVar14 = pvVar10;
          *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar19;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *pbVar27 = 0xfe;
          *(byte **)pDVar18 = pbVar27 + 1;
        }
        if (uVar29 < uVar30) {
          lVar11 = uVar29 << 5;
          do {
            bVar17 = *(byte *)(local_78[0] + lVar11);
            if ((char)bVar17 < '\0') {
              puVar20 = *(undefined1 **)pDVar18;
              if (puVar20 == *(undefined1 **)pDVar23) {
                pvVar24 = *(void **)pvVar14;
                uVar15 = (long)puVar20 - (long)pvVar24;
                uVar19 = uVar15 + 1;
                if ((long)uVar19 < 0) {
                  std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                  __throw_length_error();
                  goto LAB_00005b9c;
                }
                if (uVar19 <= uVar15 * 2) {
                  uVar19 = uVar15 * 2;
                }
                if (0x3ffffffffffffffe < uVar15) {
                  uVar19 = 0x7fffffffffffffff;
                }
                if (uVar19 == 0) {
                  pvVar10 = (void *)0x0;
                }
                else {
                  pvVar10 = operator_new(uVar19);
                }
                *(undefined1 *)((long)pvVar10 + uVar15) = 0xeb;
                if (0 < (long)uVar15) {
                  _memcpy(pvVar10,pvVar24,uVar15);
                }
                *(void **)pvVar14 = pvVar10;
                *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + uVar15) + 1;
                *(ulong *)pDVar23 = (long)pvVar10 + uVar19;
                if (pvVar24 != (void *)0x0) {
                  operator_delete(pvVar24);
                }
              }
              else {
                *puVar20 = 0xeb;
                *(undefined1 **)pDVar18 = puVar20 + 1;
              }
              bVar17 = bVar17 ^ 0x80;
            }
            pcVar12 = *(char **)pDVar18;
            if (pcVar12 == *(char **)pDVar23) {
              pvVar24 = *(void **)pvVar14;
              uVar15 = (long)pcVar12 - (long)pvVar24;
              uVar19 = uVar15 + 1;
              if ((long)uVar19 < 0) {
                std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                __throw_length_error();
                goto LAB_00005b9c;
              }
              if (uVar19 <= uVar15 * 2) {
                uVar19 = uVar15 * 2;
              }
              if (0x3ffffffffffffffe < uVar15) {
                uVar19 = 0x7fffffffffffffff;
              }
              if (uVar19 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                pvVar10 = operator_new(uVar19);
              }
              *(char *)((long)pvVar10 + uVar15) = bVar17 + 1;
              if (0 < (long)uVar15) {
                _memcpy(pvVar10,pvVar24,uVar15);
              }
              *(void **)pvVar14 = pvVar10;
              *(char **)pDVar18 = (char *)((long)pvVar10 + uVar15) + 1;
              *(ulong *)pDVar23 = (long)pvVar10 + uVar19;
              if (pvVar24 != (void *)0x0) {
                operator_delete(pvVar24);
              }
            }
            else {
              *pcVar12 = bVar17 + 1;
              *(char **)pDVar18 = pcVar12 + 1;
            }
            uVar29 = uVar29 + 1;
            lVar11 = lVar11 + 0x20;
          } while (uVar29 < uVar30);
        }
        iVar9 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8))
        ;
        *(int *)(this + 0x20) = iVar9;
        if (iVar9 != -1) {
          DataMatrixPadder::DataMatrixPadder(aDStack_98);
          DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
          this[0x24] = (DataMatrixC40Compactor)0x1;
          DataMatrixPadder::~DataMatrixPadder(aDStack_98);
        }
        goto LAB_00005764;
      }
      iVar9 = (uint)(byte)local_90[uVar19] * 0x640 + (uint)(byte)(local_90 + uVar19)[1] * 0x28;
      bVar17 = (byte)((uint)iVar9 >> 8);
      if (pbVar27 == *(byte **)pDVar23) {
        uVar30 = sVar26 + 1;
        if ((long)uVar30 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar30 <= sVar26 * 2) {
          uVar30 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar30 = 0x7fffffffffffffff;
        }
        if (uVar30 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar30);
        }
        pbVar28 = (byte *)((long)pvVar10 + sVar26) + 1;
        *(byte *)((long)pvVar10 + sVar26) = bVar17;
        if (0 < (long)sVar26) {
          _memcpy(pvVar10,pvVar24,sVar26);
        }
        *(void **)pvVar14 = pvVar10;
        *(byte **)pDVar18 = pbVar28;
        *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          pbVar28 = *(byte **)pDVar18;
        }
      }
      else {
        pbVar28 = pbVar27 + 1;
        *pbVar27 = bVar17;
        *(byte **)pDVar18 = pbVar28;
      }
      bVar17 = (byte)iVar9 | 1;
      if (pbVar28 == *(byte **)pDVar23) {
        pvVar24 = *(void **)pvVar14;
        sVar26 = (long)pbVar28 - (long)pvVar24;
        uVar30 = sVar26 + 1;
        if ((long)uVar30 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar30 <= sVar26 * 2) {
          uVar30 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar30 = 0x7fffffffffffffff;
        }
        if (uVar30 == 0) goto LAB_00005708;
        pvVar10 = operator_new(uVar30);
        goto LAB_0000570c;
      }
LAB_000056b4:
      *pbVar28 = bVar17;
      *(byte **)pDVar18 = pbVar28 + 1;
    }
  }
  else {
LAB_00004dec:
    if (0 < iVar9) {
      if (pbVar27 == *(byte **)pDVar23) {
        uVar30 = sVar26 + 1;
        if ((long)uVar30 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
LAB_00005b9c:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x5ba0);
          (*pcVar6)();
        }
        if (uVar30 <= sVar26 * 2) {
          uVar30 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar30 = 0x7fffffffffffffff;
        }
        if (uVar30 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar30);
        }
        *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
        if (0 < (long)sVar26) {
          _memcpy(pvVar10,pvVar24,sVar26);
        }
        *(void **)pvVar14 = pvVar10;
        *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
        *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *pbVar27 = 0xfe;
        *(byte **)pDVar18 = pbVar27 + 1;
      }
      DataMatrixPadder::DataMatrixPadder(aDStack_98);
      DataMatrixPadder::addPadding(aDStack_98,pvVar14,uVar8);
      *(uint *)(this + 0x20) = uVar8;
      this[0x24] = (DataMatrixC40Compactor)0x1;
      DataMatrixPadder::~DataMatrixPadder(aDStack_98);
      goto LAB_00005764;
    }
  }
  *(uint *)(this + 0x20) = uVar8;
  this[0x24] = (DataMatrixC40Compactor)0x1;
LAB_00005764:
  if (local_90 != (undefined1 *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::~__vector_base
            ((__vector_base<C40Encoding,std::allocator<C40Encoding>> *)local_78);
  return;
code_r0x00003a94:
  puVar20 = puVar20 + 2;
  uVar15 = uVar15 + 1;
  if (0x23 < uVar15) goto code_r0x00003aa4;
  goto LAB_00003a88;
code_r0x00003aa4:
  uVar15 = 0xffffffffffffffff;
  puVar20 = &UNK_00012e80;
  do {
    if (bVar2 == puVar20[-1]) {
      pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
      *pbVar27 = bVar17;
      pbVar28 = pbVar27 + 0x10;
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
        pvVar24 = *(void **)(pbVar27 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 1;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(pbVar27 + 8) = pvVar10;
        *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 1;
        *(undefined1 **)pbVar28 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 0x1e;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 0;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 0;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      plVar33 = (long *)(lVar11 + 0x18);
      pbVar28 = (byte *)(lVar11 + 0x10);
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
      plVar25 = (long *)(lVar11 + 8);
      pvVar24 = (void *)*plVar25;
      sVar26 = (long)puVar32 - (long)pvVar24;
      uVar15 = sVar26 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00005b9c;
      }
      if (uVar15 <= sVar26 * 2) {
        uVar15 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) goto LAB_000048b0;
      pvVar10 = operator_new(uVar15);
      goto LAB_000048b4;
    }
    puVar20 = puVar20 + 2;
    uVar15 = uVar15 + 1;
  } while (uVar15 < 0x1f);
  uVar15 = 0xffffffffffffffff;
  puVar20 = &UNK_00012ec0;
  do {
    if (bVar2 == puVar20[-1]) {
      pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
      *pbVar27 = bVar17;
      pbVar28 = pbVar27 + 0x10;
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
        pvVar24 = *(void **)(pbVar27 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 1;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(pbVar27 + 8) = pvVar10;
        *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 1;
        *(undefined1 **)pbVar28 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 0x1e;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_00005b9c;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 1;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 1;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      plVar33 = (long *)(lVar11 + 0x18);
      pbVar28 = (byte *)(lVar11 + 0x10);
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
      plVar25 = (long *)(lVar11 + 8);
      pvVar24 = (void *)*plVar25;
      sVar26 = (long)puVar32 - (long)pvVar24;
      uVar15 = sVar26 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_00005b9c;
      }
      if (uVar15 <= sVar26 * 2) {
        uVar15 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) goto LAB_000048b0;
      pvVar10 = operator_new(uVar15);
      goto LAB_000048b4;
    }
    puVar20 = puVar20 + 2;
    uVar15 = uVar15 + 1;
  } while (uVar15 < 0x1a);
  uVar15 = 0xffffffffffffffff;
  puVar20 = &UNK_00012ef6;
LAB_00003b00:
  if (bVar2 != puVar20[-1]) goto code_r0x00003b0c;
  pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
  *pbVar27 = bVar17;
  pbVar28 = pbVar27 + 0x10;
  puVar32 = *(undefined1 **)pbVar28;
  if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
    pvVar24 = *(void **)(pbVar27 + 8);
    uVar29 = (long)puVar32 - (long)pvVar24;
    uVar15 = uVar29 + 1;
    if ((long)uVar15 < 0) {
      std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
      goto LAB_00005b9c;
    }
    if (uVar15 <= uVar29 * 2) {
      uVar15 = uVar29 * 2;
    }
    if (0x3ffffffffffffffe < uVar29) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
    *(undefined1 *)((long)pvVar10 + uVar29) = 1;
    if (0 < (long)uVar29) {
      _memcpy(pvVar10,pvVar24,uVar29);
    }
    *(void **)(pbVar27 + 8) = pvVar10;
    *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
    *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
    if (pvVar24 != (void *)0x0) {
      operator_delete(pvVar24);
    }
  }
  else {
    *puVar32 = 1;
    *(undefined1 **)pbVar28 = puVar32 + 1;
  }
  lVar11 = local_78[0] + uVar19 * 0x20;
  puVar31 = (undefined8 *)(lVar11 + 0x10);
  puVar32 = (undefined1 *)*puVar31;
  if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
    pvVar24 = *(void **)(lVar11 + 8);
    uVar29 = (long)puVar32 - (long)pvVar24;
    uVar15 = uVar29 + 1;
    if ((long)uVar15 < 0) {
      std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
      goto LAB_00005b9c;
    }
    if (uVar15 <= uVar29 * 2) {
      uVar15 = uVar29 * 2;
    }
    if (0x3ffffffffffffffe < uVar29) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
    *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
    if (0 < (long)uVar29) {
      _memcpy(pvVar10,pvVar24,uVar29);
    }
    *(void **)(lVar11 + 8) = pvVar10;
    *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
    *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
    if (pvVar24 != (void *)0x0) {
      operator_delete(pvVar24);
    }
  }
  else {
    *puVar32 = 0x1e;
    *puVar31 = puVar32 + 1;
  }
  lVar11 = local_78[0] + uVar19 * 0x20;
  puVar31 = (undefined8 *)(lVar11 + 0x10);
  puVar32 = (undefined1 *)*puVar31;
  if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
    pvVar24 = *(void **)(lVar11 + 8);
    uVar29 = (long)puVar32 - (long)pvVar24;
    uVar15 = uVar29 + 1;
    if ((long)uVar15 < 0) {
      std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
      goto LAB_00005b9c;
    }
    if (uVar15 <= uVar29 * 2) {
      uVar15 = uVar29 * 2;
    }
    if (0x3ffffffffffffffe < uVar29) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
    *(undefined1 *)((long)pvVar10 + uVar29) = 2;
    if (0 < (long)uVar29) {
      _memcpy(pvVar10,pvVar24,uVar29);
    }
    *(void **)(lVar11 + 8) = pvVar10;
    *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
    *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
    if (pvVar24 != (void *)0x0) {
      operator_delete(pvVar24);
    }
  }
  else {
    *puVar32 = 2;
    *puVar31 = puVar32 + 1;
  }
  lVar11 = local_78[0] + uVar19 * 0x20;
  plVar33 = (long *)(lVar11 + 0x18);
  pbVar28 = (byte *)(lVar11 + 0x10);
  puVar32 = *(undefined1 **)pbVar28;
  if (puVar32 != (undefined1 *)*plVar33) goto LAB_00004844;
  plVar25 = (long *)(lVar11 + 8);
  pvVar24 = (void *)*plVar25;
  sVar26 = (long)puVar32 - (long)pvVar24;
  uVar15 = sVar26 + 1;
  if (-1 < (long)uVar15) {
    if (uVar15 <= sVar26 * 2) {
      uVar15 = sVar26 * 2;
    }
    if (0x3ffffffffffffffe < sVar26) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
LAB_000048b0:
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
LAB_000048b4:
    *(undefined1 *)((long)pvVar10 + sVar26) = *puVar20;
    if (0 < (long)sVar26) {
      _memcpy(pvVar10,pvVar24,sVar26);
    }
    lVar11 = (long)pvVar10 + uVar15;
    *plVar25 = (long)pvVar10;
    *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
LAB_000041a8:
    *plVar33 = lVar11;
    if (pvVar24 != (void *)0x0) {
LAB_000041b8:
      operator_delete(pvVar24);
    }
    goto LAB_00004854;
  }
  std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
  goto LAB_00005b9c;
code_r0x00003b0c:
  puVar20 = puVar20 + 2;
  uVar15 = uVar15 + 1;
  if (0x1e < uVar15) goto LAB_00004854;
  goto LAB_00003b00;
LAB_00004844:
  *puVar32 = *puVar20;
  *(undefined1 **)pbVar28 = puVar32 + 1;
LAB_00004854:
  uVar19 = uVar19 + 1;
  if (uVar19 == uVar30) goto LAB_000048e8;
  lVar11 = *(long *)param_1;
  goto LAB_000039d4;
LAB_000048e8:
  local_90 = (undefined1 *)0x0;
  local_88 = (undefined1 *)0x0;
  local_80 = (undefined1 *)0x0;
  if (uVar30 == 0) {
    puVar20 = (undefined1 *)0x0;
  }
  else {
    puVar20 = (undefined1 *)0x0;
    uVar19 = 0;
    lVar11 = local_78[0];
    do {
      lVar1 = lVar11 + uVar19 * 0x20;
      lVar34 = *(long *)(lVar1 + 8);
      if (*(long *)(lVar1 + 0x10) != lVar34) {
        uVar15 = 0;
        puVar32 = puVar20;
        do {
          puVar5 = local_90;
          if (puVar32 == local_80) {
            uVar21 = (long)puVar32 - (long)local_90;
            uVar29 = uVar21 + 1;
            if ((long)uVar29 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_00005b9c;
            }
            if (uVar29 <= uVar21 * 2) {
              uVar29 = uVar21 * 2;
            }
            if (0x3ffffffffffffffe < uVar21) {
              uVar29 = 0x7fffffffffffffff;
            }
            if (uVar29 == 0) {
              puVar32 = (undefined1 *)0x0;
            }
            else {
              puVar32 = operator_new(uVar29);
            }
            puVar20 = puVar32 + uVar21 + 1;
            puVar32[uVar21] = *(undefined1 *)(lVar34 + uVar15);
            if (0 < (long)uVar21) {
              _memcpy(puVar32,puVar5,uVar21);
            }
            local_80 = puVar32 + uVar29;
            local_90 = puVar32;
            local_88 = puVar20;
            if (puVar5 != (undefined1 *)0x0) {
              operator_delete(puVar5);
            }
          }
          else {
            puVar20 = puVar32 + 1;
            *puVar32 = *(undefined1 *)(lVar34 + uVar15);
            local_88 = puVar20;
          }
          uVar15 = uVar15 + 1;
          lVar1 = local_78[0] + uVar19 * 0x20;
          lVar34 = *(long *)(lVar1 + 8);
          lVar11 = local_78[0];
          puVar32 = puVar20;
        } while (uVar15 < (ulong)(*(long *)(lVar1 + 0x10) - lVar34));
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar30);
  }
  goto LAB_00004a08;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005d18 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: vector @ 00005d24 */

/* std::vector<C40Encoding, std::allocator<C40Encoding> >::vector(unsigned long) */

vector<C40Encoding,std::allocator<C40Encoding>> * __thiscall
std::vector<C40Encoding,std::allocator<C40Encoding>>::vector
          (vector<C40Encoding,std::allocator<C40Encoding>> *this,ulong param_1)

{
  void *pvVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    pvVar1 = *(void **)(this + 8);
    _bzero(pvVar1,param_1 << 5);
    *(void **)(this + 8) = (void *)((long)pvVar1 + param_1 * 0x20);
  }
  return this;
}



/* ============================================================ */
/* Function: __vallocate @ 00005d88 */

/* std::vector<C40Encoding, std::allocator<C40Encoding> >::__vallocate(unsigned long) */

void __thiscall
std::vector<C40Encoding,std::allocator<C40Encoding>>::__vallocate
          (vector<C40Encoding,std::allocator<C40Encoding>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3b == 0) {
    pvVar1 = operator_new(param_1 << 5);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base<C40Encoding,std::allocator<C40Encoding>>::__throw_length_error();
}



/* ============================================================ */
/* Function: ~__vector_base @ 00005dcc */

/* std::__vector_base<C40Encoding, std::allocator<C40Encoding> >::~__vector_base() */

__vector_base<C40Encoding,std::allocator<C40Encoding>> * __thiscall
std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::~__vector_base
          (__vector_base<C40Encoding,std::allocator<C40Encoding>> *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = *(void **)this;
  if (pvVar3 != (void *)0x0) {
    pvVar1 = pvVar3;
    pvVar2 = *(void **)(this + 8);
    if (*(void **)(this + 8) != pvVar3) {
      do {
        pvVar4 = (void *)((long)pvVar2 + -0x20);
        pvVar1 = *(void **)((long)pvVar2 + -0x18);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x10) = pvVar1;
          operator_delete(pvVar1);
        }
        pvVar2 = pvVar4;
      } while (pvVar4 != pvVar3);
      pvVar1 = *(void **)this;
    }
    *(void **)(this + 8) = pvVar3;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00005e38 */

/* std::__vector_base<C40Encoding, std::allocator<C40Encoding> >::__throw_length_error() const */

void std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: DataMatrixCompactorManager @ 00005e44 */

/* DataMatrixCompactorManager::DataMatrixCompactorManager() */

void __thiscall
DataMatrixCompactorManager::DataMatrixCompactorManager(DataMatrixCompactorManager *this)

{
  *(undefined ***)this = &PTR__DataMatrixCompactorManager_00080230;
  return;
}



/* ============================================================ */
/* Function: DataMatrixCompactorManager @ 00005e54 */

/* DataMatrixCompactorManager::DataMatrixCompactorManager() */

void __thiscall
DataMatrixCompactorManager::DataMatrixCompactorManager(DataMatrixCompactorManager *this)

{
  *(undefined ***)this = &PTR__DataMatrixCompactorManager_00080230;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixCompactorManager @ 00005e64 */

/* DataMatrixCompactorManager::~DataMatrixCompactorManager() */

void __thiscall
DataMatrixCompactorManager::~DataMatrixCompactorManager(DataMatrixCompactorManager *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixCompactorManager @ 00005e68 */

/* DataMatrixCompactorManager::~DataMatrixCompactorManager() */

void __thiscall
DataMatrixCompactorManager::~DataMatrixCompactorManager(DataMatrixCompactorManager *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixCompactorManager @ 00005e6c */

/* DataMatrixCompactorManager::~DataMatrixCompactorManager() */

void __thiscall
DataMatrixCompactorManager::~DataMatrixCompactorManager(DataMatrixCompactorManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: compact @ 00005e70 */

/* DataMatrixCompactorManager::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, std::vector<unsigned char, std::allocator<unsigned char> >&, int&) */

void __thiscall
DataMatrixCompactorManager::compact
          (DataMatrixCompactorManager *this,vector *param_1,vector *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  AdobeException *this_00;
  DataMatrixByteCompactor *pDVar4;
  long local_108 [5];
  long local_e0 [5];
  long local_b8 [5];
  DataMatrixByteCompactor local_90 [40];
  long local_68 [5];
  
  DataMatrixAsciiCompactor::DataMatrixAsciiCompactor((DataMatrixAsciiCompactor *)local_68);
  DataMatrixAsciiCompactor::compact((DataMatrixAsciiCompactor *)local_68,param_1);
  DataMatrixByteCompactor::DataMatrixByteCompactor(local_90);
  DataMatrixByteCompactor::compact(local_90,param_1);
  DataMatrixC40Compactor::DataMatrixC40Compactor((DataMatrixC40Compactor *)local_b8);
  DataMatrixC40Compactor::compact((DataMatrixC40Compactor *)local_b8,param_1);
  DataMatrixTextCompactor::DataMatrixTextCompactor((DataMatrixTextCompactor *)local_e0);
  DataMatrixTextCompactor::compact((DataMatrixTextCompactor *)local_e0,param_1);
  DataMatrixX12Compactor::DataMatrixX12Compactor((DataMatrixX12Compactor *)local_108);
  DataMatrixX12Compactor::compact((DataMatrixX12Compactor *)local_108,param_1);
  iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_90);
  if (iVar1 == 0) {
    iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_68);
    if (iVar1 == 0) {
      iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_b8);
      if (iVar1 == 0) {
        iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_e0);
        if (iVar1 == 0) {
          uVar3 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_108);
          if ((uVar3 & 1) == 0) {
            this_00 = (AdobeException *)___cxa_allocate_exception(0x10);
            AdobeException::AdobeException(this_00);
            *(undefined **)this_00 = PTR_vtable_00080060 + 0x10;
            *(undefined4 *)(this_00 + 8) = 1;
                    /* WARNING: Subroutine does not return */
            ___cxa_throw(this_00,&DataMatrixEncoderException::typeinfo,
                         DataMatrixEncoderException::~DataMatrixEncoderException);
          }
          pDVar4 = (DataMatrixByteCompactor *)local_108;
        }
        else {
          pDVar4 = (DataMatrixByteCompactor *)local_e0;
        }
      }
      else {
        pDVar4 = (DataMatrixByteCompactor *)local_b8;
      }
    }
    else {
      pDVar4 = (DataMatrixByteCompactor *)local_68;
    }
  }
  else {
    pDVar4 = local_90;
  }
  iVar2 = (**(code **)(*(long *)pDVar4 + 0x18))(pDVar4);
  iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_e0);
  if ((iVar1 != 0) &&
     (iVar1 = DataMatrixBaseCompactor::getSymbolSize((DataMatrixBaseCompactor *)local_e0),
     iVar1 < iVar2)) {
    pDVar4 = (DataMatrixByteCompactor *)local_e0;
    iVar2 = (**(code **)(local_e0[0] + 0x18))(local_e0);
  }
  iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_b8);
  if ((iVar1 != 0) &&
     (iVar1 = DataMatrixBaseCompactor::getSymbolSize((DataMatrixBaseCompactor *)local_b8),
     iVar1 < iVar2)) {
    pDVar4 = (DataMatrixByteCompactor *)local_b8;
    iVar2 = (**(code **)(local_b8[0] + 0x18))(local_b8);
  }
  iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_68);
  if ((iVar1 != 0) &&
     (iVar1 = DataMatrixBaseCompactor::getSymbolSize((DataMatrixBaseCompactor *)local_68),
     iVar1 <= iVar2)) {
    pDVar4 = (DataMatrixByteCompactor *)local_68;
    iVar2 = (**(code **)(local_68[0] + 0x18))(local_68);
  }
  iVar1 = DataMatrixBaseCompactor::isValid((DataMatrixBaseCompactor *)local_108);
  if ((iVar1 != 0) &&
     (iVar1 = DataMatrixBaseCompactor::getSymbolSize((DataMatrixBaseCompactor *)local_108),
     iVar1 < iVar2)) {
    pDVar4 = (DataMatrixByteCompactor *)local_108;
    iVar2 = (**(code **)(local_108[0] + 0x18))(local_108);
  }
  (**(code **)(*(long *)pDVar4 + 8))(pDVar4,param_2);
  *param_3 = iVar2;
  DataMatrixX12Compactor::~DataMatrixX12Compactor((DataMatrixX12Compactor *)local_108);
  DataMatrixTextCompactor::~DataMatrixTextCompactor((DataMatrixTextCompactor *)local_e0);
  DataMatrixC40Compactor::~DataMatrixC40Compactor((DataMatrixC40Compactor *)local_b8);
  DataMatrixByteCompactor::~DataMatrixByteCompactor(local_90);
  DataMatrixAsciiCompactor::~DataMatrixAsciiCompactor((DataMatrixAsciiCompactor *)local_68);
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixEncoderException @ 00006158 */

/* DataMatrixEncoderException::~DataMatrixEncoderException() */

void __thiscall
DataMatrixEncoderException::~DataMatrixEncoderException(DataMatrixEncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixEncoderException @ 0000615c */

/* DataMatrixEncoderException::~DataMatrixEncoderException() */

void __thiscall
DataMatrixEncoderException::~DataMatrixEncoderException(DataMatrixEncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: getError @ 00006194 */

/* DataMatrixEncoderException::getError() const */

undefined4 __thiscall DataMatrixEncoderException::getError(DataMatrixEncoderException *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: getErrorStr @ 0000619c */

/* DataMatrixEncoderException::getErrorStr() const */

char * __thiscall DataMatrixEncoderException::getErrorStr(DataMatrixEncoderException *this)

{
  if (*(int *)(this + 8) - 1U < 8) {
    return (&PTR_s_MESSAGE_TOO_BIG_000802a8)[(int)(*(int *)(this + 8) - 1U)];
  }
  return "UNKNOWN";
}



/* ============================================================ */
/* Function: getName @ 000061c8 */

/* DataMatrixEncoderException::getName() const */

char * DataMatrixEncoderException::getName(void)

{
  return "DataMatrixEncoderException";
}



/* ============================================================ */
/* Function: DataMatrixEncoder @ 000061d4 */

/* DataMatrixEncoder::DataMatrixEncoder() */

void __thiscall DataMatrixEncoder::DataMatrixEncoder(DataMatrixEncoder *this)

{
  *(undefined ***)this = &PTR__DataMatrixEncoder_000802f8;
  return;
}



/* ============================================================ */
/* Function: DataMatrixEncoder @ 000061e4 */

/* DataMatrixEncoder::DataMatrixEncoder() */

void __thiscall DataMatrixEncoder::DataMatrixEncoder(DataMatrixEncoder *this)

{
  *(undefined ***)this = &PTR__DataMatrixEncoder_000802f8;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixEncoder @ 000061f4 */

/* DataMatrixEncoder::~DataMatrixEncoder() */

void __thiscall DataMatrixEncoder::~DataMatrixEncoder(DataMatrixEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixEncoder @ 000061f8 */

/* DataMatrixEncoder::~DataMatrixEncoder() */

void __thiscall DataMatrixEncoder::~DataMatrixEncoder(DataMatrixEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixEncoder @ 000061fc */

/* DataMatrixEncoder::~DataMatrixEncoder() */

void __thiscall DataMatrixEncoder::~DataMatrixEncoder(DataMatrixEncoder *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: encode @ 00006200 */

/* DataMatrixEncoder::encode(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   CPMPGenParamRecs const&, _t_PMPImage&) */

void __thiscall
DataMatrixEncoder::encode
          (DataMatrixEncoder *this,vector *param_1,CPMPGenParamRecs *param_2,_t_PMPImage *param_3)

{
  undefined *puVar1;
  PmpImage *this_00;
  AdobeException *pAVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  DataMatrixImageBuilder aDStack_8d0 [8];
  DataMatrixMatrixBuilder aDStack_8c8 [8];
  undefined *local_8c0;
  undefined8 local_8b8;
  void *local_8b0;
  DataMatrixReedSolomon aDStack_8a8 [2056];
  DataMatrixCompactorManager aDStack_a0 [12];
  int local_94;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined *local_78;
  __vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> a_Stack_70 [24];
  int local_58;
  
  DefaultEncoderGenParams::DefaultEncoderGenParams((DefaultEncoderGenParams *)&local_78,param_2);
  dVar4 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_78,5);
  if (dVar4 < 1.0) {
    pAVar2 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar2);
    *(undefined **)pAVar2 = PTR_vtable_00080060 + 0x10;
    *(undefined4 *)(pAVar2 + 8) = 3;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar2,&DataMatrixEncoderException::typeinfo,
                 DataMatrixEncoderException::~DataMatrixEncoderException);
  }
  dVar5 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_78,3);
  dVar6 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_78,4);
  if (local_58 == 0) {
    iVar3 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_78,8);
  }
  else {
    dVar7 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_78,8);
    iVar3 = (int)(dVar4 * dVar7 + 0.5);
  }
  if (0 < iVar3) {
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = 0;
    local_94 = -1;
    DataMatrixCompactorManager::DataMatrixCompactorManager(aDStack_a0);
    DataMatrixCompactorManager::compact(aDStack_a0,param_1,(vector *)&local_90,&local_94);
    DataMatrixReedSolomon::DataMatrixReedSolomon(aDStack_8a8);
    DataMatrixReedSolomon::addECC(aDStack_8a8,(vector *)&local_90,local_94);
    puVar1 = PTR_vtable_00080040;
    local_8c0 = PTR_vtable_00080040 + 0x10;
    local_8b8 = 0;
    local_8b0 = (void *)0x0;
    DataMatrixMatrixBuilder::DataMatrixMatrixBuilder(aDStack_8c8);
    DataMatrixMatrixBuilder::buildMatrix
              (aDStack_8c8,(vector *)&local_90,local_94,(DataMatrixMatrix *)&local_8c0);
    DataMatrixImageBuilder::DataMatrixImageBuilder(aDStack_8d0);
    this_00 = (PmpImage *)
              DataMatrixImageBuilder::buildImage
                        (aDStack_8d0,(DataMatrixMatrix *)&local_8c0,(int)(dVar4 * dVar5 + 0.5),
                         (int)(dVar4 * dVar6 + 0.5),iVar3);
    PmpImage::getPMPImage(this_00,param_3);
    *(undefined8 *)(this_00 + 8) = 0;
    (**(code **)(*(long *)this_00 + 8))(this_00);
    DataMatrixImageBuilder::~DataMatrixImageBuilder(aDStack_8d0);
    DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder(aDStack_8c8);
    local_8c0 = puVar1 + 0x10;
    if (local_8b0 != (void *)0x0) {
      operator_delete(local_8b0);
    }
    DataMatrixReedSolomon::~DataMatrixReedSolomon(aDStack_8a8);
    DataMatrixCompactorManager::~DataMatrixCompactorManager(aDStack_a0);
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
    local_78 = PTR_vtable_00080048 + 0x10;
    std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base(a_Stack_70);
    return;
  }
  pAVar2 = (AdobeException *)___cxa_allocate_exception(0x10);
  AdobeException::AdobeException(pAVar2);
  *(undefined **)pAVar2 = PTR_vtable_00080060 + 0x10;
  *(undefined4 *)(pAVar2 + 8) = 6;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(pAVar2,&DataMatrixEncoderException::typeinfo,
               DataMatrixEncoderException::~DataMatrixEncoderException);
}



/* ============================================================ */
/* Function: GetParamValue<double> @ 00006540 */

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
    puVar3 = *(undefined8 **)(&DAT_00080428 + (long)(int)*(uint *)(this + 0x20) * 8);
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
/* Function: GetParamValue<int> @ 00006764 */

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
    puVar4 = *(undefined8 **)(&DAT_00080428 + (long)(int)*(uint *)(this + 0x20) * 8);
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
/* Function: ~DataMatrixMatrix @ 00006980 */

/* DataMatrixMatrix::~DataMatrixMatrix() */

DataMatrixMatrix * __thiscall DataMatrixMatrix::~DataMatrixMatrix(DataMatrixMatrix *this)

{
  *(undefined **)this = PTR_vtable_00080040 + 0x10;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~DefaultEncoderGenParams @ 000069c0 */

/* DefaultEncoderGenParams::~DefaultEncoderGenParams() */

DefaultEncoderGenParams * __thiscall
DefaultEncoderGenParams::~DefaultEncoderGenParams(DefaultEncoderGenParams *this)

{
  *(undefined **)this = PTR_vtable_00080048 + 0x10;
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)(this + 8));
  return this;
}



/* ============================================================ */
/* Function: free @ 000069f4 */

/* DataMatrixEncoder::free(unsigned char*) */

void __thiscall DataMatrixEncoder::free(DataMatrixEncoder *this,uchar *param_1)

{
  if (param_1 != (uchar *)0x0) {
    operator_delete(param_1);
    return;
  }
  return;
}



/* ============================================================ */
/* Function: DefaultEncoderGenParams @ 00006a04 */

/* DefaultEncoderGenParams::DefaultEncoderGenParams(CPMPGenParamRecs const&) */

DefaultEncoderGenParams * __thiscall
DefaultEncoderGenParams::DefaultEncoderGenParams
          (DefaultEncoderGenParams *this,CPMPGenParamRecs *param_1)

{
  *(undefined **)this = PTR_vtable_00080048 + 0x10;
  CPMPGenParamRecs::CPMPGenParamRecs((CPMPGenParamRecs *)(this + 8),param_1);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined **)this = PTR_vtable_00080058 + 0x10;
  EncoderGenParams::init((EncoderGenParams *)this);
  return this;
}



/* ============================================================ */
/* Function: init @ 00006a74 */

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
      goto LAB_00006c68;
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
LAB_00006c68:
  *(undefined4 *)(this + 0x20) = uVar4;
  return;
}



/* ============================================================ */
/* Function: ~DefaultEncoderGenParams @ 00006d08 */

/* DefaultEncoderGenParams::~DefaultEncoderGenParams() */

void __thiscall DefaultEncoderGenParams::~DefaultEncoderGenParams(DefaultEncoderGenParams *this)

{
  *(undefined **)this = PTR_vtable_00080048 + 0x10;
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)(this + 8));
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: InitPDFGenParamProtoMap @ 00006d50 */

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
/* Function: InitXFAGenParamProtoMap @ 00007614 */

/* WARNING: Removing unreachable block (ram,0x00007c9c) */
/* WARNING: Removing unreachable block (ram,0x00007b64) */
/* WARNING: Removing unreachable block (ram,0x00007a2c) */
/* WARNING: Removing unreachable block (ram,0x000078fc) */
/* WARNING: Removing unreachable block (ram,0x000077fc) */
/* WARNING: Removing unreachable block (ram,0x000076c8) */
/* WARNING: Removing unreachable block (ram,0x00007778) */
/* WARNING: Removing unreachable block (ram,0x0000787c) */
/* WARNING: Removing unreachable block (ram,0x0000797c) */
/* WARNING: Removing unreachable block (ram,0x00007adc) */
/* WARNING: Removing unreachable block (ram,0x00007bec) */
/* WARNING: Removing unreachable block (ram,0x00007d20) */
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
/* Function: InitPMAGenParamProtoMap @ 00007fac */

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
/* Function: string<std::nullptr_t> @ 00008878 */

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
    if (sVar1 == 0) goto LAB_000088f0;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar3);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar3 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_000088f0:
  psVar2[sVar1] = (string)0x0;
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00008914 */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: ~__vector_base @ 00008920 */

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
/* Function: __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&> @ 00008970 */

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
        if (*(__tree_node_base **)p_Var2 == (__tree_node_base *)0x0) goto LAB_000089e0;
      }
      if (*(int *)param_2 <= *(int *)(p_Var2 + 0x1c)) break;
      p_Var3 = p_Var2 + 8;
      p_Var4 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_000089e0:
  p_Var4 = *(__tree_node_base **)p_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    __construct_node<std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&>
              ((pair_conflict *)param_1);
    __insert_node_at((__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
                      *)param_1,(__tree_end_node *)p_Var2,(__tree_node_base **)p_Var3,local_48[0]);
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
/* Function: __construct_node<std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&> @ 00008a40 */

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
/* Function: __insert_node_at @ 00008ab8 */

/* std::__tree<std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::__map_value_compare<EncoderGenParams::ParamName,
   std::__value_type<EncoderGenParams::ParamName, GenParamProto>,
   std::less<EncoderGenParams::ParamName>, true>,
   std::allocator<std::__value_type<EncoderGenParams::ParamName, GenParamProto> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
::__insert_node_at(__tree<std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::__map_value_compare<EncoderGenParams::ParamName,std::__value_type<EncoderGenParams::ParamName,GenParamProto>,std::less<EncoderGenParams::ParamName>,true>,std::allocator<std::__value_type<EncoderGenParams::ParamName,GenParamProto>>>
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
/* Function: ~unique_ptr @ 00008b0c */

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
/* Function: __tree_balance_after_insert<std::__tree_node_base<void*>*> @ 00008b54 */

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
LAB_00008cec:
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
      goto LAB_00008cec;
    }
    p_Var3[0x18] = (__tree_node_base)0x1;
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}



/* ============================================================ */
/* Function: GenParamProto<AutoPMPUTF8StrVec> @ 00008cf4 */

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
/* Function: CPMPGenParamRec<AutoPMPUTF8StrVec> @ 00008d6c */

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
/* Function: vector @ 00008dd8 */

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
/* Function: __vallocate @ 00008e64 */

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
/* Function: __throw_length_error @ 00008ea4 */

/* std::__vector_base<char, std::allocator<char> >::__throw_length_error() const */

void std::__vector_base<char,std::allocator<char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: Init<AutoPMPUTF8StrVec> @ 00008eb0 */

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
/* Function: Init<int> @ 00008f0c */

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
/* Function: Init<double> @ 00008f68 */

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
/* Function: Init<unsigned_int> @ 00008fcc */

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
/* Function: Init<unsigned_short> @ 00009028 */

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
/* Function: ~DataMatrixMatrix @ 00009084 */

/* DataMatrixMatrix::~DataMatrixMatrix() */

void __thiscall DataMatrixMatrix::~DataMatrixMatrix(DataMatrixMatrix *this)

{
  *(undefined **)this = PTR_vtable_00080040 + 0x10;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetValue<double> @ 000090c0 */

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
/* Function: GetValueSafe<double> @ 0000911c */

/* double CPMPGenParamRec::GetValueSafe<double>(double const&) const */

double CPMPGenParamRec::GetValueSafe<double>(double *param_1)

{
  double dVar1;
  
  dVar1 = GetValue<double>((CPMPGenParamRec *)param_1);
  return dVar1;
}



/* ============================================================ */
/* Function: GetValue<int> @ 00009158 */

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
/* Function: GetValueSafe<int> @ 000091b4 */

/* int CPMPGenParamRec::GetValueSafe<int>(int const&) const */

int CPMPGenParamRec::GetValueSafe<int>(int *param_1)

{
  int iVar1;
  
  iVar1 = GetValue<int>((CPMPGenParamRec *)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: DataMatrixImageBuilder @ 000091e8 */

/* DataMatrixImageBuilder::DataMatrixImageBuilder() */

void __thiscall DataMatrixImageBuilder::DataMatrixImageBuilder(DataMatrixImageBuilder *this)

{
  *(undefined ***)this = &PTR__DataMatrixImageBuilder_00080490;
  return;
}



/* ============================================================ */
/* Function: DataMatrixImageBuilder @ 000091f8 */

/* DataMatrixImageBuilder::DataMatrixImageBuilder() */

void __thiscall DataMatrixImageBuilder::DataMatrixImageBuilder(DataMatrixImageBuilder *this)

{
  *(undefined ***)this = &PTR__DataMatrixImageBuilder_00080490;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixImageBuilder @ 00009208 */

/* DataMatrixImageBuilder::~DataMatrixImageBuilder() */

void __thiscall DataMatrixImageBuilder::~DataMatrixImageBuilder(DataMatrixImageBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixImageBuilder @ 0000920c */

/* DataMatrixImageBuilder::~DataMatrixImageBuilder() */

void __thiscall DataMatrixImageBuilder::~DataMatrixImageBuilder(DataMatrixImageBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixImageBuilder @ 00009210 */

/* DataMatrixImageBuilder::~DataMatrixImageBuilder() */

void __thiscall DataMatrixImageBuilder::~DataMatrixImageBuilder(DataMatrixImageBuilder *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: buildImage @ 00009214 */

/* DataMatrixImageBuilder::buildImage(DataMatrixMatrix const&, int, int, int) */

PmpImage * __thiscall
DataMatrixImageBuilder::buildImage
          (DataMatrixImageBuilder *this,DataMatrixMatrix *param_1,int param_2,int param_3,
          int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  PmpImage *this_00;
  DataMatrixEncoderException *this_01;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar8 = (iVar1 + 2) * param_4;
  if (0 < param_2) {
    iVar8 = param_2;
  }
  iVar5 = (iVar2 + 2) * param_4;
  if (0 < param_3) {
    iVar5 = param_3;
  }
  iVar3 = iVar8 - iVar1 * param_4;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  iVar4 = iVar5 - iVar2 * param_4;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 1;
  }
  if (param_4 <= iVar3 >> 1 && param_4 <= iVar4 >> 1) {
    this_00 = operator_new(0x20);
    PmpImage::PmpImage(this_00,iVar8,iVar5);
    if (0 < iVar2) {
      iVar8 = 0;
      iVar5 = iVar4 >> 1;
      do {
        if (0 < iVar1) {
          lVar6 = 0;
          iVar4 = iVar3 >> 1;
          do {
            iVar7 = 0xff;
            if (*(char *)(*(long *)(param_1 + 0x10) + (long)iVar8 * (long)*(int *)(param_1 + 0xc) +
                         lVar6) != '\0') {
              iVar7 = 0;
            }
            PmpImage::setRect(this_00,iVar4,iVar5,iVar4 + param_4,iVar5 + param_4,iVar7);
            lVar6 = lVar6 + 1;
            iVar4 = iVar4 + param_4;
          } while (iVar1 != (int)lVar6);
        }
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + param_4;
      } while (iVar8 != iVar2);
    }
    return this_00;
  }
  this_01 = (DataMatrixEncoderException *)___cxa_allocate_exception(0x10);
  DataMatrixEncoderException::DataMatrixEncoderException(this_01,2);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_01,&DataMatrixEncoderException::typeinfo,
               DataMatrixEncoderException::~DataMatrixEncoderException);
}



/* ============================================================ */
/* Function: DataMatrixEncoderException @ 0000939c */

/* DataMatrixEncoderException::DataMatrixEncoderException(int) */

void __thiscall
DataMatrixEncoderException::DataMatrixEncoderException(DataMatrixEncoderException *this,int param_1)

{
  long *plVar1;
  
  plVar1 = (long *)AdobeException::AdobeException((AdobeException *)this);
  *plVar1 = (long)(PTR_vtable_00080060 + 0x10);
  *(int *)(plVar1 + 1) = param_1;
  return;
}



/* ============================================================ */
/* Function: DataMatrixMatrixBuilder @ 000093d0 */

/* DataMatrixMatrixBuilder::DataMatrixMatrixBuilder() */

void __thiscall DataMatrixMatrixBuilder::DataMatrixMatrixBuilder(DataMatrixMatrixBuilder *this)

{
  *(undefined ***)this = &PTR__DataMatrixMatrixBuilder_00080500;
  return;
}



/* ============================================================ */
/* Function: DataMatrixMatrixBuilder @ 000093e0 */

/* DataMatrixMatrixBuilder::DataMatrixMatrixBuilder() */

void __thiscall DataMatrixMatrixBuilder::DataMatrixMatrixBuilder(DataMatrixMatrixBuilder *this)

{
  *(undefined ***)this = &PTR__DataMatrixMatrixBuilder_00080500;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixMatrixBuilder @ 000093f0 */

/* DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder() */

void __thiscall DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder(DataMatrixMatrixBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixMatrixBuilder @ 000093f4 */

/* DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder() */

void __thiscall DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder(DataMatrixMatrixBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixMatrixBuilder @ 000093f8 */

/* DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder() */

void __thiscall DataMatrixMatrixBuilder::~DataMatrixMatrixBuilder(DataMatrixMatrixBuilder *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: buildMatrix @ 000093fc */

/* DataMatrixMatrixBuilder::buildMatrix(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, int, DataMatrixMatrix&) */

void __thiscall
DataMatrixMatrixBuilder::buildMatrix
          (DataMatrixMatrixBuilder *this,vector *param_1,int param_2,DataMatrixMatrix *param_3)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  DataMatrixEncoderException *this_00;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  byte bVar8;
  
  if ((uint)param_2 < 0x18) {
    uVar1 = *(uint *)(&DataMatrixInfo::NUM_ROWS + (ulong)(uint)param_2 * 4);
    uVar2 = *(uint *)(&DataMatrixInfo::NUM_COLS + (ulong)(uint)param_2 * 4);
    DataMatrixMatrix::create(param_3,uVar2,uVar1);
    if (0 < (int)uVar1) {
      uVar4 = 0;
      pbVar5 = (&PTR_m_matrix10_00080520)[param_2] + 2;
      do {
        if (0 < (int)uVar2) {
          uVar6 = 0;
          pbVar7 = pbVar5;
          do {
            sVar3 = *(short *)(pbVar7 + -2);
            if (sVar3 == -1) {
              bVar8 = 1;
            }
            else if (sVar3 == -2) {
              bVar8 = 0;
            }
            else {
              bVar8 = *(byte *)(*(long *)param_1 + (long)sVar3) >> (ulong)(*pbVar7 & 0x1f) & 1;
            }
            *(byte *)(*(long *)(param_3 + 0x10) + uVar4 * (long)*(int *)(param_3 + 0xc) + uVar6) =
                 bVar8;
            uVar6 = uVar6 + 1;
            pbVar7 = pbVar7 + 4;
          } while (uVar2 != uVar6);
        }
        uVar4 = uVar4 + 1;
        pbVar5 = pbVar5 + (ulong)uVar1 * 4;
      } while (uVar4 != uVar1);
    }
    return;
  }
  this_00 = (DataMatrixEncoderException *)___cxa_allocate_exception(0x10);
  DataMatrixEncoderException::DataMatrixEncoderException(this_00,8);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_00,&DataMatrixEncoderException::typeinfo,
               DataMatrixEncoderException::~DataMatrixEncoderException);
}



/* ============================================================ */
/* Function: create @ 00009544 */

/* DataMatrixMatrix::create(int, int) */

void __thiscall DataMatrixMatrix::create(DataMatrixMatrix *this,int param_1,int param_2)

{
  void *pvVar1;
  ulong uVar2;
  
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  uVar2 = (ulong)(param_2 * param_1);
  if ((long)uVar2 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  pvVar1 = operator_new__(uVar2);
  *(void **)(this + 0x10) = pvVar1;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = param_2;
  return;
}



/* ============================================================ */
/* Function: DataMatrixPadder @ 00009598 */

/* DataMatrixPadder::DataMatrixPadder() */

void __thiscall DataMatrixPadder::DataMatrixPadder(DataMatrixPadder *this)

{
  *(undefined ***)this = &PTR__DataMatrixPadder_00080630;
  return;
}



/* ============================================================ */
/* Function: DataMatrixPadder @ 000095a8 */

/* DataMatrixPadder::DataMatrixPadder() */

void __thiscall DataMatrixPadder::DataMatrixPadder(DataMatrixPadder *this)

{
  *(undefined ***)this = &PTR__DataMatrixPadder_00080630;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixPadder @ 000095b8 */

/* DataMatrixPadder::~DataMatrixPadder() */

void __thiscall DataMatrixPadder::~DataMatrixPadder(DataMatrixPadder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixPadder @ 000095bc */

/* DataMatrixPadder::~DataMatrixPadder() */

void __thiscall DataMatrixPadder::~DataMatrixPadder(DataMatrixPadder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixPadder @ 000095c0 */

/* DataMatrixPadder::~DataMatrixPadder() */

void __thiscall DataMatrixPadder::~DataMatrixPadder(DataMatrixPadder *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: addPadding @ 000095c4 */

/* DataMatrixPadder::addPadding(std::vector<unsigned char, std::allocator<unsigned char> >&, int) */

void __thiscall DataMatrixPadder::addPadding(DataMatrixPadder *this,vector *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  void *pvVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  char cVar9;
  
  lVar1 = ((long)(int)(&DataMatrixInfo::DATA_SYMBOLS)[param_2] - *(long *)(param_1 + 8)) +
          *(long *)param_1;
  if (0 < lVar1) {
    lVar8 = 0;
    do {
      pcVar4 = *(char **)(param_1 + 8);
      if (lVar8 == 0) {
        if (pcVar4 == *(char **)(param_1 + 0x10)) {
          pvVar5 = *(void **)param_1;
          sVar6 = (long)pcVar4 - (long)pvVar5;
          uVar7 = sVar6 + 1;
          if ((long)uVar7 < 0) goto LAB_0000977c;
          if (uVar7 <= sVar6 * 2) {
            uVar7 = sVar6 * 2;
          }
          if (0x3ffffffffffffffe < sVar6) {
            uVar7 = 0x7fffffffffffffff;
          }
          if (uVar7 == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            pvVar3 = operator_new(uVar7);
          }
          pcVar4 = (char *)((long)pvVar3 + sVar6);
          *pcVar4 = -0x7f;
          goto LAB_00009724;
        }
        *pcVar4 = -0x7f;
LAB_00009684:
        *(char **)(param_1 + 8) = pcVar4 + 1;
      }
      else {
        pvVar5 = *(void **)param_1;
        sVar6 = (long)pcVar4 - (long)pvVar5;
        iVar2 = ((int)sVar6 * 0x95 + 0x95) % 0xfd;
        cVar9 = -0x7e;
        if (0x7c < iVar2) {
          cVar9 = -0x7c;
        }
        cVar9 = cVar9 + (char)iVar2;
        if (pcVar4 != *(char **)(param_1 + 0x10)) {
          *pcVar4 = cVar9;
          goto LAB_00009684;
        }
        uVar7 = sVar6 + 1;
        if ((long)uVar7 < 0) {
LAB_0000977c:
                    /* WARNING: Subroutine does not return */
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        }
        if (uVar7 <= sVar6 * 2) {
          uVar7 = sVar6 * 2;
        }
        if (0x3ffffffffffffffe < sVar6) {
          uVar7 = 0x7fffffffffffffff;
        }
        if (uVar7 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = operator_new(uVar7);
        }
        pcVar4 = (char *)((long)pvVar3 + sVar6);
        *pcVar4 = cVar9;
LAB_00009724:
        if (0 < (long)sVar6) {
          _memcpy(pvVar3,pvVar5,sVar6);
        }
        *(void **)param_1 = pvVar3;
        *(char **)(param_1 + 8) = pcVar4 + 1;
        *(ulong *)(param_1 + 0x10) = (long)pvVar3 + uVar7;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar1 != lVar8);
  }
  return;
}



/* ============================================================ */
/* Function: getPadding @ 00009784 */

/* DataMatrixPadder::getPadding(unsigned char, int) */

uint __thiscall DataMatrixPadder::getPadding(DataMatrixPadder *this,uchar param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (uint)param_1 + (param_2 * 0x95) % 0xfd;
  uVar1 = iVar2 + 3;
  if (iVar2 + 1 < 0xff) {
    uVar1 = iVar2 + 1;
  }
  return uVar1 & 0xff;
}



/* ============================================================ */
/* Function: __throw_length_error @ 000097cc */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: CreateEncoder @ 000097d8 */

/* AcrobatPMPBaseEncoder::CreateEncoder(PMPEncoderHost*) */

void AcrobatPMPBaseEncoder::CreateEncoder(PMPEncoderHost *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__DataMatrixPMPEncoder_00080660;
  puVar1[1] = param_1;
  return;
}



/* ============================================================ */
/* Function: DataMatrixPMPEncoder @ 00009818 */

/* DataMatrixPMPEncoder::DataMatrixPMPEncoder(PMPEncoderHost*) */

void __thiscall
DataMatrixPMPEncoder::DataMatrixPMPEncoder(DataMatrixPMPEncoder *this,PMPEncoderHost *param_1)

{
  *(undefined ***)this = &PTR__DataMatrixPMPEncoder_00080660;
  *(PMPEncoderHost **)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: DataMatrixPMPEncoder @ 00009828 */

/* DataMatrixPMPEncoder::DataMatrixPMPEncoder(PMPEncoderHost*) */

void __thiscall
DataMatrixPMPEncoder::DataMatrixPMPEncoder(DataMatrixPMPEncoder *this,PMPEncoderHost *param_1)

{
  *(undefined ***)this = &PTR__DataMatrixPMPEncoder_00080660;
  *(PMPEncoderHost **)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixPMPEncoder @ 00009838 */

/* DataMatrixPMPEncoder::~DataMatrixPMPEncoder() */

void __thiscall DataMatrixPMPEncoder::~DataMatrixPMPEncoder(DataMatrixPMPEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixPMPEncoder @ 0000983c */

/* DataMatrixPMPEncoder::~DataMatrixPMPEncoder() */

void __thiscall DataMatrixPMPEncoder::~DataMatrixPMPEncoder(DataMatrixPMPEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixPMPEncoder @ 00009840 */

/* DataMatrixPMPEncoder::~DataMatrixPMPEncoder() */

void __thiscall DataMatrixPMPEncoder::~DataMatrixPMPEncoder(DataMatrixPMPEncoder *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: CreateImageData @ 00009844 */

/* DataMatrixPMPEncoder::CreateImageData(_t_PMPGenParamRec*, unsigned int, _t_PMPBinDataRec*,
   _t_PMPImage*) */

undefined8 __thiscall
DataMatrixPMPEncoder::CreateImageData
          (DataMatrixPMPEncoder *this,_t_PMPGenParamRec *param_1,uint param_2,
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
  AutoDataMatrixEncoder aAStack_a0 [20];
  undefined8 local_8c;
  void *local_78;
  void *local_70;
  CPMPGenParamRecs aCStack_60 [24];
  _t_PMPBinDataRec *local_48;
  
  local_48 = param_3;
  CPMPGenParamRecs::CPMPGenParamRecs(aCStack_60,param_1,param_2);
  PMPBinDataVec::PMPBinDataVec((PMPBinDataVec *)&local_78,&local_48);
  AutoDataMatrixEncoder::AutoDataMatrixEncoder(aAStack_a0,(vector *)&local_78,aCStack_60);
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  AutoDataMatrixEncoder::GetImageData(aAStack_a0,(vector *)&local_b8);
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
  AutoDataMatrixEncoder::~AutoDataMatrixEncoder(aAStack_a0);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)aCStack_60);
  return 0;
}



/* ============================================================ */
/* Function: GetImageData @ 00009a44 */

/* AutoDataMatrixEncoder::GetImageData(std::vector<unsigned char, std::allocator<unsigned char> >&)
   const */

void __thiscall AutoDataMatrixEncoder::GetImageData(AutoDataMatrixEncoder *this,vector *param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = (ulong)*(uint *)(this + 0x10);
  std::vector<char,std::allocator<char>>::reserve
            ((vector<char,std::allocator<char>> *)param_1,uVar2);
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
/* Function: DestroyImageData @ 00009ab4 */

/* DataMatrixPMPEncoder::DestroyImageData(_t_PMPImage*) */

undefined8 __thiscall
DataMatrixPMPEncoder::DestroyImageData(DataMatrixPMPEncoder *this,_t_PMPImage *param_1)

{
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete__(*(void **)param_1);
  }
  return 0;
}



/* ============================================================ */
/* Function: Destroy @ 00009ad4 */

/* DataMatrixPMPEncoder::Destroy() */

undefined8 DataMatrixPMPEncoder::Destroy(void)

{
  return 0;
}



/* ============================================================ */
/* Function: PMPBinDataVec @ 00009adc */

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
  std::vector<char,std::allocator<char>>::reserve((vector<char,std::allocator<char>> *)this,uVar2);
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
/* Function: reserve @ 00009b7c */

/* std::vector<char, std::allocator<char> >::reserve(unsigned long) */

void __thiscall
std::vector<char,std::allocator<char>>::reserve
          (vector<char,std::allocator<char>> *this,ulong param_1)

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
/* Function: assign<unsigned_char*> @ 00009c18 */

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
/* Function: __throw_length_error @ 00009d3c */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __vallocate @ 00009d48 */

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
/* Function: AutoDataMatrixEncoder @ 00009d88 */

/* AutoDataMatrixEncoder::AutoDataMatrixEncoder(std::vector<unsigned char, std::allocator<unsigned
   char> > const&, CPMPGenParamRecs const&) */

AutoDataMatrixEncoder * __thiscall
AutoDataMatrixEncoder::AutoDataMatrixEncoder
          (AutoDataMatrixEncoder *this,vector *param_1,CPMPGenParamRecs *param_2)

{
  DataMatrixEncoder *this_00;
  
  this_00 = (DataMatrixEncoder *)DataMatrixEncoder::DataMatrixEncoder((DataMatrixEncoder *)this);
  DataMatrixEncoder::encode(this_00,param_1,param_2,(_t_PMPImage *)(this_00 + 8));
  return this;
}



/* ============================================================ */
/* Function: ~AutoDataMatrixEncoder @ 00009de4 */

/* AutoDataMatrixEncoder::~AutoDataMatrixEncoder() */

void __thiscall AutoDataMatrixEncoder::~AutoDataMatrixEncoder(AutoDataMatrixEncoder *this)

{
  if (*(uchar **)(this + 8) != (uchar *)0x0) {
    DataMatrixEncoder::free((DataMatrixEncoder *)this,*(uchar **)(this + 8));
  }
  DataMatrixEncoder::~DataMatrixEncoder((DataMatrixEncoder *)this);
  return;
}



/* ============================================================ */
/* Function: DataMatrixReedSolomon @ 00009e38 */

/* DataMatrixReedSolomon::DataMatrixReedSolomon() */

DataMatrixReedSolomon * __thiscall
DataMatrixReedSolomon::DataMatrixReedSolomon(DataMatrixReedSolomon *this)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  *(undefined ***)this = &PTR__DataMatrixReedSolomon_00080718;
  _bzero(this + 0x404,0x400);
  lVar2 = 0;
  uVar3 = 1;
  do {
    *(uint *)(this + lVar2 * 4 + 8) = uVar3;
    *(int *)(this + (long)(int)uVar3 * 4 + 0x404) = (int)lVar2;
    uVar1 = uVar3 * 2;
    uVar3 = uVar3 << 1 ^ 0x12d;
    if ((int)uVar1 < 0x100) {
      uVar3 = uVar1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xff);
  return this;
}



/* ============================================================ */
/* Function: initLogTables @ 00009ea8 */

/* DataMatrixReedSolomon::initLogTables() */

void __thiscall DataMatrixReedSolomon::initLogTables(DataMatrixReedSolomon *this)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  _bzero(this + 0x404,0x400);
  lVar2 = 0;
  uVar3 = 1;
  do {
    *(uint *)(this + lVar2 * 4 + 8) = uVar3;
    *(int *)(this + (long)(int)uVar3 * 4 + 0x404) = (int)lVar2;
    uVar1 = uVar3 * 2;
    uVar3 = uVar3 << 1 ^ 0x12d;
    if ((int)uVar1 < 0x100) {
      uVar3 = uVar1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xff);
  return;
}



/* ============================================================ */
/* Function: DataMatrixReedSolomon @ 00009f08 */

/* DataMatrixReedSolomon::DataMatrixReedSolomon() */

DataMatrixReedSolomon * __thiscall
DataMatrixReedSolomon::DataMatrixReedSolomon(DataMatrixReedSolomon *this)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  *(undefined ***)this = &PTR__DataMatrixReedSolomon_00080718;
  _bzero(this + 0x404,0x400);
  lVar2 = 0;
  uVar3 = 1;
  do {
    *(uint *)(this + lVar2 * 4 + 8) = uVar3;
    *(int *)(this + (long)(int)uVar3 * 4 + 0x404) = (int)lVar2;
    uVar1 = uVar3 * 2;
    uVar3 = uVar3 << 1 ^ 0x12d;
    if ((int)uVar1 < 0x100) {
      uVar3 = uVar1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xff);
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixReedSolomon @ 00009f78 */

/* DataMatrixReedSolomon::~DataMatrixReedSolomon() */

void __thiscall DataMatrixReedSolomon::~DataMatrixReedSolomon(DataMatrixReedSolomon *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixReedSolomon @ 00009f7c */

/* DataMatrixReedSolomon::~DataMatrixReedSolomon() */

void __thiscall DataMatrixReedSolomon::~DataMatrixReedSolomon(DataMatrixReedSolomon *this)

{
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixReedSolomon @ 00009f80 */

/* DataMatrixReedSolomon::~DataMatrixReedSolomon() */

void __thiscall DataMatrixReedSolomon::~DataMatrixReedSolomon(DataMatrixReedSolomon *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: addECC @ 00009f84 */

/* DataMatrixReedSolomon::addECC(std::vector<unsigned char, std::allocator<unsigned char> >&, int)
    */

void __thiscall
DataMatrixReedSolomon::addECC(DataMatrixReedSolomon *this,vector *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  byte bVar23;
  void *pvVar24;
  int iVar25;
  
  iVar7 = *(int *)(&DataMatrixInfo::CHECK_SYMBOLS + (long)param_2 * 4);
  iVar25 = iVar7;
  if (0 < iVar7) {
    do {
      puVar6 = *(undefined1 **)(param_1 + 8);
      if (puVar6 == *(undefined1 **)(param_1 + 0x10)) {
        pvVar24 = *(void **)param_1;
        uVar19 = (long)puVar6 - (long)pvVar24;
        uVar17 = uVar19 + 1;
        if ((long)uVar17 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto switchD_0000a0ac_caseD_6;
        }
        if (uVar17 <= uVar19 * 2) {
          uVar17 = uVar19 * 2;
        }
        if (0x3ffffffffffffffe < uVar19) {
          uVar17 = 0x7fffffffffffffff;
        }
        if (uVar17 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar17);
        }
        *(undefined1 *)((long)pvVar10 + uVar19) = 0;
        if (0 < (long)uVar19) {
          _memcpy(pvVar10,pvVar24,uVar19);
        }
        *(void **)param_1 = pvVar10;
        *(undefined1 **)(param_1 + 8) = (undefined1 *)((long)pvVar10 + uVar19) + 1;
        *(ulong *)(param_1 + 0x10) = (long)pvVar10 + uVar17;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar6 = 0;
        *(undefined1 **)(param_1 + 8) = puVar6 + 1;
      }
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
  }
  uVar8 = *(uint *)(&DataMatrixInfo::NUM_INTERLEAVES + (long)param_2 * 4);
  uVar17 = (ulong)uVar8;
  iVar25 = 0;
  if (uVar8 != 0) {
    iVar25 = iVar7 / (int)uVar8;
  }
  if (iVar25 < 0x24) {
    piVar18 = (int *)&m_poly5;
    switch(iVar25) {
    case 5:
      break;
    default:
switchD_0000a0ac_caseD_6:
      puVar12 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar12 = 7;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar12,&DataMatrixEncoderException::errorCode::typeinfo,0);
    case 7:
      piVar18 = (int *)&m_poly7;
      break;
    case 10:
      piVar18 = (int *)&m_poly10;
      break;
    case 0xb:
      piVar18 = (int *)&m_poly11;
      break;
    case 0xc:
      piVar18 = (int *)&m_poly12;
      break;
    case 0xe:
      piVar18 = (int *)&m_poly14;
      break;
    case 0x12:
      piVar18 = (int *)&m_poly18;
      break;
    case 0x14:
      piVar18 = (int *)&m_poly20;
      break;
    case 0x18:
      piVar18 = (int *)&m_poly24;
      break;
    case 0x1c:
      piVar18 = &m_poly28;
    }
  }
  else if (iVar25 < 0x38) {
    if (iVar25 == 0x24) {
      piVar18 = (int *)&m_poly36;
    }
    else if (iVar25 == 0x2a) {
      piVar18 = (int *)&m_poly42;
    }
    else {
      if (iVar25 != 0x30) goto switchD_0000a0ac_caseD_6;
      piVar18 = (int *)&m_poly48;
    }
  }
  else if (iVar25 == 0x38) {
    piVar18 = (int *)&m_poly56;
  }
  else if (iVar25 == 0x3e) {
    piVar18 = (int *)&m_poly62;
  }
  else {
    if (iVar25 != 0x44) goto switchD_0000a0ac_caseD_6;
    piVar18 = (int *)&m_poly68;
  }
  if (0 < (int)uVar8) {
    uVar19 = 0;
    iVar22 = (&DataMatrixInfo::DATA_SYMBOLS)[param_2];
    lVar20 = (long)iVar22;
    iVar9 = 0;
    if (uVar8 != 0) {
      iVar9 = iVar22 / (int)uVar8;
    }
    lVar21 = (long)(int)((iVar7 + iVar22) - uVar8);
    do {
      uVar1 = iVar9 + (uint)(param_2 == 0x17 && uVar19 < 8);
      if (0 < (int)uVar1) {
        uVar11 = 0;
        lVar3 = uVar19 + lVar20;
        do {
          lVar14 = *(long *)param_1;
          bVar5 = *(byte *)(lVar14 + uVar19 + uVar11 * uVar17) ^ *(byte *)(lVar14 + lVar3);
          piVar15 = piVar18;
          lVar16 = (long)iVar22;
          if (lVar3 < lVar21) {
            while( true ) {
              bVar23 = 0;
              if ((bVar5 != 0) && (*piVar15 != 0)) {
                iVar2 = *(int *)(this + (long)*piVar15 * 4 + 0x404) +
                        *(int *)(this + (ulong)bVar5 * 4 + 0x404);
                iVar4 = iVar2 + -0xff;
                if (iVar2 < 0xff) {
                  iVar4 = iVar2;
                }
                bVar23 = (byte)*(undefined4 *)(this + (long)iVar4 * 4 + 8);
              }
              *(byte *)(lVar14 + lVar16) = *(byte *)(lVar14 + uVar17 + lVar16) ^ bVar23;
              if (lVar21 <= (long)(lVar16 + uVar17)) break;
              lVar14 = *(long *)param_1;
              piVar15 = piVar15 + 1;
              lVar16 = lVar16 + uVar17;
            }
          }
          if (bVar5 == 0 || piVar18[iVar25 - 1] == 0) {
            uVar13 = 0;
          }
          else {
            iVar2 = *(int *)(this + (long)piVar18[iVar25 - 1] * 4 + 0x404) +
                    *(int *)(this + (ulong)bVar5 * 4 + 0x404);
            iVar4 = iVar2 + -0xff;
            if (iVar2 < 0xff) {
              iVar4 = iVar2;
            }
            uVar13 = (undefined1)*(undefined4 *)(this + (long)iVar4 * 4 + 8);
          }
          *(undefined1 *)(*(long *)param_1 + (long)(int)((iVar7 - uVar8) + (int)lVar3)) = uVar13;
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar1);
      }
      uVar19 = uVar19 + 1;
      iVar22 = iVar22 + 1;
    } while (uVar19 != uVar17);
  }
  return;
}



/* ============================================================ */
/* Function: GFmul @ 0000a340 */

/* DataMatrixReedSolomon::GFmul(int, int) */

undefined4 __thiscall
DataMatrixReedSolomon::GFmul(DataMatrixReedSolomon *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = *(int *)(this + (long)param_2 * 4 + 0x404) + *(int *)(this + (long)param_1 * 4 + 0x404);
    iVar2 = iVar1 + -0xff;
    if (iVar1 < 0xff) {
      iVar2 = iVar1;
    }
    uVar3 = *(undefined4 *)(this + (long)iVar2 * 4 + 8);
  }
  return uVar3;
}



/* ============================================================ */
/* Function: GFdiv @ 0000a378 */

/* DataMatrixReedSolomon::GFdiv(int, int) */

undefined4 __thiscall
DataMatrixReedSolomon::GFdiv(DataMatrixReedSolomon *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 != 0) && (param_1 != 0)) {
    iVar2 = *(int *)(this + (long)param_1 * 4 + 0x404) - *(int *)(this + (long)param_2 * 4 + 0x404);
    iVar1 = iVar2 + 0xff;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar2 = iVar1 + -0xff;
    if (iVar1 < 0xff) {
      iVar2 = iVar1;
    }
    uVar3 = *(undefined4 *)(this + (long)iVar2 * 4 + 8);
  }
  return uVar3;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000a3bc */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: DataMatrixTextCompactor @ 0000a3c8 */

/* DataMatrixTextCompactor::DataMatrixTextCompactor() */

void __thiscall DataMatrixTextCompactor::DataMatrixTextCompactor(DataMatrixTextCompactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_00080760;
  return;
}



/* ============================================================ */
/* Function: DataMatrixTextCompactor @ 0000a3e8 */

/* DataMatrixTextCompactor::DataMatrixTextCompactor() */

void __thiscall DataMatrixTextCompactor::DataMatrixTextCompactor(DataMatrixTextCompactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_00080760;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixTextCompactor @ 0000a408 */

/* DataMatrixTextCompactor::~DataMatrixTextCompactor() */

DataMatrixTextCompactor * __thiscall
DataMatrixTextCompactor::~DataMatrixTextCompactor(DataMatrixTextCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixTextCompactor @ 0000a40c */

/* DataMatrixTextCompactor::~DataMatrixTextCompactor() */

DataMatrixTextCompactor * __thiscall
DataMatrixTextCompactor::~DataMatrixTextCompactor(DataMatrixTextCompactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixTextCompactor @ 0000a410 */

/* DataMatrixTextCompactor::~DataMatrixTextCompactor() */

void __thiscall DataMatrixTextCompactor::~DataMatrixTextCompactor(DataMatrixTextCompactor *this)

{
  DataMatrixBaseCompactor::~DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: compact @ 0000a448 */

/* DataMatrixTextCompactor::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

void __thiscall DataMatrixTextCompactor::compact(DataMatrixTextCompactor *this,vector *param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  int iVar13;
  vector *pvVar14;
  ulong uVar15;
  int *piVar16;
  byte bVar17;
  DataMatrixTextCompactor *pDVar18;
  ulong uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  ulong uVar22;
  DataMatrixTextCompactor *pDVar23;
  void *pvVar24;
  long *plVar25;
  size_t sVar26;
  byte *pbVar27;
  byte *pbVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 *puVar31;
  undefined1 *puVar32;
  long *plVar33;
  long lVar34;
  DataMatrixPadder aDStack_98 [8];
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  long local_78 [3];
  
  pvVar14 = (vector *)(this + 8);
  pDVar18 = this + 0x10;
  if (*(long *)pDVar18 != *(long *)pvVar14) {
    *(long *)pDVar18 = *(long *)pvVar14;
  }
  this[0x24] = (DataMatrixTextCompactor)0x0;
  std::vector<C40Encoding,std::allocator<C40Encoding>>::vector
            ((vector<C40Encoding,std::allocator<C40Encoding>> *)local_78,
             *(long *)(param_1 + 8) - *(long *)param_1);
  lVar11 = *(long *)param_1;
  uVar30 = *(long *)(param_1 + 8) - lVar11;
  if (uVar30 != 0) {
    uVar19 = 0;
LAB_0000a4bc:
    bVar17 = *(byte *)(lVar11 + uVar19);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &DAT_0007f33e;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != *(undefined1 **)(pbVar27 + 0x18)) goto LAB_0000b32c;
        pvVar24 = *(void **)(pbVar27 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = *puVar20;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(pbVar27 + 8) = pvVar10;
        *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 == (void *)0x0) goto LAB_0000b33c;
        goto LAB_0000aca0;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x24);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &UNK_0007f388;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
          pvVar24 = *(void **)(pbVar27 + 8);
          uVar29 = (long)puVar32 - (long)pvVar24;
          uVar15 = uVar29 + 1;
          if ((long)uVar15 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar15 <= uVar29 * 2) {
            uVar15 = uVar29 * 2;
          }
          if (0x3ffffffffffffffe < uVar29) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar15);
          }
          *(undefined1 *)((long)pvVar10 + uVar29) = 0;
          if (0 < (long)uVar29) {
            _memcpy(pvVar10,pvVar24,uVar29);
          }
          *(void **)(pbVar27 + 8) = pvVar10;
          *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
          *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *puVar32 = 0;
          *(undefined1 **)pbVar28 = puVar32 + 1;
        }
        lVar11 = local_78[0] + uVar19 * 0x20;
        plVar33 = (long *)(lVar11 + 0x18);
        pbVar28 = (byte *)(lVar11 + 0x10);
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
        plVar25 = (long *)(lVar11 + 8);
        pvVar24 = (void *)*plVar25;
        sVar26 = (long)puVar32 - (long)pvVar24;
        uVar15 = sVar26 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= sVar26 * 2) {
          uVar15 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) goto LAB_0000ac5c;
        pvVar10 = operator_new(uVar15);
        goto LAB_0000ac60;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1f);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &UNK_0007f3c8;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
          pvVar24 = *(void **)(pbVar27 + 8);
          uVar29 = (long)puVar32 - (long)pvVar24;
          uVar15 = uVar29 + 1;
          if ((long)uVar15 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar15 <= uVar29 * 2) {
            uVar15 = uVar29 * 2;
          }
          if (0x3ffffffffffffffe < uVar29) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar15);
          }
          *(undefined1 *)((long)pvVar10 + uVar29) = 1;
          if (0 < (long)uVar29) {
            _memcpy(pvVar10,pvVar24,uVar29);
          }
          *(void **)(pbVar27 + 8) = pvVar10;
          *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
          *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *puVar32 = 1;
          *(undefined1 **)pbVar28 = puVar32 + 1;
        }
        lVar11 = local_78[0] + uVar19 * 0x20;
        plVar33 = (long *)(lVar11 + 0x18);
        pbVar28 = (byte *)(lVar11 + 0x10);
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
        plVar25 = (long *)(lVar11 + 8);
        pvVar24 = (void *)*plVar25;
        sVar26 = (long)puVar32 - (long)pvVar24;
        uVar15 = sVar26 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= sVar26 * 2) {
          uVar15 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) goto LAB_0000ac5c;
        pvVar10 = operator_new(uVar15);
        goto LAB_0000ac60;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1a);
    uVar15 = 0xffffffffffffffff;
    puVar20 = &UNK_0007f3fe;
    do {
      if (bVar17 == puVar20[-1]) {
        pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
        *pbVar27 = bVar17;
        pbVar28 = pbVar27 + 0x10;
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
          pvVar24 = *(void **)(pbVar27 + 8);
          uVar29 = (long)puVar32 - (long)pvVar24;
          uVar15 = uVar29 + 1;
          if ((long)uVar15 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar15 <= uVar29 * 2) {
            uVar15 = uVar29 * 2;
          }
          if (0x3ffffffffffffffe < uVar29) {
            uVar15 = 0x7fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar15);
          }
          *(undefined1 *)((long)pvVar10 + uVar29) = 2;
          if (0 < (long)uVar29) {
            _memcpy(pvVar10,pvVar24,uVar29);
          }
          *(void **)(pbVar27 + 8) = pvVar10;
          *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
          *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *puVar32 = 2;
          *(undefined1 **)pbVar28 = puVar32 + 1;
        }
        lVar11 = local_78[0] + uVar19 * 0x20;
        plVar33 = (long *)(lVar11 + 0x18);
        pbVar28 = (byte *)(lVar11 + 0x10);
        puVar32 = *(undefined1 **)pbVar28;
        if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
        plVar25 = (long *)(lVar11 + 8);
        pvVar24 = (void *)*plVar25;
        sVar26 = (long)puVar32 - (long)pvVar24;
        uVar15 = sVar26 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= sVar26 * 2) {
          uVar15 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) goto LAB_0000ac5c;
        pvVar10 = operator_new(uVar15);
        goto LAB_0000ac60;
      }
      puVar20 = puVar20 + 2;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x1f);
    bVar2 = bVar17 ^ 0x80;
    uVar15 = 0xffffffffffffffff;
    puVar20 = &DAT_0007f33e;
LAB_0000a570:
    if (bVar2 != puVar20[-1]) goto code_r0x0000a57c;
    pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
    *pbVar27 = bVar17;
    pbVar28 = pbVar27 + 0x10;
    puVar32 = *(undefined1 **)pbVar28;
    if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
      pvVar24 = *(void **)(pbVar27 + 8);
      uVar29 = (long)puVar32 - (long)pvVar24;
      uVar15 = uVar29 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000c684;
      }
      if (uVar15 <= uVar29 * 2) {
        uVar15 = uVar29 * 2;
      }
      if (0x3ffffffffffffffe < uVar29) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar10 + uVar29) = 1;
      if (0 < (long)uVar29) {
        _memcpy(pvVar10,pvVar24,uVar29);
      }
      *(void **)(pbVar27 + 8) = pvVar10;
      *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
      *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar32 = 1;
      *(undefined1 **)pbVar28 = puVar32 + 1;
    }
    lVar11 = local_78[0] + uVar19 * 0x20;
    puVar31 = (undefined8 *)(lVar11 + 0x10);
    puVar32 = (undefined1 *)*puVar31;
    if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
      pvVar24 = *(void **)(lVar11 + 8);
      uVar29 = (long)puVar32 - (long)pvVar24;
      uVar15 = uVar29 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000c684;
      }
      if (uVar15 <= uVar29 * 2) {
        uVar15 = uVar29 * 2;
      }
      if (0x3ffffffffffffffe < uVar29) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
      if (0 < (long)uVar29) {
        _memcpy(pvVar10,pvVar24,uVar29);
      }
      *(void **)(lVar11 + 8) = pvVar10;
      *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
      *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar32 = 0x1e;
      *puVar31 = puVar32 + 1;
    }
    lVar11 = local_78[0] + uVar19 * 0x20;
    plVar33 = (long *)(lVar11 + 0x18);
    pbVar28 = (byte *)(lVar11 + 0x10);
    puVar32 = *(undefined1 **)pbVar28;
    if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
    plVar25 = (long *)(lVar11 + 8);
    pvVar24 = (void *)*plVar25;
    sVar26 = (long)puVar32 - (long)pvVar24;
    uVar15 = sVar26 + 1;
    if (-1 < (long)uVar15) {
      if (uVar15 <= sVar26 * 2) {
        uVar15 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
LAB_0000ac5c:
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
LAB_0000ac60:
      *(undefined1 *)((long)pvVar10 + sVar26) = *puVar20;
      if (0 < (long)sVar26) {
        _memcpy(pvVar10,pvVar24,sVar26);
      }
      lVar11 = (long)pvVar10 + uVar15;
      *plVar25 = (long)pvVar10;
      *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
      goto LAB_0000ac90;
    }
    std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
    goto LAB_0000c684;
  }
  puVar20 = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  local_88 = (undefined1 *)0x0;
  local_80 = (undefined1 *)0x0;
LAB_0000b4f0:
  uVar19 = (long)puVar20 - (long)local_90;
  if (uVar19 < 3) goto LAB_0000c24c;
  if (uVar19 * -0x5555555555555555 < 0x5555555555555556 || uVar30 == 1) {
    uVar29 = uVar30;
    if (uVar30 != 0) goto LAB_0000b560;
    uVar29 = 0;
LAB_0000b634:
    uVar15 = 0;
    do {
      pbVar27 = local_90 + uVar15;
      iVar9 = (uint)*pbVar27 * 0x640 + (uint)pbVar27[1] * 0x28 + (uint)pbVar27[2] + 1;
      puVar20 = *(undefined1 **)pDVar18;
      uVar4 = (undefined1)((uint)iVar9 >> 8);
      if (puVar20 == *(undefined1 **)(this + 0x18)) {
        pvVar24 = *(void **)pvVar14;
        uVar22 = (long)puVar20 - (long)pvVar24;
        uVar21 = uVar22 + 1;
        if ((long)uVar21 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar21 <= uVar22 * 2) {
          uVar21 = uVar22 * 2;
        }
        if (0x3ffffffffffffffe < uVar22) {
          uVar21 = 0x7fffffffffffffff;
        }
        if (uVar21 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar21);
        }
        puVar32 = (undefined1 *)((long)pvVar10 + uVar22) + 1;
        *(undefined1 *)((long)pvVar10 + uVar22) = uVar4;
        if (0 < (long)uVar22) {
          _memcpy(pvVar10,pvVar24,uVar22);
        }
        *(void **)pvVar14 = pvVar10;
        *(undefined1 **)pDVar18 = puVar32;
        *(ulong *)(this + 0x18) = (long)pvVar10 + uVar21;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          puVar32 = *(undefined1 **)pDVar18;
        }
      }
      else {
        puVar32 = puVar20 + 1;
        *puVar20 = uVar4;
        *(undefined1 **)pDVar18 = puVar32;
      }
      uVar4 = (undefined1)iVar9;
      if (puVar32 == *(undefined1 **)(this + 0x18)) {
        pvVar24 = *(void **)pvVar14;
        uVar22 = (long)puVar32 - (long)pvVar24;
        uVar21 = uVar22 + 1;
        if ((long)uVar21 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar21 <= uVar22 * 2) {
          uVar21 = uVar22 * 2;
        }
        if (0x3ffffffffffffffe < uVar22) {
          uVar21 = 0x7fffffffffffffff;
        }
        if (uVar21 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar21);
        }
        *(undefined1 *)((long)pvVar10 + uVar22) = uVar4;
        if (0 < (long)uVar22) {
          _memcpy(pvVar10,pvVar24,uVar22);
        }
        *(void **)pvVar14 = pvVar10;
        *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + uVar22) + 1;
        *(ulong *)(this + 0x18) = (long)pvVar10 + uVar21;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = uVar4;
        *(undefined1 **)pDVar18 = puVar32 + 1;
      }
      uVar15 = uVar15 + 3;
    } while (uVar15 < uVar19);
  }
  else {
    plVar33 = (long *)(local_78[0] + uVar30 * 0x20 + -0x18);
    uVar15 = uVar30;
    do {
      uVar19 = (uVar19 - plVar33[1]) + *plVar33;
      uVar29 = uVar15 - 1;
      bVar7 = uVar15 != 2;
      plVar33 = plVar33 + -4;
      uVar15 = uVar29;
    } while (0x5555555555555555 < uVar19 * -0x5555555555555555 && bVar7);
LAB_0000b560:
    puVar20 = *(undefined1 **)(this + 0x10);
    if (puVar20 == *(undefined1 **)(this + 0x18)) {
      pvVar24 = *(void **)pvVar14;
      uVar21 = (long)puVar20 - (long)pvVar24;
      uVar15 = uVar21 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000c684;
      }
      if (uVar15 <= uVar21 * 2) {
        uVar15 = uVar21 * 2;
      }
      if (0x3ffffffffffffffe < uVar21) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar10 + uVar21) = 0xef;
      if (0 < (long)uVar21) {
        _memcpy(pvVar10,pvVar24,uVar21);
      }
      *(void **)pvVar14 = pvVar10;
      *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + uVar21) + 1;
      *(ulong *)(this + 0x18) = (long)pvVar10 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar20 = 0xef;
      *(undefined1 **)pDVar18 = puVar20 + 1;
    }
    if (uVar19 != 0) goto LAB_0000b634;
  }
  pDVar23 = this + 0x18;
  uVar8 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8));
  if ((int)uVar8 < 0) goto LAB_0000c24c;
  pbVar27 = *(byte **)pDVar18;
  pvVar24 = *(void **)pvVar14;
  sVar26 = (long)pbVar27 - (long)pvVar24;
  iVar9 = (&DataMatrixInfo::DATA_SYMBOLS)[uVar8] - (int)sVar26;
  if (uVar29 < uVar30) {
    iVar13 = 0;
    piVar16 = (int *)(local_78[0] + uVar29 * 0x20 + 0x10);
    uVar15 = uVar29;
    do {
      iVar13 = iVar13 + (*piVar16 - piVar16[-2]);
      uVar15 = uVar15 + 1;
      piVar16 = piVar16 + 8;
    } while (uVar15 < uVar30);
    if (iVar13 == 0) goto LAB_0000b8d4;
    if ((iVar9 == 1) && (iVar13 == 1)) {
      cVar3 = *(char *)(local_78[0] + uVar29 * 0x20);
      if (cVar3 < '\0') {
        if (pbVar27 == *(byte **)pDVar23) {
          uVar30 = sVar26 + 1;
          if ((long)uVar30 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar30 <= sVar26 * 2) {
            uVar30 = sVar26 * 2;
          }
          if (0x3ffffffffffffffe < sVar26) {
            uVar30 = 0x7fffffffffffffff;
          }
          if (uVar30 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar30);
          }
          pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
          *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
          if (0 < (long)sVar26) {
            _memcpy(pvVar10,pvVar24,sVar26);
          }
          *(void **)pvVar14 = pvVar10;
          *(byte **)pDVar18 = pbVar28;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
            pbVar28 = *(byte **)pDVar18;
          }
        }
        else {
          pbVar28 = pbVar27 + 1;
          *pbVar27 = 0xfe;
          *(byte **)pDVar18 = pbVar28;
        }
        if (pbVar28 == *(byte **)pDVar23) {
          pvVar24 = *(void **)pvVar14;
          uVar19 = (long)pbVar28 - (long)pvVar24;
          uVar30 = uVar19 + 1;
          if ((long)uVar30 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar30 <= uVar19 * 2) {
            uVar30 = uVar19 * 2;
          }
          if (0x3ffffffffffffffe < uVar19) {
            uVar30 = 0x7fffffffffffffff;
          }
          if (uVar30 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar30);
          }
          pbVar27 = (undefined1 *)((long)pvVar10 + uVar19) + 1;
          *(undefined1 *)((long)pvVar10 + uVar19) = 0xeb;
          if (0 < (long)uVar19) {
            _memcpy(pvVar10,pvVar24,uVar19);
          }
          *(void **)pvVar14 = pvVar10;
          *(byte **)pDVar18 = pbVar27;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
            pbVar27 = *(byte **)pDVar18;
          }
        }
        else {
          pbVar27 = pbVar28 + 1;
          *pbVar28 = 0xeb;
          *(byte **)pDVar18 = pbVar27;
        }
        bVar17 = *(char *)(local_78[0] + uVar29 * 0x20) + 0x81;
        if (pbVar27 == *(byte **)pDVar23) {
          pvVar24 = *(void **)pvVar14;
          uVar19 = (long)pbVar27 - (long)pvVar24;
          uVar30 = uVar19 + 1;
          if ((long)uVar30 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar30 <= uVar19 * 2) {
            uVar30 = uVar19 * 2;
          }
          if (0x3ffffffffffffffe < uVar19) {
            uVar30 = 0x7fffffffffffffff;
          }
          if (uVar30 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar30);
          }
          pbVar28 = (byte *)((long)pvVar10 + uVar19) + 1;
          *(byte *)((long)pvVar10 + uVar19) = bVar17;
          if (0 < (long)uVar19) {
            _memcpy(pvVar10,pvVar24,uVar19);
          }
          *(void **)pvVar14 = pvVar10;
          *(byte **)pDVar18 = pbVar28;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
            pbVar28 = *(byte **)pDVar18;
          }
        }
        else {
          pbVar28 = pbVar27 + 1;
          *pbVar27 = bVar17;
          *(byte **)pDVar18 = pbVar28;
        }
        iVar9 = (**(code **)(*(long *)this + 0x30))(this,(int)pbVar28 - *(int *)(this + 8));
        *(int *)(this + 0x20) = iVar9;
        if (iVar9 != -1) {
          DataMatrixPadder::DataMatrixPadder(aDStack_98);
          DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
          this[0x24] = (DataMatrixTextCompactor)0x1;
          DataMatrixPadder::~DataMatrixPadder(aDStack_98);
        }
        goto LAB_0000c24c;
      }
      bVar17 = cVar3 + 1;
      pbVar28 = pbVar27;
      if (pbVar27 != *(byte **)pDVar23) goto LAB_0000c19c;
      uVar30 = sVar26 + 1;
      if ((long)uVar30 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000c684;
      }
      if (uVar30 <= sVar26 * 2) {
        uVar30 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar30 = 0x7fffffffffffffff;
      }
      if (uVar30 == 0) {
LAB_0000c1f0:
        pvVar10 = (void *)0x0;
      }
      else {
        pvVar10 = operator_new(uVar30);
      }
LAB_0000c1f4:
      *(byte *)((long)pvVar10 + sVar26) = bVar17;
      if (0 < (long)sVar26) {
        _memcpy(pvVar10,pvVar24,sVar26);
      }
      *(void **)pvVar14 = pvVar10;
      *(byte **)pDVar18 = (byte *)((long)pvVar10 + sVar26) + 1;
      *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      if ((iVar9 == 2) && (iVar13 == 1)) {
        lVar11 = uVar29 * 0x20;
        if (*(char *)(local_78[0] + lVar11) < '\0') {
          if (pbVar27 == *(byte **)pDVar23) {
            uVar30 = sVar26 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000c684;
            }
            if (uVar30 <= sVar26 * 2) {
              uVar30 = sVar26 * 2;
            }
            if (0x3ffffffffffffffe < sVar26) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
            *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
            if (0 < (long)sVar26) {
              _memcpy(pvVar10,pvVar24,sVar26);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar28;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar28 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar28 = pbVar27 + 1;
            *pbVar27 = 0xfe;
            *(byte **)pDVar18 = pbVar28;
          }
          if (pbVar28 == *(byte **)pDVar23) {
            pvVar24 = *(void **)pvVar14;
            uVar19 = (long)pbVar28 - (long)pvVar24;
            uVar30 = uVar19 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000c684;
            }
            if (uVar30 <= uVar19 * 2) {
              uVar30 = uVar19 * 2;
            }
            if (0x3ffffffffffffffe < uVar19) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar27 = (undefined1 *)((long)pvVar10 + uVar19) + 1;
            *(undefined1 *)((long)pvVar10 + uVar19) = 0xeb;
            if (0 < (long)uVar19) {
              _memcpy(pvVar10,pvVar24,uVar19);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar27;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar27 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar27 = pbVar28 + 1;
            *pbVar28 = 0xeb;
            *(byte **)pDVar18 = pbVar27;
          }
          bVar17 = *(char *)(local_78[0] + lVar11) + 0x81;
          if (pbVar27 == *(byte **)pDVar23) {
            pvVar24 = *(void **)pvVar14;
            uVar19 = (long)pbVar27 - (long)pvVar24;
            uVar30 = uVar19 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000c684;
            }
            if (uVar30 <= uVar19 * 2) {
              uVar30 = uVar19 * 2;
            }
            if (0x3ffffffffffffffe < uVar19) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar28 = (byte *)((long)pvVar10 + uVar19) + 1;
            *(byte *)((long)pvVar10 + uVar19) = bVar17;
            if (0 < (long)uVar19) {
              _memcpy(pvVar10,pvVar24,uVar19);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar28;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar28 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar28 = pbVar27 + 1;
            *pbVar27 = bVar17;
            *(byte **)pDVar18 = pbVar28;
          }
          iVar9 = (**(code **)(*(long *)this + 0x30))(this,(int)pbVar28 - *(int *)(this + 8));
          *(int *)(this + 0x20) = iVar9;
          if (iVar9 != -1) {
            DataMatrixPadder::DataMatrixPadder(aDStack_98);
            DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
            this[0x24] = (DataMatrixTextCompactor)0x1;
            DataMatrixPadder::~DataMatrixPadder(aDStack_98);
          }
        }
        else {
          if (pbVar27 == *(byte **)pDVar23) {
            uVar30 = sVar26 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000c684;
            }
            if (uVar30 <= sVar26 * 2) {
              uVar30 = sVar26 * 2;
            }
            if (0x3ffffffffffffffe < sVar26) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
            *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
            if (0 < (long)sVar26) {
              _memcpy(pvVar10,pvVar24,sVar26);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = pbVar28;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
              pbVar28 = *(byte **)pDVar18;
            }
          }
          else {
            pbVar28 = pbVar27 + 1;
            *pbVar27 = 0xfe;
            *(byte **)pDVar18 = pbVar28;
          }
          bVar17 = *(char *)(local_78[0] + lVar11) + 1;
          if (pbVar28 == *(byte **)pDVar23) {
            pvVar24 = *(void **)pvVar14;
            uVar19 = (long)pbVar28 - (long)pvVar24;
            uVar30 = uVar19 + 1;
            if ((long)uVar30 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000c684;
            }
            if (uVar30 <= uVar19 * 2) {
              uVar30 = uVar19 * 2;
            }
            if (0x3ffffffffffffffe < uVar19) {
              uVar30 = 0x7fffffffffffffff;
            }
            if (uVar30 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = operator_new(uVar30);
            }
            *(byte *)((long)pvVar10 + uVar19) = bVar17;
            if (0 < (long)uVar19) {
              _memcpy(pvVar10,pvVar24,uVar19);
            }
            *(void **)pvVar14 = pvVar10;
            *(byte **)pDVar18 = (byte *)((long)pvVar10 + uVar19) + 1;
            *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
            }
          }
          else {
            *pbVar28 = bVar17;
            *(byte **)pDVar18 = pbVar28 + 1;
          }
          *(uint *)(this + 0x20) = uVar8;
          this[0x24] = (DataMatrixTextCompactor)0x1;
        }
        goto LAB_0000c24c;
      }
      if ((iVar9 != 2) || (iVar13 != 2)) {
        if (pbVar27 == *(byte **)pDVar23) {
          uVar19 = sVar26 + 1;
          if ((long)uVar19 < 0) {
            std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
            goto LAB_0000c684;
          }
          if (uVar19 <= sVar26 * 2) {
            uVar19 = sVar26 * 2;
          }
          if (0x3ffffffffffffffe < sVar26) {
            uVar19 = 0x7fffffffffffffff;
          }
          if (uVar19 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar10 = operator_new(uVar19);
          }
          *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
          if (0 < (long)sVar26) {
            _memcpy(pvVar10,pvVar24,sVar26);
          }
          *(void **)pvVar14 = pvVar10;
          *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
          *(ulong *)pDVar23 = (long)pvVar10 + uVar19;
          if (pvVar24 != (void *)0x0) {
            operator_delete(pvVar24);
          }
        }
        else {
          *pbVar27 = 0xfe;
          *(byte **)pDVar18 = pbVar27 + 1;
        }
        if (uVar29 < uVar30) {
          lVar11 = uVar29 << 5;
          do {
            bVar17 = *(byte *)(local_78[0] + lVar11);
            if ((char)bVar17 < '\0') {
              puVar20 = *(undefined1 **)pDVar18;
              if (puVar20 == *(undefined1 **)pDVar23) {
                pvVar24 = *(void **)pvVar14;
                uVar15 = (long)puVar20 - (long)pvVar24;
                uVar19 = uVar15 + 1;
                if ((long)uVar19 < 0) {
                  std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                  __throw_length_error();
                  goto LAB_0000c684;
                }
                if (uVar19 <= uVar15 * 2) {
                  uVar19 = uVar15 * 2;
                }
                if (0x3ffffffffffffffe < uVar15) {
                  uVar19 = 0x7fffffffffffffff;
                }
                if (uVar19 == 0) {
                  pvVar10 = (void *)0x0;
                }
                else {
                  pvVar10 = operator_new(uVar19);
                }
                *(undefined1 *)((long)pvVar10 + uVar15) = 0xeb;
                if (0 < (long)uVar15) {
                  _memcpy(pvVar10,pvVar24,uVar15);
                }
                *(void **)pvVar14 = pvVar10;
                *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + uVar15) + 1;
                *(ulong *)pDVar23 = (long)pvVar10 + uVar19;
                if (pvVar24 != (void *)0x0) {
                  operator_delete(pvVar24);
                }
              }
              else {
                *puVar20 = 0xeb;
                *(undefined1 **)pDVar18 = puVar20 + 1;
              }
              bVar17 = bVar17 ^ 0x80;
            }
            pcVar12 = *(char **)pDVar18;
            if (pcVar12 == *(char **)pDVar23) {
              pvVar24 = *(void **)pvVar14;
              uVar15 = (long)pcVar12 - (long)pvVar24;
              uVar19 = uVar15 + 1;
              if ((long)uVar19 < 0) {
                std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                __throw_length_error();
                goto LAB_0000c684;
              }
              if (uVar19 <= uVar15 * 2) {
                uVar19 = uVar15 * 2;
              }
              if (0x3ffffffffffffffe < uVar15) {
                uVar19 = 0x7fffffffffffffff;
              }
              if (uVar19 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                pvVar10 = operator_new(uVar19);
              }
              *(char *)((long)pvVar10 + uVar15) = bVar17 + 1;
              if (0 < (long)uVar15) {
                _memcpy(pvVar10,pvVar24,uVar15);
              }
              *(void **)pvVar14 = pvVar10;
              *(char **)pDVar18 = (char *)((long)pvVar10 + uVar15) + 1;
              *(ulong *)pDVar23 = (long)pvVar10 + uVar19;
              if (pvVar24 != (void *)0x0) {
                operator_delete(pvVar24);
              }
            }
            else {
              *pcVar12 = bVar17 + 1;
              *(char **)pDVar18 = pcVar12 + 1;
            }
            uVar29 = uVar29 + 1;
            lVar11 = lVar11 + 0x20;
          } while (uVar29 < uVar30);
        }
        iVar9 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8))
        ;
        *(int *)(this + 0x20) = iVar9;
        if (iVar9 != -1) {
          DataMatrixPadder::DataMatrixPadder(aDStack_98);
          DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
          this[0x24] = (DataMatrixTextCompactor)0x1;
          DataMatrixPadder::~DataMatrixPadder(aDStack_98);
        }
        goto LAB_0000c24c;
      }
      iVar9 = (uint)(byte)local_90[uVar19] * 0x640 + (uint)(byte)(local_90 + uVar19)[1] * 0x28;
      bVar17 = (byte)((uint)iVar9 >> 8);
      if (pbVar27 == *(byte **)pDVar23) {
        uVar30 = sVar26 + 1;
        if ((long)uVar30 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar30 <= sVar26 * 2) {
          uVar30 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar30 = 0x7fffffffffffffff;
        }
        if (uVar30 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar30);
        }
        pbVar28 = (byte *)((long)pvVar10 + sVar26) + 1;
        *(byte *)((long)pvVar10 + sVar26) = bVar17;
        if (0 < (long)sVar26) {
          _memcpy(pvVar10,pvVar24,sVar26);
        }
        *(void **)pvVar14 = pvVar10;
        *(byte **)pDVar18 = pbVar28;
        *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          pbVar28 = *(byte **)pDVar18;
        }
      }
      else {
        pbVar28 = pbVar27 + 1;
        *pbVar27 = bVar17;
        *(byte **)pDVar18 = pbVar28;
      }
      bVar17 = (byte)iVar9 | 1;
      if (pbVar28 == *(byte **)pDVar23) {
        pvVar24 = *(void **)pvVar14;
        sVar26 = (long)pbVar28 - (long)pvVar24;
        uVar30 = sVar26 + 1;
        if ((long)uVar30 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar30 <= sVar26 * 2) {
          uVar30 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar30 = 0x7fffffffffffffff;
        }
        if (uVar30 == 0) goto LAB_0000c1f0;
        pvVar10 = operator_new(uVar30);
        goto LAB_0000c1f4;
      }
LAB_0000c19c:
      *pbVar28 = bVar17;
      *(byte **)pDVar18 = pbVar28 + 1;
    }
  }
  else {
LAB_0000b8d4:
    if (0 < iVar9) {
      if (pbVar27 == *(byte **)pDVar23) {
        uVar30 = sVar26 + 1;
        if ((long)uVar30 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
LAB_0000c684:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0xc688);
          (*pcVar6)();
        }
        if (uVar30 <= sVar26 * 2) {
          uVar30 = sVar26 * 2;
        }
        if (0x3ffffffffffffffe < sVar26) {
          uVar30 = 0x7fffffffffffffff;
        }
        if (uVar30 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar30);
        }
        *(undefined1 *)((long)pvVar10 + sVar26) = 0xfe;
        if (0 < (long)sVar26) {
          _memcpy(pvVar10,pvVar24,sVar26);
        }
        *(void **)pvVar14 = pvVar10;
        *(undefined1 **)pDVar18 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
        *(ulong *)pDVar23 = (long)pvVar10 + uVar30;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *pbVar27 = 0xfe;
        *(byte **)pDVar18 = pbVar27 + 1;
      }
      DataMatrixPadder::DataMatrixPadder(aDStack_98);
      DataMatrixPadder::addPadding(aDStack_98,pvVar14,uVar8);
      *(uint *)(this + 0x20) = uVar8;
      this[0x24] = (DataMatrixTextCompactor)0x1;
      DataMatrixPadder::~DataMatrixPadder(aDStack_98);
      goto LAB_0000c24c;
    }
  }
  *(uint *)(this + 0x20) = uVar8;
  this[0x24] = (DataMatrixTextCompactor)0x1;
LAB_0000c24c:
  if (local_90 != (undefined1 *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::~__vector_base
            ((__vector_base<C40Encoding,std::allocator<C40Encoding>> *)local_78);
  return;
code_r0x0000a57c:
  puVar20 = puVar20 + 2;
  uVar15 = uVar15 + 1;
  if (0x23 < uVar15) goto code_r0x0000a58c;
  goto LAB_0000a570;
code_r0x0000a58c:
  uVar15 = 0xffffffffffffffff;
  puVar20 = &UNK_0007f388;
  do {
    if (bVar2 == puVar20[-1]) {
      pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
      *pbVar27 = bVar17;
      pbVar28 = pbVar27 + 0x10;
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
        pvVar24 = *(void **)(pbVar27 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 1;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(pbVar27 + 8) = pvVar10;
        *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 1;
        *(undefined1 **)pbVar28 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 0x1e;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 0;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 0;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      plVar33 = (long *)(lVar11 + 0x18);
      pbVar28 = (byte *)(lVar11 + 0x10);
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
      plVar25 = (long *)(lVar11 + 8);
      pvVar24 = (void *)*plVar25;
      sVar26 = (long)puVar32 - (long)pvVar24;
      uVar15 = sVar26 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000c684;
      }
      if (uVar15 <= sVar26 * 2) {
        uVar15 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) goto LAB_0000b398;
      pvVar10 = operator_new(uVar15);
      goto LAB_0000b39c;
    }
    puVar20 = puVar20 + 2;
    uVar15 = uVar15 + 1;
  } while (uVar15 < 0x1f);
  uVar15 = 0xffffffffffffffff;
  puVar20 = &UNK_0007f3c8;
  do {
    if (bVar2 == puVar20[-1]) {
      pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
      *pbVar27 = bVar17;
      pbVar28 = pbVar27 + 0x10;
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
        pvVar24 = *(void **)(pbVar27 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 1;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(pbVar27 + 8) = pvVar10;
        *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 1;
        *(undefined1 **)pbVar28 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 0x1e;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      puVar31 = (undefined8 *)(lVar11 + 0x10);
      puVar32 = (undefined1 *)*puVar31;
      if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
        pvVar24 = *(void **)(lVar11 + 8);
        uVar29 = (long)puVar32 - (long)pvVar24;
        uVar15 = uVar29 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000c684;
        }
        if (uVar15 <= uVar29 * 2) {
          uVar15 = uVar29 * 2;
        }
        if (0x3ffffffffffffffe < uVar29) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar10 + uVar29) = 1;
        if (0 < (long)uVar29) {
          _memcpy(pvVar10,pvVar24,uVar29);
        }
        *(void **)(lVar11 + 8) = pvVar10;
        *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
        *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar32 = 1;
        *puVar31 = puVar32 + 1;
      }
      lVar11 = local_78[0] + uVar19 * 0x20;
      plVar33 = (long *)(lVar11 + 0x18);
      pbVar28 = (byte *)(lVar11 + 0x10);
      puVar32 = *(undefined1 **)pbVar28;
      if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
      plVar25 = (long *)(lVar11 + 8);
      pvVar24 = (void *)*plVar25;
      sVar26 = (long)puVar32 - (long)pvVar24;
      uVar15 = sVar26 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000c684;
      }
      if (uVar15 <= sVar26 * 2) {
        uVar15 = sVar26 * 2;
      }
      if (0x3ffffffffffffffe < sVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) goto LAB_0000b398;
      pvVar10 = operator_new(uVar15);
      goto LAB_0000b39c;
    }
    puVar20 = puVar20 + 2;
    uVar15 = uVar15 + 1;
  } while (uVar15 < 0x1a);
  uVar15 = 0xffffffffffffffff;
  puVar20 = &UNK_0007f3fe;
LAB_0000a5e8:
  if (bVar2 != puVar20[-1]) goto code_r0x0000a5f4;
  pbVar27 = (byte *)(local_78[0] + uVar19 * 0x20);
  *pbVar27 = bVar17;
  pbVar28 = pbVar27 + 0x10;
  puVar32 = *(undefined1 **)pbVar28;
  if (puVar32 == *(undefined1 **)(pbVar27 + 0x18)) {
    pvVar24 = *(void **)(pbVar27 + 8);
    uVar29 = (long)puVar32 - (long)pvVar24;
    uVar15 = uVar29 + 1;
    if ((long)uVar15 < 0) {
      std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
      goto LAB_0000c684;
    }
    if (uVar15 <= uVar29 * 2) {
      uVar15 = uVar29 * 2;
    }
    if (0x3ffffffffffffffe < uVar29) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
    *(undefined1 *)((long)pvVar10 + uVar29) = 1;
    if (0 < (long)uVar29) {
      _memcpy(pvVar10,pvVar24,uVar29);
    }
    *(void **)(pbVar27 + 8) = pvVar10;
    *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
    *(ulong *)(pbVar27 + 0x18) = (long)pvVar10 + uVar15;
    if (pvVar24 != (void *)0x0) {
      operator_delete(pvVar24);
    }
  }
  else {
    *puVar32 = 1;
    *(undefined1 **)pbVar28 = puVar32 + 1;
  }
  lVar11 = local_78[0] + uVar19 * 0x20;
  puVar31 = (undefined8 *)(lVar11 + 0x10);
  puVar32 = (undefined1 *)*puVar31;
  if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
    pvVar24 = *(void **)(lVar11 + 8);
    uVar29 = (long)puVar32 - (long)pvVar24;
    uVar15 = uVar29 + 1;
    if ((long)uVar15 < 0) {
      std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
      goto LAB_0000c684;
    }
    if (uVar15 <= uVar29 * 2) {
      uVar15 = uVar29 * 2;
    }
    if (0x3ffffffffffffffe < uVar29) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
    *(undefined1 *)((long)pvVar10 + uVar29) = 0x1e;
    if (0 < (long)uVar29) {
      _memcpy(pvVar10,pvVar24,uVar29);
    }
    *(void **)(lVar11 + 8) = pvVar10;
    *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
    *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
    if (pvVar24 != (void *)0x0) {
      operator_delete(pvVar24);
    }
  }
  else {
    *puVar32 = 0x1e;
    *puVar31 = puVar32 + 1;
  }
  lVar11 = local_78[0] + uVar19 * 0x20;
  puVar31 = (undefined8 *)(lVar11 + 0x10);
  puVar32 = (undefined1 *)*puVar31;
  if (puVar32 == *(undefined1 **)(lVar11 + 0x18)) {
    pvVar24 = *(void **)(lVar11 + 8);
    uVar29 = (long)puVar32 - (long)pvVar24;
    uVar15 = uVar29 + 1;
    if ((long)uVar15 < 0) {
      std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
      goto LAB_0000c684;
    }
    if (uVar15 <= uVar29 * 2) {
      uVar15 = uVar29 * 2;
    }
    if (0x3ffffffffffffffe < uVar29) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
    *(undefined1 *)((long)pvVar10 + uVar29) = 2;
    if (0 < (long)uVar29) {
      _memcpy(pvVar10,pvVar24,uVar29);
    }
    *(void **)(lVar11 + 8) = pvVar10;
    *puVar31 = (undefined1 *)((long)pvVar10 + uVar29) + 1;
    *(ulong *)(lVar11 + 0x18) = (long)pvVar10 + uVar15;
    if (pvVar24 != (void *)0x0) {
      operator_delete(pvVar24);
    }
  }
  else {
    *puVar32 = 2;
    *puVar31 = puVar32 + 1;
  }
  lVar11 = local_78[0] + uVar19 * 0x20;
  plVar33 = (long *)(lVar11 + 0x18);
  pbVar28 = (byte *)(lVar11 + 0x10);
  puVar32 = *(undefined1 **)pbVar28;
  if (puVar32 != (undefined1 *)*plVar33) goto LAB_0000b32c;
  plVar25 = (long *)(lVar11 + 8);
  pvVar24 = (void *)*plVar25;
  sVar26 = (long)puVar32 - (long)pvVar24;
  uVar15 = sVar26 + 1;
  if (-1 < (long)uVar15) {
    if (uVar15 <= sVar26 * 2) {
      uVar15 = sVar26 * 2;
    }
    if (0x3ffffffffffffffe < sVar26) {
      uVar15 = 0x7fffffffffffffff;
    }
    if (uVar15 == 0) {
LAB_0000b398:
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = operator_new(uVar15);
    }
LAB_0000b39c:
    *(undefined1 *)((long)pvVar10 + sVar26) = *puVar20;
    if (0 < (long)sVar26) {
      _memcpy(pvVar10,pvVar24,sVar26);
    }
    lVar11 = (long)pvVar10 + uVar15;
    *plVar25 = (long)pvVar10;
    *(undefined1 **)pbVar28 = (undefined1 *)((long)pvVar10 + sVar26) + 1;
LAB_0000ac90:
    *plVar33 = lVar11;
    if (pvVar24 != (void *)0x0) {
LAB_0000aca0:
      operator_delete(pvVar24);
    }
    goto LAB_0000b33c;
  }
  std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
  goto LAB_0000c684;
code_r0x0000a5f4:
  puVar20 = puVar20 + 2;
  uVar15 = uVar15 + 1;
  if (0x1e < uVar15) goto LAB_0000b33c;
  goto LAB_0000a5e8;
LAB_0000b32c:
  *puVar32 = *puVar20;
  *(undefined1 **)pbVar28 = puVar32 + 1;
LAB_0000b33c:
  uVar19 = uVar19 + 1;
  if (uVar19 == uVar30) goto LAB_0000b3d0;
  lVar11 = *(long *)param_1;
  goto LAB_0000a4bc;
LAB_0000b3d0:
  local_90 = (undefined1 *)0x0;
  local_88 = (undefined1 *)0x0;
  local_80 = (undefined1 *)0x0;
  if (uVar30 == 0) {
    puVar20 = (undefined1 *)0x0;
  }
  else {
    puVar20 = (undefined1 *)0x0;
    uVar19 = 0;
    lVar11 = local_78[0];
    do {
      lVar1 = lVar11 + uVar19 * 0x20;
      lVar34 = *(long *)(lVar1 + 8);
      if (*(long *)(lVar1 + 0x10) != lVar34) {
        uVar15 = 0;
        puVar32 = puVar20;
        do {
          puVar5 = local_90;
          if (puVar32 == local_80) {
            uVar21 = (long)puVar32 - (long)local_90;
            uVar29 = uVar21 + 1;
            if ((long)uVar29 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000c684;
            }
            if (uVar29 <= uVar21 * 2) {
              uVar29 = uVar21 * 2;
            }
            if (0x3ffffffffffffffe < uVar21) {
              uVar29 = 0x7fffffffffffffff;
            }
            if (uVar29 == 0) {
              puVar32 = (undefined1 *)0x0;
            }
            else {
              puVar32 = operator_new(uVar29);
            }
            puVar20 = puVar32 + uVar21 + 1;
            puVar32[uVar21] = *(undefined1 *)(lVar34 + uVar15);
            if (0 < (long)uVar21) {
              _memcpy(puVar32,puVar5,uVar21);
            }
            local_80 = puVar32 + uVar29;
            local_90 = puVar32;
            local_88 = puVar20;
            if (puVar5 != (undefined1 *)0x0) {
              operator_delete(puVar5);
            }
          }
          else {
            puVar20 = puVar32 + 1;
            *puVar32 = *(undefined1 *)(lVar34 + uVar15);
            local_88 = puVar20;
          }
          uVar15 = uVar15 + 1;
          lVar1 = local_78[0] + uVar19 * 0x20;
          lVar34 = *(long *)(lVar1 + 8);
          lVar11 = local_78[0];
          puVar32 = puVar20;
        } while (uVar15 < (ulong)(*(long *)(lVar1 + 0x10) - lVar34));
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar30);
  }
  goto LAB_0000b4f0;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000c800 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000c80c */

/* std::__vector_base<C40Encoding, std::allocator<C40Encoding> >::__throw_length_error() const */

void std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: CreateAcrobatPMPWorld @ 0000c818 */

/* AcrobatPMPWorld::CreateAcrobatPMPWorld(AcrobatInterface const*) */

undefined8 AcrobatPMPWorld::CreateAcrobatPMPWorld(AcrobatInterface *param_1)

{
  AcrobatPMPWorld *this;
  
  this = operator_new(0x10);
  AcrobatPMPWorld(this,param_1);
  *(undefined ***)this = &PTR_GetExtenderName_000807c0;
  return 0;
}



/* ============================================================ */
/* Function: DataMatrixWorld @ 0000c880 */

/* DataMatrixWorld::DataMatrixWorld(AcrobatInterface const*) */

void __thiscall DataMatrixWorld::DataMatrixWorld(DataMatrixWorld *this,AcrobatInterface *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::AcrobatPMPWorld((AcrobatPMPWorld *)this,param_1);
  *puVar1 = &PTR_GetExtenderName_000807c0;
  return;
}



/* ============================================================ */
/* Function: DataMatrixWorld @ 0000c8a0 */

/* DataMatrixWorld::DataMatrixWorld(AcrobatInterface const*) */

void __thiscall DataMatrixWorld::DataMatrixWorld(DataMatrixWorld *this,AcrobatInterface *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::AcrobatPMPWorld((AcrobatPMPWorld *)this,param_1);
  *puVar1 = &PTR_GetExtenderName_000807c0;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixWorld @ 0000c8c0 */

/* DataMatrixWorld::~DataMatrixWorld() */

void __thiscall DataMatrixWorld::~DataMatrixWorld(DataMatrixWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000809b8;
  AcrobatPMPWorld::sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixWorld @ 0000c8c4 */

/* DataMatrixWorld::~DataMatrixWorld() */

void __thiscall DataMatrixWorld::~DataMatrixWorld(DataMatrixWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000809b8;
  AcrobatPMPWorld::sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixWorld @ 0000c8c8 */

/* DataMatrixWorld::~DataMatrixWorld() */

void __thiscall DataMatrixWorld::~DataMatrixWorld(DataMatrixWorld *this)

{
  AcrobatPMPWorld::~AcrobatPMPWorld((AcrobatPMPWorld *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetEncoderSoftwareID @ 0000c900 */

/* AcrobatPMPWorld::GetEncoderSoftwareID(char*, unsigned long, unsigned long*) */

undefined8 AcrobatPMPWorld::GetEncoderSoftwareID(char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00080078;
  builtin_strncpy(local_40,"vnd.adobe.swname:ADBE_DataMatrix_BC",0x24);
  BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00080078 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CheckEnvironment @ 0000c978 */

/* AcrobatPMPWorld::CheckEnvironment() */

undefined8 AcrobatPMPWorld::CheckEnvironment(void)

{
  return 0;
}



/* ============================================================ */
/* Function: GetExtenderName @ 0000c980 */

/* DataMatrixWorld::GetExtenderName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
DataMatrixWorld::GetExtenderName(DataMatrixWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00080078;
  builtin_strncpy(local_40,"DataMatrix Barcode Encoder",0x1b);
  AcrobatPMPWorld::BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00080078 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetExtenderVersion @ 0000c9e8 */

/* DataMatrixWorld::GetExtenderVersion(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
DataMatrixWorld::GetExtenderVersion
          (DataMatrixWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_18 [8];
  
  builtin_strncpy(local_18,"1.0.0.0",8);
  AcrobatPMPWorld::BoundedCopyString(local_18,param_1,param_2,param_3);
  return 0;
}



/* ============================================================ */
/* Function: GetPMPName @ 0000ca20 */

/* DataMatrixWorld::GetPMPName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
DataMatrixWorld::GetPMPName(DataMatrixWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00080078;
  builtin_strncpy(local_40,"DataMatrix Barcode Symbology plug-in",0x25);
  AcrobatPMPWorld::BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00080078 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetPMPVersion @ 0000ca88 */

/* DataMatrixWorld::GetPMPVersion(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
DataMatrixWorld::GetPMPVersion(DataMatrixWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_18 [8];
  
  builtin_strncpy(local_18,"7.0.0.0",8);
  AcrobatPMPWorld::BoundedCopyString(local_18,param_1,param_2,param_3);
  return 0;
}



/* ============================================================ */
/* Function: DataMatrixX12Compactor @ 0000cac0 */

/* DataMatrixX12Compactor::DataMatrixX12Compactor() */

void __thiscall DataMatrixX12Compactor::DataMatrixX12Compactor(DataMatrixX12Compactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_00080818;
  return;
}



/* ============================================================ */
/* Function: DataMatrixX12Compactor @ 0000cae0 */

/* DataMatrixX12Compactor::DataMatrixX12Compactor() */

void __thiscall DataMatrixX12Compactor::DataMatrixX12Compactor(DataMatrixX12Compactor *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           DataMatrixBaseCompactor::DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  *puVar1 = &PTR_compact_00080818;
  return;
}



/* ============================================================ */
/* Function: ~DataMatrixX12Compactor @ 0000cb00 */

/* DataMatrixX12Compactor::~DataMatrixX12Compactor() */

DataMatrixX12Compactor * __thiscall
DataMatrixX12Compactor::~DataMatrixX12Compactor(DataMatrixX12Compactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixX12Compactor @ 0000cb04 */

/* DataMatrixX12Compactor::~DataMatrixX12Compactor() */

DataMatrixX12Compactor * __thiscall
DataMatrixX12Compactor::~DataMatrixX12Compactor(DataMatrixX12Compactor *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR____cxa_pure_virtual_00080100;
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  return this;
}



/* ============================================================ */
/* Function: ~DataMatrixX12Compactor @ 0000cb08 */

/* DataMatrixX12Compactor::~DataMatrixX12Compactor() */

void __thiscall DataMatrixX12Compactor::~DataMatrixX12Compactor(DataMatrixX12Compactor *this)

{
  DataMatrixBaseCompactor::~DataMatrixBaseCompactor((DataMatrixBaseCompactor *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: compact @ 0000cb40 */

/* DataMatrixX12Compactor::compact(std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

void __thiscall DataMatrixX12Compactor::compact(DataMatrixX12Compactor *this,vector *param_1)

{
  byte *pbVar1;
  long lVar2;
  char cVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  undefined1 *puVar12;
  long lVar13;
  vector *pvVar14;
  ulong uVar15;
  int iVar16;
  long *plVar17;
  int *piVar18;
  ulong uVar19;
  char *pcVar20;
  byte bVar21;
  undefined *puVar22;
  long lVar23;
  void *pvVar24;
  DataMatrixX12Compactor *pDVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  DataMatrixX12Compactor *pDVar29;
  undefined1 *puVar30;
  char *pcVar31;
  DataMatrixPadder aDStack_98 [8];
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  long local_78 [3];
  
  pvVar14 = (vector *)(this + 8);
  pDVar25 = this + 0x10;
  if (*(long *)pDVar25 != *(long *)pvVar14) {
    *(long *)pDVar25 = *(long *)pvVar14;
  }
  this[0x24] = (DataMatrixX12Compactor)0x0;
  std::vector<C40Encoding,std::allocator<C40Encoding>>::vector
            ((vector<C40Encoding,std::allocator<C40Encoding>> *)local_78,
             *(long *)(param_1 + 8) - *(long *)param_1);
  lVar13 = *(long *)param_1;
  uVar5 = *(long *)(param_1 + 8) - lVar13;
  if (uVar5 == 0) {
    puVar12 = (undefined1 *)0x0;
    local_90 = (undefined1 *)0x0;
    local_88 = (undefined1 *)0x0;
    local_80 = (undefined1 *)0x0;
  }
  else {
    uVar19 = 0;
    while( true ) {
      uVar15 = 0xffffffffffffffff;
      puVar22 = &UNK_0007f46a;
      while (*(char *)(lVar13 + uVar19) != puVar22[-1]) {
        puVar22 = puVar22 + 2;
        uVar15 = uVar15 + 1;
        if (0x26 < uVar15) goto LAB_0000d5e4;
      }
      pcVar20 = (char *)(local_78[0] + uVar19 * 0x20);
      *pcVar20 = *(char *)(lVar13 + uVar19);
      pcVar31 = pcVar20 + 0x10;
      puVar12 = *(undefined1 **)pcVar31;
      if (puVar12 == *(undefined1 **)(pcVar20 + 0x18)) {
        pvVar24 = *(void **)(pcVar20 + 8);
        uVar28 = (long)puVar12 - (long)pvVar24;
        uVar15 = uVar28 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar15 <= uVar28 * 2) {
          uVar15 = uVar28 * 2;
        }
        if (0x3ffffffffffffffe < uVar28) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar11 + uVar28) = *puVar22;
        if (0 < (long)uVar28) {
          _memcpy(pvVar11,pvVar24,uVar28);
        }
        *(void **)(pcVar20 + 8) = pvVar11;
        *(undefined1 **)pcVar31 = (undefined1 *)((long)pvVar11 + uVar28) + 1;
        *(ulong *)(pcVar20 + 0x18) = (long)pvVar11 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar12 = *puVar22;
        *(undefined1 **)pcVar31 = puVar12 + 1;
      }
      uVar19 = uVar19 + 1;
      if (uVar19 == uVar5) break;
      lVar13 = *(long *)param_1;
    }
    local_90 = (undefined1 *)0x0;
    local_88 = (undefined1 *)0x0;
    local_80 = (undefined1 *)0x0;
    if (uVar5 == 0) {
      puVar12 = (undefined1 *)0x0;
    }
    else {
      puVar12 = (undefined1 *)0x0;
      uVar19 = 0;
      lVar13 = local_78[0];
      do {
        lVar2 = lVar13 + uVar19 * 0x20;
        lVar23 = *(long *)(lVar2 + 8);
        if (*(long *)(lVar2 + 0x10) != lVar23) {
          uVar15 = 0;
          puVar30 = puVar12;
          do {
            puVar6 = local_90;
            if (puVar30 == local_80) {
              uVar26 = (long)puVar30 - (long)local_90;
              uVar28 = uVar26 + 1;
              if ((long)uVar28 < 0) {
                std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                __throw_length_error();
                goto LAB_0000d89c;
              }
              if (uVar28 <= uVar26 * 2) {
                uVar28 = uVar26 * 2;
              }
              if (0x3ffffffffffffffe < uVar26) {
                uVar28 = 0x7fffffffffffffff;
              }
              if (uVar28 == 0) {
                puVar30 = (undefined1 *)0x0;
              }
              else {
                puVar30 = operator_new(uVar28);
              }
              puVar12 = puVar30 + uVar26 + 1;
              puVar30[uVar26] = *(undefined1 *)(lVar23 + uVar15);
              if (0 < (long)uVar26) {
                _memcpy(puVar30,puVar6,uVar26);
              }
              local_80 = puVar30 + uVar28;
              local_90 = puVar30;
              local_88 = puVar12;
              if (puVar6 != (undefined1 *)0x0) {
                operator_delete(puVar6);
              }
            }
            else {
              puVar12 = puVar30 + 1;
              *puVar30 = *(undefined1 *)(lVar23 + uVar15);
              local_88 = puVar12;
            }
            uVar15 = uVar15 + 1;
            lVar2 = local_78[0] + uVar19 * 0x20;
            lVar23 = *(long *)(lVar2 + 8);
            lVar13 = local_78[0];
            puVar30 = puVar12;
          } while (uVar15 < (ulong)(*(long *)(lVar2 + 0x10) - lVar23));
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != uVar5);
    }
  }
  uVar19 = (long)puVar12 - (long)local_90;
  if (uVar19 < 3) goto LAB_0000d5d8;
  if (uVar19 * -0x5555555555555555 < 0x5555555555555556 || uVar5 == 1) {
    uVar28 = uVar5;
    if (uVar5 != 0) goto LAB_0000cd44;
    uVar28 = 0;
LAB_0000ce14:
    pDVar29 = this + 0x18;
    uVar15 = 0;
    do {
      pbVar1 = local_90 + uVar15;
      iVar10 = (uint)*pbVar1 * 0x640 + (uint)pbVar1[1] * 0x28 + (uint)pbVar1[2] + 1;
      puVar12 = *(undefined1 **)pDVar25;
      uVar4 = (undefined1)((uint)iVar10 >> 8);
      if (puVar12 == *(undefined1 **)pDVar29) {
        pvVar24 = *(void **)pvVar14;
        uVar27 = (long)puVar12 - (long)pvVar24;
        uVar26 = uVar27 + 1;
        if ((long)uVar26 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar26 <= uVar27 * 2) {
          uVar26 = uVar27 * 2;
        }
        if (0x3ffffffffffffffe < uVar27) {
          uVar26 = 0x7fffffffffffffff;
        }
        if (uVar26 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar26);
        }
        puVar30 = (undefined1 *)((long)pvVar11 + uVar27) + 1;
        *(undefined1 *)((long)pvVar11 + uVar27) = uVar4;
        if (0 < (long)uVar27) {
          _memcpy(pvVar11,pvVar24,uVar27);
        }
        *(void **)pvVar14 = pvVar11;
        *(undefined1 **)pDVar25 = puVar30;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar26;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          puVar30 = *(undefined1 **)pDVar25;
        }
      }
      else {
        puVar30 = puVar12 + 1;
        *puVar12 = uVar4;
        *(undefined1 **)pDVar25 = puVar30;
      }
      uVar4 = (undefined1)iVar10;
      if (puVar30 == *(undefined1 **)pDVar29) {
        pvVar24 = *(void **)pvVar14;
        uVar27 = (long)puVar30 - (long)pvVar24;
        uVar26 = uVar27 + 1;
        if ((long)uVar26 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar26 <= uVar27 * 2) {
          uVar26 = uVar27 * 2;
        }
        if (0x3ffffffffffffffe < uVar27) {
          uVar26 = 0x7fffffffffffffff;
        }
        if (uVar26 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar26);
        }
        *(undefined1 *)((long)pvVar11 + uVar27) = uVar4;
        if (0 < (long)uVar27) {
          _memcpy(pvVar11,pvVar24,uVar27);
        }
        *(void **)pvVar14 = pvVar11;
        *(undefined1 **)pDVar25 = (undefined1 *)((long)pvVar11 + uVar27) + 1;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar26;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *puVar30 = uVar4;
        *(undefined1 **)pDVar25 = puVar30 + 1;
      }
      uVar15 = uVar15 + 3;
    } while (uVar15 < uVar19);
  }
  else {
    plVar17 = (long *)(local_78[0] + uVar5 * 0x20 + -0x18);
    uVar15 = uVar5;
    do {
      uVar19 = (uVar19 - plVar17[1]) + *plVar17;
      uVar28 = uVar15 - 1;
      bVar8 = uVar15 != 2;
      plVar17 = plVar17 + -4;
      uVar15 = uVar28;
    } while (0x5555555555555555 < uVar19 * -0x5555555555555555 && bVar8);
LAB_0000cd44:
    puVar12 = *(undefined1 **)(this + 0x10);
    if (puVar12 == *(undefined1 **)(this + 0x18)) {
      pvVar24 = *(void **)pvVar14;
      uVar26 = (long)puVar12 - (long)pvVar24;
      uVar15 = uVar26 + 1;
      if ((long)uVar15 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000d89c;
      }
      if (uVar15 <= uVar26 * 2) {
        uVar15 = uVar26 * 2;
      }
      if (0x3ffffffffffffffe < uVar26) {
        uVar15 = 0x7fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar11 = (void *)0x0;
      }
      else {
        pvVar11 = operator_new(uVar15);
      }
      *(undefined1 *)((long)pvVar11 + uVar26) = 0xee;
      if (0 < (long)uVar26) {
        _memcpy(pvVar11,pvVar24,uVar26);
      }
      *(void **)pvVar14 = pvVar11;
      *(undefined1 **)pDVar25 = (undefined1 *)((long)pvVar11 + uVar26) + 1;
      *(ulong *)(this + 0x18) = (long)pvVar11 + uVar15;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *puVar12 = 0xee;
      *(undefined1 **)pDVar25 = puVar12 + 1;
    }
    if (uVar19 != 0) goto LAB_0000ce14;
  }
  pDVar29 = this + 0x18;
  uVar9 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8));
  if ((int)uVar9 < 0) goto LAB_0000d5d8;
  pcVar20 = *(char **)pDVar25;
  pvVar24 = *(void **)pvVar14;
  uVar19 = (long)pcVar20 - (long)pvVar24;
  iVar10 = (&DataMatrixInfo::DATA_SYMBOLS)[uVar9] - (int)uVar19;
  if (uVar28 < uVar5) {
    iVar16 = 0;
    piVar18 = (int *)(local_78[0] + uVar28 * 0x20 + 0x10);
    uVar15 = uVar28;
    do {
      iVar16 = iVar16 + (*piVar18 - piVar18[-2]);
      uVar15 = uVar15 + 1;
      piVar18 = piVar18 + 8;
    } while (uVar15 < uVar5);
    if (iVar16 == 0) goto LAB_0000d068;
    if ((iVar10 != 1) || (iVar16 != 1)) {
      if (pcVar20 == *(char **)pDVar29) {
        uVar15 = uVar19 + 1;
        if ((long)uVar15 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar15 <= uVar19 * 2) {
          uVar15 = uVar19 * 2;
        }
        if (0x3ffffffffffffffe < uVar19) {
          uVar15 = 0x7fffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar15);
        }
        *(undefined1 *)((long)pvVar11 + uVar19) = 0xfe;
        if (0 < (long)uVar19) {
          _memcpy(pvVar11,pvVar24,uVar19);
        }
        *(void **)pvVar14 = pvVar11;
        *(undefined1 **)pDVar25 = (undefined1 *)((long)pvVar11 + uVar19) + 1;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar15;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *pcVar20 = -2;
        *(char **)pDVar25 = pcVar20 + 1;
      }
      if (uVar28 < uVar5) {
        lVar13 = uVar28 << 5;
        do {
          bVar21 = *(byte *)(local_78[0] + lVar13);
          if ((char)bVar21 < '\0') {
            puVar12 = *(undefined1 **)pDVar25;
            if (puVar12 == *(undefined1 **)pDVar29) {
              pvVar24 = *(void **)pvVar14;
              uVar15 = (long)puVar12 - (long)pvVar24;
              uVar19 = uVar15 + 1;
              if ((long)uVar19 < 0) {
                std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::
                __throw_length_error();
                goto LAB_0000d89c;
              }
              if (uVar19 <= uVar15 * 2) {
                uVar19 = uVar15 * 2;
              }
              if (0x3ffffffffffffffe < uVar15) {
                uVar19 = 0x7fffffffffffffff;
              }
              if (uVar19 == 0) {
                pvVar11 = (void *)0x0;
              }
              else {
                pvVar11 = operator_new(uVar19);
              }
              *(undefined1 *)((long)pvVar11 + uVar15) = 0xeb;
              if (0 < (long)uVar15) {
                _memcpy(pvVar11,pvVar24,uVar15);
              }
              *(void **)pvVar14 = pvVar11;
              *(undefined1 **)pDVar25 = (undefined1 *)((long)pvVar11 + uVar15) + 1;
              *(ulong *)pDVar29 = (long)pvVar11 + uVar19;
              if (pvVar24 != (void *)0x0) {
                operator_delete(pvVar24);
              }
            }
            else {
              *puVar12 = 0xeb;
              *(undefined1 **)pDVar25 = puVar12 + 1;
            }
            bVar21 = bVar21 ^ 0x80;
          }
          pcVar20 = *(char **)pDVar25;
          if (pcVar20 == *(char **)pDVar29) {
            pvVar24 = *(void **)pvVar14;
            uVar15 = (long)pcVar20 - (long)pvVar24;
            uVar19 = uVar15 + 1;
            if ((long)uVar19 < 0) {
              std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error
                        ();
              goto LAB_0000d89c;
            }
            if (uVar19 <= uVar15 * 2) {
              uVar19 = uVar15 * 2;
            }
            if (0x3ffffffffffffffe < uVar15) {
              uVar19 = 0x7fffffffffffffff;
            }
            if (uVar19 == 0) {
              pvVar11 = (void *)0x0;
            }
            else {
              pvVar11 = operator_new(uVar19);
            }
            *(char *)((long)pvVar11 + uVar15) = bVar21 + 1;
            if (0 < (long)uVar15) {
              _memcpy(pvVar11,pvVar24,uVar15);
            }
            *(void **)pvVar14 = pvVar11;
            *(char **)pDVar25 = (char *)((long)pvVar11 + uVar15) + 1;
            *(ulong *)pDVar29 = (long)pvVar11 + uVar19;
            if (pvVar24 != (void *)0x0) {
              operator_delete(pvVar24);
            }
          }
          else {
            *pcVar20 = bVar21 + 1;
            *(char **)pDVar25 = pcVar20 + 1;
          }
          uVar28 = uVar28 + 1;
          lVar13 = lVar13 + 0x20;
        } while (uVar28 < uVar5);
      }
      iVar10 = (**(code **)(*(long *)this + 0x30))(this,*(int *)(this + 0x10) - *(int *)(this + 8));
      *(int *)(this + 0x20) = iVar10;
      if (iVar10 != -1) {
        DataMatrixPadder::DataMatrixPadder(aDStack_98);
        DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
        this[0x24] = (DataMatrixX12Compactor)0x1;
        DataMatrixPadder::~DataMatrixPadder(aDStack_98);
      }
      goto LAB_0000d5d8;
    }
    cVar3 = *(char *)(local_78[0] + uVar28 * 0x20);
    if (cVar3 < '\0') {
      if (pcVar20 == *(char **)pDVar29) {
        uVar5 = uVar19 + 1;
        if ((long)uVar5 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar5 <= uVar19 * 2) {
          uVar5 = uVar19 * 2;
        }
        if (0x3ffffffffffffffe < uVar19) {
          uVar5 = 0x7fffffffffffffff;
        }
        if (uVar5 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar5);
        }
        pcVar31 = (undefined1 *)((long)pvVar11 + uVar19) + 1;
        *(undefined1 *)((long)pvVar11 + uVar19) = 0xfe;
        if (0 < (long)uVar19) {
          _memcpy(pvVar11,pvVar24,uVar19);
        }
        *(void **)pvVar14 = pvVar11;
        *(char **)pDVar25 = pcVar31;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar5;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          pcVar31 = *(char **)pDVar25;
        }
      }
      else {
        pcVar31 = pcVar20 + 1;
        *pcVar20 = -2;
        *(char **)pDVar25 = pcVar31;
      }
      if (pcVar31 == *(char **)pDVar29) {
        pvVar24 = *(void **)pvVar14;
        uVar19 = (long)pcVar31 - (long)pvVar24;
        uVar5 = uVar19 + 1;
        if ((long)uVar5 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar5 <= uVar19 * 2) {
          uVar5 = uVar19 * 2;
        }
        if (0x3ffffffffffffffe < uVar19) {
          uVar5 = 0x7fffffffffffffff;
        }
        if (uVar5 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar5);
        }
        pcVar20 = (undefined1 *)((long)pvVar11 + uVar19) + 1;
        *(undefined1 *)((long)pvVar11 + uVar19) = 0xeb;
        if (0 < (long)uVar19) {
          _memcpy(pvVar11,pvVar24,uVar19);
        }
        *(void **)pvVar14 = pvVar11;
        *(char **)pDVar25 = pcVar20;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar5;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          pcVar20 = *(char **)pDVar25;
        }
      }
      else {
        pcVar20 = pcVar31 + 1;
        *pcVar31 = -0x15;
        *(char **)pDVar25 = pcVar20;
      }
      cVar3 = *(char *)(local_78[0] + uVar28 * 0x20) + -0x7f;
      if (pcVar20 == *(char **)pDVar29) {
        pvVar24 = *(void **)pvVar14;
        uVar19 = (long)pcVar20 - (long)pvVar24;
        uVar5 = uVar19 + 1;
        if ((long)uVar5 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
          goto LAB_0000d89c;
        }
        if (uVar5 <= uVar19 * 2) {
          uVar5 = uVar19 * 2;
        }
        if (0x3ffffffffffffffe < uVar19) {
          uVar5 = 0x7fffffffffffffff;
        }
        if (uVar5 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar5);
        }
        pcVar31 = (char *)((long)pvVar11 + uVar19) + 1;
        *(char *)((long)pvVar11 + uVar19) = cVar3;
        if (0 < (long)uVar19) {
          _memcpy(pvVar11,pvVar24,uVar19);
        }
        *(void **)pvVar14 = pvVar11;
        *(char **)pDVar25 = pcVar31;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar5;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
          pcVar31 = *(char **)pDVar25;
        }
      }
      else {
        pcVar31 = pcVar20 + 1;
        *pcVar20 = cVar3;
        *(char **)pDVar25 = pcVar31;
      }
      iVar10 = (**(code **)(*(long *)this + 0x30))(this,(int)pcVar31 - *(int *)(this + 8));
      *(int *)(this + 0x20) = iVar10;
      if (iVar10 != -1) {
        DataMatrixPadder::DataMatrixPadder(aDStack_98);
        DataMatrixPadder::addPadding(aDStack_98,pvVar14,*(int *)(this + 0x20));
        this[0x24] = (DataMatrixX12Compactor)0x1;
        DataMatrixPadder::~DataMatrixPadder(aDStack_98);
      }
      goto LAB_0000d5d8;
    }
    cVar3 = cVar3 + '\x01';
    if (pcVar20 == *(char **)pDVar29) {
      uVar5 = uVar19 + 1;
      if ((long)uVar5 < 0) {
        std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
        goto LAB_0000d89c;
      }
      if (uVar5 <= uVar19 * 2) {
        uVar5 = uVar19 * 2;
      }
      if (0x3ffffffffffffffe < uVar19) {
        uVar5 = 0x7fffffffffffffff;
      }
      if (uVar5 == 0) {
        pvVar11 = (void *)0x0;
      }
      else {
        pvVar11 = operator_new(uVar5);
      }
      *(char *)((long)pvVar11 + uVar19) = cVar3;
      if (0 < (long)uVar19) {
        _memcpy(pvVar11,pvVar24,uVar19);
      }
      *(void **)pvVar14 = pvVar11;
      *(char **)pDVar25 = (char *)((long)pvVar11 + uVar19) + 1;
      *(ulong *)pDVar29 = (long)pvVar11 + uVar5;
      if (pvVar24 != (void *)0x0) {
        operator_delete(pvVar24);
      }
    }
    else {
      *pcVar20 = cVar3;
      *(char **)pDVar25 = pcVar20 + 1;
    }
  }
  else {
LAB_0000d068:
    if (0 < iVar10) {
      if (pcVar20 == *(char **)pDVar29) {
        uVar5 = uVar19 + 1;
        if ((long)uVar5 < 0) {
          std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error();
LAB_0000d89c:
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0xd8a0);
          (*pcVar7)();
        }
        if (uVar5 <= uVar19 * 2) {
          uVar5 = uVar19 * 2;
        }
        if (0x3ffffffffffffffe < uVar19) {
          uVar5 = 0x7fffffffffffffff;
        }
        if (uVar5 == 0) {
          pvVar11 = (void *)0x0;
        }
        else {
          pvVar11 = operator_new(uVar5);
        }
        *(undefined1 *)((long)pvVar11 + uVar19) = 0xfe;
        if (0 < (long)uVar19) {
          _memcpy(pvVar11,pvVar24,uVar19);
        }
        *(void **)pvVar14 = pvVar11;
        *(undefined1 **)pDVar25 = (undefined1 *)((long)pvVar11 + uVar19) + 1;
        *(ulong *)pDVar29 = (long)pvVar11 + uVar5;
        if (pvVar24 != (void *)0x0) {
          operator_delete(pvVar24);
        }
      }
      else {
        *pcVar20 = -2;
        *(char **)pDVar25 = pcVar20 + 1;
      }
      DataMatrixPadder::DataMatrixPadder(aDStack_98);
      DataMatrixPadder::addPadding(aDStack_98,pvVar14,uVar9);
      *(uint *)(this + 0x20) = uVar9;
      this[0x24] = (DataMatrixX12Compactor)0x1;
      DataMatrixPadder::~DataMatrixPadder(aDStack_98);
      goto LAB_0000d5d8;
    }
  }
  *(uint *)(this + 0x20) = uVar9;
  this[0x24] = (DataMatrixX12Compactor)0x1;
LAB_0000d5d8:
  if (local_90 != (undefined1 *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
LAB_0000d5e4:
  std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::~__vector_base
            ((__vector_base<C40Encoding,std::allocator<C40Encoding>> *)local_78);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000d958 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000d964 */

/* std::__vector_base<C40Encoding, std::allocator<C40Encoding> >::__throw_length_error() const */

void std::__vector_base<C40Encoding,std::allocator<C40Encoding>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: AdobeException @ 0000d970 */

/* AdobeException::AdobeException() */

void __thiscall AdobeException::AdobeException(AdobeException *this)

{
  *(undefined ***)this = &PTR__AdobeException_00080878;
  return;
}



/* ============================================================ */
/* Function: AdobeException @ 0000d980 */

/* AdobeException::AdobeException() */

void __thiscall AdobeException::AdobeException(AdobeException *this)

{
  *(undefined ***)this = &PTR__AdobeException_00080878;
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000d990 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000d994 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000d998 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: getError @ 0000d99c */

/* AdobeException::getError() const */

undefined8 AdobeException::getError(void)

{
  return 0;
}



/* ============================================================ */
/* Function: getErrorStr @ 0000d9a4 */

/* AdobeException::getErrorStr() const */

char * AdobeException::getErrorStr(void)

{
  return "";
}



/* ============================================================ */
/* Function: getName @ 0000d9b0 */

/* AdobeException::getName() const */

char * AdobeException::getName(void)

{
  return "AdobeException";
}



/* ============================================================ */
/* Function: ~map @ 0000d9bc */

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
/* Function: destroy @ 0000d9e4 */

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
/* Function: FUN_0000da34 @ 0000da34 */

void FUN_0000da34(void)

{
  ___cxa_call_unexpected();
  DAT_000841b8 = 0;
  DAT_000841b0 = 0;
  EncoderGenParams::pdfProto_ = &DAT_000841b0;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pdfProto_,0);
  DAT_000841d0 = 0;
  DAT_000841c8 = 0;
  EncoderGenParams::xfaProto_ = &DAT_000841c8;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::xfaProto_,0);
  DAT_000841e8 = 0;
  DAT_000841e0 = 0;
  EncoderGenParams::pmaProto_ = &DAT_000841e0;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pmaProto_,0);
  return;
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_encodergenparams.cpp @ 0000da38 */

void __GLOBAL__sub_I_encodergenparams_cpp(void)

{
  DAT_000841b8 = 0;
  DAT_000841b0 = 0;
  EncoderGenParams::pdfProto_ = &DAT_000841b0;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pdfProto_,0);
  DAT_000841d0 = 0;
  DAT_000841c8 = 0;
  EncoderGenParams::xfaProto_ = &DAT_000841c8;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::xfaProto_,0);
  DAT_000841e8 = 0;
  DAT_000841e0 = 0;
  EncoderGenParams::pmaProto_ = &DAT_000841e0;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pmaProto_,0);
  return;
}



/* ============================================================ */
/* Function: PmpImage @ 0000dac8 */

/* PmpImage::PmpImage(int, int) */

PmpImage * __thiscall PmpImage::PmpImage(PmpImage *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  AdobeException aAStack_38 [8];
  
  *(undefined ***)this = &PTR__PmpImage_000808c0;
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
/* Function: PmpImage @ 0000db98 */

/* PmpImage::PmpImage(int, int) */

PmpImage * __thiscall PmpImage::PmpImage(PmpImage *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  AdobeException aAStack_38 [8];
  
  *(undefined ***)this = &PTR__PmpImage_000808c0;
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
/* Function: ~PmpImage @ 0000db9c */

/* PmpImage::~PmpImage() */

PmpImage * __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_000808c0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 0000dbd8 */

/* PmpImage::~PmpImage() */

PmpImage * __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_000808c0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 0000dc14 */

/* PmpImage::~PmpImage() */

void __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_000808c0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: deleteIt @ 0000dc4c */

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
/* Function: set @ 0000dc78 */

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
/* Function: PDF417EncoderException @ 0000dd84 */

/* PDF417EncoderException::PDF417EncoderException(int) */

void __thiscall
PDF417EncoderException::PDF417EncoderException(PDF417EncoderException *this,int param_1)

{
  long *plVar1;
  
  plVar1 = (long *)AdobeException::AdobeException((AdobeException *)this);
  *plVar1 = (long)(PTR_vtable_00080050 + 0x10);
  *(int *)(plVar1 + 1) = param_1;
  return;
}



/* ============================================================ */
/* Function: ~PDF417EncoderException @ 0000ddb8 */

/* PDF417EncoderException::~PDF417EncoderException() */

void __thiscall PDF417EncoderException::~PDF417EncoderException(PDF417EncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  return;
}



/* ============================================================ */
/* Function: setRect @ 0000ddbc */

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
/* Function: getPMPImage @ 0000de44 */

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
/* Function: ~PDF417EncoderException @ 0000de70 */

/* PDF417EncoderException::~PDF417EncoderException() */

void __thiscall PDF417EncoderException::~PDF417EncoderException(PDF417EncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: getError @ 0000dea8 */

/* PDF417EncoderException::getError() const */

undefined4 __thiscall PDF417EncoderException::getError(PDF417EncoderException *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: getErrorStr @ 0000deb0 */

/* PDF417EncoderException::getErrorStr() const */

char * __thiscall PDF417EncoderException::getErrorStr(PDF417EncoderException *this)

{
  if (*(int *)(this + 8) - 1U < 0xd) {
    return (&PTR_s_MESSAGE_TOO_BIG_00080930)[(int)(*(int *)(this + 8) - 1U)];
  }
  return "UNKNOWN";
}



/* ============================================================ */
/* Function: getName @ 0000dedc */

/* PDF417EncoderException::getName() const */

char * PDF417EncoderException::getName(void)

{
  return "PDF417EncoderException";
}



/* ============================================================ */
/* Function: find @ 0000dee8 */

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
/* Function: GetPluginResources @ 0000df74 */

/* AcrobatPMPWorld::GetPluginResources() */

undefined8 AcrobatPMPWorld::GetPluginResources(void)

{
  return AcrobatPMPGlue::mPMPResourceReference;
}



/* ============================================================ */
/* Function: BoundedCopyString @ 0000df84 */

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
/* Function: ConvertHostEncodedStringToUTF8 @ 0000dff0 */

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
  *plVar2 = (long)(PTR_vtable_00080030 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: ~PMPException @ 0000e060 */

/* PMPException::~PMPException() */

void __thiscall PMPException::~PMPException(PMPException *this)

{
  return;
}



/* ============================================================ */
/* Function: ConvertUTF8StringToHostEncoded @ 0000e064 */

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
  *plVar2 = (long)(PTR_vtable_00080030 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: Get @ 0000e0d4 */

/* AcrobatPMPWorld::Get() */

undefined8 AcrobatPMPWorld::Get(void)

{
  return sm_TheAcrobatPMPWorld;
}



/* ============================================================ */
/* Function: GetAcrobatInterface @ 0000e0e0 */

/* AcrobatPMPWorld::GetAcrobatInterface() const */

undefined8 __thiscall AcrobatPMPWorld::GetAcrobatInterface(AcrobatPMPWorld *this)

{
  return *(undefined8 *)(this + 8);
}



/* ============================================================ */
/* Function: AcrobatPMPWorld @ 0000e0e8 */

/* AcrobatPMPWorld::AcrobatPMPWorld(AcrobatInterface const*) */

void __thiscall AcrobatPMPWorld::AcrobatPMPWorld(AcrobatPMPWorld *this,AcrobatInterface *param_1)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000809b8;
  *(AcrobatInterface **)(this + 8) = param_1;
  sm_TheAcrobatPMPWorld = this;
  return;
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 0000e100 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_000809b8;
  sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 0000e118 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0xe11c);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 0000e11c */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0xe120);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: GetUILanguage @ 0000e120 */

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
  *plVar2 = (long)(PTR_vtable_00080030 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: ~PMPException @ 0000e190 */

/* PMPException::~PMPException() */

void __thiscall PMPException::~PMPException(PMPException *this)

{
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetEncoderSoftwareID @ 0000e194 */

/* AcrobatPMPGlue::GetEncoderSoftwareID(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetEncoderSoftwareID(char *param_1,ulong param_2,ulong *param_3)

{
  AcrobatPMPWorld::GetEncoderSoftwareID(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: CheckEnvironment @ 0000e1d8 */

/* AcrobatPMPGlue::CheckEnvironment() */

void AcrobatPMPGlue::CheckEnvironment(void)

{
  AcrobatPMPWorld::CheckEnvironment();
  return;
}



/* ============================================================ */
/* Function: Initialize @ 0000e21c */

/* AcrobatPMPGlue::Initialize(AcrobatInterface const*) */

void AcrobatPMPGlue::Initialize(AcrobatInterface *param_1)

{
  AcrobatPMPWorld::CreateAcrobatPMPWorld(param_1);
  return;
}



/* ============================================================ */
/* Function: Terminate @ 0000e260 */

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
/* Function: GetExtenderName @ 0000e288 */

/* AcrobatPMPGlue::GetExtenderName(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetExtenderName(char *param_1,ulong param_2,ulong *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::Get();
  (**(code **)*puVar1)(puVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetExtenderVersion @ 0000e2f8 */

/* AcrobatPMPGlue::GetExtenderVersion(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetExtenderVersion(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 8))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetPMPName @ 0000e368 */

/* AcrobatPMPGlue::GetPMPName(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetPMPName(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetPMPVersion @ 0000e3d8 */

/* AcrobatPMPGlue::GetPMPVersion(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetPMPVersion(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 0x18))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: Create @ 0000e448 */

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
    *(undefined **)pPVar1 = PTR_vtable_00080038 + 0x10;
    *(_PaperMetaBasePtr **)(pPVar1 + 8) = param_1;
    *param_4 = (_PMPBaseHostObj *)pPVar1;
    p_Var2 = (_PMPInstanceClientData *)AcrobatPMPBaseEncoder::CreateEncoder(pPVar1);
    *param_3 = p_Var2;
    if (p_Var2 == (_PMPInstanceClientData *)0x0) {
      plVar4 = (long *)___cxa_allocate_exception(0xc);
      *plVar4 = (long)(PTR_vtable_00080030 + 0x10);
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
/* Function: Destroy @ 0000e53c */

/* AcrobatPMPGlue::Destroy(_PMPInstanceClientData*) */

void AcrobatPMPGlue::Destroy(_PMPInstanceClientData *param_1)

{
  (**(code **)(*(long *)param_1 + 0x10))();
  return;
}



/* ============================================================ */
/* Function: Kill @ 0000e588 */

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
/* Function: CreateImageData @ 0000e5cc */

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
/* Function: DestroyImageData @ 0000e618 */

/* AcrobatPMPGlue::DestroyImageData(_PMPInstanceClientData*, _t_PMPImage*) */

void AcrobatPMPGlue::DestroyImageData(_PMPInstanceClientData *param_1,_t_PMPImage *param_2)

{
  (**(code **)(*(long *)param_1 + 0x20))();
  return;
}



/* ============================================================ */
/* Function: _GetAcrobatPMPInterface @ 0000e664 */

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
/* Function: ~PMPEncoderHost @ 0000e6fc */

/* PMPEncoderHost::~PMPEncoderHost() */

void __thiscall PMPEncoderHost::~PMPEncoderHost(PMPEncoderHost *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PMPEncoderHost @ 0000e700 */

/* PMPEncoderHost::~PMPEncoderHost() */

void __thiscall PMPEncoderHost::~PMPEncoderHost(PMPEncoderHost *this)

{
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000e704 */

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
/* Function: GetParamName @ 0000e7b8 */

/* CPMPGenParamRec::GetParamName() const */

void CPMPGenParamRec::GetParamName(void)

{
  long *in_x0;
  string *in_x8;
  
  std::string::string(in_x8,(string *)(*in_x0 + 0x114));
  return;
}



/* ============================================================ */
/* Function: OutputValueToStm @ 0000e7c8 */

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
    goto switchD_0000e800_default;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(char *)&local_38,1);
switchD_0000e800_default:
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000eadc */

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
/* Function: operator<< @ 0000eb50 */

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
/* Function: AutoPMPUTF8StrVec @ 0000ebb0 */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::wstring const&) */

void __thiscall AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,wstring *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 0000ebbc */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::wstring const&) */

void __thiscall AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,wstring *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 0000ebc8 */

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
/* Function: assign<std::__wrap_iter<char_const*>> @ 0000ec2c */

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
/* Function: AutoPMPUTF8StrVec @ 0000ed48 */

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
/* Function: ~AutoPMPUTF8StrVec @ 0000ed4c */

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
/* Function: ~AutoPMPUTF8StrVec @ 0000ed7c */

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
/* Function: AutoPMPGenParamRec @ 0000edac */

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
/* Function: InitParamName @ 0000ee7c */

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
/* Function: InitStrParamValue @ 0000eee4 */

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
/* Function: AutoPMPGenParamRec @ 0000ef34 */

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
/* Function: operator= @ 0000ef38 */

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
/* Function: AutoPMPGenParamRec @ 0000efe4 */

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
    pcVar1 = (code *)SoftwareBreakpoint(1,0xf120);
    (*pcVar1)();
  }
  if (sVar2 < 0x17) {
    pppuVar3 = &local_58;
    uStack_48 = CONCAT17((char)sVar2,(undefined7)uStack_48);
    if (sVar2 == 0) goto LAB_0000f078;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pppuVar3 = operator_new(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    local_58 = pppuVar3;
    local_50 = sVar2;
  }
  _memcpy(pppuVar3,param_1,sVar2);
LAB_0000f078:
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
/* Function: InitStrParamValue @ 0000f168 */

/* AutoPMPGenParamRec::InitStrParamValue(char const*, unsigned long) */

void __thiscall
AutoPMPGenParamRec::InitStrParamValue(AutoPMPGenParamRec *this,char *param_1,ulong param_2)

{
  vector<char,std::allocator<char>> *this_00;
  long lVar1;
  long lVar2;
  
  this_00 = (vector<char,std::allocator<char>> *)(this + 300);
  std::vector<char,std::allocator<char>>::reserve(this_00,param_2);
  std::vector<char,std::allocator<char>>::reserve(this_00,param_2);
  std::vector<char,std::allocator<char>>::assign<char*>(this_00,param_1,param_1 + param_2);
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
/* Function: AutoPMPGenParamRec @ 0000f1e4 */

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
    pcVar1 = (code *)SoftwareBreakpoint(1,0xf120);
    (*pcVar1)();
  }
  if (sVar2 < 0x17) {
    pppuVar3 = &ppuStack_58;
    uStack_48 = CONCAT17((char)sVar2,(undefined7)uStack_48);
    if (sVar2 == 0) goto LAB_0000f078;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pppuVar3 = operator_new(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    ppuStack_58 = pppuVar3;
    sStack_50 = sVar2;
  }
  _memcpy(pppuVar3,param_1,sVar2);
LAB_0000f078:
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
/* Function: AutoPMPGenParamRec @ 0000f1e8 */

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
/* Function: AutoPMPGenParamRec @ 0000f29c */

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
/* Function: AutoPMPGenParamRec @ 0000f2a0 */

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
/* Function: AutoPMPGenParamRec @ 0000f358 */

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
/* Function: AutoPMPGenParamRec @ 0000f35c */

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
/* Function: AutoPMPGenParamRec @ 0000f414 */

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
/* Function: AutoPMPGenParamRec @ 0000f418 */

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
/* Function: AutoPMPGenParamRec @ 0000f4d0 */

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
/* Function: AutoPMPGenParamRec @ 0000f4d4 */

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
/* Function: AutoPMPGenParamRec @ 0000f59c */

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
/* Function: AutoPMPGenParamRec @ 0000f5a0 */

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
/* Function: AutoPMPGenParamRec @ 0000f658 */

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
/* Function: AutoPMPGenParamRec @ 0000f65c */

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
/* Function: AutoPMPGenParamRec @ 0000f714 */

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
/* Function: AutoPMPGenParamRec @ 0000f718 */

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
/* Function: AutoPMPGenParamRec @ 0000f7d0 */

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
/* Function: AutoPMPGenParamRec @ 0000f7d4 */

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
/* Function: AutoPMPGenParamRec @ 0000f89c */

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
/* Function: AutoPMPGenParamRec @ 0000f8a0 */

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
/* Function: AutoPMPGenParamRec @ 0000f970 */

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
/* Function: AutoPMPGenParamRec @ 0000f974 */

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
/* Function: AutoPMPGenParamRec @ 0000fa2c */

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
/* Function: AutoPMPGenParamRec @ 0000fa30 */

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
/* Function: AutoPMPGenParamRec @ 0000fae8 */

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
/* Function: ~AutoPMPGenParamRec @ 0000faec */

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
/* Function: ~AutoPMPGenParamRec @ 0000fb34 */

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
/* Function: Get @ 0000fb38 */

/* AutoPMPGenParamRec::Get() */

void AutoPMPGenParamRec::Get(void)

{
  return;
}



/* ============================================================ */
/* Function: GetCopy @ 0000fb3c */

/* AutoPMPGenParamRec::GetCopy() */

void * __thiscall AutoPMPGenParamRec::GetCopy(AutoPMPGenParamRec *this)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x114);
  _memcpy(pvVar1,this,0x114);
  return pvVar1;
}



/* ============================================================ */
/* Function: GetParamName @ 0000fb74 */

/* AutoPMPGenParamRec::GetParamName() const */

void AutoPMPGenParamRec::GetParamName(void)

{
  long in_x0;
  string *in_x8;
  
  std::string::string(in_x8,(string *)(in_x0 + 0x114));
  return;
}



/* ============================================================ */
/* Function: GetParamType @ 0000fb80 */

/* AutoPMPGenParamRec::GetParamType() const */

undefined4 __thiscall AutoPMPGenParamRec::GetParamType(AutoPMPGenParamRec *this)

{
  return *(undefined4 *)(this + 0x100);
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000fb88 */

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
/* Function: AutoPMPGenParamRec @ 0000fb9c */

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
/* Function: assign<char*> @ 0000fbb0 */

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
/* Function: CPMPGenParamRec @ 0000fcd4 */

/* CPMPGenParamRec::CPMPGenParamRec() */

void __thiscall CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this)

{
  *(undefined8 *)this = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 0000fcdc */

/* CPMPGenParamRec::CPMPGenParamRec() */

void __thiscall CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this)

{
  *(undefined8 *)this = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 0000fce4 */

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
/* Function: CPMPGenParamRec @ 0000fd44 */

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
/* Function: ~CPMPGenParamRec @ 0000fd48 */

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
/* Function: ~CPMPGenParamRec @ 0000fd94 */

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
/* Function: operator= @ 0000fd98 */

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
/* Function: CPMPGenParamRec @ 0000fe24 */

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
/* Function: CPMPGenParamRec @ 0000fe7c */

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
/* Function: CPMPGenParamRec @ 0000fe80 */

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
/* Function: Init @ 0000fea8 */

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
/* Function: CPMPGenParamRec @ 0000ff04 */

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
/* Function: GetParamType @ 0000ff2c */

/* CPMPGenParamRec::GetParamType() const */

undefined4 __thiscall CPMPGenParamRec::GetParamType(CPMPGenParamRec *this)

{
  return *(undefined4 *)(*(long *)this + 0x100);
}



/* ============================================================ */
/* Function: GetBool @ 0000ff38 */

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
/* Function: GetUns8 @ 0000ff78 */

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
/* Function: GetUns16 @ 0000ffbc */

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
/* Function: GetUns32 @ 00010000 */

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
/* Function: GetUns64 @ 00010044 */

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
/* Function: GetInt8 @ 0001008c */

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
/* Function: GetInt16 @ 000100d0 */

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
/* Function: GetInt32 @ 00010114 */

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
/* Function: GetInt64 @ 00010158 */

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
/* Function: GetDouble @ 000101a0 */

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
/* Function: GetUTF8Char @ 000101e8 */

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
/* Function: GetUTF8StrVec @ 0001022c */

/* CPMPGenParamRec::GetUTF8StrVec() const */

void CPMPGenParamRec::GetUTF8StrVec(void)

{
  long *in_x0;
  undefined4 *puVar1;
  vector<char,std::allocator<char>> *in_x8;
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
    std::vector<char,std::allocator<char>>::reserve(in_x8,uVar4);
    uVar3 = *(long *)(in_x8 + 8) - *(long *)in_x8;
    if (uVar4 < uVar3 || uVar4 - uVar3 == 0) {
      if (uVar4 < uVar3) {
        *(ulong *)(in_x8 + 8) = *(long *)in_x8 + uVar4;
      }
    }
    else {
      std::vector<char,std::allocator<char>>::__append(in_x8,uVar4 - uVar3);
    }
    std::vector<char,std::allocator<char>>::assign<char*>(in_x8,pcVar5,pcVar5 + uVar4);
    return;
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: Get @ 000102f4 */

/* CPMPGenParamRec::Get() const */

undefined8 __thiscall CPMPGenParamRec::Get(CPMPGenParamRec *this)

{
  return *(undefined8 *)this;
}



/* ============================================================ */
/* Function: GetCopy @ 000102fc */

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
/* Function: CPMPGenParamRecs @ 00010334 */

/* CPMPGenParamRecs::CPMPGenParamRecs() */

void __thiscall CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 00010340 */

/* CPMPGenParamRecs::CPMPGenParamRecs() */

void __thiscall CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 0001034c */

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
/* Function: vector @ 00010350 */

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
/* Function: CPMPGenParamRecs @ 000103ec */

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
/* Function: CPMPGenParamRecs @ 000103f0 */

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
/* Function: reserve @ 00010498 */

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
/* Function: push_back @ 0001053c */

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
/* Function: CPMPGenParamRecs @ 00010650 */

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
/* Function: exist @ 00010654 */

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
/* Function: exist @ 000106c8 */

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
/* Function: add @ 00010760 */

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
LAB_00010808:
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
      goto LAB_00010808;
    }
    this_00 = this_00 + 8;
    pCVar3 = pCVar1;
  } while( true );
}



/* ============================================================ */
/* Function: erase @ 00010898 */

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
/* Function: size @ 00010938 */

/* CPMPGenParamRecs::size() const */

long __thiscall CPMPGenParamRecs::size(CPMPGenParamRecs *this)

{
  return *(long *)(this + 8) - *(long *)this >> 3;
}



/* ============================================================ */
/* Function: GetRecPtrs @ 00010948 */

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
/* Function: Get @ 000109b8 */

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
/* Function: GetAnyValue<bool> @ 00010a80 */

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
/* Function: GetAnyValue<unsigned_char> @ 00010a84 */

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
/* Function: GetAnyValue<unsigned_short> @ 00010a88 */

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
/* Function: GetAnyValue<unsigned_int> @ 00010a8c */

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
/* Function: GetAnyValue<unsigned_long_long> @ 00010a90 */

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
/* Function: GetAnyValue<signed_char> @ 00010a94 */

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
/* Function: GetAnyValue<short> @ 00010a98 */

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
/* Function: GetAnyValue<int> @ 00010a9c */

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
/* Function: GetAnyValue<long_long> @ 00010aa0 */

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
/* Function: GetAnyValue<double> @ 00010aa4 */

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
/* Function: GetAnyValue<char> @ 00010aa8 */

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
/* Function: GetAnyValue<std::vector<char,std::allocator<char>>> @ 00010aac */

/* std::vector<char, std::allocator<char> > CPMPGenParamRec::GetAnyValue<std::vector<char,
   std::allocator<char> > >() const */

void CPMPGenParamRec::GetAnyValue<std::vector<char,std::allocator<char>>>(void)

{
  undefined4 *puVar1;
  long *in_x0;
  long lVar2;
  vector<char,std::allocator<char>> *in_x8;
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
    std::vector<char,std::allocator<char>>::reserve(in_x8,uVar4);
    uVar3 = *(long *)(in_x8 + 8) - *(long *)in_x8;
    if (uVar4 < uVar3 || uVar4 - uVar3 == 0) {
      if (uVar4 < uVar3) {
        *(ulong *)(in_x8 + 8) = *(long *)in_x8 + uVar4;
      }
    }
    else {
      std::vector<char,std::allocator<char>>::__append(in_x8,uVar4 - uVar3);
    }
    std::vector<char,std::allocator<char>>::assign<char*>(in_x8,pcVar5,pcVar5 + uVar4);
    return;
  }
  puVar1 = (undefined4 *)___cxa_allocate_exception(4);
  *puVar1 = 1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,&PMPGenParamException::typeinfo,0);
}



/* ============================================================ */
/* Function: __put_character_sequence<char,std::char_traits<char>> @ 00010ab0 */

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
/* Function: __pad_and_output<char,std::char_traits<char>> @ 00010c18 */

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
/* Function: __throw_length_error @ 00010d8c */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 00010d98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00080028,PTR__length_error_00080000);
}



/* ============================================================ */
/* Function: length_error @ 00010de0 */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00080068 + 0x10);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00010e0c */

/* std::__vector_base<char, std::allocator<char> >::__throw_length_error() const */

void std::__vector_base<char,std::allocator<char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __append @ 00010e18 */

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
/* Function: __vallocate @ 00010f20 */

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
/* Function: __throw_length_error @ 00010f64 */

/* std::__vector_base<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::__throw_length_error()
   const */

void std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __swap_out_circular_buffer @ 00010f70 */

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
/* Function: ~__split_buffer @ 00011000 */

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
/* Function: operator() @ 00011050 */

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
/* Function: _OUTLINED_FUNCTION_0 @ 0001110c */

void _OUTLINED_FUNCTION_0(undefined8 *param_1)

{
  operator_delete((void *)*param_1);
  return;
}



/* ============================================================ */
/* Function: ~EncoderGenParams @ 00011114 */

/* EncoderGenParams::~EncoderGenParams() */

void __thiscall EncoderGenParams::~EncoderGenParams(EncoderGenParams *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x11118);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~EncoderGenParams @ 00011118 */

/* EncoderGenParams::~EncoderGenParams() */

void __thiscall EncoderGenParams::~EncoderGenParams(EncoderGenParams *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1111c);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0001111c */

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
/* Function: AutoPMPGenParamRec @ 0001112c */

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
/* Function: AutoPMPGenParamRec @ 0001113c */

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
/* Function: AutoPMPGenParamRec @ 0001114c */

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
/* Function: AutoPMPGenParamRec @ 0001115c */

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
/* Function: AutoPMPGenParamRec @ 0001116c */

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
/* Function: AutoPMPGenParamRec @ 0001117c */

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
/* Function: AutoPMPGenParamRec @ 0001118c */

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
/* Function: AutoPMPGenParamRec @ 0001119c */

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
/* Function: AutoPMPGenParamRec @ 000111ac */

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
/* Function: AutoPMPGenParamRec @ 000111bc */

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
/* Function: AutoPMPGenParamRec @ 000111cc */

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
/* Function: AutoPMPGenParamRec @ 000111dc */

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
/* Function: __Unwind_Resume @ 000111ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x000111f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00084000)();
  return;
}



/* ============================================================ */
/* Function: compare @ 000111f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(char const*) const */

void std::string::compare(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_00084008)();
  return;
}



/* ============================================================ */
/* Function: compare @ 00011204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

void std::string::compare(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_00084010)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00011210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00084018)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0001121c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__basic_string_common<true>::__throw_length_error() const */

void std::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00084020)();
  return;
}



/* ============================================================ */
/* Function: use_facet @ 00011228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::use_facet(std::locale::id&) const */

void std::locale::use_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_use_facet_00084028)();
  return;
}



/* ============================================================ */
/* Function: getloc @ 00011234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::getloc() const */

void std::ios_base::getloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001123c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_getloc_00084030)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 00011240 */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_00084038)();
  return;
}



/* ============================================================ */
/* Function: string @ 0001124c */

/* std::string::string(std::string const&) */

void __thiscall std::string::string(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_string_00084040)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 00011258 */

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__00084048)();
  return;
}



/* ============================================================ */
/* Function: sentry @ 00011264 */

/* std::ostream::sentry::sentry(std::ostream&) */

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001126c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_sentry_00084050)();
  return;
}



/* ============================================================ */
/* Function: ~sentry @ 00011270 */

/* std::ostream::sentry::~sentry() */

void __thiscall std::ostream::sentry::~sentry(sentry *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sentry_00084058)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0001127c */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall std::ostream::operator<<(ostream *this,bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084060)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00011288 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(double) */

void __thiscall std::ostream::operator<<(ostream *this,double param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084068)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 00011294 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall std::ostream::operator<<(ostream *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001129c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084070)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000112a0 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall std::ostream::operator<<(ostream *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000112a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084078)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000112ac */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(short) */

void __thiscall std::ostream::operator<<(ostream *this,short param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000112b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084080)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000112b8 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall std::ostream::operator<<(ostream *this,ushort param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000112c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084088)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000112c4 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(long long) */

void __thiscall std::ostream::operator<<(ostream *this,longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000112cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084090)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 000112d0 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long) */

void __thiscall std::ostream::operator<<(ostream *this,ulonglong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000112d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00084098)();
  return;
}



/* ============================================================ */
/* Function: ~locale @ 000112dc */

/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x000112e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__locale_000840a0)();
  return;
}



/* ============================================================ */
/* Function: __set_badbit_and_consider_rethrow @ 000112e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::__set_badbit_and_consider_rethrow() */

void std::ios_base::__set_badbit_and_consider_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x000112f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___set_badbit_and_consider_rethrow_000840a8)();
  return;
}



/* ============================================================ */
/* Function: clear @ 000112f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::clear(unsigned int) */

void std::ios_base::clear(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000112fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_clear_000840b0)(param_1);
  return;
}



/* ============================================================ */
/* Function: terminate @ 00011300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_000840b8)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 0001130c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___000840c0)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 00011318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000840c8)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 00011324 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001132c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___000840d0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 00011330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_000840d8)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 0001133c */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_000840e0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 00011348 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_000840e8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 00011354 */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001135c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_000840f0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_call_unexpected @ 00011360 */

void ___cxa_call_unexpected(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_call_unexpected_000840f8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 0001136c */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00084100)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 00011378 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00084108)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 00011384 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001138c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00084110)();
  return;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 00011390 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00084118)();
  return;
}



/* ============================================================ */
/* Function: _atoi @ 0001139c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _atoi(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000113a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__atoi_00084120)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _bzero @ 000113a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000113b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_00084128)();
  return;
}



/* ============================================================ */
/* Function: _memcmp @ 000113b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000113bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_00084130)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 000113c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000113c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00084138)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memmove @ 000113cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000113d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_00084140)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 000113d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000113e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00084148)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _strlen @ 000113e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000113ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00084150)();
  return sVar1;
}



/* ============================================================ */
/* Function: ~length_error @ 0009c000 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 402 of 402 functions */
