/*
 * Program: QRCode
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section5_inputs/AcroForm.acroplugin/Contents/MacOS/PMP/QRCode.pmp/Contents/MacOS/QRCode
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: _data_read @ 0000225c */

ulong _data_read(char *param_1,ulong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  
  pbVar6 = _cdp;
  *(byte **)(param_1 + 8) = _cdp;
  iVar5 = (int)param_2;
  if (*param_1 == '\x02') {
    if (iVar5 < 5) {
      param_2 = 0xffffffff;
    }
    else {
      iVar2 = (uint)_fdp[1] * 100 + (uint)*_fdp * 1000 + (uint)_fdp[2] * 10 + (uint)_fdp[3] +
              -0xd050;
      iVar5 = iVar5 + -4;
      iVar3 = iVar5;
      if (iVar2 <= iVar5) {
        iVar3 = iVar2;
      }
      pbVar1 = _fdp + 4;
      if (0 < iVar3) {
        pbVar1 = _fdp + 4;
        _cdp = pbVar6 + 1;
        _fdp = _fdp + 5;
        *pbVar6 = *pbVar1;
        pbVar6 = _cdp;
        pbVar1 = _fdp;
        iVar2 = iVar3;
        while (iVar2 = iVar2 + -1, _cdp = pbVar6, iVar2 != 0) {
          _fdp = pbVar1 + 1;
          _cdp = pbVar6 + 1;
          *pbVar6 = *pbVar1;
          pbVar6 = _cdp;
          pbVar1 = _fdp;
        }
      }
      _fdp = pbVar1;
      *(int *)(param_1 + 4) = iVar3;
      param_2 = (ulong)(uint)(iVar5 - iVar3);
      if (0 < iVar5 - iVar3) {
        do {
          pbVar6 = _fdp + 1;
          iVar5 = (int)param_2;
          if ((iVar5 < 2) || (bVar4 = *_fdp, bVar4 == 10)) break;
          param_2 = (ulong)(iVar5 - 1);
          _fdp = pbVar6;
        } while (bVar4 != 0x2c);
        param_2 = (ulong)(iVar5 - 1);
        _fdp = pbVar6;
      }
    }
  }
  else {
    uVar8 = iVar5 - 1;
    if (iVar5 < 1) {
      uVar8 = 0;
    }
    else {
      uVar7 = 0;
      if (0x1cc4 < uVar8) {
        uVar8 = 0x1cc5;
      }
      uVar8 = uVar8 + 1;
      do {
        bVar4 = *_fdp;
        if ((bVar4 == 0xd) || (bVar4 == 0x2c)) {
          param_2 = (ulong)(~uVar7 + iVar5);
          uVar8 = uVar7;
          _fdp = _fdp + 1;
          goto LAB_00002410;
        }
        pbVar6 = _cdp + 1;
        _fdp = _fdp + 1;
        *_cdp = bVar4;
        _cdp = pbVar6;
        uVar7 = uVar7 + 1;
      } while (uVar8 != uVar7);
      param_2 = (ulong)(iVar5 - uVar7);
    }
LAB_00002410:
    pbVar6 = _fdp;
    *(uint *)(param_1 + 4) = uVar8;
    if (*pbVar6 == 10) {
      _fdp = pbVar6 + 1;
      param_2 = (ulong)((int)param_2 - 1);
    }
  }
  return param_2;
}



/* ============================================================ */
/* Function: _joint @ 00002434 */

int _joint(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  
  if ((*_fdp & 0xfe) == 0x30) {
    param_3 = param_3 + -1;
    cVar5 = *_fdp * '\n' + -0x11;
    _fdp = _fdp + 1;
  }
  else {
    cVar5 = -0x31;
  }
  pbVar6 = _fdp + 1;
  bVar2 = cVar5 + *_fdp;
  if ((_fdp[1] & 0xfe) == 0x30) {
    pbVar6 = _fdp + 2;
    param_3 = param_3 + -2;
    cVar5 = _fdp[1] * '\n' + -0x11;
  }
  else {
    param_3 = param_3 + -1;
    cVar5 = -0x31;
  }
  _fdp = pbVar6 + 1;
  bVar1 = cVar5 + *pbVar6;
  if ((bVar2 < 0x10 && bVar1 < 0x10) && (bVar2 <= bVar1 && bVar1 != 0)) {
    *param_1 = bVar1 | bVar2 * '\x10';
    bVar2 = *_fdp;
    _fdp = _fdp + 1;
    uVar3 = ___toupper((uint)bVar2);
    uVar7 = (uVar3 & 0xff) - 0x30;
    if (9 < uVar7) {
      if (5 < (uVar3 & 0xff) - 0x41) goto LAB_00002504;
      uVar7 = uVar3 + 0xc9;
    }
    bVar2 = *_fdp;
    _fdp = _fdp + 1;
    uVar4 = ___toupper((uint)bVar2);
    uVar3 = (uVar4 & 0xff) - 0x30;
    if (9 < uVar3) {
      if (5 < (uVar4 & 0xff) - 0x41) goto LAB_00002504;
      uVar3 = uVar4 + 0xc9;
    }
    *param_2 = (byte)uVar3 | (byte)(uVar7 << 4);
    _Jmode = 3;
    _fdp = _fdp + 1;
    param_3 = param_3 + -4;
  }
  else {
LAB_00002504:
    param_3 = -3;
  }
  return param_3;
}



/* ============================================================ */
/* Function: _QRmain @ 000025b4 */

ulong _QRmain(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 *puVar3;
  __darwin_ct_rune_t _Var4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  
  _pqr = &_qdata;
  _cdp = &_cdata;
  _fdp = param_1 + 1;
  bVar2 = *param_1;
  param_2 = param_2 + -1;
  _Var4 = ___toupper((uint)bVar2);
  if (_Var4 == 0x44) {
    param_2 = _joint(&_joint_data,&_parity,param_2);
    if (param_2 < 0) {
      return 0xfffffffd;
    }
    bVar2 = *_fdp;
    param_2 = param_2 + -1;
    _fdp = _fdp + 1;
  }
  else {
    _Jmode = 0;
  }
  _Var4 = ___toupper((uint)bVar2);
  switch(_Var4) {
  case 0x48:
    _Clvl = 3;
    break;
  default:
    _Clvl = 1;
    _fdp = _fdp + -1;
    param_2 = param_2 + 1;
    break;
  case 0x4c:
    _Clvl = 0;
    break;
  case 0x4d:
    _Clvl = 1;
    break;
  case 0x51:
    _Clvl = 2;
  }
  _Selmsk = 0xffffffff;
  bVar2 = *_fdp;
  uVar11 = (uint)bVar2;
  if (uVar11 - 0x30 < 10) {
    bVar2 = _fdp[1];
    iVar6 = -2;
    _fdp = _fdp + 2;
    _Selmsk = uVar11 - 0x30;
  }
  else {
    iVar6 = -1;
    _fdp = _fdp + 1;
  }
  uVar11 = param_2 + iVar6;
  _input_mode = 1;
  if (bVar2 < 0x80) {
    uVar5 = *(uint *)(PTR___DefaultRuneLocale_00010000 + (ulong)bVar2 * 4 + 0x3c) & 0x100;
  }
  else {
    uVar5 = ___maskrune((uint)bVar2,0x100);
  }
  iVar6 = _input_mode;
  if (uVar5 != 0) {
    _Var4 = ___toupper((uint)bVar2);
    if (_Var4 == 0x4d) {
      iVar6 = 0;
      _input_mode = 0;
    }
    else {
      iVar6 = 1;
      if (_Var4 == 0x41) {
        _input_mode = 1;
      }
      else {
        _input_mode = 1;
        _fdp = _fdp + -1;
        uVar11 = uVar11 + 1;
      }
    }
    _fdp = _fdp + 1;
    uVar11 = uVar11 - 1;
  }
  uVar10 = (ulong)uVar11;
  _Blksu = 0;
  _Cver = 0xffffffff;
  if (iVar6 == 0) {
    pbVar1 = _fdp + 1;
    if (1 < (int)uVar11) {
      iVar6 = 0;
      iVar12 = 200;
      pbVar8 = _fdp;
      _fdp = _fdp + 1;
      do {
        uVar13 = (ulong)((int)uVar10 - 1);
        _Var4 = ___toupper((uint)*pbVar8);
        puVar3 = _pqr;
        if (_Var4 < 0x4b) {
          if (_Var4 == 0x41) {
            *_pqr = 1;
          }
          else {
            if (_Var4 == 0x42) {
              uVar9 = 2;
              goto LAB_00002904;
            }
LAB_00002978:
            *_pqr = 1;
            _fdp = _fdp + -1;
            uVar13 = uVar10;
          }
        }
        else if (_Var4 == 0x4b) {
          uVar9 = 3;
LAB_00002904:
          *_pqr = uVar9;
        }
        else {
          if (_Var4 != 0x4e) goto LAB_00002978;
          *_pqr = 0;
        }
        uVar10 = _data_read(puVar3,uVar13);
        iVar7 = (int)uVar10;
        if (iVar7 < 0) {
          return uVar10;
        }
        iVar6 = *(int *)(_pqr + 4) + iVar6;
        if (0x1cc6 < iVar6) {
          return 0xffffffff;
        }
        *_cdp = 0;
        _Blksu = _Blksu + 1;
        pbVar1 = _fdp;
        if (iVar7 < 1) break;
        _pqr = _pqr + 0x10;
        iVar12 = iVar12 + -1;
        if ((iVar12 == 0) || (pbVar1 = _fdp + 1, pbVar8 = _fdp, _fdp = pbVar1, iVar7 < 2)) break;
      } while( true );
    }
  }
  else {
    iVar6 = _auto_conv(&_qdata,_fdp,_cdp,uVar10);
    if (0x1cc6 < iVar6) {
      return 0xffffffff;
    }
    _pqr = &_qdata;
    pbVar1 = _fdp;
  }
  _fdp = pbVar1;
  if (_Blksu < 0xc9) {
    iVar6 = _qrcode(&_qdata,0);
    uVar10 = (ulong)-(uint)(iVar6 == 0);
  }
  else {
    uVar10 = 0xfffffffe;
  }
  return uVar10;
}



/* ============================================================ */
/* Function: _getversion12 @ 00002990 */

undefined4 _getversion12(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  ulong uVar10;
  short *psVar11;
  byte *pbVar12;
  
  lVar6 = (long)_modelNo;
  iVar8 = (uint)(lVar6 == 1) * 4;
  uVar7 = 0x28;
  if (_modelNo != 1) {
    uVar7 = 0xe;
  }
  if (_Jmode != '\0') {
    iVar8 = iVar8 + 0x14;
  }
  if (0 < param_1) {
    pbVar9 = param_2;
    iVar5 = param_1;
    do {
      bVar4 = *pbVar9;
      if (bVar4 < 4) {
        iVar3 = *(int *)(pbVar9 + 4);
        switch((ulong)bVar4) {
        case 0:
          iVar8 = iVar8 + (iVar3 / 3) * 10 + *(int *)(&_numrem + (long)(iVar3 % 3) * 4);
          break;
        case 1:
          iVar1 = iVar3;
          if (iVar3 < 0) {
            iVar1 = iVar3 + 1;
          }
          iVar8 = iVar8 + (iVar3 % 2) * 6 + (iVar1 >> 1) * 0xb;
          break;
        case 2:
          iVar8 = iVar8 + iVar3 * 8;
          break;
        case 3:
          iVar1 = iVar3 + 2;
          if (-1 < iVar3 + 1) {
            iVar1 = iVar3 + 1;
          }
          iVar8 = iVar8 + (iVar1 >> 1) * 0xd;
        }
      }
      iVar8 = iVar8 + (uint)(byte)(&_nch_indicate)[bVar4];
      pbVar9 = pbVar9 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    param_2 = param_2 + ((ulong)(param_1 - 1) + 1) * 0x10;
  }
  iVar8 = iVar8 + param_1 * 4;
  iVar5 = iVar8 + -4;
  iVar8 = iVar8 + 3;
  if (-1 < iVar5) {
    iVar8 = iVar5;
  }
  lVar2 = (long)param_3 + 1;
  if (((int)*(short *)(lVar6 * 0x2d0 + lVar2 * 2 + 0x14214) < iVar8 >> 3) && (0 < param_1)) {
    pbVar9 = param_2 + (long)param_1 * -0x20;
    pbVar12 = param_2 + (long)param_1 * -0x10;
    iVar8 = param_1;
    do {
      iVar5 = (iVar5 + (uint)(byte)(&DAT_0001417c)[*pbVar12]) -
              (uint)(byte)(&_nch_indicate)[*pbVar12];
      pbVar9 = pbVar9 + 0x10;
      iVar8 = iVar8 + -1;
      pbVar12 = pbVar12 + 0x10;
    } while (iVar8 != 0);
    iVar8 = iVar5 + 7;
    if (-1 < iVar5) {
      iVar8 = iVar5;
    }
    if ((int)*(short *)(lVar6 * 0x2d0 + lVar2 * 2 + 0x14346) < iVar8 >> 3 && 0 < param_1) {
      do {
        iVar5 = (iVar5 + (uint)(byte)(&DAT_00014180)[*pbVar9]) -
                (uint)(byte)(&DAT_0001417c)[*pbVar9];
        param_1 = param_1 + -1;
        pbVar9 = pbVar9 + 0x10;
      } while (param_1 != 0);
    }
  }
  uVar10 = 0;
  iVar8 = iVar5 + 0xe;
  if (-1 < iVar5 + 7) {
    iVar8 = iVar5 + 7;
  }
  psVar11 = (short *)(&_vinfo + lVar2 * 2 + lVar6 * 0x2d0);
  do {
    if (iVar8 >> 3 <= (int)*psVar11) {
      if (iVar8 >> 3 <=
          (int)*(short *)(&_vinfo + lVar2 * 2 + (ulong)(uVar7 - 1) * 0x12 + lVar6 * 0x2d0)) {
        return (int)uVar10;
      }
      return 0xffffffff;
    }
    uVar10 = uVar10 + 1;
    psVar11 = psVar11 + 9;
  } while (uVar7 != uVar10);
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _getModeBitLen @ 00002c00 */

undefined8 _getModeBitLen(void)

{
  return 4;
}



/* ============================================================ */
/* Function: _getModeBitData @ 00002c08 */

ulong _getModeBitData(ulong param_1,int param_2)

{
  if (_modelNo < 2) {
    param_1 = (ulong)*(uint *)(&_getModeBitData_Model12_Mode + (long)param_2 * 4);
  }
  return param_1;
}



/* ============================================================ */
/* Function: _getNumcharBitLen @ 00002c30 */

ulong _getNumcharBitLen(ulong param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  
  if (_modelNo < 2) {
    puVar2 = &DAT_00014180;
    if (param_2 < 0x1a) {
      puVar2 = &DAT_0001417c;
    }
    pbVar1 = puVar2 + param_3;
    if (param_2 < 9) {
      pbVar1 = &_nch_indicate + param_3;
    }
    param_1 = (ulong)*pbVar1;
  }
  return param_1;
}



/* ============================================================ */
/* Function: _convnum @ 00002c7c */

ulong _convnum(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  
  bVar3 = *param_3;
  uVar11 = (uint)bVar3;
  uVar12 = (ulong)(uVar11 - 4);
  uVar7 = (ulong)*param_2 << ((ulong)(4 - bVar3) & 0x3f);
  if (3 < bVar3) {
    uVar7 = (ulong)(*param_2 >> (uVar12 & 0x3f));
  }
  if (_modelNo < 2) {
    lVar1 = 4;
    if (0x19 < param_4) {
      lVar1 = 8;
    }
    lVar2 = 0;
    if (8 < param_4) {
      lVar2 = lVar1;
    }
    uVar12 = (ulong)(byte)(&_nch_indicate)[lVar2];
  }
  uVar7 = (uVar7 | 1) << (uVar12 & 0x3f) | (long)param_5;
  uVar10 = (0xc - uVar11) + (int)uVar12;
  if ((int)uVar10 < 8) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    iVar6 = ((int)uVar12 - uVar11) + 0x14;
    do {
      iVar8 = iVar6;
      param_2[uVar4] = (byte)((long)uVar7 >> ((ulong)(iVar8 - 0x10U) & 0x3f));
      uVar7 = uVar7 & (long)~(-1 << (ulong)(iVar8 - 0x10U & 0x1f));
      uVar4 = uVar4 + 1;
      iVar6 = iVar8 + -8;
    } while (0xf < iVar8 + -8);
    uVar10 = iVar8 - 0x10;
    param_2 = param_2 + uVar4;
  }
  if (2 < param_5) {
    iVar6 = 0;
    do {
      uVar7 = ((ulong)*param_1 * 100 + uVar7 * 0x400 + (ulong)param_1[1] * 10 + (ulong)param_1[2]) -
              0x14d0;
      if ((int)uVar10 < -2) {
        uVar10 = uVar10 + 10;
      }
      else {
        pbVar5 = param_2;
        iVar8 = uVar10 + 0x12;
        do {
          iVar9 = iVar8;
          param_2 = pbVar5 + 1;
          *pbVar5 = (byte)((long)uVar7 >> ((ulong)(iVar9 - 0x10U) & 0x3f));
          uVar4 = (ulong)((int)uVar4 + 1);
          uVar7 = uVar7 & (long)~(-1 << (ulong)(iVar9 - 0x10U & 0x1f));
          pbVar5 = param_2;
          iVar8 = iVar9 + -8;
        } while (0xf < iVar9 + -8);
        uVar10 = iVar9 - 0x10;
      }
      param_1 = param_1 + 3;
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_5 / 3);
  }
  if (param_5 % 3 != 0) {
    if (param_5 % 3 == 2) {
      uVar7 = ((ulong)param_1[1] + uVar7 * 0x80 + (ulong)*param_1 * 10) - 0x210;
      iVar6 = 7;
    }
    else {
      uVar7 = ((ulong)*param_1 + uVar7 * 0x10) - 0x30;
      iVar6 = 4;
    }
    uVar10 = uVar10 + iVar6;
    uVar12 = (ulong)uVar10;
    if (7 < (int)uVar10) {
      do {
        iVar6 = (int)uVar12;
        uVar10 = iVar6 - 8;
        uVar12 = (ulong)uVar10;
        pbVar5 = param_2 + 1;
        *param_2 = (byte)((long)uVar7 >> (uVar12 & 0x3f));
        uVar4 = (ulong)((int)uVar4 + 1);
        uVar7 = uVar7 & (long)~(-1 << (ulong)(uVar10 & 0x1f));
        param_2 = pbVar5;
      } while (0xf < iVar6);
    }
  }
  if (uVar10 != 0) {
    *param_2 = (byte)(uVar7 << ((ulong)(8 - uVar10) & 0x3f));
  }
  *param_3 = 8 - (char)uVar10;
  return uVar4;
}



/* ============================================================ */
/* Function: _convalnum @ 00002ea0 */

ulong _convalnum(byte *param_1,byte *param_2,byte *param_3,int param_4,uint param_5)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  __darwin_ct_rune_t _Var4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  
  bVar2 = *param_3;
  uVar5 = (uint)bVar2;
  uVar6 = (ulong)(uVar5 - 4);
  uVar9 = (ulong)*param_2 << ((ulong)(4 - bVar2) & 0x3f);
  if (3 < bVar2) {
    uVar9 = (ulong)(*param_2 >> (uVar6 & 0x3f));
  }
  if (_modelNo < 2) {
    lVar1 = 5;
    if (0x19 < param_4) {
      lVar1 = 9;
    }
    if (param_4 < 9) {
      lVar1 = 1;
    }
    uVar6 = (ulong)(byte)(&_nch_indicate)[lVar1];
  }
  uVar9 = (uVar9 | 2) << (uVar6 & 0x3f) | (long)(int)param_5;
  iVar10 = (0xc - uVar5) + (int)uVar6;
  if (iVar10 < 8) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    iVar11 = ((int)uVar6 - uVar5) + 0x14;
    do {
      iVar10 = iVar11;
      param_2[uVar8] = (byte)((long)uVar9 >> ((ulong)(iVar10 - 0x10U) & 0x3f));
      uVar9 = uVar9 & (long)~(-1 << (ulong)(iVar10 - 0x10U & 0x1f));
      uVar8 = uVar8 + 1;
      iVar11 = iVar10 + -8;
    } while (0xf < iVar10 + -8);
    iVar10 = iVar10 + -0x10;
    param_2 = param_2 + uVar8;
  }
  uVar5 = param_5;
  if ((int)param_5 < 0) {
    uVar5 = param_5 + 1;
  }
  if (1 < (int)param_5) {
    iVar11 = 0;
    do {
      _Var4 = ___toupper((uint)*param_1);
      bVar2 = (&DAT_00014710)[_Var4];
      if (param_1[1] == 0) {
        uVar6 = 0;
      }
      else {
        _Var4 = ___toupper((uint)param_1[1]);
        uVar6 = (ulong)(byte)(&DAT_00014710)[_Var4];
      }
      uVar9 = (ulong)bVar2 * 0x2d + uVar9 * 0x800 + uVar6;
      if (iVar10 < -3) {
        iVar10 = iVar10 + 0xb;
      }
      else {
        pbVar7 = param_2;
        iVar3 = iVar10 + 0x13;
        do {
          iVar10 = iVar3;
          param_2 = pbVar7 + 1;
          *pbVar7 = (byte)((long)uVar9 >> ((ulong)(iVar10 - 0x10U) & 0x3f));
          uVar8 = (ulong)((int)uVar8 + 1);
          uVar9 = uVar9 & (long)~(-1 << (ulong)(iVar10 - 0x10U & 0x1f));
          pbVar7 = param_2;
          iVar3 = iVar10 + -8;
        } while (0xf < iVar10 + -8);
        iVar10 = iVar10 + -0x10;
      }
      param_1 = param_1 + 2;
      iVar11 = iVar11 + 1;
    } while (iVar11 != (int)uVar5 >> 1);
  }
  if ((param_5 & 1) != 0) {
    _Var4 = ___toupper((uint)*param_1);
    uVar9 = (ulong)(byte)(&DAT_00014710)[_Var4] | uVar9 << 6;
    if (iVar10 < 2) {
      iVar10 = iVar10 + 6;
    }
    else {
      pbVar7 = param_2;
      iVar11 = iVar10 + 0xe;
      do {
        iVar10 = iVar11;
        param_2 = pbVar7 + 1;
        *pbVar7 = (byte)((long)uVar9 >> ((ulong)(iVar10 - 0x10U) & 0x3f));
        uVar8 = (ulong)((int)uVar8 + 1);
        uVar9 = uVar9 & (long)~(-1 << (ulong)(iVar10 - 0x10U & 0x1f));
        pbVar7 = param_2;
        iVar11 = iVar10 + -8;
      } while (0xf < iVar10 + -8);
      iVar10 = iVar10 + -0x10;
    }
  }
  if (iVar10 != 0) {
    *param_2 = (byte)(uVar9 << ((ulong)(8 - iVar10) & 0x3f));
  }
  *param_3 = 8 - (char)iVar10;
  return uVar8;
}



/* ============================================================ */
/* Function: _convbin @ 000030fc */

ulong _convbin(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  byte *pbVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong in_x12;
  
  bVar4 = *param_3;
  uVar9 = (uint)bVar4;
  uVar8 = (ulong)*param_2 << ((ulong)(4 - bVar4) & 0x3f);
  if (3 < bVar4) {
    uVar8 = (ulong)(*param_2 >> ((ulong)(uVar9 - 4) & 0x3f));
  }
  if (_modelNo < 2) {
    lVar2 = 6;
    if (0x19 < param_4) {
      lVar2 = 10;
    }
    lVar3 = 2;
    if (8 < param_4) {
      lVar3 = lVar2;
    }
    in_x12 = (ulong)(byte)(&_nch_indicate)[lVar3];
  }
  uVar8 = (uVar8 | 4) << (in_x12 & 0x3f) | (long)param_5;
  uVar1 = (0xc - uVar9) + (int)in_x12;
  if ((int)uVar1 < 8) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    iVar10 = ((int)in_x12 - uVar9) + 0x14;
    do {
      iVar7 = iVar10;
      param_2[uVar6] = (byte)((long)uVar8 >> ((ulong)(iVar7 - 0x10U) & 0x3f));
      uVar8 = uVar8 & (long)~(-1 << (ulong)(iVar7 - 0x10U & 0x1f));
      uVar6 = uVar6 + 1;
      iVar10 = iVar7 + -8;
    } while (0xf < iVar7 + -8);
    uVar1 = iVar7 - 0x10;
    param_2 = param_2 + uVar6;
  }
  if (0 < param_5) {
    iVar10 = 0;
    do {
      uVar8 = (ulong)*param_1 | uVar8 << 8;
      pbVar5 = param_2;
      uVar9 = uVar1;
      if (-1 < (int)uVar1) {
        do {
          param_2 = pbVar5 + 1;
          *pbVar5 = (byte)((long)uVar8 >> ((ulong)uVar9 & 0x3f));
          uVar6 = (ulong)((int)uVar6 + 1);
          uVar8 = uVar8 & (long)~(-1 << (ulong)(uVar9 & 0x1f));
          uVar1 = uVar9 - 8;
          iVar7 = uVar9 + 8;
          pbVar5 = param_2;
          uVar9 = uVar1;
        } while (0xf < iVar7);
      }
      uVar1 = uVar1 + 8;
      iVar10 = iVar10 + 1;
      param_1 = param_1 + 1;
    } while (iVar10 != param_5);
  }
  if (uVar1 != 0) {
    *param_2 = (byte)(uVar8 << ((ulong)(8 - uVar1) & 0x3f));
  }
  *param_3 = 8 - (char)uVar1;
  return uVar6;
}



/* ============================================================ */
/* Function: _convknj @ 00003264 */

ulong _convknj(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong in_x12;
  
  bVar3 = *param_3;
  uVar9 = (uint)bVar3;
  uVar7 = (ulong)*param_2 << ((ulong)(4 - bVar3) & 0x3f);
  if (3 < bVar3) {
    uVar7 = (ulong)(*param_2 >> ((ulong)(uVar9 - 4) & 0x3f));
  }
  if (_modelNo < 2) {
    lVar1 = 7;
    if (0x19 < param_4) {
      lVar1 = 0xb;
    }
    lVar2 = 3;
    if (8 < param_4) {
      lVar2 = lVar1;
    }
    in_x12 = (ulong)(byte)(&_nch_indicate)[lVar2];
  }
  uVar7 = (uVar7 | 8) << (in_x12 & 0x3f) | (long)param_5;
  iVar8 = (0xc - uVar9) + (int)in_x12;
  if (iVar8 < 8) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    iVar10 = ((int)in_x12 - uVar9) + 0x14;
    do {
      iVar8 = iVar10;
      param_2[uVar6] = (byte)((long)uVar7 >> ((ulong)(iVar8 - 0x10U) & 0x3f));
      uVar7 = uVar7 & (long)~(-1 << (ulong)(iVar8 - 0x10U & 0x1f));
      uVar6 = uVar6 + 1;
      iVar10 = iVar8 + -8;
    } while (0xf < iVar8 + -8);
    iVar8 = iVar8 + -0x10;
    param_2 = param_2 + uVar6;
  }
  if (0 < param_5) {
    iVar10 = 0;
    do {
      lVar1 = -0x81;
      if (0x9f < *param_1) {
        lVar1 = -0xc1;
      }
      uVar7 = (((ulong)param_1[1] | uVar7 << 0xd) + (lVar1 + (ulong)*param_1) * 0xc0) - 0x40;
      if (iVar8 < -5) {
        iVar8 = iVar8 + 0xd;
      }
      else {
        pbVar5 = param_2;
        iVar4 = iVar8 + 0x15;
        do {
          iVar8 = iVar4;
          param_2 = pbVar5 + 1;
          *pbVar5 = (byte)((long)uVar7 >> ((ulong)(iVar8 - 0x10U) & 0x3f));
          uVar6 = (ulong)((int)uVar6 + 1);
          uVar7 = uVar7 & (long)~(-1 << (ulong)(iVar8 - 0x10U & 0x1f));
          pbVar5 = param_2;
          iVar4 = iVar8 + -8;
        } while (0xf < iVar8 + -8);
        iVar8 = iVar8 + -0x10;
      }
      param_1 = param_1 + 2;
      iVar10 = iVar10 + 1;
    } while (iVar10 != param_5);
  }
  if (iVar8 != 0) {
    *param_2 = (byte)(uVar7 << ((ulong)(8 - iVar8) & 0x3f));
  }
  *param_3 = 8 - (char)iVar8;
  return uVar6;
}



/* ============================================================ */
/* Function: _conv2bin @ 000033e8 */

ulong _conv2bin(int param_1,byte *param_2,byte *param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  ulong unaff_x21;
  byte local_51;
  
  if (_modelNo == 1) {
    if (_Jmode == '\0') {
      unaff_x21 = 0;
LAB_000034d8:
      local_51 = 8;
    }
    else {
      *param_3 = _joint_data >> 4 | 0x30;
      bVar1 = _parity;
      param_3[1] = (byte)(CONCAT11(_joint_data,_parity) >> 4);
      param_3[2] = bVar1 << 4;
      local_51 = 4;
      unaff_x21 = 2;
    }
  }
  else if (_modelNo == 0) {
    if (_Jmode != '\0') {
      unaff_x21 = 3;
      *param_3 = 3;
      param_3[1] = _joint_data;
      param_3[2] = _parity;
      goto LAB_000034d8;
    }
    unaff_x21 = 0;
    *param_3 = 0;
    local_51 = 4;
  }
  if (0 < param_1) {
    do {
      if (*param_2 < 4) {
        iVar2 = *(int *)(param_2 + 4);
        uVar3 = *(undefined8 *)(param_2 + 8);
        iVar4 = (int)unaff_x21;
        switch(*param_2) {
        case 0:
          iVar2 = _convnum(uVar3,param_3 + iVar4,&local_51,param_4);
          break;
        case 1:
          iVar2 = _convalnum(uVar3,param_3 + iVar4,&local_51,param_4);
          break;
        case 2:
          iVar2 = _convbin(uVar3,param_3 + iVar4,&local_51,param_4);
          break;
        case 3:
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          iVar2 = _convknj(uVar3,param_3 + iVar4,&local_51,param_4,iVar2 >> 1);
        }
        unaff_x21 = (ulong)(uint)(iVar2 + iVar4);
      }
      param_2 = param_2 + 0x10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (1 < _modelNo) {
    return unaff_x21;
  }
  if (local_51 < 4) {
    unaff_x21 = (ulong)((int)unaff_x21 + 1);
  }
  else if (local_51 != 8) goto LAB_000035a8;
  param_3[(int)unaff_x21] = 0;
LAB_000035a8:
  return (ulong)((int)unaff_x21 + 1);
}



/* ============================================================ */
/* Function: _qrcode @ 000035cc */

int _qrcode(undefined8 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  _bzero(&_Ccode,0xee0);
  lVar7 = (long)(int)_modelNo;
  if (_modelNo < 2) {
    uVar2 = _Cver;
    if ((int)_Cver < 0) {
      uVar2 = _getversion12(_Blksu,param_1,_Clvl);
    }
    _Cver = uVar2;
    if ((param_2 != 0) && (_Cver = param_2 - 1, param_2 <= (int)uVar2)) {
      _Cver = 0xffffffff;
    }
    _Csize = _Cver * 4 + 0x15;
  }
  if (_Cver < 0x28) {
    psVar3 = (short *)(&_vinfo + (ulong)_Cver * 0x12 + lVar7 * 0x2d0);
    _vinfoTOTAL = (int)*psVar3;
    _vinfoNDATA = (int)psVar3[_Clvl + 1];
    _vinfoDIVID = (int)psVar3[_Clvl + 5];
    iVar1 = _conv2bin(_Blksu,param_1,&_Ccode);
    _CodeWordLen = _vinfoTOTAL;
    _Clen = iVar1;
    if (iVar1 <= _vinfoNDATA) {
      _Clen = _vinfoNDATA + 1;
      iVar5 = _Clen - iVar1;
      iVar6 = 8;
      puVar4 = &_Ccode + iVar1;
      do {
        *puVar4 = (char)(0xec11 >> iVar6);
        iVar6 = (uint)(iVar6 == 0) << 3;
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + 1;
      } while (iVar5 != 0);
    }
    _add_correction_code();
    _set_pattern();
    _estimate_pattern(_Selmsk);
  }
  else {
    _Csize = 0;
  }
  return _Csize;
}



/* ============================================================ */
/* Function: _add_correction_code @ 00003790 */

void _add_correction_code(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  byte *pbVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  
  iVar15 = _vinfoTOTAL;
  uVar5 = _vinfoNDATA;
  uVar3 = _vinfoDIVID;
  if (_modelNo == 1) {
    lVar10 = 0;
    uVar18 = (ulong)_vinfoDIVID;
    uVar6 = 0;
    if (_vinfoDIVID != 0) {
      uVar6 = (int)(_vinfoTOTAL - _vinfoNDATA) / (int)_vinfoDIVID;
    }
    uVar23 = (ulong)uVar6;
    uVar7 = 0;
    if (_vinfoDIVID != 0) {
      uVar7 = (int)_vinfoNDATA / (int)_vinfoDIVID;
    }
    _pinfoNDTItr2 = _vinfoNDATA - uVar7 * _vinfoDIVID;
    iVar15 = _vinfoDIVID - _pinfoNDTItr2;
    do {
      _pinfoNDTDivid = uVar7;
      _pinfoNDTItr1 = iVar15;
      _pinfoNRSDivid = uVar6;
      if (uVar6 == *(uint *)((long)&_coef_tbl + lVar10)) {
        if (0 < (int)uVar6) {
          pbVar11 = *(byte **)(lVar10 + 0x14f00);
          puVar13 = &_divisor;
          uVar14 = uVar23;
          do {
            *puVar13 = (uint)*pbVar11;
            uVar9 = (int)uVar14 - 1;
            uVar14 = (ulong)uVar9;
            pbVar11 = pbVar11 + 1;
            puVar13 = puVar13 + 1;
          } while (uVar9 != 0);
        }
        if ((int)uVar3 < 1) {
          return;
        }
        uVar14 = 0;
        iVar1 = uVar3 * (uVar7 + 1);
        iVar2 = iVar1 - uVar5;
        do {
          uVar3 = uVar7;
          if ((long)iVar15 <= (long)uVar14) {
            uVar3 = uVar7 + 1;
          }
          iVar21 = (int)uVar14;
          if ((int)uVar3 < 1) {
            uVar9 = 0;
            puVar8 = &_dividend;
          }
          else {
            iVar22 = iVar21;
            if (iVar21 <= iVar2) {
              iVar22 = iVar2;
            }
            _memcpy(&_dividend,&_Ccode + (int)(iVar22 + (uVar5 - iVar1) + uVar7 * iVar21),
                    (ulong)uVar3);
            puVar8 = &DAT_0001cf01 + (uVar3 - 1);
            uVar9 = uVar3;
          }
          if ((int)uVar9 < (int)(uVar3 + uVar6)) {
            _bzero(puVar8,(ulong)(((uVar6 - 1) + uVar3) - uVar9) + 1);
          }
          if (0 < (int)uVar3) {
            uVar12 = 0;
            pbVar11 = &DAT_0001cf01;
            do {
              sVar4 = *(short *)(&_trans + (ulong)(byte)(&_dividend)[uVar12] * 2);
              if (sVar4 != 0x100 && 0 < (int)uVar6) {
                piVar20 = &_divisor;
                uVar17 = uVar23;
                pbVar19 = pbVar11;
                do {
                  iVar22 = *piVar20;
                  if (iVar22 != 0x100) {
                    iVar22 = (iVar22 + sVar4) % 0xff;
                  }
                  *pbVar19 = *pbVar19 ^ (&_alpha)[iVar22];
                  piVar20 = piVar20 + 1;
                  uVar17 = uVar17 - 1;
                  pbVar19 = pbVar19 + 1;
                } while (uVar17 != 0);
              }
              uVar12 = uVar12 + 1;
              pbVar11 = pbVar11 + 1;
            } while (uVar12 != uVar3);
          }
          if (0 < (int)uVar6) {
            _memcpy(&_Ccode + (int)(uVar5 + uVar6 * iVar21),&_dividend + (int)uVar3,uVar23);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar18);
        return;
      }
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != 0x1f0);
  }
  else {
    if (_modelNo != 0) {
      return;
    }
    lVar10 = 0;
    uVar18 = (ulong)_vinfoDIVID;
    lVar16 = (long)_vinfoTOTAL;
    iVar2 = _vinfoTOTAL + ~_vinfoNDATA;
    iVar1 = _vinfoNDATA + 1;
    uVar5 = 0;
    if (_vinfoDIVID != 0) {
      uVar5 = iVar1 / (int)_vinfoDIVID;
    }
    uVar6 = 0;
    if (_vinfoDIVID != 0) {
      uVar6 = iVar2 / (int)_vinfoDIVID;
    }
    uVar23 = (ulong)uVar6;
    do {
      if (uVar6 == *(uint *)((long)&_coef_tbl + lVar10)) {
        if (0 < (int)uVar6) {
          pbVar11 = *(byte **)(lVar10 + 0x14f00);
          puVar13 = &_divisor;
          uVar14 = uVar23;
          do {
            *puVar13 = (uint)*pbVar11;
            uVar7 = (int)uVar14 - 1;
            uVar14 = (ulong)uVar7;
            pbVar11 = pbVar11 + 1;
            puVar13 = puVar13 + 1;
          } while (uVar7 != 0);
        }
        if (0 < (int)uVar3) {
          uVar14 = 0;
          uVar7 = uVar5;
          if ((int)uVar5 < 1) {
            uVar7 = 0;
          }
          do {
            if ((int)uVar5 < 1) {
              uVar9 = 0;
              puVar8 = &_dividend;
            }
            else {
              _memcpy(&_dividend,&_Ccode + (int)(uVar5 * (int)uVar14),(ulong)uVar5);
              puVar8 = &DAT_0001cf01 + (uVar5 - 1);
              uVar9 = uVar5;
            }
            if ((int)uVar9 <= (int)(uVar6 + uVar5)) {
              _bzero(puVar8,(ulong)((uVar6 + uVar5) - uVar7) + 1);
            }
            if (0 < (int)uVar5) {
              uVar12 = 0;
              pbVar11 = &DAT_0001cf01;
              do {
                sVar4 = *(short *)(&_trans + (ulong)(byte)(&_dividend)[uVar12] * 2);
                if (sVar4 != 0x100 && 0 < (int)uVar6) {
                  piVar20 = &_divisor;
                  uVar17 = uVar23;
                  pbVar19 = pbVar11;
                  do {
                    iVar21 = *piVar20;
                    if (iVar21 != 0x100) {
                      iVar21 = (iVar21 + sVar4) % 0xff;
                    }
                    *pbVar19 = *pbVar19 ^ (&_alpha)[iVar21];
                    piVar20 = piVar20 + 1;
                    uVar17 = uVar17 - 1;
                    pbVar19 = pbVar19 + 1;
                  } while (uVar17 != 0);
                }
                uVar12 = uVar12 + 1;
                pbVar11 = pbVar11 + 1;
              } while (uVar12 != uVar5);
            }
            if (0 < (int)uVar6) {
              _memcpy(&_Ccode + (int)(iVar1 + uVar6 * (int)uVar14),&_dividend + (int)uVar5,uVar23);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 != uVar18);
        }
        iVar1 = iVar15 + (uVar6 * uVar3 - iVar2);
        if (iVar15 <= iVar1) {
          return;
        }
        iVar15 = 8;
        lVar16 = lVar16 - iVar1;
        puVar8 = &_Ccode + iVar1;
        do {
          *puVar8 = (char)(0xec11 >> iVar15);
          iVar15 = (uint)(iVar15 == 0) << 3;
          lVar16 = lVar16 + -1;
          puVar8 = puVar8 + 1;
        } while (lVar16 != 0);
        return;
      }
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != 0x1f0);
  }
                    /* WARNING: Subroutine does not return */
  _exit(1);
}



/* ============================================================ */
/* Function: _k1mark @ 00003cd0 */

void _k1mark(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  iVar6 = 0;
  lVar5 = (long)param_2;
  lVar7 = lVar5 * 0x17 + 0x20000;
  do {
    uVar1 = param_1 + iVar6;
    uVar3 = uVar1 + 7;
    if (-1 < (int)uVar1) {
      uVar3 = uVar1;
    }
    *(byte *)(lVar7 + ((int)uVar3 >> 3)) =
         *(byte *)(lVar7 + ((int)uVar3 >> 3)) | (&_bitpos)[(ulong)uVar1 & 7];
    iVar6 = iVar6 + 1;
  } while (iVar6 != 7);
  iVar6 = 0;
  lVar7 = (lVar5 + 6) * 0x17 + 0x20000;
  do {
    uVar1 = param_1 + iVar6;
    uVar3 = uVar1 + 7;
    if (-1 < (int)uVar1) {
      uVar3 = uVar1;
    }
    *(byte *)(lVar7 + ((int)uVar3 >> 3)) =
         *(byte *)(lVar7 + ((int)uVar3 >> 3)) | (&_bitpos)[(ulong)uVar1 & 7];
    iVar6 = iVar6 + 1;
  } while (iVar6 != 7);
  lVar7 = 0;
  bVar4 = (&_bitpos)[(ulong)param_1 & 7];
  uVar1 = param_1 + 7;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  lVar8 = (long)(param_2 + 1) * 0x17 + 0x20000 + (long)((int)uVar1 >> 3);
  do {
    *(byte *)(lVar8 + lVar7) = *(byte *)(lVar8 + lVar7) | bVar4;
    lVar7 = lVar7 + 0x17;
  } while ((int)lVar7 != 0x8a);
  lVar7 = 0;
  uVar1 = param_1 + 6;
  bVar4 = (&_bitpos)[(ulong)uVar1 & 7];
  uVar3 = param_1 + 0xd;
  if (-1 < (int)uVar1) {
    uVar3 = uVar1;
  }
  lVar8 = (long)(param_2 + 1) * 0x17 + 0x20000 + (long)((int)uVar3 >> 3);
  do {
    *(byte *)(lVar8 + lVar7) = *(byte *)(lVar8 + lVar7) | bVar4;
    lVar7 = lVar7 + 0x17;
  } while ((int)lVar7 != 0x8a);
  iVar6 = 0;
  lVar7 = (lVar5 + 2) * 0x17 + 0x20000;
  lVar8 = (lVar5 + 3) * 0x17 + 0x20000;
  lVar5 = (lVar5 + 4) * 0x17 + 0x20000;
  do {
    uVar1 = param_1 + 2 + iVar6;
    bVar4 = (&_bitpos)[(ulong)uVar1 & 7];
    uVar3 = uVar1 + 7;
    if (-1 < (int)uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = (int)uVar3 >> 3;
    *(byte *)(lVar7 + iVar2) = *(byte *)(lVar7 + iVar2) | bVar4;
    *(byte *)(lVar8 + iVar2) = *(byte *)(lVar8 + iVar2) | bVar4;
    *(byte *)(lVar5 + iVar2) = *(byte *)(lVar5 + iVar2) | bVar4;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 3);
  return;
}



/* ============================================================ */
/* Function: _k3mark @ 00003e68 */

void _k3mark(void)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  ulong uVar14;
  
  iVar9 = _Csize;
  _k1mark(0,0);
  _k1mark(0,iVar9 + -7);
  _k1mark(iVar9 + -7,0);
  uVar11 = 0;
  uVar10 = (ulong)(iVar9 - 1);
  do {
    lVar12 = 0;
    bVar4 = (&_bitpos)[uVar11];
    lVar3 = (uVar11 >> 3) + 0x1e000;
    uVar14 = uVar11 >> 3 & 0x1fffffff;
    uVar2 = iVar9 + ~(uint)uVar11;
    bVar5 = (&_bitpos)[(ulong)uVar2 & 7];
    lVar1 = (long)((int)uVar2 >> 3) + 0x1e000;
    uVar7 = uVar10;
    do {
      *(byte *)(lVar3 + lVar12) = *(byte *)(lVar3 + lVar12) & ~bVar4;
      lVar8 = (long)(int)uVar7 * 0x17 + 0x1e000;
      *(byte *)(lVar8 + uVar14) = *(byte *)(lVar8 + uVar14) & ~bVar4;
      *(byte *)(lVar1 + lVar12) = *(byte *)(lVar1 + lVar12) & ~bVar5;
      bVar6 = DAT_000150ee;
      uVar7 = (ulong)((int)uVar7 - 1);
      lVar12 = lVar12 + 0x17;
    } while (lVar12 != 0xb8);
    uVar11 = uVar11 + 1;
  } while (uVar11 != 8);
  uVar2 = iVar9 - 8;
  if (0xf < iVar9) {
    uVar11 = 8;
    pbVar13 = &DAT_000200b8;
    do {
      uVar7 = uVar11 >> 3 & 0x1fffffff;
      *(byte *)(uVar7 + 0x2008a) = *(byte *)(uVar7 + 0x2008a) | (&_bitpos)[uVar11 & 6];
      *pbVar13 = *pbVar13 | bVar6;
      uVar11 = uVar11 + 2;
      pbVar13 = pbVar13 + 0x2e;
    } while (uVar11 <= uVar2);
    if (0x10 < iVar9) {
      uVar11 = 8;
      pbVar13 = &DAT_0001e0b8;
      do {
        uVar7 = uVar11 >> 3 & 0x1fffffff;
        *(byte *)(uVar7 + 0x1e08a) = *(byte *)(uVar7 + 0x1e08a) & ((&_bitpos)[uVar11 & 7] ^ 0xff);
        *pbVar13 = *pbVar13 & ~bVar6;
        uVar11 = uVar11 + 1;
        pbVar13 = pbVar13 + 0x17;
      } while (uVar2 != uVar11);
    }
  }
  bVar6 = _bitpos;
  uVar11 = 0;
  bVar5 = ~_bitpos;
  pbVar13 = &DAT_0001e001;
  bVar4 = _bitpos;
  while( true ) {
    uVar7 = uVar11 >> 3 & 0x1fffffff;
    (&DAT_0001e0b8)[uVar7] = (&DAT_0001e0b8)[uVar7] & (bVar4 ^ 0xff);
    *pbVar13 = *pbVar13 & bVar5;
    iVar9 = (int)uVar10;
    (&DAT_0001e001)[(long)iVar9 * 0x17] = (&DAT_0001e001)[(long)iVar9 * 0x17] & bVar5;
    (&DAT_0001e0b8)[iVar9 >> 3] = (&DAT_0001e0b8)[iVar9 >> 3] & ((&_bitpos)[uVar10 & 7] ^ 0xff);
    if (uVar11 == 7) break;
    bVar4 = (&DAT_000150e9)[uVar11];
    pbVar13 = pbVar13 + 0x17;
    uVar10 = (ulong)(iVar9 - 1);
    uVar11 = uVar11 + 1;
  }
  (&DAT_00020001)[(long)(int)uVar2 * 0x17] = (&DAT_00020001)[(long)(int)uVar2 * 0x17] | bVar6;
  DAT_0001e0b9 = DAT_0001e0b9 & bVar5;
  return;
}



/* ============================================================ */
/* Function: _alpmark @ 0000408c */

void _alpmark(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  
  bVar3 = (&_bitpos)[(ulong)param_2 & 7];
  uVar5 = param_1 - 4;
  uVar7 = param_2 + 7;
  if (-1 < (int)param_2) {
    uVar7 = param_2;
  }
  uVar6 = param_2 - 4;
  bVar4 = (&_bitpos)[(ulong)uVar6 & 7];
  uVar8 = param_2 + 3;
  if (-1 < (int)uVar6) {
    uVar8 = uVar6;
  }
  lVar11 = (long)(int)uVar5 + -1;
  lVar10 = (long)(int)uVar5 * 0x17 + 0x20000;
  pbVar9 = (byte *)(lVar10 + ((int)uVar8 >> 3));
  pbVar12 = (byte *)(lVar10 + ((int)uVar7 >> 3));
  do {
    *pbVar12 = *pbVar12 | bVar3;
    *pbVar9 = *pbVar9 | bVar4;
    lVar11 = lVar11 + 1;
    pbVar9 = pbVar9 + 0x17;
    pbVar12 = pbVar12 + 0x17;
  } while (lVar11 < param_1);
  uVar7 = param_2 - 3;
  lVar10 = (long)param_1 * 0x17 + 0x20000;
  lVar11 = (long)(int)uVar5 * 0x17 + 0x20000;
  do {
    bVar3 = (&_bitpos)[(ulong)uVar7 & 7];
    uVar8 = uVar7 + 7;
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    iVar2 = (int)uVar8 >> 3;
    *(byte *)(lVar10 + iVar2) = *(byte *)(lVar10 + iVar2) | bVar3;
    *(byte *)(lVar11 + iVar2) = *(byte *)(lVar11 + iVar2) | bVar3;
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < (int)param_2);
  uVar8 = param_1 - 2;
  uVar7 = param_1 + 5;
  if (-1 < (int)uVar8) {
    uVar7 = uVar8;
  }
  lVar11 = (long)(int)param_2 * 0x17 + 0x20000 + (long)((int)uVar7 >> 3);
  *(byte *)(lVar11 + -0x2e) = *(byte *)(lVar11 + -0x2e) | (&_bitpos)[(ulong)uVar8 & 7];
  do {
    bVar3 = (&_bitpos)[(ulong)uVar5 & 7];
    pbVar9 = (byte *)((long)(int)uVar6 * 0x17 + 0x1e000 + (long)((int)uVar5 >> 3));
    lVar11 = (long)(int)uVar6 + -1;
    do {
      *pbVar9 = *pbVar9 & ~bVar3;
      lVar11 = lVar11 + 1;
      pbVar9 = pbVar9 + 0x17;
    } while (lVar11 < (int)param_2);
    bVar1 = (int)uVar5 < param_1;
    uVar5 = uVar5 + 1;
  } while (bVar1);
  return;
}



/* ============================================================ */
/* Function: _clrcell @ 000041fc */

void _clrcell(void)

{
  ulong uVar1;
  size_t sVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t sVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  
  uVar4 = _Csize;
  uVar8 = (ulong)_Csize;
  if (0 < (int)_Csize) {
    uVar1 = uVar8 + 7;
    uVar3 = (&_clrcell_r_bit)[uVar8 & 7];
    sVar2 = (ulong)((_Csize >> 3) - 1) + 1;
    puVar6 = &_icell;
    puVar7 = &_cell;
    do {
      _bzero(puVar7,uVar1 >> 3);
      if ((int)uVar4 < 8) {
        sVar5 = 0;
      }
      else {
        _memset(puVar6,0xff,sVar2);
        sVar5 = sVar2;
      }
      puVar6[sVar5 & 0xffffffff] = uVar3;
      puVar6 = puVar6 + 0x17;
      puVar7 = puVar7 + 0x17;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return;
}



/* ============================================================ */
/* Function: _make_inst @ 000042bc */

void _make_inst(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  iVar2 = _Csize;
  lVar16 = (long)_Csize;
  if (_modelNo == 1) {
    _k3mark();
    if (0 < (int)_Cver) {
      iVar9 = (iVar2 + -0xe) / 0x1c + 1;
      iVar6 = 0;
      if (iVar9 != 0) {
        iVar6 = ((iVar2 - iVar9) * 2 + -0x1a) / iVar9;
      }
      iVar9 = iVar6 + 4;
      if (-1 < iVar6 + 1) {
        iVar9 = iVar6 + 1;
      }
      iVar6 = (iVar9 >> 2) * 2 + 2;
      iVar17 = iVar2 + -7;
      iVar18 = iVar17;
      if (0x12 < iVar2) {
        do {
          iVar19 = iVar17;
          do {
            _alpmark(iVar19 + 2,iVar18 + 2);
            iVar19 = iVar19 - iVar6;
          } while (0xb < iVar19);
          iVar18 = iVar18 - iVar6;
        } while (0xb < iVar18);
      }
      while (iVar17 = iVar17 - iVar6, (iVar9 >> 2) + 8 <= iVar17) {
        _alpmark(8,iVar17 + 2);
        _alpmark(iVar17 + 2,8);
      }
      if (5 < (int)_Cver) {
        uVar12 = 0;
        uVar13 = *(ulong *)(&_verInfo + (ulong)_Cver * 8);
        iVar2 = iVar2 + -0xb;
        do {
          pbVar14 = (byte *)((long)iVar2 * 0x17 + 0x1e000 + (uVar12 >> 3));
          pbVar15 = (byte *)((long)iVar2 * 0x17 + 0x20000 + (uVar12 >> 3));
          bVar3 = (&_bitpos)[uVar12];
          uVar10 = (long)iVar2;
          do {
            bVar4 = (&_bitpos)[uVar10 & 7];
            iVar9 = (int)uVar10;
            lVar11 = uVar12 * 0x17 + 0x1e000;
            *(byte *)(lVar11 + (iVar9 >> 3)) = *(byte *)(lVar11 + (iVar9 >> 3)) & (bVar4 ^ 0xff);
            *pbVar14 = *pbVar14 & ~bVar3;
            if ((uVar13 & 1) != 0) {
              iVar6 = iVar9 + 7;
              if (-1 < iVar9) {
                iVar6 = iVar9;
              }
              lVar11 = uVar12 * 0x17 + 0x20000;
              *(byte *)(lVar11 + (iVar6 >> 3)) = *(byte *)(lVar11 + (iVar6 >> 3)) | bVar4;
              *pbVar15 = *pbVar15 | bVar3;
            }
            uVar13 = (long)uVar13 >> 1;
            uVar10 = uVar10 + 1;
            pbVar14 = pbVar14 + 0x17;
            pbVar15 = pbVar15 + 0x17;
          } while ((long)uVar10 < lVar16 + -8);
          uVar12 = uVar12 + 1;
        } while (uVar12 != 6);
      }
    }
  }
  else if (_modelNo == 0) {
    _k3mark();
    uVar12 = lVar16 - 1;
    bVar3 = (&_bitpos)[uVar12 & 7];
    iVar9 = (int)uVar12;
    iVar6 = iVar9 + 7;
    if (-1 < iVar9) {
      iVar6 = iVar9;
    }
    lVar11 = uVar12 * 0x17 + 0x20000;
    *(byte *)(lVar11 + (iVar6 >> 3)) = *(byte *)(lVar11 + (iVar6 >> 3)) | bVar3;
    iVar9 = iVar9 >> 3;
    lVar11 = uVar12 * 0x17 + 0x1e000;
    *(byte *)(lVar11 + iVar9) = *(byte *)(lVar11 + iVar9) & (bVar3 ^ 0xff);
    uVar13 = lVar16 - 2;
    lVar16 = uVar13 * 0x17 + 0x1e000;
    *(byte *)(lVar16 + iVar9) = *(byte *)(lVar16 + iVar9) & (bVar3 ^ 0xff);
    bVar4 = (&_bitpos)[uVar13 & 7];
    iVar9 = (int)uVar13 >> 3;
    *(byte *)(lVar11 + iVar9) = *(byte *)(lVar11 + iVar9) & (bVar4 ^ 0xff);
    *(byte *)(lVar16 + iVar9) = *(byte *)(lVar16 + iVar9) & (bVar4 ^ 0xff);
    if (0x15 < iVar2) {
      lVar16 = (ulong)(iVar2 - 9) * 0x17 + 0x1e000;
      pbVar14 = (byte *)(lVar16 + ((long)(uVar12 << 0x20) >> 0x23));
      pbVar15 = (byte *)(lVar16 + ((long)(uVar13 << 0x20) >> 0x23));
      uVar10 = (ulong)(iVar2 - 9);
      do {
        lVar16 = 0;
        pbVar7 = pbVar15;
        pbVar8 = pbVar14;
        do {
          *pbVar8 = *pbVar8 & ~bVar3;
          *pbVar7 = *pbVar7 & ~bVar4;
          bVar5 = (&_bitpos)[uVar10 + lVar16 & 7];
          iVar2 = (int)(uVar10 + lVar16) >> 3;
          lVar11 = uVar12 * 0x17 + 0x1e000;
          *(byte *)(lVar11 + iVar2) = *(byte *)(lVar11 + iVar2) & (bVar5 ^ 0xff);
          lVar11 = uVar13 * 0x17 + 0x1e000;
          *(byte *)(lVar11 + iVar2) = *(byte *)(lVar11 + iVar2) & (bVar5 ^ 0xff);
          lVar16 = lVar16 + -1;
          pbVar7 = pbVar7 + -0x17;
          pbVar8 = pbVar8 + -0x17;
        } while (lVar16 != -4);
        pbVar14 = pbVar14 + -0xb8;
        pbVar15 = pbVar15 + -0xb8;
        bVar1 = 0x14 < (long)uVar10;
        uVar10 = uVar10 - 8;
      } while (bVar1);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _add_mask @ 00004608 */

void _add_mask(uint param_1)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  byte bVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint local_28 [4];
  ulong local_18;
  
  bVar6 = _bitpos;
  local_18 = *(ulong *)PTR____stack_chk_guard_00010078;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  if ((int)param_1 < 8) {
    uVar7 = local_18;
    if (_modelNo < 2) {
      uVar7 = (ulong)(param_1 | *(int *)(&_add_mask_lvlno + (long)_Clvl * 4) << 3);
    }
    uVar8 = (int)uVar7 << 5;
    iVar9 = 5;
    do {
      uVar11 = uVar8 << 1;
      uVar5 = uVar8 & 0x200;
      uVar8 = uVar8 << 1;
      if (uVar5 != 0) {
        uVar8 = uVar11 ^ 0x537;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar8 = uVar8 ^ (int)uVar7 << 10 ^ *(uint *)(&_add_mask_PAT_pattern + (long)(int)_modelNo * 4);
  }
  else {
    uVar8 = local_28[_Clvl];
  }
  if (_modelNo < 2) {
    bVar3 = ~_bitpos;
    lVar10 = 1;
    uVar11 = 1;
    do {
      if (lVar10 != 0x8b) {
        bVar12 = *(byte *)(lVar10 + 0x20000) & bVar3;
        if ((uVar11 & uVar8) != 0) {
          bVar12 = *(byte *)(lVar10 + 0x20000) | bVar6;
        }
        *(byte *)(lVar10 + 0x20000) = bVar12;
        uVar11 = uVar11 << 1;
      }
      lVar10 = lVar10 + 0x17;
    } while (lVar10 != 0xd0);
    uVar7 = 7;
    do {
      if (uVar7 != 6) {
        uVar1 = uVar7 >> 3;
        if ((uVar11 & uVar8) == 0) {
          bVar12 = (&DAT_000200b8)[uVar1] & ((&_bitpos)[uVar7] ^ 0xff);
        }
        else {
          bVar12 = (&DAT_000200b8)[uVar1] | (&_bitpos)[uVar7];
        }
        (&DAT_000200b8)[uVar1] = bVar12;
        uVar11 = uVar11 << 1;
      }
      iVar9 = _Csize;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0xffffffffffffffff);
    uVar11 = 1;
    iVar13 = -1;
    do {
      uVar5 = iVar9 + iVar13;
      if ((uVar11 & uVar8) == 0) {
        uVar2 = uVar5 + 7;
        if (-1 < (int)uVar5) {
          uVar2 = uVar5;
        }
        lVar10 = (long)((int)uVar2 >> 3);
        bVar12 = (&DAT_000200b8)[lVar10] & ((&_bitpos)[(ulong)uVar5 & 7] ^ 0xff);
      }
      else {
        uVar2 = uVar5 + 7;
        if (-1 < (int)uVar5) {
          uVar2 = uVar5;
        }
        lVar10 = (long)((int)uVar2 >> 3);
        bVar12 = (&DAT_000200b8)[lVar10] | (&_bitpos)[(ulong)uVar5 & 7];
      }
      (&DAT_000200b8)[lVar10] = bVar12;
      uVar11 = uVar11 << 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != -9);
    lVar10 = 0;
    uVar11 = 0x100;
    do {
      lVar4 = (long)(iVar9 + -7 + (int)lVar10) * 0x17;
      bVar12 = (&DAT_00020001)[lVar4] & bVar3;
      if ((uVar11 & uVar8) != 0) {
        bVar12 = (&DAT_00020001)[lVar4] | bVar6;
      }
      (&DAT_00020001)[lVar4] = bVar12;
      uVar11 = uVar11 << 1;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 7);
  }
  if (*(ulong *)PTR____stack_chk_guard_00010078 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _set_Vptn @ 0000483c */

void _set_Vptn(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = 0;
  do {
    if ((param_1 >> 7 & 1) != 0) {
      uVar2 = param_2 - (uVar3 & 1);
      uVar1 = uVar2 + 7;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      lVar4 = (long)(int)(param_3 - (uVar3 >> 1)) * 0x17 + 0x20000;
      *(byte *)(lVar4 + ((int)uVar1 >> 3)) =
           *(byte *)(lVar4 + ((int)uVar1 >> 3)) | (&_bitpos)[(ulong)uVar2 & 7];
    }
    param_1 = param_1 << 1;
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  return;
}



/* ============================================================ */
/* Function: _set_Hptn @ 000048a0 */

void _set_Hptn(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = 0;
  do {
    if ((param_1 >> 7 & 1) != 0) {
      uVar2 = param_2 - (uVar3 & 3);
      uVar1 = uVar2 + 7;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      lVar4 = (long)(int)(param_3 - (uVar3 >> 2)) * 0x17 + 0x20000;
      *(byte *)(lVar4 + ((int)uVar1 >> 3)) =
           *(byte *)(lVar4 + ((int)uVar1 >> 3)) | (&_bitpos)[(ulong)uVar2 & 7];
    }
    param_1 = param_1 << 1;
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  return;
}



/* ============================================================ */
/* Function: _interLeave @ 00004904 */

void _interLeave(void)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  
  iVar3 = _pinfoNDTDivid;
  if (_pinfoNDTDivid < 1) {
    lVar1 = 0x1c000;
  }
  else {
    lVar4 = 0;
    lVar1 = 0x1c000;
    iVar6 = _vinfoDIVID;
    do {
      if (0 < iVar6) {
        lVar7 = 0;
        puVar2 = &_Ccode + lVar4;
        do {
          *(undefined1 *)(lVar1 + lVar7) = *puVar2;
          iVar3 = _pinfoNDTDivid;
          if (_pinfoNDTItr1 <= (int)lVar7) {
            iVar3 = _pinfoNDTDivid + 1;
          }
          puVar2 = puVar2 + iVar3;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < _vinfoDIVID);
        lVar1 = lVar1 + lVar7;
        iVar3 = _pinfoNDTDivid;
        iVar6 = _vinfoDIVID;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if (0 < _pinfoNDTItr2) {
    lVar4 = 0;
    puVar2 = &_Ccode + ((long)_pinfoNDTItr1 + 1) * (long)iVar3;
    do {
      *(undefined1 *)(lVar1 + lVar4) = *puVar2;
      puVar2 = puVar2 + (long)_pinfoNDTDivid + 1;
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < _pinfoNDTItr2);
    lVar1 = lVar1 + lVar4;
  }
  uVar5 = (ulong)_pinfoNRSDivid;
  if (0 < (int)_pinfoNRSDivid) {
    iVar3 = 0;
    iVar6 = _vinfoDIVID;
    do {
      if (0 < iVar6) {
        lVar4 = 0;
        puVar2 = &_Ccode + (long)_vinfoNDATA + (long)iVar3;
        do {
          *(undefined1 *)(lVar1 + lVar4) = *puVar2;
          uVar5 = (ulong)(int)_pinfoNRSDivid;
          puVar2 = puVar2 + uVar5;
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < _vinfoDIVID);
        lVar1 = lVar1 + lVar4;
        iVar6 = _vinfoDIVID;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar5);
  }
  return;
}



/* ============================================================ */
/* Function: _set_pattern @ 00004a58 */

void _set_pattern(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  undefined1 *puVar18;
  
  _clrcell();
  _make_inst();
  iVar5 = _Csize;
  if (_modelNo == 1) {
    _interLeave();
    iVar5 = _Csize;
    uVar11 = (ulong)_CodeWordLen;
    if ((int)_CodeWordLen < 1) {
      return;
    }
    uVar12 = 0;
    uVar2 = _Csize - 1;
    uVar13 = (ulong)uVar2;
    iVar15 = -1;
    iVar14 = -1;
    uVar8 = uVar13;
    do {
      iVar9 = 0;
      uVar10 = (uint)*(byte *)(uVar12 + 0x1c000);
      do {
        if ((uVar10 >> 7 & 1) != 0) {
          iVar7 = (int)uVar13;
          iVar16 = iVar7 + 7;
          if (-1 < iVar7) {
            iVar16 = iVar7;
          }
          lVar17 = (long)(int)uVar8 * 0x17 + 0x20000;
          *(byte *)(lVar17 + (iVar16 >> 3)) =
               *(byte *)(lVar17 + (iVar16 >> 3)) | (&_bitpos)[uVar13 & 7];
        }
        uVar10 = uVar10 << 1;
        do {
          uVar3 = iVar14 + (int)uVar13;
          uVar13 = (ulong)uVar3;
          if (iVar14 < 0) {
            if ((int)uVar3 < 0) {
              return;
            }
            iVar14 = 1;
          }
          else {
            uVar4 = iVar15 + (int)uVar8;
            if ((int)uVar4 < 0) {
              uVar8 = 0;
              uVar4 = 5;
              if (uVar3 - 2 != 6) {
                uVar4 = uVar3 - 2;
              }
              uVar13 = (ulong)uVar4;
              iVar15 = 1;
              iVar14 = -1;
            }
            else {
              if (iVar5 <= (int)uVar4) {
                uVar3 = uVar3 - 2;
              }
              uVar13 = (ulong)uVar3;
              uVar3 = uVar4;
              if (iVar5 <= (int)uVar4) {
                uVar3 = uVar2;
              }
              uVar8 = (ulong)uVar3;
              iVar14 = -1;
              if (iVar5 <= (int)uVar4) {
                iVar15 = -1;
              }
            }
          }
          iVar7 = (int)uVar13;
          iVar16 = iVar7 + 7;
          if (-1 < iVar7) {
            iVar16 = iVar7;
          }
        } while (((&_bitpos)[uVar13 & 7] &
                 *(byte *)((long)(int)uVar8 * 0x17 + 0x1e000 + (long)(iVar16 >> 3))) == 0);
        iVar9 = iVar9 + 1;
      } while (iVar9 != 8);
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar11);
    return;
  }
  if (_modelNo != 0) {
    return;
  }
  if (_Csize < 10) {
    return;
  }
  iVar15 = 0;
  iVar9 = _Csize + -1;
  iVar14 = -_Csize;
  iVar16 = iVar9;
  do {
    if ((iVar16 < 0xd) || (iVar16 == _Csize + -1)) {
LAB_00004af0:
      uVar6 = (&_Ccode)[iVar15];
      iVar15 = iVar15 + 1;
    }
    else {
      uVar2 = _Csize + iVar14;
      uVar10 = uVar2 + 3;
      if (-1 < (int)uVar2) {
        uVar10 = uVar2;
      }
      if ((uVar10 >> 2 & 1) != 0) goto LAB_00004af0;
      uVar6 = 0xaa;
    }
    _set_Vptn(uVar6,iVar9,iVar16);
    if (iVar16 < 0xd) break;
    iVar16 = iVar16 + -4;
    iVar14 = iVar14 + 4;
  } while( true );
  if (9 < _Csize) {
    iVar14 = _Csize + 3;
    puVar18 = &_Ccode + iVar15;
    do {
      iVar14 = iVar14 + -4;
      _set_Vptn(*puVar18,iVar5 + -3,iVar14);
      iVar15 = iVar15 + 1;
      puVar18 = puVar18 + 1;
    } while (0xc < iVar14);
    if (9 < _Csize) {
      iVar14 = _Csize + 1;
      puVar18 = &_Ccode + iVar15;
      do {
        iVar14 = iVar14 + -2;
        _set_Hptn(*puVar18,iVar5 + -5,iVar14);
        iVar15 = iVar15 + 1;
        puVar18 = puVar18 + 1;
      } while (10 < iVar14);
    }
  }
  iVar14 = iVar5 + -9;
  iVar9 = iVar14;
  if (0x11 < iVar5) {
    do {
      if (iVar14 < 0xd) {
LAB_00004d00:
        uVar6 = (&_Ccode)[iVar15];
        iVar15 = iVar15 + 1;
      }
      else {
        uVar10 = (_Csize + -1) - iVar14;
        uVar2 = uVar10 + 3;
        if (-1 < (int)uVar10) {
          uVar2 = uVar10;
        }
        if ((uVar2 >> 2 & 1) != 0) goto LAB_00004d00;
        uVar6 = 0xf0;
      }
      _set_Hptn(uVar6,iVar14);
      if (3 < _Csize) {
        iVar5 = _Csize + -3;
        puVar18 = &_Ccode + iVar15;
        do {
          iVar9 = 5;
          if (iVar5 != 6) {
            iVar9 = iVar5;
          }
          _set_Hptn(*puVar18,iVar14,iVar9);
          iVar15 = iVar15 + 1;
          iVar5 = iVar9 + -2;
          puVar18 = puVar18 + 1;
        } while (iVar5 != 0 && 1 < iVar9);
      }
      iVar9 = iVar14 + -4;
      bVar1 = 0xc < iVar14;
      iVar14 = iVar9;
    } while (bVar1);
  }
  if (0 < iVar9) {
    do {
      iVar5 = 5;
      if (iVar9 != 6) {
        iVar5 = iVar9;
      }
      if (0x11 < _Csize) {
        puVar18 = &_Ccode + iVar15;
        iVar14 = _Csize + -9;
        do {
          _set_Vptn(*puVar18,iVar5,iVar14);
          iVar15 = iVar15 + 1;
          bVar1 = 0xc < iVar14;
          puVar18 = puVar18 + 1;
          iVar14 = iVar14 + -4;
        } while (bVar1);
      }
      iVar9 = iVar5 + -2;
    } while (iVar9 != 0 && 1 < iVar5);
  }
  return;
}



/* ============================================================ */
/* Function: _mkmask_pattern @ 00004dcc */

void _mkmask_pattern(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  
  uVar5 = _Csize;
  uVar15 = (ulong)_Csize;
  iVar2 = _Csize + 0xe;
  if (-1 < (int)(_Csize + 7)) {
    iVar2 = _Csize + 7;
  }
  uVar1 = iVar2 >> 3;
  if (0 < (int)_Csize) {
    uVar3 = uVar1;
    if ((int)uVar1 < 2) {
      uVar3 = 1;
    }
    puVar14 = &_mcell;
    uVar9 = uVar15;
    do {
      _bzero(puVar14,(ulong)uVar3);
      puVar14 = puVar14 + 0x17;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  switch(param_1) {
  case 0:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      do {
        bVar4 = (&_mkmask_pattern_m_ptn_d0)[uVar9 & 1];
        uVar12 = (ulong)uVar1;
        pbVar7 = pbVar11;
        pbVar8 = pbVar10;
        do {
          *pbVar7 = *pbVar8 & bVar4;
          uVar12 = uVar12 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar12 != 0);
        uVar9 = uVar9 + 1;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
    break;
  case 1:
    if (0 < (int)uVar5) {
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      uVar15 = (ulong)((uVar5 - 1 >> 1) + 1);
      puVar14 = &_icell;
      puVar13 = &_mcell;
      do {
        _memcpy(puVar13,puVar14,(ulong)uVar1);
        puVar14 = puVar14 + 0x2e;
        puVar13 = puVar13 + 0x2e;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    break;
  case 2:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      do {
        uVar12 = 0;
        puVar14 = &_mkmask_pattern_m_ptn_d2;
        pbVar7 = pbVar10;
        uVar6 = (ulong)uVar1;
        pbVar8 = pbVar11;
        do {
          *pbVar8 = *pbVar7 & puVar14[(uVar12 / 3) * -0xc];
          uVar12 = uVar12 + 1;
          puVar14 = puVar14 + 4;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
        uVar9 = uVar9 + 1;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
    break;
  case 3:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      puVar14 = &_mkmask_pattern_m_ptn_d3;
      do {
        uVar12 = 0;
        puVar13 = puVar14 + (uVar9 / 3) * -0x24;
        uVar6 = (ulong)uVar1;
        pbVar7 = pbVar11;
        pbVar8 = pbVar10;
        do {
          *pbVar7 = *pbVar8 & puVar13[(uVar12 / 3) * -0xc];
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 4;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 0xc;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
    break;
  case 4:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      do {
        uVar12 = 0;
        puVar14 = &_mkmask_pattern_m_ptn_d4 + (uVar9 & 3) * 0xc;
        uVar6 = (ulong)uVar1;
        pbVar7 = pbVar11;
        pbVar8 = pbVar10;
        do {
          *pbVar7 = *pbVar8 & puVar14[(uVar12 / 3) * -0xc];
          uVar12 = uVar12 + 1;
          puVar14 = puVar14 + 4;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
        uVar9 = uVar9 + 1;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
    break;
  case 5:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      puVar14 = &_mkmask_pattern_m_ptn_d5;
      do {
        uVar12 = 0;
        puVar13 = puVar14 + (uVar9 / 6) * -0x48;
        uVar6 = (ulong)uVar1;
        pbVar7 = pbVar11;
        pbVar8 = pbVar10;
        do {
          *pbVar7 = *pbVar8 & puVar13[(uVar12 / 3) * -0xc];
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 4;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 0xc;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
    break;
  case 6:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      puVar14 = &_mkmask_pattern_m_ptn_d6;
      do {
        uVar12 = 0;
        puVar13 = puVar14 + (uVar9 / 6) * -0x12;
        pbVar7 = pbVar11;
        pbVar8 = pbVar10;
        uVar6 = (ulong)uVar1;
        do {
          *pbVar7 = *pbVar8 & puVar13[(uVar12 / 3) * -3];
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 1;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 3;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
    break;
  case 7:
    if (0 < (int)uVar5) {
      uVar9 = 0;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      pbVar10 = &_icell;
      pbVar11 = &_mcell;
      puVar14 = &_mkmask_pattern_m_ptn_d7;
      do {
        uVar12 = 0;
        puVar13 = puVar14 + (uVar9 / 6) * -0x12;
        pbVar7 = pbVar11;
        pbVar8 = pbVar10;
        uVar6 = (ulong)uVar1;
        do {
          *pbVar7 = *pbVar8 & puVar13[(uVar12 / 3) * -3];
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 1;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 3;
        pbVar10 = pbVar10 + 0x17;
        pbVar11 = pbVar11 + 0x17;
      } while (uVar9 != uVar15);
    }
  }
  return;
}



/* ============================================================ */
/* Function: _make_pattern @ 000052c8 */

void _make_pattern(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  
  _add_mask(param_2);
  _mkmask_pattern(param_1);
  uVar1 = (ulong)_Csize;
  if (0 < (int)_Csize) {
    uVar2 = 0;
    uVar3 = (ulong)(_Csize + 7 >> 3);
    pbVar4 = &_cell;
    pbVar6 = &_mcell;
    uVar8 = uVar3;
    pbVar7 = pbVar6;
    pbVar5 = pbVar4;
    do {
      do {
        *pbVar6 = *pbVar6 ^ *pbVar4;
        uVar8 = uVar8 - 1;
        pbVar6 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
      } while (uVar8 != 0);
      uVar2 = uVar2 + 1;
      pbVar4 = pbVar5 + 0x17;
      pbVar6 = pbVar7 + 0x17;
      uVar8 = uVar3;
      pbVar7 = pbVar6;
      pbVar5 = pbVar4;
    } while (uVar2 != uVar1);
  }
  return;
}



/* ============================================================ */
/* Function: _check_block @ 0000535c */

int _check_block(void)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint in_w7;
  byte *pbVar10;
  uint unaff_w19;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (_Csize < 2) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    uVar6 = _Csize - 1;
    uVar5 = uVar6 >> 3;
    if (uVar5 < 2) {
      uVar5 = 1;
    }
    pbVar10 = &DAT_00022018;
    uVar12 = 0;
    do {
      uVar1 = uVar12 + 1;
      if (8 < _Csize) {
        pbVar11 = pbVar10;
        uVar13 = (ulong)uVar5;
        bVar2 = (&_mcell)[uVar12 * 0x17];
        bVar7 = (&_mcell)[uVar1 * 0x17];
        do {
          bVar4 = pbVar11[-0x17];
          bVar3 = *pbVar11;
          in_w7 = (uint)(bVar3 & bVar4);
          unaff_w19 = (uint)(bVar3 | bVar4);
          bVar8 = bVar7 & bVar2;
          bVar7 = bVar7 | bVar2;
          iVar9 = iVar9 + (uint)(((bVar8 ^ 0xff) & 3) == 0 || (bVar7 & 3) == 0) +
                  (uint)(((bVar8 ^ 0xff) & 6) == 0 || (bVar7 & 6) == 0) +
                  (uint)(((bVar8 ^ 0xff) & 0xc) == 0 || (bVar7 & 0xc) == 0) +
                  (uint)(((bVar8 ^ 0xff) & 0x18) == 0 || (bVar7 & 0x18) == 0) +
                  (uint)(((bVar8 ^ 0xff) & 0x30) == 0 || (bVar7 & 0x30) == 0) +
                  (uint)(((bVar8 ^ 0xff) & 0x60) == 0 || (bVar7 & 0x60) == 0) +
                  (uint)(((bVar8 ^ 0xff) & 0xc0) == 0 || bVar7 < 0x40);
          if (((~CONCAT11(bVar3 & bVar4,bVar8) & 0x180) == 0) ||
             ((CONCAT11(bVar3 | bVar4,bVar7) & 0x180) == 0)) {
            iVar9 = iVar9 + 1;
          }
          pbVar11 = pbVar11 + 1;
          uVar13 = uVar13 - 1;
          bVar2 = bVar4;
          bVar7 = bVar3;
        } while (uVar13 != 0);
      }
      if ((uVar6 & 7) != 0) {
        uVar12 = (ulong)(uVar6 & 7);
        pbVar11 = &_check_block_s_bit;
        do {
          bVar2 = *pbVar11;
          if (((uint)bVar2 & (in_w7 ^ 0xffffffff)) == 0 ||
              (unaff_w19 | bVar2 ^ 0xffffffff) == ~(uint)bVar2) {
            iVar9 = iVar9 + 1;
          }
          uVar12 = uVar12 - 1;
          pbVar11 = pbVar11 + 1;
        } while (uVar12 != 0);
      }
      pbVar10 = pbVar10 + 0x17;
      uVar12 = uVar1;
    } while (uVar1 != uVar6);
  }
  return iVar9;
}



/* ============================================================ */
/* Function: _estimate_pattern @ 0000554c */

void _estimate_pattern(ulong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint local_80 [6];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00010078;
  if (_modelNo < 2) {
    if ((int)param_1 < 0) {
      lVar10 = 0;
      uVar12 = 0;
      _data_cell = _Csize * _Csize;
      _full_mark = 0x5198;
      iVar7 = -0x8000;
      iVar13 = -0x8000;
      iVar11 = -0x8000;
      uVar8 = 0;
      uVar5 = 0;
      do {
        _make_pattern(lVar10,lVar10);
        iVar1 = _full_mark;
        iVar6 = _check_block();
        iVar1 = iVar6 * -3 + iVar1;
        (&_point)[lVar10] = iVar1;
        uVar9 = (uint)lVar10;
        iVar6 = iVar1;
        uVar4 = uVar9;
        if (iVar1 <= iVar13) {
          iVar6 = iVar13;
          uVar4 = uVar12;
        }
        iVar2 = iVar7;
        local_80[2] = uVar8;
        if (iVar7 < iVar1) {
          iVar2 = iVar1;
          iVar6 = iVar7;
          uVar4 = uVar8;
          local_80[2] = uVar9;
        }
        local_80[1] = iVar11;
        iVar13 = iVar6;
        uVar12 = uVar4;
        local_80[0] = uVar5;
        if (iVar11 < iVar1) {
          local_80[1] = iVar1;
          iVar2 = iVar11;
          iVar13 = iVar7;
          uVar12 = uVar8;
          local_80[2] = uVar5;
          local_80[0] = uVar9;
        }
        iVar7 = iVar2;
        lVar10 = lVar10 + 1;
        iVar11 = local_80[1];
        uVar8 = local_80[2];
        uVar5 = local_80[0];
      } while (lVar10 != 8);
      local_80[3] = iVar7;
      local_80[4] = uVar12;
      local_80[5] = iVar13;
      _make_pattern(local_80[0],local_80[0]);
      iVar7 = _check_pattern();
      lVar10 = 0;
      local_80[1] = local_80[1] - iVar7;
      do {
        uVar3 = *(undefined4 *)((long)local_80 + lVar10 + 8);
        _make_pattern(uVar3,uVar3);
        iVar7 = _check_pattern();
        *(int *)((long)local_80 + lVar10 + 0xc) = *(int *)((long)local_80 + lVar10 + 0xc) - iVar7;
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x10);
      lVar10 = 0;
      iVar7 = -0x8000;
      do {
        iVar13 = *(int *)((long)local_80 + lVar10 + 4);
        if (iVar7 < iVar13) {
          _pat_num = *(uint *)((long)local_80 + lVar10);
          iVar7 = iVar13;
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x18);
      param_1 = (ulong)_pat_num;
    }
    if (*(long *)PTR____stack_chk_guard_00010078 == local_68) {
      _make_pattern(param_1,param_1);
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_00010078 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _check_pattern @ 00005764 */

int _check_pattern(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  byte *pbVar23;
  short local_3d9;
  byte local_3d7 [183];
  int aiStack_320 [182];
  long local_48;
  
  uVar5 = _Csize;
  local_48 = *(long *)PTR____stack_chk_guard_00010078;
  uVar22 = (ulong)_Csize;
  if ((int)_Csize < 3) {
    local_3d9 = 0x100;
    bVar1 = (int)_Csize < 1;
    if ((int)_Csize < 1) {
      iVar20 = 0;
      iVar19 = 0;
      iVar18 = 0;
      goto code_r0x00005b40;
    }
  }
  else {
    _bzero(aiStack_320,(ulong)(uint)((int)(_Csize - 5) / 3) * 4 + 4);
    bVar1 = false;
    local_3d9 = 0x100;
  }
  uVar21 = 0;
  iVar18 = 0;
  iVar20 = 0;
  iVar19 = 0;
  do {
    uVar15 = (uint)(byte)(&_mcell)[uVar21 * 0x17];
    local_3d7[0] = 0;
    uVar6 = (byte)(&_mcell)[uVar21 * 0x17] & 1;
    uVar7 = (ulong)uVar6;
    if (bVar1) {
      local_3d7[uVar7] = 0;
      uVar9 = uVar6;
LAB_000058c8:
      uVar7 = (ulong)(uVar9 + 1);
      pbVar17 = local_3d7;
      do {
        bVar14 = *pbVar17;
        if (4 < bVar14) {
          iVar19 = iVar19 + (uint)bVar14 + -2;
          uVar15 = (byte)(bVar14 - 5) / 3;
          aiStack_320[uVar15] = aiStack_320[uVar15] + 1;
        }
        pbVar17 = pbVar17 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    else {
      uVar16 = 0;
      iVar10 = 0;
      uVar12 = uVar7;
      pbVar17 = &DAT_00022001 + uVar21 * 0x17;
      do {
        if ((uVar15 & 1) == (uint)local_3d7[uVar7 - 2]) {
          iVar10 = iVar10 + 1;
        }
        else {
          iVar2 = 0;
          if ((uint)uVar7 != 0) {
            iVar2 = iVar10;
          }
          iVar20 = iVar2 + iVar20;
          local_3d7[(int)uVar12] = (byte)iVar10;
          uVar12 = (ulong)((int)uVar12 + 1);
          uVar7 = (ulong)((uint)uVar7 ^ 1);
          iVar10 = 1;
        }
        uVar9 = (uint)uVar12;
        uVar6 = (uint)uVar7;
        if ((uVar16 + 1 & 7) == 0) {
          pbVar23 = pbVar17 + 1;
          uVar15 = (uint)*pbVar17;
        }
        else {
          uVar15 = uVar15 >> 1;
          pbVar23 = pbVar17;
        }
        uVar16 = uVar16 + 1;
        pbVar17 = pbVar23;
      } while (uVar5 != uVar16);
      local_3d7[(int)uVar9] = (byte)iVar10;
      if (-1 < (int)uVar9) goto LAB_000058c8;
    }
    if (uVar6 != 0) {
      uVar9 = uVar9 + 1;
    }
    local_3d7[0] = 0x7f;
    local_3d7[(int)uVar9] = 0x7f;
    if (5 < (int)uVar9) {
      lVar11 = 0;
      do {
        bVar14 = local_3d7[lVar11 + 2];
        bVar3 = local_3d7[lVar11 + 1];
        if ((((((uint)bVar14 == (uint)bVar3) &&
              ((uint)bVar3 + (uint)bVar3 * 2 == (uint)local_3d7[lVar11 + 3])) &&
             (iVar10 = (int)lVar11, (uint)local_3d7[iVar10 + 4] == (uint)bVar14)) &&
            (local_3d7[iVar10 + 5] == bVar14)) &&
           (((uint)bVar3 << 2 <= (uint)local_3d7[lVar11] ||
            ((uint)bVar3 << 2 <= (uint)local_3d7[iVar10 + 6])))) {
          iVar18 = iVar18 + 1;
        }
        uVar7 = lVar11 + 3;
        lVar11 = lVar11 + 2;
      } while (uVar7 <= uVar9 - 5);
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 != uVar22);
  uVar21 = 0;
  do {
    bVar14 = 0;
    pbVar17 = &_mcell + (uVar21 >> 3);
    local_3d7[0] = 0;
    bVar4 = (&_bitpos)[uVar21 & 7];
    local_3d9 = (ushort)bVar4 << 8;
    bVar3 = (&_mcell)[uVar21 >> 3 & 0x1fffffff];
    uVar8 = (ulong)((bVar3 & bVar4) != 0);
    uVar12 = uVar8;
    uVar7 = uVar22;
    while( true ) {
      uVar7 = uVar7 - 1;
      pbVar17 = pbVar17 + 0x17;
      uVar15 = (uint)uVar8;
      uVar6 = (uint)uVar12;
      if ((bVar3 & bVar4) == local_3d7[uVar8 - 2]) {
        bVar14 = bVar14 + 1;
      }
      else {
        local_3d7[(int)uVar6] = bVar14;
        uVar6 = uVar6 + 1;
        uVar12 = (ulong)uVar6;
        uVar15 = uVar15 ^ 1;
        uVar8 = (ulong)uVar15;
        bVar14 = 1;
      }
      if (uVar7 == 0) break;
      bVar3 = *pbVar17;
    }
    local_3d7[(int)uVar6] = bVar14;
    if (-1 < (int)uVar6) {
      uVar7 = (ulong)(uVar6 + 1);
      pbVar17 = local_3d7;
      do {
        bVar14 = *pbVar17;
        if (4 < bVar14) {
          iVar19 = iVar19 + (uint)bVar14 + -2;
          uVar16 = (byte)(bVar14 - 5) / 3;
          aiStack_320[uVar16] = aiStack_320[uVar16] + 1;
        }
        pbVar17 = pbVar17 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    lVar11 = (long)(int)uVar6;
    if (uVar15 != 0) {
      lVar11 = lVar11 + 1;
    }
    local_3d7[0] = 0x7f;
    local_3d7[lVar11] = 0x7f;
    if (5 < (int)lVar11) {
      lVar13 = 0;
      do {
        bVar14 = local_3d7[lVar13 + 2];
        bVar3 = local_3d7[lVar13 + 1];
        if (((((uint)bVar14 == (uint)bVar3) &&
             ((uint)bVar3 + (uint)bVar3 * 2 == (uint)local_3d7[lVar13 + 3])) &&
            ((iVar10 = (int)lVar13, (uint)local_3d7[iVar10 + 4] == (uint)bVar14 &&
             (local_3d7[iVar10 + 5] == bVar14)))) &&
           (((uint)bVar3 << 2 <= (uint)local_3d7[lVar13] ||
            ((uint)bVar3 << 2 <= (uint)local_3d7[iVar10 + 6])))) {
          iVar18 = iVar18 + 1;
        }
        uVar7 = lVar13 + 3;
        lVar13 = lVar13 + 2;
      } while (uVar7 <= (int)lVar11 - 5);
    }
    uVar21 = uVar21 + 1;
  } while ((uint)uVar21 != uVar5);
code_r0x00005b40:
  iVar10 = 0;
  if (_data_cell / 100 != 0) {
    iVar10 = iVar20 / (_data_cell / 100);
  }
  iVar10 = (iVar10 + -0x32) / 5;
  iVar20 = -iVar10;
  if (-1 < iVar10) {
    iVar20 = iVar10;
  }
  if (*(long *)PTR____stack_chk_guard_00010078 == local_48) {
    return iVar19 + iVar18 * 0x28 + iVar20 * 10;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _chk_mode @ 00005bc4 */

undefined4 _chk_mode(byte *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  byte bVar4;
  
  bVar1 = *param_1;
  if ((byte)(bVar1 - 0x30) < 10) {
    uVar3 = 0;
  }
  else if (((byte)(bVar1 - 0x20) < 0x3b) && ((&_antble)[bVar1 - 0x20] != '\0')) {
    uVar3 = 1;
  }
  else {
    bVar2 = (bVar1 + 0x7f & 0xff) < 0x1f;
    if ((!bVar2 && 10 < (byte)(bVar1 + 0x20)) && (bVar2 || (byte)(bVar1 + 0x20) != 0xb)) {
      uVar3 = 2;
    }
    else {
      if (param_1 + 1 < param_2) {
        bVar4 = param_1[1];
      }
      else {
        bVar4 = 0xff;
      }
      if ((((bVar1 == 0xeb) || (bVar4 < 0x40)) || (0xfc < bVar4)) || (bVar4 == 0x7f)) {
        uVar3 = 2;
        if (((bVar4 != 0x7f && bVar4 < 0xc0) && 0x3f < bVar4) && bVar1 == 0xeb) {
          uVar3 = 3;
        }
      }
      else {
        uVar3 = 3;
      }
    }
  }
  return uVar3;
}



/* ============================================================ */
/* Function: _bit_indicator @ 00005c9c */

ulong _bit_indicator(ulong param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  if (_modelNo < 2) {
    lVar1 = 1;
    if (0x19 < _Cver) {
      lVar1 = 2;
    }
    lVar2 = 0;
    if (8 < _Cver) {
      lVar2 = lVar1;
    }
    param_1 = (ulong)((byte)(&_nch_indicate)[(param_2 & 0xffffffff) + lVar2 * 4] + 4);
  }
  return param_1;
}



/* ============================================================ */
/* Function: _bit_calc @ 00005cec */

int _bit_calc(uint param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int in_w8;
  int in_w9;
  
  switch(param_1) {
  case 0:
    in_w9 = 10;
    in_w8 = *(int *)(&_numrem + (long)(param_2 % 3) * 4) + (param_2 / 3) * 10;
    break;
  case 1:
    iVar1 = param_2;
    if (param_2 < 0) {
      iVar1 = param_2 + 1;
    }
    in_w9 = iVar1 >> 1;
    in_w8 = (param_2 % 2) * 6 + in_w9 * 0xb;
    break;
  case 2:
    in_w8 = param_2 << 3;
    in_w9 = 0xe433;
    break;
  case 3:
    iVar1 = param_2 + 2;
    if (-1 < param_2 + 1) {
      iVar1 = param_2 + 1;
    }
    in_w8 = (iVar1 >> 1) * 0xd;
    in_w9 = 0xd;
  }
  if (_modelNo < 2) {
    lVar2 = 1;
    if (0x19 < _Cver) {
      lVar2 = 2;
    }
    lVar3 = 0;
    if (8 < _Cver) {
      lVar3 = lVar2;
    }
    in_w9 = (byte)(&_nch_indicate)[(ulong)param_1 + lVar3 * 4] + 4;
  }
  return in_w9 + in_w8;
}



/* ============================================================ */
/* Function: _gouseiMode @ 00005de8 */

uint _gouseiMode(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1;
  if (param_1 <= param_2) {
    uVar1 = param_2;
  }
  uVar2 = 2;
  if (param_1 == param_2) {
    uVar2 = 3;
  }
  if (uVar1 != 3) {
    uVar2 = uVar1;
  }
  return uVar2;
}



/* ============================================================ */
/* Function: _save_d_inf @ 00005e04 */

void _save_d_inf(int param_1,uint param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = (long)param_1;
  iVar3 = *(int *)(&_c_byte + (ulong)param_2 * 4);
  (&DAT_0001f080)[lVar1 * 0x10] = (char)param_2;
  iVar2 = (&DAT_0001f078)[lVar1 * 4];
  (&DAT_0001f088)[lVar1 * 2] = param_3 - iVar3;
  (&DAT_0001f074)[lVar1 * 4] = (int)(param_3 - iVar3) - iVar2;
  return;
}



/* ============================================================ */
/* Function: _data_copy @ 00005e38 */

void _data_copy(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  return;
}



/* ============================================================ */
/* Function: _tQRmode0_decide @ 00005e54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _tQRmode0_decide(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = _qrdp;
  puVar2 = _qrdp + 0x10;
  *_qrdp = _tQRmode;
  _qrdp = puVar2;
  *(undefined8 *)(puVar1 + 8) = _DAT_0001f078;
  *(undefined4 *)(puVar1 + 4) = DAT_0001f074;
  _tQRmode = DAT_0001f080;
  _DAT_0001f078 = DAT_0001f088;
  DAT_0001f074 = DAT_0001f084;
  DAT_0001f080 = DAT_0001f090;
  DAT_0001f088 = DAT_0001f098;
  DAT_0001f084 = DAT_0001f094;
  DAT_0001f090 = DAT_0001f0a0;
  DAT_0001f098 = DAT_0001f0a8;
  DAT_0001f094 = DAT_0001f0a4;
  _Blksu = _Blksu + 1;
  return;
}



/* ============================================================ */
/* Function: _eval_L1 @ 00005ee8 */

bool _eval_L1(void)

{
  bool bVar1;
  
  bVar1 = DAT_0001f080 != '\x04';
  if (!bVar1) {
    _tQRmode0_decide();
  }
  return bVar1;
}



/* ============================================================ */
/* Function: _eval_L2 @ 00005f1c */

undefined8 _eval_L2(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar8 = DAT_0001f084;
  bVar4 = DAT_0001f080;
  iVar7 = DAT_0001f074;
  bVar3 = _tQRmode;
  uVar9 = 2;
  if (DAT_0001f090 == '\x04') {
    bVar2 = _tQRmode;
    if (_tQRmode <= DAT_0001f080) {
      bVar2 = DAT_0001f080;
    }
    bVar5 = 2;
    if (_tQRmode == DAT_0001f080) {
      bVar5 = 3;
    }
    if (bVar2 != 3) {
      bVar5 = bVar2;
    }
    iVar1 = DAT_0001f084 + DAT_0001f074;
    iVar6 = _bit_calc(bVar5,iVar1);
    iVar7 = _bit_calc(bVar3,iVar7);
    iVar8 = _bit_calc(bVar4,iVar8);
    if (iVar8 + iVar7 < iVar6) {
      _tQRmode0_decide();
      if (DAT_0001f080 != 4) {
        return 1;
      }
    }
    else {
      DAT_0001f080 = 4;
      DAT_0001f088 = DAT_0001f098;
      DAT_0001f084 = DAT_0001f094;
      _tQRmode = bVar5;
      DAT_0001f074 = iVar1;
    }
    _tQRmode0_decide();
    uVar9 = 0;
  }
  return uVar9;
}



/* ============================================================ */
/* Function: _eval_L3 @ 00006004 */

void _eval_L3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  
  bVar5 = DAT_0001f090;
  iVar1 = DAT_0001f074;
  bVar4 = _tQRmode;
  if (DAT_0001f090 == 4) goto LAB_00006220;
  iVar7 = _bit_calc(_tQRmode,DAT_0001f074);
  iVar2 = DAT_0001f084;
  bVar14 = DAT_0001f080;
  iVar8 = _bit_calc(DAT_0001f080,DAT_0001f084);
  iVar6 = DAT_0001f094;
  iVar9 = _bit_calc(bVar5,DAT_0001f094);
  bVar15 = bVar4;
  if (bVar4 <= bVar14) {
    bVar15 = bVar14;
  }
  bVar13 = 2;
  if (bVar4 == bVar14) {
    bVar13 = 3;
  }
  if (bVar15 != 3) {
    bVar13 = bVar15;
  }
  iVar1 = iVar2 + iVar1;
  iVar10 = _bit_calc(bVar13,iVar1);
  bVar4 = bVar14;
  if (bVar14 <= bVar5) {
    bVar4 = bVar5;
  }
  bVar15 = 2;
  if (bVar14 == bVar5) {
    bVar15 = 3;
  }
  if (bVar4 != 3) {
    bVar15 = bVar4;
  }
  iVar2 = iVar6 + iVar2;
  iVar11 = _bit_calc(bVar15,iVar2);
  bVar4 = bVar13;
  if (bVar13 <= bVar15) {
    bVar4 = bVar15;
  }
  bVar14 = 2;
  if (bVar13 == bVar15) {
    bVar14 = 3;
  }
  if (bVar4 != 3) {
    bVar14 = bVar4;
  }
  iVar12 = _bit_calc(bVar14,iVar6 + iVar1);
  iVar3 = iVar9 + iVar8;
  if (iVar10 + iVar9 < iVar12) {
    if ((iVar11 < iVar3 && iVar10 + iVar9 <= iVar11 + iVar7) ||
       (iVar3 <= iVar11 && iVar10 <= iVar8 + iVar7)) {
      DAT_0001f080 = bVar5;
      DAT_0001f088 = DAT_0001f098;
      DAT_0001f084 = iVar6;
      _tQRmode = bVar13;
      DAT_0001f074 = iVar1;
      bVar15 = DAT_0001f080;
      iVar2 = DAT_0001f084;
    }
    else {
LAB_00006178:
      if (bVar15 == 2 || iVar3 < iVar11) {
        _tQRmode0_decide();
        goto LAB_00006220;
      }
    }
  }
  else {
    if ((iVar3 <= iVar11 || iVar11 + iVar7 < iVar12) && (iVar11 < iVar3 || iVar3 + iVar7 < iVar12))
    goto LAB_00006178;
    if (bVar14 == 2 && iVar11 <= iVar3) {
      bVar4 = bVar15;
      if (bVar15 <= DAT_0001f0a0) {
        bVar4 = DAT_0001f0a0;
      }
      bVar14 = 2;
      if (bVar15 == DAT_0001f0a0) {
        bVar14 = 3;
      }
      if (bVar4 != 3) {
        bVar14 = bVar4;
      }
      if (bVar14 == 1) goto LAB_00006210;
    }
    DAT_0001f080 = bVar5;
    DAT_0001f088 = DAT_0001f098;
    DAT_0001f084 = iVar6;
    _tQRmode = bVar13;
    DAT_0001f074 = iVar1;
    bVar15 = DAT_0001f080;
    iVar2 = DAT_0001f084;
  }
LAB_00006210:
  DAT_0001f084 = iVar2;
  DAT_0001f080 = bVar15;
  DAT_0001f090 = DAT_0001f0a0;
  DAT_0001f098 = DAT_0001f0a8;
  DAT_0001f094 = DAT_0001f0a4;
LAB_00006220:
  _eval_L2();
  return;
}



/* ============================================================ */
/* Function: _auto_conv @ 00006240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _auto_conv(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  int local_68;
  
  if (_modelNo < 2) {
    _Cver = 0;
  }
  local_68 = 0;
  puVar1 = param_2 + param_4;
  puVar2 = param_2 + 1;
  puVar3 = param_3 + 1;
  do {
    iVar8 = _Cver;
    _Blksu = 0;
    _qrdp = param_1;
    _DAT_0001f078 = param_3;
    iVar6 = _chk_mode(param_2,puVar1);
    *param_3 = *param_2;
    puVar14 = puVar2;
    puVar16 = puVar3;
    iVar13 = param_4 + -1;
    if (iVar6 == 3) {
      if (param_4 < 2) {
        iVar6 = 2;
      }
      else {
        *puVar3 = *puVar2;
        iVar6 = 3;
        puVar14 = param_2 + 2;
        puVar16 = param_3 + 2;
        iVar13 = param_4 + -2;
      }
    }
    _tQRmode = (undefined1)iVar6;
    if ((iVar13 < 1) || (199 < _Blksu)) {
      DAT_0001f080 = 4;
      DAT_0001f088 = (long)puVar16 - (long)DAT_00015240;
      DAT_0001f074 = (int)DAT_0001f088 - DAT_0001f078;
      uVar7 = 1;
LAB_000064c0:
      _tQRmode0_decide();
    }
    else {
      bVar5 = 0;
      uVar15 = 1;
      do {
        uVar7 = _chk_mode(puVar14,puVar1);
        puVar9 = puVar14 + 1;
        puVar11 = puVar16 + 1;
        *puVar16 = *puVar14;
        iVar6 = iVar13 + -1;
        if (uVar7 == 3) {
          if (puVar9 < puVar1) {
            puVar9 = puVar14 + 2;
            puVar16[1] = puVar14[1];
            puVar11 = puVar16 + 2;
            uVar7 = 3;
            iVar6 = iVar13 + -2;
          }
          else {
            uVar7 = 2;
          }
        }
        iVar13 = iVar6;
        uVar10 = (ulong)bVar5;
        if ((byte)(&_tQRmode)[uVar10 * 0x10] != uVar7) {
          (&DAT_0001f080)[uVar10 * 0x10] = (char)uVar7;
          iVar4 = *(int *)(&_c_byte + (ulong)uVar7 * 4);
          iVar6 = (&DAT_0001f078)[uVar10 * 4];
          (&DAT_0001f088)[uVar10 * 2] = (long)puVar11 - (long)iVar4;
          (&DAT_0001f074)[uVar10 * 4] = (int)((long)puVar11 - (long)iVar4) - iVar6;
          bVar5 = bVar5 + 1;
          if (bVar5 == 3) {
            bVar5 = _eval_L3();
          }
        }
        uVar7 = uVar15 + 1;
      } while (((0 < iVar13) && (uVar15 < 0x1cc5)) &&
              (puVar14 = puVar9, puVar16 = puVar11, uVar15 = uVar7, _Blksu < 200));
      uVar10 = (ulong)bVar5;
      (&DAT_0001f080)[uVar10 * 0x10] = 4;
      lVar12 = (long)DAT_00015240;
      iVar13 = (&DAT_0001f078)[uVar10 * 4];
      (&DAT_0001f088)[uVar10 * 2] = (long)puVar11 - lVar12;
      (&DAT_0001f074)[uVar10 * 4] = (int)((long)puVar11 - lVar12) - iVar13;
      if (bVar5 == 2) {
        _eval_L3();
      }
      else if (bVar5 == 1) {
        _eval_L2();
      }
      else if (bVar5 == 0) goto LAB_000064c0;
    }
    if (_modelNo < 2) {
      _Cver = _getversion12(_Blksu,param_1,_Clvl);
      if (_Cver < 9) {
        return uVar7;
      }
      iVar13 = _Cver;
      if (iVar8 < 0x1a) {
        iVar13 = iVar8;
      }
      iVar6 = _Cver;
      if (iVar8 < 9) {
        iVar6 = iVar8;
      }
      iVar8 = iVar13;
      if (_Cver < 0x1a) {
        iVar8 = iVar6;
      }
    }
    if (iVar8 == _Cver) {
      return uVar7;
    }
    if (_Cver < 0) {
      return uVar7;
    }
    local_68 = local_68 + 1;
    if (local_68 == 4) {
      return uVar7;
    }
  } while( true );
}



/* ============================================================ */
/* Function: QRCodeEncoder @ 00006590 */

/* QRCodeEncoder::QRCodeEncoder() */

void __thiscall QRCodeEncoder::QRCodeEncoder(QRCodeEncoder *this)

{
  *(undefined ***)this = &PTR__QRCodeEncoder_000100a0;
  return;
}



/* ============================================================ */
/* Function: QRCodeEncoder @ 000065a0 */

/* QRCodeEncoder::QRCodeEncoder() */

void __thiscall QRCodeEncoder::QRCodeEncoder(QRCodeEncoder *this)

{
  *(undefined ***)this = &PTR__QRCodeEncoder_000100a0;
  return;
}



/* ============================================================ */
/* Function: ~QRCodeEncoder @ 000065b0 */

/* QRCodeEncoder::~QRCodeEncoder() */

void __thiscall QRCodeEncoder::~QRCodeEncoder(QRCodeEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~QRCodeEncoder @ 000065b4 */

/* QRCodeEncoder::~QRCodeEncoder() */

void __thiscall QRCodeEncoder::~QRCodeEncoder(QRCodeEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~QRCodeEncoder @ 000065b8 */

/* QRCodeEncoder::~QRCodeEncoder() */

void __thiscall QRCodeEncoder::~QRCodeEncoder(QRCodeEncoder *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000140c8)();
  return;
}



/* ============================================================ */
/* Function: encode @ 000065bc */

/* QRCodeEncoder::encode(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   CPMPGenParamRecs const&, _t_PMPImage&) */

void __thiscall
QRCodeEncoder::encode
          (QRCodeEncoder *this,vector *param_1,CPMPGenParamRecs *param_2,_t_PMPImage *param_3)

{
  undefined1 *puVar1;
  char ****ppppcVar2;
  uint uVar3;
  int iVar4;
  char *****pppppcVar5;
  PmpImage *this_00;
  AdobeException *pAVar6;
  ulong uVar7;
  int iVar8;
  undefined1 *puVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 *local_d0;
  undefined1 *local_c8;
  char ****local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined *local_88;
  __vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> a_Stack_80 [24];
  int local_68;
  
  DefaultEncoderGenParams::DefaultEncoderGenParams((DefaultEncoderGenParams *)&local_88,param_2);
  dVar11 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_88,5);
  if (dVar11 < 1.0) {
    pAVar6 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar6);
    *(undefined **)pAVar6 = PTR_vtable_00010058 + 0x10;
    *(undefined4 *)(pAVar6 + 8) = 3;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar6,&QRCodeEncoderException::typeinfo,
                 QRCodeEncoderException::~QRCodeEncoderException);
  }
  if (local_68 == 1) {
    EncoderGenParams::GetParamValue<std::vector<char,std::allocator<char>>>(&local_a0,&local_88,10);
    std::vector<char,std::allocator<char>>::vector
              ((vector<char,std::allocator<char>> *)&local_d0,(vector *)&local_a0);
    puVar1 = local_c8;
    puVar9 = local_d0;
    uVar10 = (long)local_c8 - (long)local_d0;
    if (0xffffffffffffffef < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::string::__throw_length_error();
    }
    if (uVar10 < 0x17) {
      uStack_a8 = CONCAT17((char)uVar10,(undefined7)uStack_a8);
      pppppcVar5 = &local_b8;
    }
    else {
      uVar7 = uVar10 + 0x10 & 0xfffffffffffffff0;
      pppppcVar5 = operator_new(uVar7);
      uStack_a8 = uVar7 | 0x8000000000000000;
      local_b8 = (char ****)pppppcVar5;
      local_b0 = uVar10;
    }
    for (; puVar9 != puVar1; puVar9 = puVar9 + 1) {
      *(undefined1 *)pppppcVar5 = *puVar9;
      pppppcVar5 = (char *****)((long)pppppcVar5 + 1);
    }
    *(undefined1 *)pppppcVar5 = 0;
    if (local_d0 != (undefined1 *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    ppppcVar2 = local_b8;
    if ((long)uStack_a8 < 0) {
      uVar3 = _atoi((char *)local_b8);
      operator_delete(ppppcVar2);
    }
    else {
      uVar3 = _atoi((char *)&local_b8);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
  }
  else {
    uVar3 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_88,10);
  }
  if (uVar3 < 4) {
    dVar12 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_88,3);
    dVar13 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_88,4);
    if (local_68 == 0) {
      iVar8 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_88,8);
    }
    else {
      dVar14 = EncoderGenParams::GetParamValue<double>((EncoderGenParams *)&local_88,8);
      iVar8 = (int)(dVar11 * dVar14 + 0.5);
    }
    if (0 < iVar8) {
      iVar4 = EncoderGenParams::GetParamValue<int>((EncoderGenParams *)&local_88,0xb);
      _modelNo = (uint)(iVar4 != 1);
      _Selmsk = 0xffffffff;
      _Clvl = uVar3;
      _auto_conv(&_qdata,*(undefined8 *)param_1,0x18000,
                 *(int *)(param_1 + 8) - (int)*(undefined8 *)param_1);
      iVar4 = _qrcode(&_qdata,0);
      if (iVar4 != 0) {
        QRCodeImageBuilder::QRCodeImageBuilder((QRCodeImageBuilder *)&local_a0);
        this_00 = (PmpImage *)
                  QRCodeImageBuilder::buildImage
                            ((QRCodeImageBuilder *)&local_a0,(int)(dVar11 * dVar12 + 0.5),
                             (int)(dVar11 * dVar13 + 0.5),iVar8);
        PmpImage::getPMPImage(this_00,param_3);
        *(undefined8 *)(this_00 + 8) = 0;
        (**(code **)(*(long *)this_00 + 8))(this_00);
        QRCodeImageBuilder::~QRCodeImageBuilder((QRCodeImageBuilder *)&local_a0);
        local_88 = PTR_vtable_00010048 + 0x10;
        std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
                  (a_Stack_80);
        return;
      }
      pAVar6 = (AdobeException *)___cxa_allocate_exception(0x10);
      AdobeException::AdobeException(pAVar6);
      *(undefined **)pAVar6 = PTR_vtable_00010058 + 0x10;
      *(undefined4 *)(pAVar6 + 8) = 1;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(pAVar6,&QRCodeEncoderException::typeinfo,
                   QRCodeEncoderException::~QRCodeEncoderException);
    }
    pAVar6 = (AdobeException *)___cxa_allocate_exception(0x10);
    AdobeException::AdobeException(pAVar6);
    *(undefined **)pAVar6 = PTR_vtable_00010058 + 0x10;
    *(undefined4 *)(pAVar6 + 8) = 7;
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(pAVar6,&QRCodeEncoderException::typeinfo,
                 QRCodeEncoderException::~QRCodeEncoderException);
  }
  pAVar6 = (AdobeException *)___cxa_allocate_exception(0x10);
  AdobeException::AdobeException(pAVar6);
  *(undefined **)pAVar6 = PTR_vtable_00010058 + 0x10;
  *(undefined4 *)(pAVar6 + 8) = 4;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(pAVar6,&QRCodeEncoderException::typeinfo,
               QRCodeEncoderException::~QRCodeEncoderException);
}



/* ============================================================ */
/* Function: GetParamValue<double> @ 00006a20 */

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
    puVar3 = *(undefined8 **)(&DAT_000101f0 + (long)(int)*(uint *)(this + 0x20) * 8);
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
/* Function: ~QRCodeEncoderException @ 00006c44 */

/* QRCodeEncoderException::~QRCodeEncoderException() */

void __thiscall QRCodeEncoderException::~QRCodeEncoderException(QRCodeEncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  return;
}



/* ============================================================ */
/* Function: GetParamValue<std::vector<char,std::allocator<char>>> @ 00006c48 */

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
    puVar3 = *(undefined8 **)(&DAT_000101f0 + (long)(int)*(uint *)(param_2 + 0x20) * 8);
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
/* Function: ___clang_call_terminate @ 00006e98 */

int ___clang_call_terminate(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [12];
  void *apvStack_60 [2];
  char cStack_49;
  CPMPGenParamRec aCStack_48 [8];
  CPMPGenParamRec aCStack_40 [8];
  int iStack_38;
  
  ___cxa_begin_catch();
  auVar8 = std::terminate();
  iVar1 = auVar8._8_4_;
  lVar3 = auVar8._0_8_;
  if (*(uint *)(lVar3 + 0x20) < 3) {
    puVar5 = *(undefined8 **)(&DAT_000101f0 + (long)(int)*(uint *)(lVar3 + 0x20) * 8);
  }
  else {
    puVar5 = &EncoderGenParams::pmaProto_;
  }
  puVar5 = puVar5 + 1;
  puVar6 = (undefined8 *)*puVar5;
  puVar7 = puVar5;
  if (puVar6 != (undefined8 *)0x0) {
    do {
      if (iVar1 <= *(int *)((long)puVar6 + 0x1c)) {
        puVar7 = puVar6;
      }
      puVar6 = (undefined8 *)puVar6[*(int *)((long)puVar6 + 0x1c) < iVar1];
    } while (puVar6 != (undefined8 *)0x0);
    if ((puVar7 != puVar5) && (*(int *)((long)puVar7 + 0x1c) <= iVar1)) {
      CPMPGenParamRec::CPMPGenParamRec(aCStack_40,(CPMPGenParamRec *)(puVar7 + 4));
      iStack_38 = *(int *)(puVar7 + 5);
      if (iStack_38 == 1) {
        CPMPGenParamRec::GetParamName();
        iVar1 = CPMPGenParamRec::GetValue<int>(aCStack_40);
        iVar2 = CPMPGenParamRecs::exist((CPMPGenParamRecs *)(lVar3 + 8),(string *)apvStack_60);
        if (iVar2 != 0) {
          CPMPGenParamRecs::Get((string *)(lVar3 + 8));
          iVar1 = CPMPGenParamRec::GetValueSafe<int>((int *)aCStack_48);
          CPMPGenParamRec::~CPMPGenParamRec(aCStack_48);
        }
        if (cStack_49 < '\0') {
          operator_delete(apvStack_60[0]);
        }
      }
      else {
        if (iStack_38 != 0) {
          uVar4 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(uVar4,&EncoderGenParams::EGPInternalException::typeinfo,0);
        }
        CPMPGenParamRec::GetParamName();
        CPMPGenParamRecs::Get((string *)(lVar3 + 8));
        if (cStack_49 < '\0') {
          operator_delete(apvStack_60[0]);
        }
        iVar1 = CPMPGenParamRec::GetValue<int>(aCStack_48);
        CPMPGenParamRec::~CPMPGenParamRec(aCStack_48);
      }
      CPMPGenParamRec::~CPMPGenParamRec(aCStack_40);
      return iVar1;
    }
  }
  uVar4 = ___cxa_allocate_exception(1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(uVar4,&EncoderGenParams::EGPInternalException::typeinfo,0);
}



/* ============================================================ */
/* Function: GetParamValue<int> @ 00006ea4 */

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
    puVar4 = *(undefined8 **)(&DAT_000101f0 + (long)(int)*(uint *)(this + 0x20) * 8);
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
/* Function: ~DefaultEncoderGenParams @ 000070c0 */

/* DefaultEncoderGenParams::~DefaultEncoderGenParams() */

DefaultEncoderGenParams * __thiscall
DefaultEncoderGenParams::~DefaultEncoderGenParams(DefaultEncoderGenParams *this)

{
  *(undefined **)this = PTR_vtable_00010048 + 0x10;
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)(this + 8));
  return this;
}



/* ============================================================ */
/* Function: free @ 000070f4 */

/* QRCodeEncoder::free(unsigned char*) */

void __thiscall QRCodeEncoder::free(QRCodeEncoder *this,uchar *param_1)

{
  if (param_1 != (uchar *)0x0) {
    operator_delete(param_1);
    return;
  }
  return;
}



/* ============================================================ */
/* Function: DefaultEncoderGenParams @ 00007104 */

/* DefaultEncoderGenParams::DefaultEncoderGenParams(CPMPGenParamRecs const&) */

DefaultEncoderGenParams * __thiscall
DefaultEncoderGenParams::DefaultEncoderGenParams
          (DefaultEncoderGenParams *this,CPMPGenParamRecs *param_1)

{
  *(undefined **)this = PTR_vtable_00010048 + 0x10;
  CPMPGenParamRecs::CPMPGenParamRecs((CPMPGenParamRecs *)(this + 8),param_1);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined **)this = PTR_vtable_00010060 + 0x10;
  EncoderGenParams::init((EncoderGenParams *)this);
  return this;
}



/* ============================================================ */
/* Function: init @ 00007174 */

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
      goto LAB_00007368;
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
LAB_00007368:
  *(undefined4 *)(this + 0x20) = uVar4;
  return;
}



/* ============================================================ */
/* Function: ~DefaultEncoderGenParams @ 00007408 */

/* DefaultEncoderGenParams::~DefaultEncoderGenParams() */

void __thiscall DefaultEncoderGenParams::~DefaultEncoderGenParams(DefaultEncoderGenParams *this)

{
  *(undefined **)this = PTR_vtable_00010048 + 0x10;
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)(this + 8));
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: InitPDFGenParamProtoMap @ 00007450 */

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
/* Function: InitXFAGenParamProtoMap @ 00007d14 */

/* WARNING: Removing unreachable block (ram,0x0000839c) */
/* WARNING: Removing unreachable block (ram,0x00008264) */
/* WARNING: Removing unreachable block (ram,0x0000812c) */
/* WARNING: Removing unreachable block (ram,0x00007ffc) */
/* WARNING: Removing unreachable block (ram,0x00007efc) */
/* WARNING: Removing unreachable block (ram,0x00007dc8) */
/* WARNING: Removing unreachable block (ram,0x00007e78) */
/* WARNING: Removing unreachable block (ram,0x00007f7c) */
/* WARNING: Removing unreachable block (ram,0x0000807c) */
/* WARNING: Removing unreachable block (ram,0x000081dc) */
/* WARNING: Removing unreachable block (ram,0x000082ec) */
/* WARNING: Removing unreachable block (ram,0x00008420) */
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
/* Function: InitPMAGenParamProtoMap @ 000086ac */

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
/* Function: string<std::nullptr_t> @ 00008f78 */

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
    if (sVar1 == 0) goto LAB_00008ff0;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    psVar2 = operator_new(uVar3);
    *(size_t *)(this + 8) = sVar1;
    *(ulong *)(this + 0x10) = uVar3 | 0x8000000000000000;
    *(string **)this = psVar2;
  }
  _memcpy(psVar2,param_1,sVar1);
LAB_00008ff0:
  psVar2[sVar1] = (string)0x0;
  return this;
}



/* ============================================================ */
/* Function: __throw_length_error @ 00009014 */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: ~__vector_base @ 00009020 */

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
/* Function: __emplace_unique_key_args<EncoderGenParams::ParamName,std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&> @ 00009070 */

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
        if (*(__tree_node_base **)p_Var2 == (__tree_node_base *)0x0) goto LAB_000090e0;
      }
      if (*(int *)param_2 <= *(int *)(p_Var2 + 0x1c)) break;
      p_Var3 = p_Var2 + 8;
      p_Var4 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
LAB_000090e0:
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
/* Function: __construct_node<std::pair<EncoderGenParams::ParamName_const,GenParamProto>const&> @ 00009140 */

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
/* Function: __insert_node_at @ 000091b8 */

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
/* Function: ~unique_ptr @ 0000920c */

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
/* Function: __tree_balance_after_insert<std::__tree_node_base<void*>*> @ 00009254 */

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
LAB_000093ec:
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
      goto LAB_000093ec;
    }
    p_Var3[0x18] = (__tree_node_base)0x1;
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}



/* ============================================================ */
/* Function: GenParamProto<AutoPMPUTF8StrVec> @ 000093f4 */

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
/* Function: CPMPGenParamRec<AutoPMPUTF8StrVec> @ 0000946c */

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
/* Function: vector @ 000094d8 */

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
/* Function: __vallocate @ 00009564 */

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
/* Function: __throw_length_error @ 000095a4 */

/* std::__vector_base<char, std::allocator<char> >::__throw_length_error() const */

void std::__vector_base<char,std::allocator<char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: Init<AutoPMPUTF8StrVec> @ 000095b0 */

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
/* Function: Init<int> @ 0000960c */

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
/* Function: Init<double> @ 00009668 */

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
/* Function: Init<unsigned_int> @ 000096cc */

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
/* Function: Init<unsigned_short> @ 00009728 */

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
/* Function: ~QRCodeEncoderException @ 00009784 */

/* QRCodeEncoderException::~QRCodeEncoderException() */

void __thiscall QRCodeEncoderException::~QRCodeEncoderException(QRCodeEncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: getError @ 000097bc */

/* QRCodeEncoderException::getError() const */

undefined4 __thiscall QRCodeEncoderException::getError(QRCodeEncoderException *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: getErrorStr @ 000097c4 */

/* QRCodeEncoderException::getErrorStr() const */

char * __thiscall QRCodeEncoderException::getErrorStr(QRCodeEncoderException *this)

{
  if (*(int *)(this + 8) - 1U < 7) {
    return *(char **)(&DAT_00010208 + (long)(int)(*(int *)(this + 8) - 1U) * 8);
  }
  return "UNKNOWN";
}



/* ============================================================ */
/* Function: getName @ 000097f0 */

/* QRCodeEncoderException::getName() const */

char * QRCodeEncoderException::getName(void)

{
  return "QRCodeEncoderException";
}



/* ============================================================ */
/* Function: GetValue<double> @ 000097fc */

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
/* Function: GetValueSafe<double> @ 00009858 */

/* double CPMPGenParamRec::GetValueSafe<double>(double const&) const */

double CPMPGenParamRec::GetValueSafe<double>(double *param_1)

{
  double dVar1;
  
  dVar1 = GetValue<double>((CPMPGenParamRec *)param_1);
  return dVar1;
}



/* ============================================================ */
/* Function: GetValue<std::vector<char,std::allocator<char>>> @ 00009894 */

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
/* Function: GetValueSafe<std::vector<char,std::allocator<char>>> @ 000098f8 */

/* std::vector<char, std::allocator<char> > CPMPGenParamRec::GetValueSafe<std::vector<char,
   std::allocator<char> > >(std::vector<char, std::allocator<char> > const&) const */

void CPMPGenParamRec::GetValueSafe<std::vector<char,std::allocator<char>>>(vector *param_1)

{
  GetValue<std::vector<char,std::allocator<char>>>((CPMPGenParamRec *)param_1);
  return;
}



/* ============================================================ */
/* Function: GetValue<int> @ 00009968 */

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
/* Function: GetValueSafe<int> @ 000099c4 */

/* int CPMPGenParamRec::GetValueSafe<int>(int const&) const */

int CPMPGenParamRec::GetValueSafe<int>(int *param_1)

{
  int iVar1;
  
  iVar1 = GetValue<int>((CPMPGenParamRec *)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: QRCodeImageBuilder @ 000099f8 */

/* QRCodeImageBuilder::QRCodeImageBuilder() */

void __thiscall QRCodeImageBuilder::QRCodeImageBuilder(QRCodeImageBuilder *this)

{
  *(undefined ***)this = &PTR__QRCodeImageBuilder_00010250;
  return;
}



/* ============================================================ */
/* Function: QRCodeImageBuilder @ 00009a08 */

/* QRCodeImageBuilder::QRCodeImageBuilder() */

void __thiscall QRCodeImageBuilder::QRCodeImageBuilder(QRCodeImageBuilder *this)

{
  *(undefined ***)this = &PTR__QRCodeImageBuilder_00010250;
  return;
}



/* ============================================================ */
/* Function: ~QRCodeImageBuilder @ 00009a18 */

/* QRCodeImageBuilder::~QRCodeImageBuilder() */

void __thiscall QRCodeImageBuilder::~QRCodeImageBuilder(QRCodeImageBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~QRCodeImageBuilder @ 00009a1c */

/* QRCodeImageBuilder::~QRCodeImageBuilder() */

void __thiscall QRCodeImageBuilder::~QRCodeImageBuilder(QRCodeImageBuilder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~QRCodeImageBuilder @ 00009a20 */

/* QRCodeImageBuilder::~QRCodeImageBuilder() */

void __thiscall QRCodeImageBuilder::~QRCodeImageBuilder(QRCodeImageBuilder *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000140c8)();
  return;
}



/* ============================================================ */
/* Function: buildImage @ 00009a24 */

/* QRCodeImageBuilder::buildImage(int, int, int) */

PmpImage * __thiscall
QRCodeImageBuilder::buildImage(QRCodeImageBuilder *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  PmpImage *this_00;
  QRCodeEncoderException *this_01;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  iVar4 = (_Csize + 8) * param_3;
  iVar5 = iVar4;
  if (0 < param_1) {
    iVar5 = param_1;
  }
  if (0 < param_2) {
    iVar4 = param_2;
  }
  iVar2 = iVar5 - _Csize * param_3;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = iVar4 - _Csize * param_3;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  if (param_3 * 4 <= iVar2 >> 1 && param_3 * 4 <= iVar3 >> 1) {
    this_00 = operator_new(0x20);
    PmpImage::PmpImage(this_00,iVar5,iVar4);
    if (0 < _Csize) {
      lVar6 = 0;
      iVar5 = iVar3 >> 1;
      iVar4 = _Csize;
      do {
        if (0 < iVar4) {
          uVar7 = 0;
          iVar3 = iVar2 >> 1;
          do {
            iVar4 = 0xff;
            if (((&_bitpos)[uVar7 & 7] & (&_mcell)[(uVar7 >> 3) + lVar6 * 0x17]) != 0) {
              iVar4 = 0;
            }
            PmpImage::setRect(this_00,iVar3,iVar5,iVar3 + param_3,iVar5 + param_3,iVar4);
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            iVar4 = _Csize;
            iVar3 = iVar3 + param_3;
          } while ((int)uVar1 < _Csize);
        }
        lVar6 = lVar6 + 1;
        iVar5 = iVar5 + param_3;
      } while (lVar6 < iVar4);
    }
    return this_00;
  }
  this_01 = (QRCodeEncoderException *)___cxa_allocate_exception(0x10);
  QRCodeEncoderException::QRCodeEncoderException(this_01,2);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this_01,&QRCodeEncoderException::typeinfo,
               QRCodeEncoderException::~QRCodeEncoderException);
}



/* ============================================================ */
/* Function: QRCodeEncoderException @ 00009bd0 */

/* QRCodeEncoderException::QRCodeEncoderException(int) */

void __thiscall
QRCodeEncoderException::QRCodeEncoderException(QRCodeEncoderException *this,int param_1)

{
  long *plVar1;
  
  plVar1 = (long *)AdobeException::AdobeException((AdobeException *)this);
  *plVar1 = (long)(PTR_vtable_00010058 + 0x10);
  *(int *)(plVar1 + 1) = param_1;
  return;
}



/* ============================================================ */
/* Function: CreateEncoder @ 00009c04 */

/* AcrobatPMPBaseEncoder::CreateEncoder(PMPEncoderHost*) */

void AcrobatPMPBaseEncoder::CreateEncoder(PMPEncoderHost *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__QRCodePMPEncoder_000102b8;
  puVar1[1] = param_1;
  return;
}



/* ============================================================ */
/* Function: QRCodePMPEncoder @ 00009c44 */

/* QRCodePMPEncoder::QRCodePMPEncoder(PMPEncoderHost*) */

void __thiscall QRCodePMPEncoder::QRCodePMPEncoder(QRCodePMPEncoder *this,PMPEncoderHost *param_1)

{
  *(undefined ***)this = &PTR__QRCodePMPEncoder_000102b8;
  *(PMPEncoderHost **)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: QRCodePMPEncoder @ 00009c54 */

/* QRCodePMPEncoder::QRCodePMPEncoder(PMPEncoderHost*) */

void __thiscall QRCodePMPEncoder::QRCodePMPEncoder(QRCodePMPEncoder *this,PMPEncoderHost *param_1)

{
  *(undefined ***)this = &PTR__QRCodePMPEncoder_000102b8;
  *(PMPEncoderHost **)(this + 8) = param_1;
  return;
}



/* ============================================================ */
/* Function: ~QRCodePMPEncoder @ 00009c64 */

/* QRCodePMPEncoder::~QRCodePMPEncoder() */

void __thiscall QRCodePMPEncoder::~QRCodePMPEncoder(QRCodePMPEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~QRCodePMPEncoder @ 00009c68 */

/* QRCodePMPEncoder::~QRCodePMPEncoder() */

void __thiscall QRCodePMPEncoder::~QRCodePMPEncoder(QRCodePMPEncoder *this)

{
  return;
}



/* ============================================================ */
/* Function: ~QRCodePMPEncoder @ 00009c6c */

/* QRCodePMPEncoder::~QRCodePMPEncoder() */

void __thiscall QRCodePMPEncoder::~QRCodePMPEncoder(QRCodePMPEncoder *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000140c8)();
  return;
}



/* ============================================================ */
/* Function: CreateImageData @ 00009c70 */

/* QRCodePMPEncoder::CreateImageData(_t_PMPGenParamRec*, unsigned int, _t_PMPBinDataRec*,
   _t_PMPImage*) */

undefined8 __thiscall
QRCodePMPEncoder::CreateImageData
          (QRCodePMPEncoder *this,_t_PMPGenParamRec *param_1,uint param_2,_t_PMPBinDataRec *param_3,
          _t_PMPImage *param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined1 *puVar3;
  void *pvVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  AutoQRCodeEncoder aAStack_a0 [20];
  undefined8 local_8c;
  undefined1 *local_78;
  undefined1 *local_70;
  undefined1 *local_68;
  CPMPGenParamRecs aCStack_60 [24];
  _t_PMPBinDataRec *local_48;
  
  local_48 = param_3;
  CPMPGenParamRecs::CPMPGenParamRecs(aCStack_60,param_1,param_2);
  PMPBinDataVec::PMPBinDataVec((PMPBinDataVec *)&local_78,&local_48);
  puVar3 = local_70;
  if (local_70 == local_78) {
    if (local_70 == local_68) {
      local_78 = operator_new(1);
      local_68 = local_78 + 1;
      *local_78 = 0;
      bVar1 = local_70 != (undefined1 *)0x0;
      local_70 = local_68;
      if (bVar1) {
        operator_delete(puVar3);
      }
    }
    else {
      *local_70 = 0;
      local_70 = local_70 + 1;
    }
  }
  AutoQRCodeEncoder::AutoQRCodeEncoder(aAStack_a0,(vector *)&local_78,aCStack_60);
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  AutoQRCodeEncoder::GetImageData(aAStack_a0,(vector *)&local_b8);
  pvVar2 = local_b8;
  uVar7 = (long)local_b0 - (long)local_b8;
  uVar5 = uVar7 & 0xffffffff;
  pvVar4 = operator_new__(uVar5);
  iVar6 = (int)uVar7;
  if (iVar6 != 0) {
    _memcpy(pvVar4,pvVar2,uVar5);
  }
  *(void **)param_4 = pvVar4;
  *(int *)(param_4 + 8) = iVar6;
  *(undefined8 *)(param_4 + 0x14) = 1;
  *(undefined8 *)(param_4 + 0xc) = local_8c;
  if (pvVar2 != (void *)0x0) {
    local_b0 = pvVar2;
    operator_delete(pvVar2);
  }
  AutoQRCodeEncoder::~AutoQRCodeEncoder(aAStack_a0);
  if (local_78 != (undefined1 *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::~__vector_base
            ((__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>> *)aCStack_60);
  return 0;
}



/* ============================================================ */
/* Function: GetImageData @ 00009ec8 */

/* AutoQRCodeEncoder::GetImageData(std::vector<unsigned char, std::allocator<unsigned char> >&)
   const */

void __thiscall AutoQRCodeEncoder::GetImageData(AutoQRCodeEncoder *this,vector *param_1)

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
/* Function: DestroyImageData @ 00009f38 */

/* QRCodePMPEncoder::DestroyImageData(_t_PMPImage*) */

undefined8 __thiscall
QRCodePMPEncoder::DestroyImageData(QRCodePMPEncoder *this,_t_PMPImage *param_1)

{
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete__(*(void **)param_1);
  }
  return 0;
}



/* ============================================================ */
/* Function: Destroy @ 00009f58 */

/* QRCodePMPEncoder::Destroy() */

undefined8 QRCodePMPEncoder::Destroy(void)

{
  return 0;
}



/* ============================================================ */
/* Function: PMPBinDataVec @ 00009f60 */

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
/* Function: reserve @ 0000a000 */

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
/* Function: assign<unsigned_char*> @ 0000a09c */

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
/* Function: __append @ 0000a1c0 */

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
/* Function: __throw_length_error @ 0000a2c8 */

/* std::__vector_base<unsigned char, std::allocator<unsigned char> >::__throw_length_error() const
    */

void std::__vector_base<unsigned_char,std::allocator<unsigned_char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __vallocate @ 0000a2d4 */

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
/* Function: AutoQRCodeEncoder @ 0000a314 */

/* AutoQRCodeEncoder::AutoQRCodeEncoder(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, CPMPGenParamRecs const&) */

AutoQRCodeEncoder * __thiscall
AutoQRCodeEncoder::AutoQRCodeEncoder
          (AutoQRCodeEncoder *this,vector *param_1,CPMPGenParamRecs *param_2)

{
  QRCodeEncoder *this_00;
  
  this_00 = (QRCodeEncoder *)QRCodeEncoder::QRCodeEncoder((QRCodeEncoder *)this);
  QRCodeEncoder::encode(this_00,param_1,param_2,(_t_PMPImage *)(this_00 + 8));
  return this;
}



/* ============================================================ */
/* Function: ~AutoQRCodeEncoder @ 0000a370 */

/* AutoQRCodeEncoder::~AutoQRCodeEncoder() */

void __thiscall AutoQRCodeEncoder::~AutoQRCodeEncoder(AutoQRCodeEncoder *this)

{
  if (*(uchar **)(this + 8) != (uchar *)0x0) {
    QRCodeEncoder::free((QRCodeEncoder *)this,*(uchar **)(this + 8));
  }
  QRCodeEncoder::~QRCodeEncoder((QRCodeEncoder *)this);
  return;
}



/* ============================================================ */
/* Function: CreateAcrobatPMPWorld @ 0000a3c4 */

/* AcrobatPMPWorld::CreateAcrobatPMPWorld(AcrobatInterface const*) */

undefined8 AcrobatPMPWorld::CreateAcrobatPMPWorld(AcrobatInterface *param_1)

{
  AcrobatPMPWorld *this;
  
  this = operator_new(0x10);
  AcrobatPMPWorld(this,param_1);
  *(undefined ***)this = &PTR_GetExtenderName_00010368;
  return 0;
}



/* ============================================================ */
/* Function: QRCodeWorld @ 0000a42c */

/* QRCodeWorld::QRCodeWorld(AcrobatInterface const*) */

void __thiscall QRCodeWorld::QRCodeWorld(QRCodeWorld *this,AcrobatInterface *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::AcrobatPMPWorld((AcrobatPMPWorld *)this,param_1);
  *puVar1 = &PTR_GetExtenderName_00010368;
  return;
}



/* ============================================================ */
/* Function: QRCodeWorld @ 0000a44c */

/* QRCodeWorld::QRCodeWorld(AcrobatInterface const*) */

void __thiscall QRCodeWorld::QRCodeWorld(QRCodeWorld *this,AcrobatInterface *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::AcrobatPMPWorld((AcrobatPMPWorld *)this,param_1);
  *puVar1 = &PTR_GetExtenderName_00010368;
  return;
}



/* ============================================================ */
/* Function: ~QRCodeWorld @ 0000a46c */

/* QRCodeWorld::~QRCodeWorld() */

void __thiscall QRCodeWorld::~QRCodeWorld(QRCodeWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_00010500;
  AcrobatPMPWorld::sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~QRCodeWorld @ 0000a470 */

/* QRCodeWorld::~QRCodeWorld() */

void __thiscall QRCodeWorld::~QRCodeWorld(QRCodeWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_00010500;
  AcrobatPMPWorld::sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~QRCodeWorld @ 0000a474 */

/* QRCodeWorld::~QRCodeWorld() */

void __thiscall QRCodeWorld::~QRCodeWorld(QRCodeWorld *this)

{
  AcrobatPMPWorld::~AcrobatPMPWorld((AcrobatPMPWorld *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetEncoderSoftwareID @ 0000a4ac */

/* AcrobatPMPWorld::GetEncoderSoftwareID(char*, unsigned long, unsigned long*) */

undefined8 AcrobatPMPWorld::GetEncoderSoftwareID(char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00010078;
  builtin_strncpy(local_40,"vnd.adobe.swname:ADBE_QRCode_BC",0x20);
  BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00010078 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: CheckEnvironment @ 0000a518 */

/* AcrobatPMPWorld::CheckEnvironment() */

undefined8 AcrobatPMPWorld::CheckEnvironment(void)

{
  return 0;
}



/* ============================================================ */
/* Function: GetExtenderName @ 0000a520 */

/* QRCodeWorld::GetExtenderName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
QRCodeWorld::GetExtenderName(QRCodeWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_30 [24];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00010078;
  builtin_strncpy(local_30,"QRCode Barcode Encoder",0x17);
  AcrobatPMPWorld::BoundedCopyString(local_30,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00010078 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetExtenderVersion @ 0000a588 */

/* QRCodeWorld::GetExtenderVersion(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
QRCodeWorld::GetExtenderVersion(QRCodeWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_18 [8];
  
  builtin_strncpy(local_18,"1.0.0.0",8);
  AcrobatPMPWorld::BoundedCopyString(local_18,param_1,param_2,param_3);
  return 0;
}



/* ============================================================ */
/* Function: GetPMPName @ 0000a5c0 */

/* QRCodeWorld::GetPMPName(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
QRCodeWorld::GetPMPName(QRCodeWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_40 [40];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00010078;
  builtin_strncpy(local_40,"QRCode Barcode Symbology plug-in",0x21);
  AcrobatPMPWorld::BoundedCopyString(local_40,param_1,param_2,param_3);
  if (*(long *)PTR____stack_chk_guard_00010078 == local_18) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: GetPMPVersion @ 0000a624 */

/* QRCodeWorld::GetPMPVersion(char*, unsigned long, unsigned long*) */

undefined8 __thiscall
QRCodeWorld::GetPMPVersion(QRCodeWorld *this,char *param_1,ulong param_2,ulong *param_3)

{
  char local_18 [8];
  
  builtin_strncpy(local_18,"7.0.5.0",8);
  AcrobatPMPWorld::BoundedCopyString(local_18,param_1,param_2,param_3);
  return 0;
}



/* ============================================================ */
/* Function: AdobeException @ 0000a65c */

/* AdobeException::AdobeException() */

void __thiscall AdobeException::AdobeException(AdobeException *this)

{
  *(undefined ***)this = &PTR__AdobeException_000103c0;
  return;
}



/* ============================================================ */
/* Function: AdobeException @ 0000a66c */

/* AdobeException::AdobeException() */

void __thiscall AdobeException::AdobeException(AdobeException *this)

{
  *(undefined ***)this = &PTR__AdobeException_000103c0;
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000a67c */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000a680 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
  return;
}



/* ============================================================ */
/* Function: ~AdobeException @ 0000a684 */

/* AdobeException::~AdobeException() */

void __thiscall AdobeException::~AdobeException(AdobeException *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000140c8)();
  return;
}



/* ============================================================ */
/* Function: getError @ 0000a688 */

/* AdobeException::getError() const */

undefined8 AdobeException::getError(void)

{
  return 0;
}



/* ============================================================ */
/* Function: getErrorStr @ 0000a690 */

/* AdobeException::getErrorStr() const */

char * AdobeException::getErrorStr(void)

{
  return "";
}



/* ============================================================ */
/* Function: getName @ 0000a69c */

/* AdobeException::getName() const */

char * AdobeException::getName(void)

{
  return "AdobeException";
}



/* ============================================================ */
/* Function: ~map @ 0000a6a8 */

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
/* Function: destroy @ 0000a6d0 */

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
/* Function: FUN_0000a720 @ 0000a720 */

void FUN_0000a720(void)

{
  ___cxa_call_unexpected();
  DAT_00016018 = 0;
  DAT_00016010 = 0;
  EncoderGenParams::pdfProto_ = &DAT_00016010;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pdfProto_,0);
  DAT_00016030 = 0;
  DAT_00016028 = 0;
  EncoderGenParams::xfaProto_ = &DAT_00016028;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::xfaProto_,0);
  DAT_00016048 = 0;
  DAT_00016040 = 0;
  EncoderGenParams::pmaProto_ = &DAT_00016040;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pmaProto_,0);
  return;
}



/* ============================================================ */
/* Function: __GLOBAL__sub_I_encodergenparams.cpp @ 0000a724 */

void __GLOBAL__sub_I_encodergenparams_cpp(void)

{
  DAT_00016018 = 0;
  DAT_00016010 = 0;
  EncoderGenParams::pdfProto_ = &DAT_00016010;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pdfProto_,0);
  DAT_00016030 = 0;
  DAT_00016028 = 0;
  EncoderGenParams::xfaProto_ = &DAT_00016028;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::xfaProto_,0);
  DAT_00016048 = 0;
  DAT_00016040 = 0;
  EncoderGenParams::pmaProto_ = &DAT_00016040;
  ___cxa_atexit(std::
                map<EncoderGenParams::ParamName,GenParamProto,std::less<EncoderGenParams::ParamName>,std::allocator<std::pair<EncoderGenParams::ParamName_const,GenParamProto>>>
                ::~map,&EncoderGenParams::pmaProto_,0);
  return;
}



/* ============================================================ */
/* Function: PmpImage @ 0000a7b4 */

/* PmpImage::PmpImage(int, int) */

PmpImage * __thiscall PmpImage::PmpImage(PmpImage *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  AdobeException aAStack_38 [8];
  
  *(undefined ***)this = &PTR__PmpImage_00010408;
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
/* Function: PmpImage @ 0000a884 */

/* PmpImage::PmpImage(int, int) */

PmpImage * __thiscall PmpImage::PmpImage(PmpImage *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  AdobeException aAStack_38 [8];
  
  *(undefined ***)this = &PTR__PmpImage_00010408;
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
/* Function: ~PmpImage @ 0000a888 */

/* PmpImage::~PmpImage() */

PmpImage * __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_00010408;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 0000a8c4 */

/* PmpImage::~PmpImage() */

PmpImage * __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_00010408;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return this;
}



/* ============================================================ */
/* Function: ~PmpImage @ 0000a900 */

/* PmpImage::~PmpImage() */

void __thiscall PmpImage::~PmpImage(PmpImage *this)

{
  *(undefined ***)this = &PTR__PmpImage_00010408;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: deleteIt @ 0000a938 */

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
/* Function: set @ 0000a964 */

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
/* Function: PDF417EncoderException @ 0000aa70 */

/* PDF417EncoderException::PDF417EncoderException(int) */

void __thiscall
PDF417EncoderException::PDF417EncoderException(PDF417EncoderException *this,int param_1)

{
  long *plVar1;
  
  plVar1 = (long *)AdobeException::AdobeException((AdobeException *)this);
  *plVar1 = (long)(PTR_vtable_00010050 + 0x10);
  *(int *)(plVar1 + 1) = param_1;
  return;
}



/* ============================================================ */
/* Function: ~PDF417EncoderException @ 0000aaa4 */

/* PDF417EncoderException::~PDF417EncoderException() */

void __thiscall PDF417EncoderException::~PDF417EncoderException(PDF417EncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  return;
}



/* ============================================================ */
/* Function: setRect @ 0000aaa8 */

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
/* Function: getPMPImage @ 0000ab30 */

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
/* Function: ~PDF417EncoderException @ 0000ab5c */

/* PDF417EncoderException::~PDF417EncoderException() */

void __thiscall PDF417EncoderException::~PDF417EncoderException(PDF417EncoderException *this)

{
  AdobeException::~AdobeException((AdobeException *)this);
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: getError @ 0000ab94 */

/* PDF417EncoderException::getError() const */

undefined4 __thiscall PDF417EncoderException::getError(PDF417EncoderException *this)

{
  return *(undefined4 *)(this + 8);
}



/* ============================================================ */
/* Function: getErrorStr @ 0000ab9c */

/* PDF417EncoderException::getErrorStr() const */

char * __thiscall PDF417EncoderException::getErrorStr(PDF417EncoderException *this)

{
  if (*(int *)(this + 8) - 1U < 0xd) {
    return (&PTR_s_MESSAGE_TOO_BIG_00010478)[(int)(*(int *)(this + 8) - 1U)];
  }
  return "UNKNOWN";
}



/* ============================================================ */
/* Function: getName @ 0000abc8 */

/* PDF417EncoderException::getName() const */

char * PDF417EncoderException::getName(void)

{
  return "PDF417EncoderException";
}



/* ============================================================ */
/* Function: find @ 0000abd4 */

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
/* Function: GetPluginResources @ 0000ac60 */

/* AcrobatPMPWorld::GetPluginResources() */

undefined8 AcrobatPMPWorld::GetPluginResources(void)

{
  return AcrobatPMPGlue::mPMPResourceReference;
}



/* ============================================================ */
/* Function: BoundedCopyString @ 0000ac70 */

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
/* Function: ConvertHostEncodedStringToUTF8 @ 0000acdc */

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
  *plVar2 = (long)(PTR_vtable_00010038 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: ~PMPException @ 0000ad4c */

/* PMPException::~PMPException() */

void __thiscall PMPException::~PMPException(PMPException *this)

{
  return;
}



/* ============================================================ */
/* Function: ConvertUTF8StringToHostEncoded @ 0000ad50 */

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
  *plVar2 = (long)(PTR_vtable_00010038 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: Get @ 0000adc0 */

/* AcrobatPMPWorld::Get() */

undefined8 AcrobatPMPWorld::Get(void)

{
  return sm_TheAcrobatPMPWorld;
}



/* ============================================================ */
/* Function: GetAcrobatInterface @ 0000adcc */

/* AcrobatPMPWorld::GetAcrobatInterface() const */

undefined8 __thiscall AcrobatPMPWorld::GetAcrobatInterface(AcrobatPMPWorld *this)

{
  return *(undefined8 *)(this + 8);
}



/* ============================================================ */
/* Function: AcrobatPMPWorld @ 0000add4 */

/* AcrobatPMPWorld::AcrobatPMPWorld(AcrobatInterface const*) */

void __thiscall AcrobatPMPWorld::AcrobatPMPWorld(AcrobatPMPWorld *this,AcrobatInterface *param_1)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_00010500;
  *(AcrobatInterface **)(this + 8) = param_1;
  sm_TheAcrobatPMPWorld = this;
  return;
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 0000adec */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  *(undefined ***)this = &PTR____cxa_pure_virtual_00010500;
  sm_TheAcrobatPMPWorld = 0;
  return;
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 0000ae04 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0xae08);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~AcrobatPMPWorld @ 0000ae08 */

/* AcrobatPMPWorld::~AcrobatPMPWorld() */

void __thiscall AcrobatPMPWorld::~AcrobatPMPWorld(AcrobatPMPWorld *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0xae0c);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: GetUILanguage @ 0000ae0c */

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
  *plVar2 = (long)(PTR_vtable_00010038 + 0x10);
  *(int *)(plVar2 + 1) = iVar1;
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(plVar2,&PMPException::typeinfo,PMPException::~PMPException);
}



/* ============================================================ */
/* Function: ~PMPException @ 0000ae7c */

/* PMPException::~PMPException() */

void __thiscall PMPException::~PMPException(PMPException *this)

{
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: GetEncoderSoftwareID @ 0000ae80 */

/* AcrobatPMPGlue::GetEncoderSoftwareID(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetEncoderSoftwareID(char *param_1,ulong param_2,ulong *param_3)

{
  AcrobatPMPWorld::GetEncoderSoftwareID(param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: CheckEnvironment @ 0000aec4 */

/* AcrobatPMPGlue::CheckEnvironment() */

void AcrobatPMPGlue::CheckEnvironment(void)

{
  AcrobatPMPWorld::CheckEnvironment();
  return;
}



/* ============================================================ */
/* Function: Initialize @ 0000af08 */

/* AcrobatPMPGlue::Initialize(AcrobatInterface const*) */

void AcrobatPMPGlue::Initialize(AcrobatInterface *param_1)

{
  AcrobatPMPWorld::CreateAcrobatPMPWorld(param_1);
  return;
}



/* ============================================================ */
/* Function: Terminate @ 0000af4c */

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
/* Function: GetExtenderName @ 0000af74 */

/* AcrobatPMPGlue::GetExtenderName(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetExtenderName(char *param_1,ulong param_2,ulong *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)AcrobatPMPWorld::Get();
  (**(code **)*puVar1)(puVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetExtenderVersion @ 0000afe4 */

/* AcrobatPMPGlue::GetExtenderVersion(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetExtenderVersion(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 8))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetPMPName @ 0000b054 */

/* AcrobatPMPGlue::GetPMPName(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetPMPName(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: GetPMPVersion @ 0000b0c4 */

/* AcrobatPMPGlue::GetPMPVersion(char*, unsigned long, unsigned long*) */

void AcrobatPMPGlue::GetPMPVersion(char *param_1,ulong param_2,ulong *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)AcrobatPMPWorld::Get();
  (**(code **)(*plVar1 + 0x18))(plVar1,param_1,param_2,param_3);
  return;
}



/* ============================================================ */
/* Function: Create @ 0000b134 */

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
    *(undefined **)pPVar1 = PTR_vtable_00010040 + 0x10;
    *(_PaperMetaBasePtr **)(pPVar1 + 8) = param_1;
    *param_4 = (_PMPBaseHostObj *)pPVar1;
    p_Var2 = (_PMPInstanceClientData *)AcrobatPMPBaseEncoder::CreateEncoder(pPVar1);
    *param_3 = p_Var2;
    if (p_Var2 == (_PMPInstanceClientData *)0x0) {
      plVar4 = (long *)___cxa_allocate_exception(0xc);
      *plVar4 = (long)(PTR_vtable_00010038 + 0x10);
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
/* Function: Destroy @ 0000b228 */

/* AcrobatPMPGlue::Destroy(_PMPInstanceClientData*) */

void AcrobatPMPGlue::Destroy(_PMPInstanceClientData *param_1)

{
  (**(code **)(*(long *)param_1 + 0x10))();
  return;
}



/* ============================================================ */
/* Function: Kill @ 0000b274 */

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
/* Function: CreateImageData @ 0000b2b8 */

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
/* Function: DestroyImageData @ 0000b304 */

/* AcrobatPMPGlue::DestroyImageData(_PMPInstanceClientData*, _t_PMPImage*) */

void AcrobatPMPGlue::DestroyImageData(_PMPInstanceClientData *param_1,_t_PMPImage *param_2)

{
  (**(code **)(*(long *)param_1 + 0x20))();
  return;
}



/* ============================================================ */
/* Function: _GetAcrobatPMPInterface @ 0000b350 */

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
/* Function: ~PMPEncoderHost @ 0000b3e8 */

/* PMPEncoderHost::~PMPEncoderHost() */

void __thiscall PMPEncoderHost::~PMPEncoderHost(PMPEncoderHost *this)

{
  return;
}



/* ============================================================ */
/* Function: ~PMPEncoderHost @ 0000b3ec */

/* PMPEncoderHost::~PMPEncoderHost() */

void __thiscall PMPEncoderHost::~PMPEncoderHost(PMPEncoderHost *this)

{
  operator_delete(this);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000b3f0 */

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
/* Function: GetParamName @ 0000b4a4 */

/* CPMPGenParamRec::GetParamName() const */

void CPMPGenParamRec::GetParamName(void)

{
  long *in_x0;
  string *in_x8;
  
  std::string::string(in_x8,(string *)(*in_x0 + 0x114));
  return;
}



/* ============================================================ */
/* Function: OutputValueToStm @ 0000b4b4 */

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
    goto switchD_0000b4ec_default;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(char *)&local_38,1);
switchD_0000b4ec_default:
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000b7c8 */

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
/* Function: operator<< @ 0000b83c */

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
/* Function: AutoPMPUTF8StrVec @ 0000b89c */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::wstring const&) */

void __thiscall AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,wstring *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 0000b8a8 */

/* AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(std::wstring const&) */

void __thiscall AutoPMPUTF8StrVec::AutoPMPUTF8StrVec(AutoPMPUTF8StrVec *this,wstring *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: AutoPMPUTF8StrVec @ 0000b8b4 */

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
/* Function: assign<std::__wrap_iter<char_const*>> @ 0000b918 */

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
/* Function: AutoPMPUTF8StrVec @ 0000ba34 */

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
/* Function: ~AutoPMPUTF8StrVec @ 0000ba38 */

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
/* Function: ~AutoPMPUTF8StrVec @ 0000ba68 */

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
/* Function: AutoPMPGenParamRec @ 0000ba98 */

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
/* Function: InitParamName @ 0000bb68 */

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
/* Function: InitStrParamValue @ 0000bbd0 */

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
/* Function: AutoPMPGenParamRec @ 0000bc20 */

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
/* Function: operator= @ 0000bc24 */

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
/* Function: AutoPMPGenParamRec @ 0000bcd0 */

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
    pcVar1 = (code *)SoftwareBreakpoint(1,0xbe0c);
    (*pcVar1)();
  }
  if (sVar2 < 0x17) {
    pppuVar3 = &local_58;
    uStack_48 = CONCAT17((char)sVar2,(undefined7)uStack_48);
    if (sVar2 == 0) goto LAB_0000bd64;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pppuVar3 = operator_new(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    local_58 = pppuVar3;
    local_50 = sVar2;
  }
  _memcpy(pppuVar3,param_1,sVar2);
LAB_0000bd64:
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
/* Function: InitStrParamValue @ 0000be54 */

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
/* Function: AutoPMPGenParamRec @ 0000bed0 */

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
    pcVar1 = (code *)SoftwareBreakpoint(1,0xbe0c);
    (*pcVar1)();
  }
  if (sVar2 < 0x17) {
    pppuVar3 = &ppuStack_58;
    uStack_48 = CONCAT17((char)sVar2,(undefined7)uStack_48);
    if (sVar2 == 0) goto LAB_0000bd64;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pppuVar3 = operator_new(uVar4);
    uStack_48 = uVar4 | 0x8000000000000000;
    ppuStack_58 = pppuVar3;
    sStack_50 = sVar2;
  }
  _memcpy(pppuVar3,param_1,sVar2);
LAB_0000bd64:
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
/* Function: AutoPMPGenParamRec @ 0000bed4 */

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
/* Function: AutoPMPGenParamRec @ 0000bf88 */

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
/* Function: AutoPMPGenParamRec @ 0000bf8c */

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
/* Function: AutoPMPGenParamRec @ 0000c044 */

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
/* Function: AutoPMPGenParamRec @ 0000c048 */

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
/* Function: AutoPMPGenParamRec @ 0000c100 */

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
/* Function: AutoPMPGenParamRec @ 0000c104 */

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
/* Function: AutoPMPGenParamRec @ 0000c1bc */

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
/* Function: AutoPMPGenParamRec @ 0000c1c0 */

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
/* Function: AutoPMPGenParamRec @ 0000c288 */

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
/* Function: AutoPMPGenParamRec @ 0000c28c */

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
/* Function: AutoPMPGenParamRec @ 0000c344 */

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
/* Function: AutoPMPGenParamRec @ 0000c348 */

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
/* Function: AutoPMPGenParamRec @ 0000c400 */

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
/* Function: AutoPMPGenParamRec @ 0000c404 */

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
/* Function: AutoPMPGenParamRec @ 0000c4bc */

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
/* Function: AutoPMPGenParamRec @ 0000c4c0 */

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
/* Function: AutoPMPGenParamRec @ 0000c588 */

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
/* Function: AutoPMPGenParamRec @ 0000c58c */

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
/* Function: AutoPMPGenParamRec @ 0000c65c */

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
/* Function: AutoPMPGenParamRec @ 0000c660 */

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
/* Function: AutoPMPGenParamRec @ 0000c718 */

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
/* Function: AutoPMPGenParamRec @ 0000c71c */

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
/* Function: AutoPMPGenParamRec @ 0000c7d4 */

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
/* Function: ~AutoPMPGenParamRec @ 0000c7d8 */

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
/* Function: ~AutoPMPGenParamRec @ 0000c820 */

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
/* Function: Get @ 0000c824 */

/* AutoPMPGenParamRec::Get() */

void AutoPMPGenParamRec::Get(void)

{
  return;
}



/* ============================================================ */
/* Function: GetCopy @ 0000c828 */

/* AutoPMPGenParamRec::GetCopy() */

void * __thiscall AutoPMPGenParamRec::GetCopy(AutoPMPGenParamRec *this)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x114);
  _memcpy(pvVar1,this,0x114);
  return pvVar1;
}



/* ============================================================ */
/* Function: GetParamName @ 0000c860 */

/* AutoPMPGenParamRec::GetParamName() const */

void AutoPMPGenParamRec::GetParamName(void)

{
  long in_x0;
  string *in_x8;
  
  std::string::string(in_x8,(string *)(in_x0 + 0x114));
  return;
}



/* ============================================================ */
/* Function: GetParamType @ 0000c86c */

/* AutoPMPGenParamRec::GetParamType() const */

undefined4 __thiscall AutoPMPGenParamRec::GetParamType(AutoPMPGenParamRec *this)

{
  return *(undefined4 *)(this + 0x100);
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000c874 */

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
/* Function: AutoPMPGenParamRec @ 0000c888 */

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
/* Function: assign<char*> @ 0000c89c */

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
/* Function: CPMPGenParamRec @ 0000c9c0 */

/* CPMPGenParamRec::CPMPGenParamRec() */

void __thiscall CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this)

{
  *(undefined8 *)this = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 0000c9c8 */

/* CPMPGenParamRec::CPMPGenParamRec() */

void __thiscall CPMPGenParamRec::CPMPGenParamRec(CPMPGenParamRec *this)

{
  *(undefined8 *)this = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRec @ 0000c9d0 */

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
/* Function: CPMPGenParamRec @ 0000ca30 */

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
/* Function: ~CPMPGenParamRec @ 0000ca34 */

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
/* Function: ~CPMPGenParamRec @ 0000ca80 */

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
/* Function: operator= @ 0000ca84 */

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
/* Function: CPMPGenParamRec @ 0000cb10 */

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
/* Function: CPMPGenParamRec @ 0000cb68 */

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
/* Function: CPMPGenParamRec @ 0000cb6c */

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
/* Function: Init @ 0000cb94 */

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
/* Function: CPMPGenParamRec @ 0000cbf0 */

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
/* Function: GetParamType @ 0000cc18 */

/* CPMPGenParamRec::GetParamType() const */

undefined4 __thiscall CPMPGenParamRec::GetParamType(CPMPGenParamRec *this)

{
  return *(undefined4 *)(*(long *)this + 0x100);
}



/* ============================================================ */
/* Function: GetBool @ 0000cc24 */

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
/* Function: GetUns8 @ 0000cc64 */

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
/* Function: GetUns16 @ 0000cca8 */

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
/* Function: GetUns32 @ 0000ccec */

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
/* Function: GetUns64 @ 0000cd30 */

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
/* Function: GetInt8 @ 0000cd78 */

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
/* Function: GetInt16 @ 0000cdbc */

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
/* Function: GetInt32 @ 0000ce00 */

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
/* Function: GetInt64 @ 0000ce44 */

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
/* Function: GetDouble @ 0000ce8c */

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
/* Function: GetUTF8Char @ 0000ced4 */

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
/* Function: GetUTF8StrVec @ 0000cf18 */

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
/* Function: Get @ 0000cfe0 */

/* CPMPGenParamRec::Get() const */

undefined8 __thiscall CPMPGenParamRec::Get(CPMPGenParamRec *this)

{
  return *(undefined8 *)this;
}



/* ============================================================ */
/* Function: GetCopy @ 0000cfe8 */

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
/* Function: CPMPGenParamRecs @ 0000d020 */

/* CPMPGenParamRecs::CPMPGenParamRecs() */

void __thiscall CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 0000d02c */

/* CPMPGenParamRecs::CPMPGenParamRecs() */

void __thiscall CPMPGenParamRecs::CPMPGenParamRecs(CPMPGenParamRecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}



/* ============================================================ */
/* Function: CPMPGenParamRecs @ 0000d038 */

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
/* Function: vector @ 0000d03c */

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
/* Function: CPMPGenParamRecs @ 0000d0d8 */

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
/* Function: CPMPGenParamRecs @ 0000d0dc */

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
/* Function: reserve @ 0000d184 */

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
      exception_object = (_Unwind_Exception *)__throw_length_error((char *)this);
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
/* Function: push_back @ 0000d228 */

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
        exception_object = (_Unwind_Exception *)__throw_length_error((char *)this);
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
/* Function: CPMPGenParamRecs @ 0000d33c */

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
/* Function: exist @ 0000d340 */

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
/* Function: exist @ 0000d3b4 */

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
/* Function: add @ 0000d44c */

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
LAB_0000d4f4:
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
      goto LAB_0000d4f4;
    }
    this_00 = this_00 + 8;
    pCVar3 = pCVar1;
  } while( true );
}



/* ============================================================ */
/* Function: erase @ 0000d584 */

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
/* Function: size @ 0000d624 */

/* CPMPGenParamRecs::size() const */

long __thiscall CPMPGenParamRecs::size(CPMPGenParamRecs *this)

{
  return *(long *)(this + 8) - *(long *)this >> 3;
}



/* ============================================================ */
/* Function: GetRecPtrs @ 0000d634 */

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
/* Function: Get @ 0000d6a4 */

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
/* Function: GetAnyValue<bool> @ 0000d76c */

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
/* Function: GetAnyValue<unsigned_char> @ 0000d770 */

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
/* Function: GetAnyValue<unsigned_short> @ 0000d774 */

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
/* Function: GetAnyValue<unsigned_int> @ 0000d778 */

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
/* Function: GetAnyValue<unsigned_long_long> @ 0000d77c */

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
/* Function: GetAnyValue<signed_char> @ 0000d780 */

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
/* Function: GetAnyValue<short> @ 0000d784 */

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
/* Function: GetAnyValue<int> @ 0000d788 */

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
/* Function: GetAnyValue<long_long> @ 0000d78c */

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
/* Function: GetAnyValue<double> @ 0000d790 */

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
/* Function: GetAnyValue<char> @ 0000d794 */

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
/* Function: GetAnyValue<std::vector<char,std::allocator<char>>> @ 0000d798 */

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
/* Function: __put_character_sequence<char,std::char_traits<char>> @ 0000d79c */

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
/* Function: __pad_and_output<char,std::char_traits<char>> @ 0000d904 */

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
/* Function: __throw_length_error @ 0000da78 */

/* std::string::__throw_length_error() const */

void std::string::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__basic_string_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000da84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00010030,PTR__length_error_00010008);
}



/* ============================================================ */
/* Function: length_error @ 0000dacc */

/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error
                             ((logic_error *)this,
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                             );
  *plVar1 = (long)(PTR_vtable_00010068 + 0x10);
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000daf8 */

/* std::__vector_base<char, std::allocator<char> >::__throw_length_error() const */

void std::__vector_base<char,std::allocator<char>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __append @ 0000db04 */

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
/* Function: __vallocate @ 0000dc0c */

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
/* Function: __throw_length_error @ 0000dc50 */

/* std::__vector_base<CPMPGenParamRec, std::allocator<CPMPGenParamRec> >::__throw_length_error()
   const */

void std::__vector_base<CPMPGenParamRec,std::allocator<CPMPGenParamRec>>::__throw_length_error(void)

{
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}



/* ============================================================ */
/* Function: __swap_out_circular_buffer @ 0000dc5c */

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
/* Function: ~__split_buffer @ 0000dcec */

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
/* Function: operator() @ 0000dd3c */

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
/* Function: _OUTLINED_FUNCTION_0 @ 0000ddf8 */

void _OUTLINED_FUNCTION_0(undefined8 *param_1)

{
  operator_delete((void *)*param_1);
  return;
}



/* ============================================================ */
/* Function: ~EncoderGenParams @ 0000de00 */

/* EncoderGenParams::~EncoderGenParams() */

void __thiscall EncoderGenParams::~EncoderGenParams(EncoderGenParams *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0xde04);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: ~EncoderGenParams @ 0000de04 */

/* EncoderGenParams::~EncoderGenParams() */

void __thiscall EncoderGenParams::~EncoderGenParams(EncoderGenParams *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0xde08);
  (*pcVar1)();
}



/* ============================================================ */
/* Function: AutoPMPGenParamRec @ 0000de08 */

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
/* Function: AutoPMPGenParamRec @ 0000de18 */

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
/* Function: AutoPMPGenParamRec @ 0000de28 */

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
/* Function: AutoPMPGenParamRec @ 0000de38 */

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
/* Function: AutoPMPGenParamRec @ 0000de48 */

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
/* Function: AutoPMPGenParamRec @ 0000de58 */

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
/* Function: AutoPMPGenParamRec @ 0000de68 */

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
/* Function: AutoPMPGenParamRec @ 0000de78 */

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
/* Function: AutoPMPGenParamRec @ 0000de88 */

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
/* Function: AutoPMPGenParamRec @ 0000de98 */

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
/* Function: AutoPMPGenParamRec @ 0000dea8 */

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
/* Function: AutoPMPGenParamRec @ 0000deb8 */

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
/* Function: AutoPMPGenParamRec @ 0000dec8 */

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
/* Function: __Unwind_Resume @ 0000ded8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x0000dee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00014000)();
  return;
}



/* ============================================================ */
/* Function: compare @ 0000dee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(char const*) const */

void std::string::compare(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000deec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_00014008)();
  return;
}



/* ============================================================ */
/* Function: compare @ 0000def0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

void std::string::compare(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0000def8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_compare_00014010)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000defc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__vector_base_common<true>::__throw_length_error() const */

void std::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00014018)();
  return;
}



/* ============================================================ */
/* Function: __throw_length_error @ 0000df08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__basic_string_common<true>::__throw_length_error() const */

void std::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___throw_length_error_00014020)();
  return;
}



/* ============================================================ */
/* Function: use_facet @ 0000df14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale::use_facet(std::locale::id&) const */

void std::locale::use_facet(id *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_use_facet_00014028)();
  return;
}



/* ============================================================ */
/* Function: getloc @ 0000df20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::getloc() const */

void std::ios_base::getloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_getloc_00014030)();
  return;
}



/* ============================================================ */
/* Function: logic_error @ 0000df2c */

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_logic_error_00014038)();
  return;
}



/* ============================================================ */
/* Function: string @ 0000df38 */

/* std::string::string(std::string const&) */

void __thiscall std::string::string(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_string_00014040)();
  return;
}



/* ============================================================ */
/* Function: operator= @ 0000df44 */

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator=(string *this,string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator__00014048)();
  return;
}



/* ============================================================ */
/* Function: sentry @ 0000df50 */

/* std::ostream::sentry::sentry(std::ostream&) */

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_sentry_00014050)();
  return;
}



/* ============================================================ */
/* Function: ~sentry @ 0000df5c */

/* std::ostream::sentry::~sentry() */

void __thiscall std::ostream::sentry::~sentry(sentry *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000df64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sentry_00014058)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000df68 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall std::ostream::operator<<(ostream *this,bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014060)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000df74 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(double) */

void __thiscall std::ostream::operator<<(ostream *this,double param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014068)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000df80 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall std::ostream::operator<<(ostream *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014070)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000df8c */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall std::ostream::operator<<(ostream *this,uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000df94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014078)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000df98 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(short) */

void __thiscall std::ostream::operator<<(ostream *this,short param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014080)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000dfa4 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall std::ostream::operator<<(ostream *this,ushort param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014088)(this,param_1);
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000dfb0 */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(long long) */

void __thiscall std::ostream::operator<<(ostream *this,longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014090)();
  return;
}



/* ============================================================ */
/* Function: operator<< @ 0000dfbc */

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long) */

void __thiscall std::ostream::operator<<(ostream *this,ulonglong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator<<_00014098)();
  return;
}



/* ============================================================ */
/* Function: ~locale @ 0000dfc8 */

/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__locale_000140a0)();
  return;
}



/* ============================================================ */
/* Function: __set_badbit_and_consider_rethrow @ 0000dfd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::__set_badbit_and_consider_rethrow() */

void std::ios_base::__set_badbit_and_consider_rethrow(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___set_badbit_and_consider_rethrow_000140a8)();
  return;
}



/* ============================================================ */
/* Function: clear @ 0000dfe0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ios_base::clear(unsigned int) */

void std::ios_base::clear(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_clear_000140b0)(param_1);
  return;
}



/* ============================================================ */
/* Function: terminate @ 0000dfec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_terminate_000140b8)();
  return;
}



/* ============================================================ */
/* Function: operator.delete[] @ 0000dff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000e000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete___000140c0)();
  return;
}



/* ============================================================ */
/* Function: operator.delete @ 0000e004 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_operator_delete_000140c8)();
  return;
}



/* ============================================================ */
/* Function: operator.new[] @ 0000e010 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new___000140d0)();
  return pvVar1;
}



/* ============================================================ */
/* Function: operator.new @ 0000e01c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long) */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_000140d8)();
  return pvVar1;
}



/* ============================================================ */
/* Function: ___cxa_allocate_exception @ 0000e028 */

void ___cxa_allocate_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_allocate_exception_000140e0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_atexit @ 0000e034 */

void ___cxa_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e03c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_atexit_000140e8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_begin_catch @ 0000e040 */

void ___cxa_begin_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_begin_catch_000140f0)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_call_unexpected @ 0000e04c */

void ___cxa_call_unexpected(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_call_unexpected_000140f8)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_end_catch @ 0000e058 */

void ___cxa_end_catch(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_end_catch_00014100)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_free_exception @ 0000e064 */

void ___cxa_free_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e06c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_free_exception_00014108)();
  return;
}



/* ============================================================ */
/* Function: ___cxa_throw @ 0000e070 */

void ___cxa_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____cxa_throw_00014110)();
  return;
}



/* ============================================================ */
/* Function: ___maskrune @ 0000e07c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ___maskrune(__darwin_ct_rune_t param_1,ulong param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR____maskrune_00014118)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 0000e088 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00014120)();
  return;
}



/* ============================================================ */
/* Function: ___toupper @ 0000e094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__darwin_ct_rune_t ___toupper(__darwin_ct_rune_t param_1)

{
  __darwin_ct_rune_t _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (*(code *)PTR____toupper_00014128)(param_1);
  return _Var1;
}



/* ============================================================ */
/* Function: _atoi @ 0000e0a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _atoi(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e0a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__atoi_00014130)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _bzero @ 0000e0ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_00014138)();
  return;
}



/* ============================================================ */
/* Function: _exit @ 0000e0b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__exit_00014140)(param_1);
  return;
}



/* ============================================================ */
/* Function: _memcmp @ 0000e0c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e0cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_00014148)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 0000e0d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00014150)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memmove @ 0000e0dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e0e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_00014158)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memset @ 0000e0e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00014160)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _strlen @ 0000e0f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e0fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00014168)();
  return sVar1;
}



/* ============================================================ */
/* Function: ~length_error @ 00034008 */

/* WARNING: Control flow encountered bad instruction data */
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 364 of 364 functions */
