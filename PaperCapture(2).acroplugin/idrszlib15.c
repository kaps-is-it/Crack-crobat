/*
 * Program: idrszlib15
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section3_inputs/PaperCapture.acroplugin/Contents/Frameworks/OCRLibrary.framework/Versions/A/Frameworks/iDRS15.framework/Versions/A/Resources/idrszlib15.framework/Versions/A/idrszlib15
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: _adler32_z @ 00003550 */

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
  bool bVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  byte *pbVar21;
  int iVar22;
  
  uVar17 = param_1 >> 0x10 & 0xffff;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    uVar19 = param_1 - 0xfff1;
    if (param_1 < 0xfff1) {
      uVar19 = param_1;
    }
    uVar18 = (uVar19 + uVar17) * 0x10000;
    uVar20 = uVar18 - 0xfff10000;
    if (uVar19 + uVar17 < 0xfff1) {
      uVar20 = uVar18;
    }
    return uVar20 | uVar19;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar19 = param_1;
  if (param_3 < 0x10) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar17 = uVar19 + *param_2 + uVar17;
      uVar19 = uVar19 + *param_2;
      param_2 = param_2 + 1;
    }
    param_1 = uVar19 - 0xfff1;
    if (uVar19 < 0xfff1) {
      param_1 = uVar19;
    }
    uVar17 = uVar17 % 0xfff1;
LAB_00003600:
    return param_1 | uVar17 << 0x10;
  }
  if (param_3 >> 4 < 0x15b) {
LAB_00003754:
    uVar19 = param_3 - 0x10;
    uVar20 = uVar19 & 0xfffffffffffffff0;
    pbVar21 = param_2;
    do {
      param_3 = param_3 - 0x10;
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
      uVar17 = lVar1 + uVar17 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 +
               lVar10 + lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + param_1;
      pbVar21 = pbVar21 + 0x10;
    } while (0xf < param_3);
    param_3 = uVar19 - uVar20;
    if (param_3 == 0) goto LAB_00003854;
    param_2 = param_2 + uVar20 + 0x10;
  }
  else {
    do {
      param_3 = param_3 - 0x15b0;
      iVar22 = -0x15b;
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
        uVar17 = lVar1 + uVar17 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 +
                 lVar10 + lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + param_1;
        pbVar21 = pbVar21 + 0x10;
        bVar16 = iVar22 != -1;
        iVar22 = iVar22 + 1;
      } while (bVar16);
      param_2 = param_2 + 0x15b0;
      param_1 = param_1 % 0xfff1;
      uVar17 = uVar17 % 0xfff1;
    } while (0x15a < param_3 >> 4);
    if (param_3 == 0) goto LAB_00003600;
    if (0xf < param_3) goto LAB_00003754;
  }
  do {
    param_1 = param_1 + *param_2;
    uVar17 = param_1 + uVar17;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
  } while (param_3 != 0);
LAB_00003854:
  return param_1 % 0xfff1 | (uVar17 % 0xfff1) * 0x10000;
}



/* ============================================================ */
/* Function: _adler32 @ 00003898 */

uLong _adler32(uLong adler,Bytef *buf,uInt len)

{
  uLong uVar1;
  
  uVar1 = _adler32_z(adler,buf,len);
  return uVar1;
}



/* ============================================================ */
/* Function: _adler32_combine @ 000038a0 */

uLong _adler32_combine(uLong param_1,uLong param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (-1 < param_3) {
    uVar5 = ((ulong)param_3 % 0xfff1) * (param_1 & 0xffff);
    lVar1 = (param_1 & 0xffff) + (param_2 & 0xffff);
    uVar2 = lVar1 + 0xfff0;
    lVar3 = (((param_1 >> 0x10 & 0xffff) + ((param_2 & 0xffffffff) >> 0x10)) -
            (ulong)param_3 % 0xfff1) + (ulong)(uint)((int)uVar5 + (int)(uVar5 / 0xfff1) * -0xfff1);
    uVar5 = lVar3 + 0xfff1;
    uVar4 = lVar1 - 1;
    if (uVar2 < 0xfff1) {
      uVar4 = uVar2;
    }
    uVar2 = uVar4 - 0xfff1;
    if (uVar4 < 0xfff1) {
      uVar2 = uVar4;
    }
    uVar4 = lVar3 - 0xfff1;
    if (uVar5 < 0x1ffe2) {
      uVar4 = uVar5;
    }
    uVar5 = uVar4 * 0x10000 - 0xfff10000;
    if (uVar4 < 0xfff1) {
      uVar5 = uVar4 * 0x10000;
    }
    return uVar5 | uVar2;
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _adler32_combine64 @ 00003964 */

ulong _adler32_combine64(ulong param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (-1 < (long)param_3) {
    uVar5 = (param_3 % 0xfff1) * (param_1 & 0xffff);
    lVar1 = (param_1 & 0xffff) + (ulong)(ushort)param_2;
    uVar2 = lVar1 + 0xfff0;
    lVar3 = (((param_1 >> 0x10 & 0xffff) + (ulong)(ushort)((uint)param_2 >> 0x10)) -
            param_3 % 0xfff1) + (ulong)(uint)((int)uVar5 + (int)(uVar5 / 0xfff1) * -0xfff1);
    uVar5 = lVar3 + 0xfff1;
    uVar4 = lVar1 - 1;
    if (uVar2 < 0xfff1) {
      uVar4 = uVar2;
    }
    uVar2 = uVar4 - 0xfff1;
    if (uVar4 < 0xfff1) {
      uVar2 = uVar4;
    }
    uVar4 = lVar3 - 0xfff1;
    if (uVar5 < 0x1ffe2) {
      uVar4 = uVar5;
    }
    uVar5 = uVar4 * 0x10000 - 0xfff10000;
    if (uVar4 < 0xfff1) {
      uVar5 = uVar4 * 0x10000;
    }
    return uVar5 | uVar2;
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _compress2 @ 00003a28 */

int _compress2(Bytef *dest,uLongf *destLen,Bytef *source,uLong sourceLen,int level)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  z_stream local_b0;
  
  uVar3 = *destLen;
  *destLen = 0;
  local_b0.zalloc = (alloc_func)0x0;
  local_b0.zfree = (free_func)0x0;
  local_b0.opaque = (voidpf)0x0;
  iVar2 = _deflateInit_(&local_b0,level,"1.2.12",0x70);
  if (iVar2 != 0) {
    return iVar2;
  }
  local_b0.avail_in = 0;
  local_b0.next_in = source;
  local_b0.next_out = dest;
  do {
    uVar1 = uVar3;
    if (0xfffffffe < uVar3) {
      uVar1 = 0xffffffff;
    }
    local_b0.avail_out = (uInt)uVar1;
    uVar3 = uVar3 - uVar1;
    do {
      if (local_b0.avail_in == 0) {
        uVar1 = sourceLen;
        if (0xfffffffe < sourceLen) {
          uVar1 = 0xffffffff;
        }
        local_b0.avail_in = (uInt)uVar1;
        sourceLen = sourceLen - uVar1;
      }
      iVar2 = _deflate(&local_b0,(uint)(sourceLen == 0) << 2);
      if (iVar2 != 0) {
        *destLen = local_b0.total_out;
        _deflateEnd(&local_b0);
        if (iVar2 == 1) {
          return 0;
        }
        return iVar2;
      }
    } while (local_b0.avail_out != 0);
  } while( true );
}



/* ============================================================ */
/* Function: _compress @ 00003b20 */

int _compress(Bytef *dest,uLongf *destLen,Bytef *source,uLong sourceLen)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  z_stream local_b0;
  
  uVar3 = *destLen;
  *destLen = 0;
  local_b0.zalloc = (alloc_func)0x0;
  local_b0.zfree = (free_func)0x0;
  local_b0.opaque = (voidpf)0x0;
  iVar2 = _deflateInit_(&local_b0,-1,"1.2.12",0x70);
  if (iVar2 != 0) {
    return iVar2;
  }
  local_b0.avail_in = 0;
  local_b0.next_in = source;
  local_b0.next_out = dest;
  do {
    uVar1 = uVar3;
    if (0xfffffffe < uVar3) {
      uVar1 = 0xffffffff;
    }
    local_b0.avail_out = (uInt)uVar1;
    uVar3 = uVar3 - uVar1;
    do {
      if (local_b0.avail_in == 0) {
        uVar1 = sourceLen;
        if (0xfffffffe < sourceLen) {
          uVar1 = 0xffffffff;
        }
        local_b0.avail_in = (uInt)uVar1;
        sourceLen = sourceLen - uVar1;
      }
      iVar2 = _deflate(&local_b0,(uint)(sourceLen == 0) << 2);
      if (iVar2 != 0) {
        *destLen = local_b0.total_out;
        _deflateEnd(&local_b0);
        if (iVar2 == 1) {
          return 0;
        }
        return iVar2;
      }
    } while (local_b0.avail_out != 0);
  } while( true );
}



/* ============================================================ */
/* Function: _compressBound @ 00003c18 */

uLong _compressBound(uLong sourceLen)

{
  return sourceLen + (sourceLen >> 0xc) + (sourceLen >> 0xe) + (sourceLen >> 0x19) + 0xd;
}



/* ============================================================ */
/* Function: _get_crc_table @ 00003c2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uLongf * _get_crc_table(void)

{
  return (uLongf *)&_crc_table;
}



/* ============================================================ */
/* Function: _crc32_z @ 00003c38 */

ulong _crc32_z(ulong param_1,byte *param_2,ulong param_3)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  uint uVar7;
  undefined *puVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  param_1 = param_1 ^ 0xffffffff;
  while ((param_3 != 0 && (((ulong)param_2 & 7) != 0))) {
    uVar14 = crc32b((int)param_1,(uint)*param_2,0x4c11db7);
    param_1 = (ulong)uVar14;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
  }
  puVar8 = (undefined *)(param_3 >> 3);
  if (0x1760f < param_3) {
    pbVar10 = param_2 + 0x7cb0;
    do {
      uVar7 = 0;
      uVar14 = 0;
      lVar3 = -0x7cb0;
      pbVar5 = pbVar10;
      do {
        uVar13 = crc32x((int)param_1,*(undefined8 *)(param_2 + lVar3 + 0x7cb0),0x4c11db7);
        param_1 = (ulong)uVar13;
        uVar14 = crc32x(uVar14,*(undefined8 *)pbVar5,0x4c11db7);
        uVar7 = crc32x(uVar7,*(undefined8 *)(pbVar5 + 0x7cb0),0x4c11db7);
        pbVar5 = pbVar5 + 8;
        lVar3 = lVar3 + 8;
      } while (lVar3 != 0);
      param_2 = param_2 + 0x17610;
      uVar6 = 0x80000000;
      uVar13 = 0;
      while( true ) {
        if (((uVar6 & 0xa10d3d0c) != 0) &&
           (uVar13 = uVar13 ^ (uint)param_1, ((int)uVar6 - 1U & 0xa10d3d0c) == 0)) break;
        uVar6 = uVar6 >> 1;
        uVar15 = (uint)(param_1 >> 1);
        if ((param_1 & 1) != 0) {
          uVar15 = uVar15 ^ 0xedb88320;
        }
        param_1 = (ulong)uVar15;
      }
      uVar15 = 0;
      uVar6 = 0x80000000;
      uVar14 = uVar13 ^ uVar14;
      while (((uVar6 & 0xa10d3d0c) == 0 ||
             (uVar15 = uVar15 ^ uVar14, ((int)uVar6 - 1U & 0xa10d3d0c) != 0))) {
        uVar6 = uVar6 >> 1;
        uVar13 = uVar14 >> 1;
        uVar1 = uVar14 & 1;
        uVar14 = uVar13;
        if (uVar1 != 0) {
          uVar14 = uVar13 ^ 0xedb88320;
        }
      }
      puVar8 = puVar8 + -0x2ec2;
      param_1 = (ulong)(uVar7 ^ uVar15);
      pbVar10 = pbVar10 + 0x17610;
    } while (&UNK_00002ec2 <= puVar8);
  }
  param_3 = param_3 & 7;
  pbVar10 = param_2;
  puVar2 = puVar8;
  if (puVar8 < &UNK_00000960) goto joined_r0x00003ef4;
  uVar7 = (uint)puVar8;
  uVar14 = uVar7 & 0xffff;
  uVar6 = (ulong)uVar14 / 3;
  if (uVar14 < 3) {
    uVar11 = 0;
    uVar14 = 0;
    param_2 = param_2 + uVar6 * 0x18;
    puVar8 = puVar8 + uVar6 * -3;
LAB_00003e74:
    uVar7 = 0x80000000;
  }
  else {
    uVar12 = 0;
    uVar11 = 0;
    uVar14 = 0;
    do {
      lVar3 = uVar12 * 8;
      uVar13 = crc32x((int)param_1,*(undefined8 *)(param_2 + lVar3),0x4c11db7);
      param_1 = (ulong)uVar13;
      uVar14 = crc32x(uVar14,*(undefined8 *)(param_2 + lVar3 + uVar6 * 8),0x4c11db7);
      uVar13 = crc32x((int)uVar11,*(undefined8 *)(param_2 + lVar3 + uVar6 * 0x10),0x4c11db7);
      uVar11 = (ulong)uVar13;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar6);
    param_2 = param_2 + uVar6 * 0x18;
    puVar8 = puVar8 + uVar6 * -3;
    if ((uVar7 & 0xffff) < 3) goto LAB_00003e74;
    uVar13 = 6;
    uVar12 = 0x80000000;
    do {
      uVar9 = uVar12;
      if ((uVar6 & 1) != 0) {
        uVar4 = 0x80000000;
        uVar9 = 0;
        while( true ) {
          if ((((uint)uVar4 & *(uint *)(&_x2n_table + (ulong)(uVar13 & 0x1f) * 4)) != 0) &&
             (uVar9 = (ulong)((uint)uVar9 ^ (uint)uVar12),
             ((uint)uVar4 - 1 & *(uint *)(&_x2n_table + (ulong)(uVar13 & 0x1f) * 4)) == 0)) break;
          uVar4 = uVar4 >> 1;
          uVar7 = (uint)(uVar12 >> 1);
          if ((uVar12 & 1) != 0) {
            uVar7 = uVar7 ^ 0xedb88320;
          }
          uVar12 = (ulong)uVar7;
        }
      }
      uVar7 = (uint)uVar9;
      uVar6 = (long)uVar6 >> 1;
      uVar13 = uVar13 + 1;
      uVar12 = uVar9;
    } while (uVar6 != 0);
  }
  uVar13 = 0;
  uVar6 = 0x80000000;
  while( true ) {
    if ((((uint)uVar6 & uVar7) != 0) &&
       (uVar13 = uVar13 ^ (uint)param_1, ((uint)uVar6 - 1 & uVar7) == 0)) break;
    uVar6 = uVar6 >> 1;
    uVar15 = (uint)(param_1 >> 1) & 0x7fffffff;
    if ((param_1 & 1) != 0) {
      uVar15 = uVar15 ^ 0xedb88320;
    }
    param_1 = (ulong)uVar15;
  }
  uVar15 = 0;
  uVar6 = 0x80000000;
  uVar14 = uVar13 ^ uVar14;
  while ((((uint)uVar6 & uVar7) == 0 || (uVar15 = uVar15 ^ uVar14, ((uint)uVar6 - 1 & uVar7) != 0)))
  {
    uVar6 = uVar6 >> 1;
    uVar13 = uVar14 >> 1;
    uVar1 = uVar14 & 1;
    uVar14 = uVar13;
    if (uVar1 != 0) {
      uVar14 = uVar13 ^ 0xedb88320;
    }
  }
  param_1 = uVar11 ^ uVar15;
  pbVar10 = param_2;
  puVar2 = puVar8;
joined_r0x00003ef4:
  for (; puVar8 != (undefined *)0x0; puVar8 = puVar8 + -1) {
    uVar14 = crc32x((int)param_1,*(undefined8 *)param_2,0x4c11db7);
    param_1 = (ulong)uVar14;
    param_2 = param_2 + 8;
  }
  if (param_3 != 0) {
    pbVar10 = pbVar10 + (long)puVar2 * 8;
    do {
      uVar14 = crc32b((int)param_1,(uint)*pbVar10,0x4c11db7);
      param_1 = (ulong)uVar14;
      param_3 = param_3 - 1;
      pbVar10 = pbVar10 + 1;
    } while (param_3 != 0);
  }
  return param_1 ^ 0xffffffff;
}



/* ============================================================ */
/* Function: _crc32 @ 00003f30 */

uLong _crc32(uLong crc,Bytef *buf,uInt len)

{
  uLong uVar1;
  
  uVar1 = _crc32_z(crc,buf,len);
  return uVar1;
}



/* ============================================================ */
/* Function: _crc32_combine64 @ 00003f38 */

ulong _crc32_combine64(ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 == 0) {
    uVar2 = 0x80000000;
  }
  else {
    uVar3 = 3;
    uVar5 = 0x80000000;
    do {
      if ((param_3 & 1) != 0) {
        uVar7 = 0x80000000;
        uVar1 = 0;
        uVar6 = uVar5;
        while( true ) {
          uVar5 = uVar1;
          if ((((uint)uVar7 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) != 0) &&
             (uVar5 = (ulong)((uint)uVar5 ^ (uint)uVar6),
             ((uint)uVar7 - 1 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) == 0)) break;
          uVar7 = uVar7 >> 1;
          uVar2 = (uint)(uVar6 >> 1);
          if ((uVar6 & 1) != 0) {
            uVar2 = uVar2 ^ 0xedb88320;
          }
          uVar6 = (ulong)uVar2;
          uVar1 = uVar5;
        }
      }
      uVar2 = (uint)uVar5;
      param_3 = (long)param_3 >> 1;
      uVar3 = uVar3 + 1;
    } while (param_3 != 0);
  }
  uVar3 = 0;
  uVar5 = 0x80000000;
  while( true ) {
    if ((((uint)uVar5 & uVar2) != 0) &&
       (uVar3 = uVar3 ^ (uint)param_1, ((uint)uVar5 - 1 & uVar2) == 0)) break;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(param_1 >> 1) & 0x7fffffff;
    if ((param_1 & 1) != 0) {
      uVar4 = uVar4 ^ 0xedb88320;
    }
    param_1 = (ulong)uVar4;
  }
  return uVar3 ^ param_2;
}



/* ============================================================ */
/* Function: _crc32_combine @ 00003ffc */

uLong _crc32_combine(uLong param_1,uLong param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 == 0) {
    uVar2 = 0x80000000;
  }
  else {
    uVar3 = 3;
    uVar5 = 0x80000000;
    do {
      if ((param_3 & 1U) != 0) {
        uVar7 = 0x80000000;
        uVar1 = 0;
        uVar6 = uVar5;
        while( true ) {
          uVar5 = uVar1;
          if ((((uint)uVar7 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) != 0) &&
             (uVar5 = (ulong)((uint)uVar5 ^ (uint)uVar6),
             ((uint)uVar7 - 1 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) == 0)) break;
          uVar7 = uVar7 >> 1;
          uVar2 = (uint)(uVar6 >> 1);
          if ((uVar6 & 1) != 0) {
            uVar2 = uVar2 ^ 0xedb88320;
          }
          uVar6 = (ulong)uVar2;
          uVar1 = uVar5;
        }
      }
      uVar2 = (uint)uVar5;
      param_3 = param_3 >> 1;
      uVar3 = uVar3 + 1;
    } while (param_3 != 0);
  }
  uVar3 = 0;
  uVar5 = 0x80000000;
  while( true ) {
    if ((((uint)uVar5 & uVar2) != 0) &&
       (uVar3 = uVar3 ^ (uint)param_1, ((uint)uVar5 - 1 & uVar2) == 0)) break;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(param_1 >> 1) & 0x7fffffff;
    if ((param_1 & 1) != 0) {
      uVar4 = uVar4 ^ 0xedb88320;
    }
    param_1 = (uLong)uVar4;
  }
  return uVar3 ^ param_2;
}



/* ============================================================ */
/* Function: _crc32_combine_gen64 @ 000040c0 */

ulong _crc32_combine_gen64(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1 == 0) {
    return 0x80000000;
  }
  uVar3 = 3;
  uVar4 = 0x80000000;
  do {
    if ((param_1 & 1) != 0) {
      uVar6 = 0x80000000;
      uVar2 = 0;
      uVar5 = uVar4;
      while( true ) {
        uVar4 = uVar2;
        if ((((uint)uVar6 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) != 0) &&
           (uVar4 = (ulong)((uint)uVar4 ^ (uint)uVar5),
           ((uint)uVar6 - 1 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) == 0)) break;
        uVar6 = uVar6 >> 1;
        uVar1 = (uint)(uVar5 >> 1);
        if ((uVar5 & 1) != 0) {
          uVar1 = uVar1 ^ 0xedb88320;
        }
        uVar5 = (ulong)uVar1;
        uVar2 = uVar4;
      }
    }
    param_1 = (long)param_1 >> 1;
    uVar3 = uVar3 + 1;
  } while (param_1 != 0);
  return uVar4;
}



/* ============================================================ */
/* Function: _crc32_combine_gen @ 00004150 */

ulong _crc32_combine_gen(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1 == 0) {
    return 0x80000000;
  }
  uVar3 = 3;
  uVar4 = 0x80000000;
  do {
    if ((param_1 & 1) != 0) {
      uVar6 = 0x80000000;
      uVar2 = 0;
      uVar5 = uVar4;
      while( true ) {
        uVar4 = uVar2;
        if ((((uint)uVar6 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) != 0) &&
           (uVar4 = (ulong)((uint)uVar4 ^ (uint)uVar5),
           ((uint)uVar6 - 1 & *(uint *)(&_x2n_table + (ulong)(uVar3 & 0x1f) * 4)) == 0)) break;
        uVar6 = uVar6 >> 1;
        uVar1 = (uint)(uVar5 >> 1);
        if ((uVar5 & 1) != 0) {
          uVar1 = uVar1 ^ 0xedb88320;
        }
        uVar5 = (ulong)uVar1;
        uVar2 = uVar4;
      }
    }
    param_1 = (long)param_1 >> 1;
    uVar3 = uVar3 + 1;
  } while (param_1 != 0);
  return uVar4;
}



/* ============================================================ */
/* Function: _crc32_combine_op @ 000041e0 */

ulong _crc32_combine_op(ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar1 = 0;
  uVar2 = 0x80000000;
  do {
    if (((uint)uVar2 & param_3) != 0) {
      uVar1 = uVar1 ^ (uint)param_1;
      if (((uint)uVar2 - 1 & param_3) == 0) {
        return uVar1 ^ param_2;
      }
    }
    uVar2 = uVar2 >> 1;
    uVar3 = (uint)(param_1 >> 1) & 0x7fffffff;
    if ((param_1 & 1) != 0) {
      uVar3 = uVar3 ^ 0xedb88320;
    }
    param_1 = (ulong)uVar3;
  } while( true );
}



/* ============================================================ */
/* Function: _deflateInit_ @ 0000422c */

int _deflateInit_(z_streamp strm,int level,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = _deflateInit2_(strm,level,8,0xf,8,0,version,stream_size);
  return iVar1;
}



/* ============================================================ */
/* Function: _deflateInit2_ @ 00004248 */

int _deflateInit2_(z_streamp strm,int level,int method,int windowBits,int memLevel,int strategy,
                  char *version,int stream_size)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uInt uVar6;
  int iVar7;
  internal_state *piVar8;
  voidpf pvVar9;
  void *pvVar10;
  size_t sVar11;
  code *pcVar12;
  free_func pfVar13;
  
  if (version == (char *)0x0) {
    iVar7 = -6;
  }
  else {
    iVar7 = -6;
    if ((stream_size == 0x70) && (*version == '1')) {
      if (strm != (z_streamp)0x0) {
        strm->msg = (char *)0x0;
        pcVar12 = strm->zalloc;
        if (pcVar12 == (alloc_func)0x0) {
          pcVar12 = _zcalloc;
          strm->zalloc = _zcalloc;
          strm->opaque = (voidpf)0x0;
          pfVar13 = strm->zfree;
        }
        else {
          pfVar13 = strm->zfree;
        }
        if (pfVar13 == (free_func)0x0) {
          strm->zfree = _zcfree;
        }
        uVar2 = 6;
        if (level != -1) {
          uVar2 = level;
        }
        uVar4 = windowBits - 0x10;
        if (windowBits < 0x10) {
          uVar4 = windowBits;
        }
        iVar7 = 1;
        if (0xf < windowBits) {
          iVar7 = 2;
        }
        if ((windowBits & 0x80000000U) != 0) {
          uVar4 = -windowBits;
          iVar7 = 0;
        }
        if (4 < (uint)strategy) {
          return -2;
        }
        if (9 < uVar2) {
          return -2;
        }
        if (method != 8) {
          return -2;
        }
        if (8 < memLevel - 1U) {
          return -2;
        }
        if ((uVar4 & 0xfffffff8) != 8) {
          return -2;
        }
        if ((uVar4 != 8) || (iVar7 == 1)) {
          uVar3 = 9;
          if (uVar4 != 8) {
            uVar3 = uVar4;
          }
          piVar8 = (*pcVar12)(strm->opaque,1,0x1740);
          if (piVar8 != (internal_state *)0x0) {
            strm->state = piVar8;
            piVar8[2].dummy = 0x2a;
            piVar8[0xc].dummy = iVar7;
            uVar6 = 1 << (ulong)(uVar3 & 0x1f);
            piVar8[0x14].dummy = uVar6;
            piVar8[0x15].dummy = uVar3;
            piVar8[0x16].dummy = uVar6 - 1;
            iVar7 = 1 << (ulong)(memLevel + 7U & 0x1f);
            piVar8[0x21].dummy = iVar7;
            piVar8[0x22].dummy = memLevel + 7U;
            *(z_streamp *)piVar8 = strm;
            *(undefined8 *)(piVar8 + 0xe) = 0;
            piVar8[0x23].dummy = iVar7 + -1;
            piVar8[0x24].dummy = (memLevel + 9U & 0xff) / 3;
            pvVar9 = (*strm->zalloc)(strm->opaque,uVar6,2);
            *(voidpf *)(piVar8 + 0x18) = pvVar9;
            pvVar9 = (*strm->zalloc)(strm->opaque,piVar8[0x14].dummy,2);
            *(voidpf *)(piVar8 + 0x1c) = pvVar9;
            pvVar9 = (*strm->zalloc)(strm->opaque,piVar8[0x21].dummy,2);
            *(voidpf *)(piVar8 + 0x1e) = pvVar9;
            *(undefined8 *)(piVar8 + 0x5ce) = 0;
            uVar6 = 1 << (ulong)(memLevel + 6U & 0x1f);
            piVar8[0x5c2].dummy = uVar6;
            pvVar9 = (*strm->zalloc)(strm->opaque,uVar6,4);
            uVar4 = piVar8[0x5c2].dummy;
            *(voidpf *)(piVar8 + 4) = pvVar9;
            *(ulong *)(piVar8 + 6) = (ulong)uVar4 << 2;
            if ((((*(long *)(piVar8 + 0x18) != 0) && (*(long *)(piVar8 + 0x1c) != 0)) &&
                (pvVar9 != (voidpf)0x0)) && (*(long *)(piVar8 + 0x1e) != 0)) {
              *(ulong *)(piVar8 + 0x5c0) = (long)pvVar9 + (ulong)uVar4;
              piVar8[0x5c4].dummy = uVar4 * 3 + -3;
              piVar8[0x31].dummy = uVar2;
              piVar8[0x32].dummy = strategy;
              *(undefined1 *)&piVar8[0x12].dummy = 8;
              iVar7 = _deflateResetKeep(strm);
              if (iVar7 != 0) {
                return iVar7;
              }
              piVar8 = strm->state;
              *(ulong *)(piVar8 + 0x1a) = (ulong)(uint)piVar8[0x14].dummy << 1;
              pvVar10 = *(void **)(piVar8 + 0x1e);
              sVar11 = (ulong)(piVar8[0x21].dummy - 1) * 2;
              *(undefined2 *)((long)pvVar10 + sVar11) = 0;
              _bzero(pvVar10,sVar11);
              lVar1 = (long)piVar8[0x31].dummy * 0x10;
              uVar5 = *(ushort *)(&DAT_00014012 + lVar1);
              piVar8[0x2f].dummy = (uint)*(ushort *)(&DAT_00014016 + lVar1);
              piVar8[0x30].dummy = (uint)uVar5;
              uVar5 = *(ushort *)(&DAT_00014014 + lVar1);
              piVar8[0x33].dummy = (uint)*(ushort *)(&_configuration_table + lVar1);
              piVar8[0x34].dummy = (uint)uVar5;
              *(undefined8 *)(piVar8 + 0x26) = 0;
              piVar8[0x5cb].dummy = 0;
              *(undefined8 *)(piVar8 + 0x2d) = 0x200000000;
              piVar8[0x28].dummy = 2;
              *(undefined8 *)(piVar8 + 0x2a) = 0;
              piVar8[0x20].dummy = 0;
              return 0;
            }
            piVar8[2].dummy = 0x29a;
            strm->msg = "insufficient memory";
            _deflateEnd(strm);
          }
          return -4;
        }
      }
      iVar7 = -2;
    }
  }
  return iVar7;
}



/* ============================================================ */
/* Function: _deflateEnd @ 00004534 */

int _deflateEnd(z_streamp strm)

{
  int iVar1;
  internal_state *address;
  int iVar2;
  
  if (((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
       (strm->zfree != (free_func)0x0)) &&
      ((address = strm->state, address != (internal_state *)0x0 && (*(z_streamp *)address == strm)))
      ) && ((iVar1 = address[2].dummy,
            iVar1 - 0x39U < 0x39 &&
            (1L << ((ulong)(iVar1 - 0x39U) & 0x3f) & 0x100400400011001U) != 0 ||
            ((iVar1 == 0x29a || (iVar1 == 0x2a)))))) {
    if (*(voidpf *)(address + 4) != (voidpf)0x0) {
      (*strm->zfree)(strm->opaque,*(voidpf *)(address + 4));
      address = strm->state;
    }
    if (*(voidpf *)(address + 0x1e) != (voidpf)0x0) {
      (*strm->zfree)(strm->opaque,*(voidpf *)(address + 0x1e));
      address = strm->state;
    }
    if (*(voidpf *)(address + 0x1c) != (voidpf)0x0) {
      (*strm->zfree)(strm->opaque,*(voidpf *)(address + 0x1c));
      address = strm->state;
    }
    if (*(voidpf *)(address + 0x18) != (voidpf)0x0) {
      (*strm->zfree)(strm->opaque,*(voidpf *)(address + 0x18));
      address = strm->state;
    }
    (*strm->zfree)(strm->opaque,address);
    strm->state = (internal_state *)0x0;
    iVar2 = -3;
    if (iVar1 != 0x71) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return -2;
}



/* ============================================================ */
/* Function: _deflateReset @ 00004644 */

int _deflateReset(z_streamp strm)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  internal_state *piVar6;
  
  iVar3 = _deflateResetKeep();
  if (iVar3 != 0) {
    return iVar3;
  }
  piVar6 = strm->state;
  *(ulong *)(piVar6 + 0x1a) = (ulong)(uint)piVar6[0x14].dummy << 1;
  pvVar4 = *(void **)(piVar6 + 0x1e);
  sVar5 = (ulong)(piVar6[0x21].dummy - 1) * 2;
  *(undefined2 *)((long)pvVar4 + sVar5) = 0;
  _bzero(pvVar4,sVar5);
  lVar1 = (long)piVar6[0x31].dummy * 0x10;
  uVar2 = *(ushort *)(&DAT_00014012 + lVar1);
  piVar6[0x2f].dummy = (uint)*(ushort *)(&DAT_00014016 + lVar1);
  piVar6[0x30].dummy = (uint)uVar2;
  uVar2 = *(ushort *)(&DAT_00014014 + lVar1);
  piVar6[0x33].dummy = (uint)*(ushort *)(&_configuration_table + lVar1);
  piVar6[0x34].dummy = (uint)uVar2;
  *(undefined8 *)(piVar6 + 0x26) = 0;
  piVar6[0x5cb].dummy = 0;
  *(undefined8 *)(piVar6 + 0x2d) = 0x200000000;
  piVar6[0x28].dummy = 2;
  *(undefined8 *)(piVar6 + 0x2a) = 0;
  piVar6[0x20].dummy = 0;
  return iVar3;
}



/* ============================================================ */
/* Function: _deflateSetDictionary @ 000046f4 */

int _deflateSetDictionary(z_streamp strm,Bytef *dictionary,uInt dictLength)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uInt uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uLong uVar10;
  void *pvVar11;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  internal_state *piVar15;
  uint uVar16;
  Bytef *pBVar17;
  
  if (((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
       (strm->zfree == (free_func)0x0)) ||
      ((((piVar15 = strm->state, piVar15 == (internal_state *)0x0 || (*(z_streamp *)piVar15 != strm)
         ) || ((iVar9 = piVar15[2].dummy,
               0x38 < iVar9 - 0x39U ||
               (1L << ((ulong)(iVar9 - 0x39U) & 0x3f) & 0x100400400011001U) == 0 &&
               ((iVar9 != 0x29a && (iVar9 != 0x2a)))))) || (dictionary == (Bytef *)0x0)))) ||
     ((iVar4 = piVar15[0xc].dummy, iVar4 == 2 ||
      (((iVar9 != 0x2a && (iVar4 == 1)) || (piVar15[0x2d].dummy != 0)))))) {
    iVar9 = -2;
  }
  else {
    if (iVar4 == 1) {
      uVar10 = _adler32(strm->adler,dictionary,dictLength);
      strm->adler = uVar10;
    }
    piVar15[0xc].dummy = 0;
    uVar16 = dictLength;
    if ((uint)piVar15[0x14].dummy <= dictLength) {
      uVar16 = piVar15[0x14].dummy;
      if (iVar4 == 0) {
        pvVar11 = *(void **)(piVar15 + 0x1e);
        sVar12 = (ulong)(piVar15[0x21].dummy - 1) * 2;
        *(undefined2 *)((long)pvVar11 + sVar12) = 0;
        _bzero(pvVar11,sVar12);
        piVar15[0x2b].dummy = 0;
        *(undefined8 *)(piVar15 + 0x26) = 0;
        piVar15[0x5cb].dummy = 0;
        uVar16 = piVar15[0x14].dummy;
      }
      dictionary = dictionary + (dictLength - uVar16);
    }
    uVar5 = strm->avail_in;
    pBVar17 = strm->next_in;
    strm->avail_in = uVar16;
    strm->next_in = dictionary;
    _fill_window(piVar15);
    uVar16 = piVar15[0x2b].dummy;
    uVar6 = piVar15[0x2d].dummy;
    while (2 < uVar6) {
      iVar9 = uVar6 - 2;
      uVar6 = piVar15[0x23].dummy;
      uVar1 = piVar15[0x24].dummy;
      lVar13 = *(long *)(piVar15 + 0x18);
      lVar2 = *(long *)(piVar15 + 0x1c);
      lVar3 = *(long *)(piVar15 + 0x1e);
      uVar7 = piVar15[0x16].dummy;
      uVar14 = (ulong)(uint)piVar15[0x20].dummy;
      do {
        uVar8 = ((int)uVar14 << (ulong)(uVar1 & 0x1f) ^
                (uint)*(byte *)(lVar13 + (ulong)(uVar16 + 2))) & uVar6;
        uVar14 = (ulong)uVar8;
        piVar15[0x20].dummy = uVar8;
        *(undefined2 *)(lVar2 + (ulong)(uVar7 & uVar16) * 2) = *(undefined2 *)(lVar3 + uVar14 * 2);
        *(short *)(lVar3 + uVar14 * 2) = (short)uVar16;
        uVar16 = uVar16 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      piVar15[0x2b].dummy = uVar16;
      piVar15[0x2d].dummy = 2;
      _fill_window(piVar15);
      uVar16 = piVar15[0x2b].dummy;
      uVar6 = piVar15[0x2d].dummy;
    }
    iVar9 = 0;
    piVar15[0x2a].dummy = 0;
    piVar15[0x2b].dummy = uVar16 + uVar6;
    *(ulong *)(piVar15 + 0x26) = (ulong)(uVar16 + uVar6);
    piVar15[0x5cb].dummy = uVar6;
    *(undefined8 *)(piVar15 + 0x2d) = 0x200000000;
    piVar15[0x28].dummy = 2;
    strm->next_in = pBVar17;
    strm->avail_in = uVar5;
    piVar15[0xc].dummy = iVar4;
  }
  return iVar9;
}



/* ============================================================ */
/* Function: _fill_window @ 00004904 */

void _fill_window(long *param_1)

{
  Bytef *buf;
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  short sVar8;
  uLong uVar9;
  int iVar10;
  size_t sVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ushort *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ushort *puVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  long *plVar23;
  uint uVar24;
  
  uVar5 = *(uint *)(param_1 + 10);
  uVar22 = (ulong)uVar5;
  uVar12 = *(uint *)((long)param_1 + 0xb4);
  uVar13 = uVar22;
  do {
    uVar24 = *(uint *)((long)param_1 + 0xac);
    uVar21 = ((int)param_1[0xd] - uVar12) - uVar24;
    if ((uVar5 - 0x106) + (int)uVar13 <= uVar24) {
      _memcpy((void *)param_1[0xc],(void *)(param_1[0xc] + uVar22),(ulong)(uVar5 - uVar21));
      uVar24 = (int)*(undefined8 *)((long)param_1 + 0xac) - uVar5;
      *(ulong *)((long)param_1 + 0xac) =
           CONCAT44((int)((ulong)*(undefined8 *)((long)param_1 + 0xac) >> 0x20) - uVar5,uVar24);
      param_1[0x13] = param_1[0x13] - uVar22;
      if (uVar24 < *(uint *)((long)param_1 + 0x172c)) {
        *(uint *)((long)param_1 + 0x172c) = uVar24;
      }
      uVar12 = *(uint *)(param_1 + 10);
      uVar13 = (ulong)uVar12;
      uVar6 = *(uint *)((long)param_1 + 0x84);
      uVar14 = (ulong)uVar6;
      puVar15 = (ushort *)(param_1[0xf] + uVar14 * 2);
      sVar8 = (short)uVar12;
      if (uVar6 - 1 == 0) {
LAB_00004a00:
        do {
          puVar15 = puVar15 + -1;
          uVar1 = 0;
          if (uVar12 <= *puVar15) {
            uVar1 = *puVar15 - sVar8;
          }
          *puVar15 = uVar1;
          uVar6 = (int)uVar14 - 1;
          uVar14 = (ulong)uVar6;
        } while (uVar6 != 0);
      }
      else {
        uVar20 = (ulong)(uVar6 - 1) + 1;
        uVar17 = uVar20 & 0x1fffffffe;
        uVar14 = (ulong)(uVar6 - (int)uVar17);
        puVar19 = puVar15 + -1;
        uVar18 = uVar17;
        do {
          uVar1 = 0;
          if (uVar12 <= *puVar19) {
            uVar1 = *puVar19 - sVar8;
          }
          uVar2 = 0;
          if (uVar12 <= puVar19[-1]) {
            uVar2 = puVar19[-1] - sVar8;
          }
          *puVar19 = uVar1;
          puVar19[-1] = uVar2;
          puVar19 = puVar19 + -2;
          uVar18 = uVar18 - 2;
        } while (uVar18 != 0);
        puVar15 = puVar15 + -uVar17;
        if (uVar20 != uVar17) goto LAB_00004a00;
      }
      puVar15 = (ushort *)(param_1[0xe] + uVar13 * 2);
      if (uVar12 - 1 == 0) {
LAB_00004a84:
        do {
          puVar15 = puVar15 + -1;
          uVar1 = 0;
          if (uVar12 <= *puVar15) {
            uVar1 = *puVar15 - sVar8;
          }
          *puVar15 = uVar1;
          uVar6 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar6;
        } while (uVar6 != 0);
      }
      else {
        uVar14 = (ulong)(uVar12 - 1) + 1;
        uVar18 = uVar14 & 0x1fffffffe;
        uVar13 = (ulong)(uVar12 - (int)uVar18);
        puVar19 = puVar15 + -1;
        uVar20 = uVar18;
        do {
          uVar1 = 0;
          if (uVar12 <= *puVar19) {
            uVar1 = *puVar19 - sVar8;
          }
          uVar2 = 0;
          if (uVar12 <= puVar19[-1]) {
            uVar2 = puVar19[-1] - sVar8;
          }
          *puVar19 = uVar1;
          puVar19[-1] = uVar2;
          puVar19 = puVar19 + -2;
          uVar20 = uVar20 - 2;
        } while (uVar20 != 0);
        puVar15 = puVar15 + -uVar18;
        if (uVar14 != uVar18) goto LAB_00004a84;
      }
      uVar21 = uVar21 + uVar5;
    }
    plVar23 = (long *)*param_1;
    uVar6 = *(uint *)(plVar23 + 1);
    if (uVar6 == 0) {
LAB_00004bf8:
      uVar22 = param_1[0x2e7];
      uVar14 = param_1[0xd];
      uVar13 = uVar14 - uVar22;
      if (uVar22 <= uVar14 && uVar13 != 0) {
        uVar20 = (ulong)*(uint *)((long)param_1 + 0xb4) + (ulong)*(uint *)((long)param_1 + 0xac);
        if (uVar22 < uVar20) {
          sVar11 = uVar14 - uVar20;
          if (0x101 < sVar11) {
            sVar11 = 0x102;
          }
          _bzero((void *)(param_1[0xc] + uVar20),sVar11);
          lVar16 = sVar11 + uVar20;
        }
        else {
          uVar14 = (uVar20 + 0x102) - uVar22;
          if (uVar20 + 0x102 < uVar22 || uVar14 == 0) {
            return;
          }
          if (uVar14 <= uVar13) {
            uVar13 = uVar14;
          }
          _bzero((void *)(param_1[0xc] + uVar22),uVar13 & 0xffffffff);
          lVar16 = param_1[0x2e7] + uVar13;
        }
        param_1[0x2e7] = lVar16;
      }
      return;
    }
    uVar12 = *(uint *)((long)param_1 + 0xb4);
    if (uVar6 <= uVar21) {
      uVar21 = uVar6;
    }
    if (uVar21 != 0) {
      buf = (Bytef *)(param_1[0xc] + (ulong)uVar24 + (ulong)uVar12);
      *(uint *)(plVar23 + 1) = uVar6 - uVar21;
      uVar13 = (ulong)uVar21;
      _memcpy(buf,(void *)*plVar23,uVar13);
      if (*(int *)(plVar23[7] + 0x30) == 2) {
        uVar9 = _crc32(plVar23[0xc],buf,uVar21);
LAB_00004b20:
        plVar23[0xc] = uVar9;
      }
      else if (*(int *)(plVar23[7] + 0x30) == 1) {
        uVar9 = _adler32(plVar23[0xc],buf,uVar21);
        goto LAB_00004b20;
      }
      *plVar23 = *plVar23 + uVar13;
      plVar23[2] = plVar23[2] + uVar13;
      uVar12 = *(uint *)((long)param_1 + 0xb4);
    }
    uVar12 = uVar12 + uVar21;
    *(uint *)((long)param_1 + 0xb4) = uVar12;
    iVar10 = *(int *)((long)param_1 + 0x172c);
    if (2 < iVar10 + uVar12) {
      uVar21 = *(int *)((long)param_1 + 0xac) - iVar10;
      lVar16 = param_1[0xc];
      bVar7 = *(byte *)(lVar16 + (ulong)uVar21);
      *(uint *)(param_1 + 0x10) = (uint)bVar7;
      uVar6 = *(uint *)((long)param_1 + 0x8c);
      uVar3 = *(uint *)(param_1 + 0x12);
      uVar24 = ((uint)bVar7 << (ulong)(uVar3 & 0x1f) ^ (uint)*(byte *)(lVar16 + (ulong)(uVar21 + 1))
               ) & uVar6;
      uVar13 = (ulong)uVar24;
      *(uint *)(param_1 + 0x10) = uVar24;
      do {
        if (iVar10 == 0) break;
        uVar24 = ((int)uVar13 << (ulong)(uVar3 & 0x1f) ^
                 (uint)*(byte *)(lVar16 + (ulong)(uVar21 + 2))) & uVar6;
        uVar13 = (ulong)uVar24;
        *(uint *)(param_1 + 0x10) = uVar24;
        lVar4 = param_1[0xf];
        *(undefined2 *)(param_1[0xe] + (ulong)(*(uint *)(param_1 + 0xb) & uVar21) * 2) =
             *(undefined2 *)(lVar4 + uVar13 * 2);
        *(short *)(lVar4 + uVar13 * 2) = (short)uVar21;
        uVar21 = uVar21 + 1;
        iVar10 = iVar10 + -1;
        *(int *)((long)param_1 + 0x172c) = iVar10;
      } while (2 < uVar12 + iVar10);
    }
    if ((0x105 < uVar12) || (*(int *)(*param_1 + 8) == 0)) goto LAB_00004bf8;
    uVar13 = (ulong)*(uint *)(param_1 + 10);
  } while( true );
}



/* ============================================================ */
/* Function: _deflateGetDictionary @ 00004c90 */

undefined8 _deflateGetDictionary(long param_1,void *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if ((((param_1 == 0) || (*(long *)(param_1 + 0x40) == 0)) || (*(long *)(param_1 + 0x48) == 0)) ||
     (plVar5 = *(long **)(param_1 + 0x38), plVar5 == (long *)0x0)) {
    return 0xfffffffe;
  }
  if (*plVar5 == param_1) {
    iVar3 = (int)plVar5[1];
    if (((0x38 < iVar3 - 0x39U || (1L << ((ulong)(iVar3 - 0x39U) & 0x3f) & 0x100400400011001U) == 0)
        && (iVar3 != 0x29a)) && (iVar3 != 0x2a)) {
      return 0xfffffffe;
    }
    uVar1 = *(uint *)((long)plVar5 + 0xb4) + *(uint *)((long)plVar5 + 0xac);
    uVar2 = *(uint *)(plVar5 + 10);
    if (uVar1 <= *(uint *)(plVar5 + 10)) {
      uVar2 = uVar1;
    }
    if ((param_2 != (void *)0x0) && (uVar2 != 0)) {
      _memcpy(param_2,(void *)((plVar5[0xc] + (ulong)*(uint *)((long)plVar5 + 0xac) +
                               (ulong)*(uint *)((long)plVar5 + 0xb4)) - (ulong)uVar2),(ulong)uVar2);
    }
    uVar4 = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar2;
      return uVar4;
    }
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}



/* ============================================================ */
/* Function: _deflateResetKeep @ 00004d80 */

undefined8 _deflateResetKeep(long param_1)

{
  uLong uVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  
  if (((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) && (*(long *)(param_1 + 0x48) != 0)) &&
      ((plVar4 = *(long **)(param_1 + 0x38), plVar4 != (long *)0x0 && (*plVar4 == param_1)))) &&
     ((iVar2 = (int)plVar4[1],
      iVar2 - 0x39U < 0x39 && (1L << ((ulong)(iVar2 - 0x39U) & 0x3f) & 0x100400400011001U) != 0 ||
      ((iVar2 == 0x29a || (iVar2 == 0x2a)))))) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x58) = 2;
    plVar4[4] = plVar4[2];
    plVar4[5] = 0;
    iVar2 = (int)plVar4[6];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      *(int *)(plVar4 + 6) = iVar2;
    }
    uVar3 = 0x39;
    if (iVar2 != 2) {
      uVar3 = 0x2a;
    }
    *(undefined4 *)(plVar4 + 1) = uVar3;
    if (iVar2 != 2) {
      uVar1 = _adler32(0,(Bytef *)0x0,0);
    }
    else {
      uVar1 = _crc32(0,(Bytef *)0x0,0);
    }
    *(uLong *)(param_1 + 0x60) = uVar1;
    *(undefined4 *)((long)plVar4 + 0x4c) = 0xfffffffe;
    __tr_init(plVar4);
    return 0;
  }
  return 0xfffffffe;
}



/* ============================================================ */
/* Function: _deflateSetHeader @ 00004e88 */

int _deflateSetHeader(z_streamp strm,gz_headerp head)

{
  int iVar1;
  internal_state *piVar2;
  
  if ((((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
        (strm->zfree != (free_func)0x0)) &&
       ((piVar2 = strm->state, piVar2 != (internal_state *)0x0 && (*(z_streamp *)piVar2 == strm))))
      && ((iVar1 = piVar2[2].dummy,
          iVar1 - 0x39U < 0x39 && (1L << ((ulong)(iVar1 - 0x39U) & 0x3f) & 0x100400400011001U) != 0
          || ((iVar1 == 0x29a || (iVar1 == 0x2a)))))) && (piVar2[0xc].dummy == 2)) {
    *(gz_headerp *)(piVar2 + 0xe) = head;
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _deflatePending @ 00004f10 */

undefined8 _deflatePending(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  long *plVar2;
  
  if (((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) && (*(long *)(param_1 + 0x48) != 0)) &&
      ((plVar2 = *(long **)(param_1 + 0x38), plVar2 != (long *)0x0 && (*plVar2 == param_1)))) &&
     ((iVar1 = (int)plVar2[1],
      iVar1 - 0x39U < 0x39 && (1L << ((ulong)(iVar1 - 0x39U) & 0x3f) & 0x100400400011001U) != 0 ||
      ((iVar1 == 0x29a || (iVar1 == 0x2a)))))) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (int)plVar2[5];
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)((long)plVar2 + 0x1734);
    }
    return 0;
  }
  return 0xfffffffe;
}



/* ============================================================ */
/* Function: _deflatePrime @ 00004fa4 */

int _deflatePrime(z_streamp strm,int bits,int value)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  internal_state *piVar4;
  
  if (((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
       (strm->zfree == (free_func)0x0)) ||
      ((piVar4 = strm->state, piVar4 == (internal_state *)0x0 || (*(z_streamp *)piVar4 != strm))))
     || ((iVar3 = piVar4[2].dummy,
         0x38 < iVar3 - 0x39U || (1L << ((ulong)(iVar3 - 0x39U) & 0x3f) & 0x100400400011001U) == 0
         && ((iVar3 != 0x29a && (iVar3 != 0x2a)))))) {
    iVar3 = -2;
  }
  else if (((uint)bits < 0x11) && (*(long *)(piVar4 + 8) + 2U <= *(ulong *)(piVar4 + 0x5c0))) {
    do {
      uVar2 = piVar4[0x5cd].dummy;
      uVar1 = bits;
      if ((int)(0x10 - uVar2) <= bits) {
        uVar1 = 0x10 - uVar2;
      }
      *(ushort *)&piVar4[0x5cc].dummy =
           (ushort)piVar4[0x5cc].dummy |
           (ushort)((value & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) << (ulong)(uVar2 & 0x1f));
      piVar4[0x5cd].dummy = uVar1 + uVar2;
      __tr_flush_bits(piVar4);
      iVar3 = 0;
      value = value >> (uVar1 & 0x1f);
      bits = bits - uVar1;
    } while (bits != 0);
  }
  else {
    iVar3 = -5;
  }
  return iVar3;
}



/* ============================================================ */
/* Function: _deflateParams @ 000050bc */

int _deflateParams(z_streamp strm,int level,int strategy)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  void *pvVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  ushort *puVar13;
  ulong uVar14;
  ulong uVar15;
  ushort *puVar16;
  ulong uVar17;
  internal_state *piVar18;
  
  if ((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
      (strm->zfree == (free_func)0x0)) || (piVar18 = strm->state, piVar18 == (internal_state *)0x0))
  {
    return -2;
  }
  if (*(z_streamp *)piVar18 != strm) {
    return -2;
  }
  iVar8 = piVar18[2].dummy;
  if (((0x38 < iVar8 - 0x39U || (1L << ((ulong)(iVar8 - 0x39U) & 0x3f) & 0x100400400011001U) == 0)
      && (iVar8 != 0x29a)) && (iVar8 != 0x2a)) {
    return -2;
  }
  uVar3 = 6;
  if (level != -1) {
    uVar3 = level;
  }
  if (4 < (uint)strategy) {
    return -2;
  }
  if (9 < uVar3) {
    return -2;
  }
  if (((piVar18[0x32].dummy != strategy) ||
      (*(long *)(&DAT_00014018 + (long)piVar18[0x31].dummy * 0x10) !=
       *(long *)(&DAT_00014018 + (ulong)uVar3 * 0x10))) && (piVar18[0x13].dummy != -2)) {
    iVar8 = _deflate(strm,5);
    if (iVar8 == -2) {
      return -2;
    }
    if ((strm->avail_in != 0) ||
       (((ulong)(uint)piVar18[0x2b].dummy - *(long *)(piVar18 + 0x26)) +
        (ulong)(uint)piVar18[0x2d].dummy != 0)) {
      return -5;
    }
  }
  if (piVar18[0x31].dummy == uVar3) goto LAB_0000537c;
  if ((piVar18[0x31].dummy == 0) && (piVar18[0x5ca].dummy != 0)) {
    if (piVar18[0x5ca].dummy == 1) {
      uVar4 = piVar18[0x14].dummy;
      uVar11 = (ulong)uVar4;
      uVar5 = piVar18[0x21].dummy;
      uVar12 = (ulong)uVar5;
      puVar13 = (ushort *)(*(long *)(piVar18 + 0x1e) + uVar12 * 2);
      sVar7 = (short)uVar4;
      if (uVar5 - 1 == 0) {
LAB_000052b4:
        do {
          puVar13 = puVar13 + -1;
          uVar6 = 0;
          if (uVar4 <= *puVar13) {
            uVar6 = *puVar13 - sVar7;
          }
          *puVar13 = uVar6;
          uVar5 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar5;
        } while (uVar5 != 0);
      }
      else {
        uVar17 = (ulong)(uVar5 - 1) + 1;
        uVar14 = uVar17 & 0x1fffffffe;
        uVar12 = (ulong)(uVar5 - (int)uVar14);
        puVar16 = puVar13 + -1;
        uVar15 = uVar14;
        do {
          uVar6 = 0;
          if (uVar4 <= *puVar16) {
            uVar6 = *puVar16 - sVar7;
          }
          uVar2 = 0;
          if (uVar4 <= puVar16[-1]) {
            uVar2 = puVar16[-1] - sVar7;
          }
          *puVar16 = uVar6;
          puVar16[-1] = uVar2;
          puVar16 = puVar16 + -2;
          uVar15 = uVar15 - 2;
        } while (uVar15 != 0);
        puVar13 = puVar13 + -uVar14;
        if (uVar17 != uVar14) goto LAB_000052b4;
      }
      puVar13 = (ushort *)(*(long *)(piVar18 + 0x1c) + uVar11 * 2);
      if (uVar4 - 1 != 0) {
        uVar12 = (ulong)(uVar4 - 1) + 1;
        uVar15 = uVar12 & 0x1fffffffe;
        uVar11 = (ulong)(uVar4 - (int)uVar15);
        puVar16 = puVar13 + -1;
        uVar17 = uVar15;
        do {
          uVar6 = 0;
          if (uVar4 <= *puVar16) {
            uVar6 = *puVar16 - sVar7;
          }
          uVar2 = 0;
          if (uVar4 <= puVar16[-1]) {
            uVar2 = puVar16[-1] - sVar7;
          }
          *puVar16 = uVar6;
          puVar16[-1] = uVar2;
          puVar16 = puVar16 + -2;
          uVar17 = uVar17 - 2;
        } while (uVar17 != 0);
        puVar13 = puVar13 + -uVar15;
        if (uVar12 == uVar15) goto LAB_00005350;
      }
      do {
        puVar13 = puVar13 + -1;
        uVar6 = 0;
        if (uVar4 <= *puVar13) {
          uVar6 = *puVar13 - sVar7;
        }
        *puVar13 = uVar6;
        uVar5 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar5;
      } while (uVar5 != 0);
    }
    else {
      pvVar9 = *(void **)(piVar18 + 0x1e);
      sVar10 = (ulong)(piVar18[0x21].dummy - 1) * 2;
      *(undefined2 *)((long)pvVar9 + sVar10) = 0;
      _bzero(pvVar9,sVar10);
    }
LAB_00005350:
    piVar18[0x5ca].dummy = 0;
  }
  piVar18[0x31].dummy = uVar3;
  lVar1 = (long)(int)uVar3 * 0x10;
  uVar6 = *(ushort *)(&DAT_00014012 + lVar1);
  piVar18[0x2f].dummy = (uint)*(ushort *)(&DAT_00014016 + lVar1);
  piVar18[0x30].dummy = (uint)uVar6;
  uVar6 = *(ushort *)(&DAT_00014014 + lVar1);
  piVar18[0x33].dummy = (uint)*(ushort *)(&_configuration_table + lVar1);
  piVar18[0x34].dummy = (uint)uVar6;
LAB_0000537c:
  piVar18[0x32].dummy = strategy;
  return 0;
}



/* ============================================================ */
/* Function: _deflate @ 00005394 */

int _deflate(z_streamp strm,int flush)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uInt uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  void *pvVar9;
  size_t sVar10;
  undefined1 uVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  ulong uVar15;
  uLong uVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  internal_state *piVar24;
  ulong uVar25;
  internal_state *piVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  
  if ((((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
        (strm->zfree == (free_func)0x0)) ||
       ((piVar24 = strm->state, piVar24 == (internal_state *)0x0 || (*(z_streamp *)piVar24 != strm))
       )) || ((iVar18 = piVar24[2].dummy,
              0x38 < iVar18 - 0x39U ||
              (1L << ((ulong)(iVar18 - 0x39U) & 0x3f) & 0x100400400011001U) == 0 &&
              ((iVar18 != 0x29a && (iVar18 != 0x2a)))))) || (5 < (uint)flush)) {
    return -2;
  }
  if (((strm->next_out == (Bytef *)0x0) ||
      ((uVar4 = strm->avail_in, uVar4 != 0 && (strm->next_in == (Bytef *)0x0)))) ||
     ((flush != 4 && (iVar18 == 0x29a)))) {
    strm->msg = "stream error";
    return -2;
  }
  if (strm->avail_out == 0) {
code_r0x000055b0:
    strm->msg = "buffer error";
    return -5;
  }
  iVar22 = piVar24[0x13].dummy;
  piVar24[0x13].dummy = flush;
  if (*(long *)(piVar24 + 10) == 0) {
    if (uVar4 == 0) {
      lVar12 = 0;
      iVar23 = 9;
      iVar3 = iVar23;
      if (flush < 5) {
        iVar3 = 0;
      }
      if (iVar22 < 5) {
        iVar23 = 0;
      }
      if ((flush != 4) && (flush * 2 - iVar3 <= iVar22 * 2 - iVar23)) goto code_r0x000055b0;
    }
    else {
      lVar12 = 0;
    }
  }
  else {
    __tr_flush_bits(piVar24);
    lVar12 = *(long *)(piVar24 + 10);
    uVar17 = strm->avail_out;
    uVar8 = uVar17;
    if ((uint)lVar12 <= uVar17) {
      uVar8 = (uint)lVar12;
    }
    if (uVar8 != 0) {
      uVar25 = (ulong)uVar8;
      _memcpy(strm->next_out,*(void **)(piVar24 + 8),uVar25);
      strm->next_out = strm->next_out + uVar25;
      *(ulong *)(piVar24 + 8) = *(long *)(piVar24 + 8) + uVar25;
      strm->total_out = strm->total_out + uVar25;
      uVar17 = strm->avail_out - uVar8;
      strm->avail_out = uVar17;
      lVar12 = *(long *)(piVar24 + 10) - uVar25;
      *(long *)(piVar24 + 10) = lVar12;
      if (lVar12 == 0) {
        *(undefined8 *)(piVar24 + 8) = *(undefined8 *)(piVar24 + 4);
      }
    }
    if (uVar17 == 0) goto LAB_00006a84;
    iVar18 = piVar24[2].dummy;
  }
  if (iVar18 == 0x2a) {
    if (piVar24[0xc].dummy == 0) {
      piVar24[2].dummy = 0x71;
    }
    else {
      if (piVar24[0x32].dummy < 2) {
        iVar18 = piVar24[0x31].dummy;
        uVar8 = 0x80;
        if (iVar18 != 6) {
          uVar8 = 0xc0;
        }
        uVar17 = 0x40;
        if (5 < iVar18) {
          uVar17 = uVar8;
        }
        uVar8 = 0;
        if (1 < iVar18) {
          uVar8 = uVar17;
        }
      }
      else {
        uVar8 = 0;
      }
      uVar8 = uVar8 | piVar24[0x15].dummy * 0x1000 - 0x7800U;
      if (piVar24[0x2b].dummy != 0) {
        uVar8 = uVar8 | 0x20;
      }
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar8 >> 8);
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(byte *)(*(long *)(piVar24 + 4) + lVar12) =
           ((byte)uVar8 + (char)(uVar8 / 0x1f) * -0x1f | (byte)uVar8) ^ 0x1f;
      if (piVar24[0x2b].dummy != 0) {
        uVar16 = strm->adler;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x18);
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x10);
        uVar16 = strm->adler;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 8);
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar16;
      }
      uVar16 = _adler32(0,(Bytef *)0x0,0);
      strm->adler = uVar16;
      piVar24[2].dummy = 0x71;
      piVar26 = strm->state;
      __tr_flush_bits(piVar26);
      uVar8 = strm->avail_out;
      if ((uint)piVar26[10].dummy <= strm->avail_out) {
        uVar8 = piVar26[10].dummy;
      }
      if (uVar8 != 0) {
        uVar25 = (ulong)uVar8;
        _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
        strm->next_out = strm->next_out + uVar25;
        *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
        strm->total_out = strm->total_out + uVar25;
        strm->avail_out = strm->avail_out - uVar8;
        lVar12 = *(long *)(piVar26 + 10);
        *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
        if (lVar12 - uVar25 == 0) {
          *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
        }
      }
      if (*(long *)(piVar24 + 10) != 0) goto LAB_00006a84;
      iVar18 = piVar24[2].dummy;
LAB_00005768:
      if (iVar18 != 0x39) {
LAB_00005ac4:
        switch(iVar18) {
        case 0x45:
          goto switchD_00005ae4_caseD_45;
        default:
          goto switchD_00005ae4_caseD_46;
        case 0x49:
          goto switchD_00005ae4_caseD_49;
        case 0x5b:
          goto switchD_00005ae4_caseD_5b;
        case 0x67:
          goto switchD_00005ae4_caseD_67;
        }
      }
      uVar16 = _crc32(0,(Bytef *)0x0,0);
      strm->adler = uVar16;
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0x1f;
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0x8b;
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 8;
      piVar13 = *(int **)(piVar24 + 0xe);
      if (piVar13 == (int *)0x0) {
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0;
        if (piVar24[0x31].dummy == 9) {
          uVar11 = 2;
        }
        else {
          uVar11 = 4;
          if (piVar24[0x32].dummy < 2 && 1 < piVar24[0x31].dummy) {
            uVar11 = 0;
          }
        }
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = uVar11;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = 0x13;
        piVar24[2].dummy = 0x71;
        piVar26 = strm->state;
        __tr_flush_bits(piVar26);
        uVar8 = strm->avail_out;
        if ((uint)piVar26[10].dummy <= strm->avail_out) {
          uVar8 = piVar26[10].dummy;
        }
        if (uVar8 != 0) {
          uVar25 = (ulong)uVar8;
          _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
          strm->next_out = strm->next_out + uVar25;
          *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
          strm->total_out = strm->total_out + uVar25;
          strm->avail_out = strm->avail_out - uVar8;
          lVar12 = *(long *)(piVar26 + 10);
          *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
          if (lVar12 - uVar25 == 0) {
            *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
          }
        }
        if (*(long *)(piVar24 + 10) != 0) goto LAB_00006a84;
        iVar18 = piVar24[2].dummy;
        goto LAB_00005ac4;
      }
      iVar18 = *piVar13;
      iVar22 = piVar13[0x11];
      lVar29 = *(long *)(piVar13 + 6);
      lVar19 = *(long *)(piVar13 + 10);
      lVar12 = *(long *)(piVar13 + 0xe);
      lVar20 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar20 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar20) =
           iVar18 != 0 | (iVar22 != 0) << 1 | (lVar29 != 0) << 2 | (lVar19 != 0) << 3 |
           (lVar12 != 0) << 4;
      uVar14 = *(undefined8 *)(*(long *)(piVar24 + 0xe) + 8);
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar14;
      uVar14 = *(undefined8 *)(*(long *)(piVar24 + 0xe) + 8);
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)((ulong)uVar14 >> 8);
      uVar14 = *(undefined8 *)(*(long *)(piVar24 + 0xe) + 8);
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)((ulong)uVar14 >> 0x10);
      uVar14 = *(undefined8 *)(*(long *)(piVar24 + 0xe) + 8);
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)((ulong)uVar14 >> 0x18);
      if (piVar24[0x31].dummy == 9) {
        uVar11 = 2;
      }
      else {
        uVar11 = 4;
        if (piVar24[0x32].dummy < 2 && 1 < piVar24[0x31].dummy) {
          uVar11 = 0;
        }
      }
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(undefined1 *)(*(long *)(piVar24 + 4) + lVar12) = uVar11;
      uVar5 = *(undefined4 *)(*(long *)(piVar24 + 0xe) + 0x14);
      lVar12 = *(long *)(piVar24 + 10);
      *(long *)(piVar24 + 10) = lVar12 + 1;
      *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar5;
      lVar12 = *(long *)(piVar24 + 0xe);
      if (*(long *)(lVar12 + 0x18) != 0) {
        uVar5 = *(undefined4 *)(lVar12 + 0x20);
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar5;
        uVar5 = *(undefined4 *)(*(long *)(piVar24 + 0xe) + 0x20);
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)((uint)uVar5 >> 8);
        lVar12 = *(long *)(piVar24 + 0xe);
      }
      if (*(int *)(lVar12 + 0x44) != 0) {
        uVar16 = _crc32(strm->adler,*(Bytef **)(piVar24 + 4),piVar24[10].dummy);
        strm->adler = uVar16;
      }
      *(undefined8 *)(piVar24 + 0x10) = 0;
      piVar24[2].dummy = 0x45;
switchD_00005ae4_caseD_45:
      lVar12 = *(long *)(*(long *)(piVar24 + 0xe) + 0x18);
      if (lVar12 != 0) {
        uVar28 = *(ulong *)(piVar24 + 10);
        lVar29 = *(long *)(piVar24 + 0x10);
        uVar25 = (ulong)((uint)*(ushort *)(*(long *)(piVar24 + 0xe) + 0x20) - (int)lVar29);
        uVar21 = *(ulong *)(piVar24 + 6);
        if (uVar21 < uVar28 + uVar25) {
          do {
            uVar21 = uVar21 - uVar28;
            uVar27 = uVar21 & 0xffffffff;
            _memcpy((void *)(*(long *)(piVar24 + 4) + uVar28),(void *)(lVar12 + lVar29),uVar27);
            uVar15 = *(ulong *)(piVar24 + 6);
            *(ulong *)(piVar24 + 10) = uVar15;
            if (uVar28 < uVar15 && *(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0) {
              uVar16 = _crc32(strm->adler,(Bytef *)(*(long *)(piVar24 + 4) + uVar28),
                              (int)uVar15 - (int)uVar28);
              strm->adler = uVar16;
            }
            *(ulong *)(piVar24 + 0x10) = *(long *)(piVar24 + 0x10) + uVar27;
            piVar26 = strm->state;
            __tr_flush_bits(piVar26);
            uVar8 = strm->avail_out;
            if ((uint)piVar26[10].dummy <= strm->avail_out) {
              uVar8 = piVar26[10].dummy;
            }
            if (uVar8 != 0) {
              uVar28 = (ulong)uVar8;
              _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar28);
              strm->next_out = strm->next_out + uVar28;
              *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar28;
              strm->total_out = strm->total_out + uVar28;
              strm->avail_out = strm->avail_out - uVar8;
              lVar12 = *(long *)(piVar26 + 10);
              *(ulong *)(piVar26 + 10) = lVar12 - uVar28;
              if (lVar12 - uVar28 == 0) {
                *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
              }
            }
            if (*(long *)(piVar24 + 10) != 0) goto LAB_00006a84;
            uVar28 = 0;
            uVar25 = (ulong)(uint)((int)uVar25 - (int)uVar21);
            uVar21 = *(ulong *)(piVar24 + 6);
            lVar29 = *(long *)(piVar24 + 0x10);
            lVar12 = *(long *)(*(long *)(piVar24 + 0xe) + 0x18);
          } while (uVar21 < uVar25);
          uVar28 = 0;
        }
        _memcpy((void *)(*(long *)(piVar24 + 4) + uVar28),(void *)(lVar12 + lVar29),uVar25);
        uVar25 = *(long *)(piVar24 + 10) + uVar25;
        *(ulong *)(piVar24 + 10) = uVar25;
        if ((uVar28 < uVar25) && (*(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0)) {
          uVar16 = _crc32(strm->adler,(Bytef *)(*(long *)(piVar24 + 4) + uVar28),
                          (int)uVar25 - (int)uVar28);
          strm->adler = uVar16;
        }
        *(undefined8 *)(piVar24 + 0x10) = 0;
      }
      piVar24[2].dummy = 0x49;
switchD_00005ae4_caseD_49:
      if (*(long *)(*(long *)(piVar24 + 0xe) + 0x28) != 0) {
        uVar25 = *(ulong *)(piVar24 + 10);
        uVar21 = uVar25;
        if (uVar25 != *(ulong *)(piVar24 + 6)) goto LAB_00005d58;
        while( true ) {
          if ((uVar25 < uVar21) && (*(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0)) {
            uVar16 = _crc32(strm->adler,(Bytef *)(*(long *)(piVar24 + 4) + uVar25),
                            (int)uVar21 - (int)uVar25);
            strm->adler = uVar16;
          }
          piVar26 = strm->state;
          __tr_flush_bits(piVar26);
          uVar8 = strm->avail_out;
          if ((uint)piVar26[10].dummy <= strm->avail_out) {
            uVar8 = piVar26[10].dummy;
          }
          if (uVar8 != 0) {
            uVar25 = (ulong)uVar8;
            _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
            strm->next_out = strm->next_out + uVar25;
            *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
            strm->total_out = strm->total_out + uVar25;
            strm->avail_out = strm->avail_out - uVar8;
            lVar12 = *(long *)(piVar26 + 10);
            *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
            if (lVar12 - uVar25 == 0) {
              *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
            }
          }
          if (*(long *)(piVar24 + 10) != 0) break;
          uVar21 = 0;
          uVar25 = 0;
LAB_00005d58:
          do {
            lVar12 = *(long *)(piVar24 + 0x10);
            lVar29 = *(long *)(*(long *)(piVar24 + 0xe) + 0x28);
            *(long *)(piVar24 + 0x10) = lVar12 + 1;
            cVar7 = *(char *)(lVar29 + lVar12);
            *(ulong *)(piVar24 + 10) = uVar21 + 1;
            *(char *)(*(long *)(piVar24 + 4) + uVar21) = cVar7;
            if (cVar7 == '\0') {
              if ((*(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0) &&
                 (uVar25 < *(ulong *)(piVar24 + 10))) {
                uVar16 = _crc32(strm->adler,(Bytef *)(*(long *)(piVar24 + 4) + uVar25),
                                (int)*(ulong *)(piVar24 + 10) - (int)uVar25);
                strm->adler = uVar16;
              }
              *(undefined8 *)(piVar24 + 0x10) = 0;
              goto LAB_00005db4;
            }
            uVar21 = *(ulong *)(piVar24 + 10);
          } while (uVar21 != *(ulong *)(piVar24 + 6));
        }
        goto LAB_00006a84;
      }
LAB_00005db4:
      piVar24[2].dummy = 0x5b;
switchD_00005ae4_caseD_5b:
      if (*(long *)(*(long *)(piVar24 + 0xe) + 0x38) != 0) {
        uVar25 = *(ulong *)(piVar24 + 10);
        uVar21 = uVar25;
        if (uVar25 != *(ulong *)(piVar24 + 6)) goto LAB_00005ea4;
        while( true ) {
          if ((uVar25 < uVar21) && (*(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0)) {
            uVar16 = _crc32(strm->adler,(Bytef *)(*(long *)(piVar24 + 4) + uVar25),
                            (int)uVar21 - (int)uVar25);
            strm->adler = uVar16;
          }
          piVar26 = strm->state;
          __tr_flush_bits(piVar26);
          uVar8 = strm->avail_out;
          if ((uint)piVar26[10].dummy <= strm->avail_out) {
            uVar8 = piVar26[10].dummy;
          }
          if (uVar8 != 0) {
            uVar25 = (ulong)uVar8;
            _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
            strm->next_out = strm->next_out + uVar25;
            *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
            strm->total_out = strm->total_out + uVar25;
            strm->avail_out = strm->avail_out - uVar8;
            lVar12 = *(long *)(piVar26 + 10);
            *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
            if (lVar12 - uVar25 == 0) {
              *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
            }
          }
          if (*(long *)(piVar24 + 10) != 0) break;
          uVar21 = 0;
          uVar25 = 0;
LAB_00005ea4:
          do {
            lVar12 = *(long *)(piVar24 + 0x10);
            lVar29 = *(long *)(*(long *)(piVar24 + 0xe) + 0x38);
            *(long *)(piVar24 + 0x10) = lVar12 + 1;
            cVar7 = *(char *)(lVar29 + lVar12);
            *(ulong *)(piVar24 + 10) = uVar21 + 1;
            *(char *)(*(long *)(piVar24 + 4) + uVar21) = cVar7;
            if (cVar7 == '\0') {
              if ((*(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0) &&
                 (uVar25 < *(ulong *)(piVar24 + 10))) {
                uVar16 = _crc32(strm->adler,(Bytef *)(*(long *)(piVar24 + 4) + uVar25),
                                (int)*(ulong *)(piVar24 + 10) - (int)uVar25);
                strm->adler = uVar16;
              }
              goto LAB_00005efc;
            }
            uVar21 = *(ulong *)(piVar24 + 10);
          } while (uVar21 != *(ulong *)(piVar24 + 6));
        }
        goto LAB_00006a84;
      }
LAB_00005efc:
      piVar24[2].dummy = 0x67;
switchD_00005ae4_caseD_67:
      if (*(int *)(*(long *)(piVar24 + 0xe) + 0x44) != 0) {
        lVar12 = *(long *)(piVar24 + 10);
        if (*(ulong *)(piVar24 + 6) < lVar12 + 2U) {
          piVar26 = strm->state;
          __tr_flush_bits(piVar26);
          uVar8 = strm->avail_out;
          if ((uint)piVar26[10].dummy <= strm->avail_out) {
            uVar8 = piVar26[10].dummy;
          }
          if (uVar8 != 0) {
            uVar25 = (ulong)uVar8;
            _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
            strm->next_out = strm->next_out + uVar25;
            *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
            strm->total_out = strm->total_out + uVar25;
            strm->avail_out = strm->avail_out - uVar8;
            lVar12 = *(long *)(piVar26 + 10);
            *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
            if (lVar12 - uVar25 == 0) {
              *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
            }
          }
          lVar12 = 0;
          if (*(long *)(piVar24 + 10) != 0) goto LAB_00006a84;
        }
        uVar16 = strm->adler;
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar16;
        uVar16 = strm->adler;
        lVar12 = *(long *)(piVar24 + 10);
        *(long *)(piVar24 + 10) = lVar12 + 1;
        *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 8);
        uVar16 = _crc32(0,(Bytef *)0x0,0);
        strm->adler = uVar16;
      }
      piVar24[2].dummy = 0x71;
      piVar26 = strm->state;
      __tr_flush_bits(piVar26);
      uVar8 = strm->avail_out;
      if ((uint)piVar26[10].dummy <= strm->avail_out) {
        uVar8 = piVar26[10].dummy;
      }
      if (uVar8 != 0) {
        uVar25 = (ulong)uVar8;
        _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
        strm->next_out = strm->next_out + uVar25;
        *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
        strm->total_out = strm->total_out + uVar25;
        strm->avail_out = strm->avail_out - uVar8;
        lVar12 = *(long *)(piVar26 + 10);
        *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
        if (lVar12 - uVar25 == 0) {
          *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
        }
      }
      if (*(long *)(piVar24 + 10) != 0) goto LAB_00006a84;
    }
switchD_00005ae4_caseD_46:
    if (strm->avail_in == 0) goto LAB_00006080;
  }
  else {
    if (iVar18 != 0x29a) goto LAB_00005768;
    if (strm->avail_in != 0) goto code_r0x000055b0;
LAB_00006080:
    if ((piVar24[0x2d].dummy == 0) && ((flush == 0 || (piVar24[2].dummy == 0x29a))))
    goto LAB_000066d0;
  }
  if (piVar24[0x31].dummy == 0) {
    uVar8 = _deflate_stored(piVar24,flush);
joined_r0x00006244:
    if ((uVar8 | 1) == 3) {
      piVar24[2].dummy = 0x29a;
    }
    if ((uVar8 & 0xfffffffd) != 0) {
      if (uVar8 != 1) {
LAB_000066d0:
        if (flush != 4) {
          return 0;
        }
        if (0 < piVar24[0xc].dummy) {
          uVar16 = strm->adler;
          if (piVar24[0xc].dummy == 2) {
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar16;
            uVar16 = strm->adler;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 8);
            uVar16 = strm->adler;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x10);
            uVar16 = strm->adler;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x18);
            uVar16 = strm->total_in;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar16;
            uVar16 = strm->total_in;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 8);
            uVar16 = strm->total_in;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x10);
            uVar16 = strm->total_in >> 0x18;
          }
          else {
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x18);
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 0x10);
            uVar16 = strm->adler;
            lVar12 = *(long *)(piVar24 + 10);
            *(long *)(piVar24 + 10) = lVar12 + 1;
            *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)(uVar16 >> 8);
          }
          lVar12 = *(long *)(piVar24 + 10);
          *(long *)(piVar24 + 10) = lVar12 + 1;
          *(char *)(*(long *)(piVar24 + 4) + lVar12) = (char)uVar16;
          piVar26 = strm->state;
          __tr_flush_bits(piVar26);
          uVar8 = strm->avail_out;
          if ((uint)piVar26[10].dummy <= strm->avail_out) {
            uVar8 = piVar26[10].dummy;
          }
          if (uVar8 != 0) {
            uVar25 = (ulong)uVar8;
            _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
            strm->next_out = strm->next_out + uVar25;
            *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
            strm->total_out = strm->total_out + uVar25;
            strm->avail_out = strm->avail_out - uVar8;
            lVar12 = *(long *)(piVar26 + 10);
            *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
            if (lVar12 - uVar25 == 0) {
              *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
            }
          }
          if (0 < piVar24[0xc].dummy) {
            piVar24[0xc].dummy = -piVar24[0xc].dummy;
          }
          return (uint)(*(long *)(piVar24 + 10) == 0);
        }
        return 1;
      }
LAB_00006260:
      if (flush != 5) {
        if (flush == 1) {
          __tr_align();
        }
        else {
          __tr_stored_block(piVar24,0,0,0);
          if (flush == 3) {
            pvVar9 = *(void **)(piVar24 + 0x1e);
            sVar10 = (ulong)(piVar24[0x21].dummy - 1) * 2;
            *(undefined2 *)((long)pvVar9 + sVar10) = 0;
            _bzero(pvVar9,sVar10);
            if (piVar24[0x2d].dummy == 0) {
              piVar24[0x2b].dummy = 0;
              *(undefined8 *)(piVar24 + 0x26) = 0;
              piVar24[0x5cb].dummy = 0;
            }
          }
        }
      }
      piVar26 = strm->state;
      __tr_flush_bits(piVar26);
      uVar17 = strm->avail_out;
      uVar8 = uVar17;
      if ((uint)piVar26[10].dummy <= uVar17) {
        uVar8 = piVar26[10].dummy;
      }
      if (uVar8 != 0) {
        uVar25 = (ulong)uVar8;
        _memcpy(strm->next_out,*(void **)(piVar26 + 8),uVar25);
        strm->next_out = strm->next_out + uVar25;
        *(ulong *)(piVar26 + 8) = *(long *)(piVar26 + 8) + uVar25;
        strm->total_out = strm->total_out + uVar25;
        uVar17 = strm->avail_out - uVar8;
        strm->avail_out = uVar17;
        lVar12 = *(long *)(piVar26 + 10);
        *(ulong *)(piVar26 + 10) = lVar12 - uVar25;
        if (lVar12 - uVar25 == 0) {
          *(undefined8 *)(piVar26 + 8) = *(undefined8 *)(piVar26 + 4);
        }
      }
      if (uVar17 != 0) goto LAB_000066d0;
      goto LAB_00006a84;
    }
  }
  else {
    if (piVar24[0x32].dummy != 3) {
      if (piVar24[0x32].dummy == 2) {
LAB_000060dc:
        while ((piVar24[0x2d].dummy != 0 || (_fill_window(piVar24), piVar24[0x2d].dummy != 0))) {
          piVar24[0x28].dummy = 0;
          bVar6 = *(byte *)(*(long *)(piVar24 + 0x18) + (ulong)(uint)piVar24[0x2b].dummy);
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar8 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar8 + 1;
          *(undefined1 *)(lVar12 + (ulong)uVar8) = 0;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar8 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar8 + 1;
          *(undefined1 *)(lVar12 + (ulong)uVar8) = 0;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar8 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar8 + 1;
          *(byte *)(lVar12 + (ulong)uVar8) = bVar6;
          *(short *)&piVar24[(ulong)bVar6 + 0x35].dummy =
               (short)piVar24[(ulong)bVar6 + 0x35].dummy + 1;
          piVar24[0x2d].dummy = piVar24[0x2d].dummy + -1;
          uVar8 = piVar24[0x2b].dummy + 1;
          piVar24[0x2b].dummy = uVar8;
          if (piVar24[0x5c3].dummy == piVar24[0x5c4].dummy) goto code_r0x00006178;
        }
        if (flush != 0) {
          piVar24[0x5cb].dummy = 0;
          if (flush == 4) {
            uVar25 = *(ulong *)(piVar24 + 0x26);
joined_r0x00006600:
            if ((long)uVar25 < 0) {
              lVar12 = 0;
            }
            else {
              lVar12 = *(long *)(piVar24 + 0x18) + (uVar25 & 0xffffffff);
            }
            __tr_flush_block(piVar24,lVar12,(uint)piVar24[0x2b].dummy - uVar25,1);
            *(ulong *)(piVar24 + 0x26) = (ulong)(uint)piVar24[0x2b].dummy;
            lVar29 = *(long *)piVar24;
            lVar12 = *(long *)(lVar29 + 0x38);
            __tr_flush_bits(lVar12);
            uVar8 = *(uint *)(lVar29 + 0x20);
            if (*(uint *)(lVar12 + 0x28) <= *(uint *)(lVar29 + 0x20)) {
              uVar8 = *(uint *)(lVar12 + 0x28);
            }
            if (uVar8 != 0) {
              uVar25 = (ulong)uVar8;
              _memcpy(*(void **)(lVar29 + 0x18),*(void **)(lVar12 + 0x20),uVar25);
              *(ulong *)(lVar29 + 0x18) = *(long *)(lVar29 + 0x18) + uVar25;
              *(ulong *)(lVar12 + 0x20) = *(long *)(lVar12 + 0x20) + uVar25;
              *(ulong *)(lVar29 + 0x28) = *(long *)(lVar29 + 0x28) + uVar25;
              *(uint *)(lVar29 + 0x20) = *(int *)(lVar29 + 0x20) - uVar8;
              lVar29 = *(long *)(lVar12 + 0x28) - uVar25;
              *(long *)(lVar12 + 0x28) = lVar29;
              if (lVar29 == 0) {
                *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar12 + 0x10);
              }
            }
            uVar8 = 2;
            if (*(int *)(*(long *)piVar24 + 0x20) != 0) {
              uVar8 = 3;
            }
            goto joined_r0x00006244;
          }
          if (piVar24[0x5c3].dummy != 0) {
            uVar25 = *(ulong *)(piVar24 + 0x26);
joined_r0x000069a8:
            if ((long)uVar25 < 0) {
              lVar12 = 0;
            }
            else {
              lVar12 = *(long *)(piVar24 + 0x18) + (uVar25 & 0xffffffff);
            }
            __tr_flush_block(piVar24,lVar12,(uint)piVar24[0x2b].dummy - uVar25,0);
            *(ulong *)(piVar24 + 0x26) = (ulong)(uint)piVar24[0x2b].dummy;
            lVar29 = *(long *)piVar24;
            lVar12 = *(long *)(lVar29 + 0x38);
            __tr_flush_bits(lVar12);
            uVar8 = *(uint *)(lVar29 + 0x20);
            if (*(uint *)(lVar12 + 0x28) <= *(uint *)(lVar29 + 0x20)) {
              uVar8 = *(uint *)(lVar12 + 0x28);
            }
            if (uVar8 != 0) {
              uVar25 = (ulong)uVar8;
              _memcpy(*(void **)(lVar29 + 0x18),*(void **)(lVar12 + 0x20),uVar25);
              *(ulong *)(lVar29 + 0x18) = *(long *)(lVar29 + 0x18) + uVar25;
              *(ulong *)(lVar12 + 0x20) = *(long *)(lVar12 + 0x20) + uVar25;
              *(ulong *)(lVar29 + 0x28) = *(long *)(lVar29 + 0x28) + uVar25;
              *(uint *)(lVar29 + 0x20) = *(int *)(lVar29 + 0x20) - uVar8;
              lVar29 = *(long *)(lVar12 + 0x28) - uVar25;
              *(long *)(lVar12 + 0x28) = lVar29;
              if (lVar29 == 0) {
                *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar12 + 0x10);
              }
            }
            if (*(int *)(*(long *)piVar24 + 0x20) != 0) goto LAB_00006260;
            goto LAB_00006a74;
          }
          goto LAB_00006260;
        }
        goto LAB_00006a74;
      }
      uVar8 = (**(code **)(&DAT_00014018 + (long)piVar24[0x31].dummy * 0x10))(piVar24,flush);
      goto joined_r0x00006244;
    }
    do {
      do {
        uVar8 = piVar24[0x2d].dummy;
        if (uVar8 < 0x103) {
          _fill_window(piVar24);
          uVar8 = piVar24[0x2d].dummy;
          if ((flush == 0) && (uVar8 < 0x103)) goto LAB_00006a74;
          if (uVar8 == 0) {
            piVar24[0x5cb].dummy = 0;
            if (flush == 4) {
              uVar25 = *(ulong *)(piVar24 + 0x26);
              goto joined_r0x00006600;
            }
            if (piVar24[0x5c3].dummy == 0) goto LAB_00006260;
            uVar25 = *(ulong *)(piVar24 + 0x26);
            goto joined_r0x000069a8;
          }
          piVar24[0x28].dummy = 0;
          if (2 < uVar8) goto LAB_000062f4;
          uVar25 = (ulong)(uint)piVar24[0x2b].dummy;
LAB_000064b8:
          bVar6 = *(byte *)(*(long *)(piVar24 + 0x18) + uVar25);
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar8 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar8 + 1;
          *(undefined1 *)(lVar12 + (ulong)uVar8) = 0;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar8 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar8 + 1;
          *(undefined1 *)(lVar12 + (ulong)uVar8) = 0;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar8 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar8 + 1;
          *(byte *)(lVar12 + (ulong)uVar8) = bVar6;
          *(short *)&piVar24[(ulong)bVar6 + 0x35].dummy =
               (short)piVar24[(ulong)bVar6 + 0x35].dummy + 1;
          iVar18 = piVar24[0x5c3].dummy;
          iVar22 = piVar24[0x5c4].dummy;
          piVar24[0x2d].dummy = piVar24[0x2d].dummy + -1;
          uVar8 = piVar24[0x2b].dummy + 1;
          piVar24[0x2b].dummy = uVar8;
        }
        else {
          piVar24[0x28].dummy = 0;
LAB_000062f4:
          uVar25 = (ulong)(uint)piVar24[0x2b].dummy;
          if (piVar24[0x2b].dummy == 0) goto LAB_000064b8;
          pcVar1 = (char *)(*(long *)(piVar24 + 0x18) + uVar25);
          cVar7 = pcVar1[-1];
          if (((cVar7 != *pcVar1) || (cVar7 != pcVar1[1])) || (cVar7 != pcVar1[2]))
          goto LAB_000064b8;
          lVar12 = 0;
          iVar18 = (int)pcVar1;
          do {
            pcVar2 = pcVar1 + lVar12;
            if (cVar7 != pcVar2[3]) {
              iVar22 = (int)pcVar2 + 3;
              goto LAB_00006400;
            }
            iVar22 = (int)lVar12;
            if (cVar7 != pcVar2[4]) {
              iVar22 = iVar18 + iVar22 + 4;
              goto LAB_00006400;
            }
            pcVar2 = pcVar1 + lVar12;
            if (cVar7 != pcVar2[5]) {
              iVar22 = (int)pcVar2 + 5;
              goto LAB_00006400;
            }
            if (cVar7 != pcVar2[6]) {
              iVar22 = iVar18 + iVar22 + 6;
              goto LAB_00006400;
            }
            pcVar2 = pcVar1 + lVar12;
            if (cVar7 != pcVar2[7]) {
              iVar22 = (int)pcVar2 + 7;
              goto LAB_00006400;
            }
            if (cVar7 != pcVar2[8]) {
              iVar22 = iVar18 + iVar22 + 8;
              goto LAB_00006400;
            }
            pcVar2 = pcVar1 + lVar12;
            if (cVar7 != pcVar2[9]) {
              iVar22 = (int)pcVar2 + 9;
              goto LAB_00006400;
            }
            uVar21 = lVar12 + 2;
            lVar12 = lVar12 + 8;
          } while ((uVar21 < 0xfa) && (cVar7 == pcVar2[10]));
          iVar22 = iVar18 + (int)lVar12 + 2;
LAB_00006400:
          uVar17 = (iVar22 - (iVar18 + 0x102)) + 0x102;
          if (uVar17 <= uVar8) {
            uVar8 = uVar17;
          }
          piVar24[0x28].dummy = uVar8;
          if (uVar8 < 3) goto LAB_000064b8;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar17 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar17 + 1;
          *(undefined1 *)(lVar12 + (ulong)uVar17) = 1;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar17 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar17 + 1;
          *(undefined1 *)(lVar12 + (ulong)uVar17) = 0;
          lVar12 = *(long *)(piVar24 + 0x5c0);
          uVar17 = piVar24[0x5c3].dummy;
          piVar24[0x5c3].dummy = uVar17 + 1;
          *(char *)(lVar12 + (ulong)uVar17) = (char)(uVar8 - 3);
          uVar25 = (ulong)(byte)(&__length_code)[(ulong)(uVar8 - 3) & 0xff] << 2 | 0x400;
          *(short *)((long)&piVar24[0x36].dummy + uVar25) =
               *(short *)((long)&piVar24[0x36].dummy + uVar25) + 1;
          *(short *)&piVar24[0x272].dummy = (short)piVar24[0x272].dummy + 1;
          iVar18 = piVar24[0x5c3].dummy;
          iVar22 = piVar24[0x5c4].dummy;
          piVar24[0x2d].dummy = piVar24[0x2d].dummy - piVar24[0x28].dummy;
          uVar8 = piVar24[0x2b].dummy + piVar24[0x28].dummy;
          piVar24[0x2b].dummy = uVar8;
          piVar24[0x28].dummy = 0;
        }
      } while (iVar18 != iVar22);
      uVar25 = *(ulong *)(piVar24 + 0x26);
      if ((long)uVar25 < 0) {
        lVar12 = 0;
      }
      else {
        lVar12 = *(long *)(piVar24 + 0x18) + (uVar25 & 0xffffffff);
      }
      __tr_flush_block(piVar24,lVar12,uVar8 - uVar25,0);
      *(ulong *)(piVar24 + 0x26) = (ulong)(uint)piVar24[0x2b].dummy;
      lVar29 = *(long *)piVar24;
      lVar12 = *(long *)(lVar29 + 0x38);
      __tr_flush_bits(lVar12);
      uVar8 = *(uint *)(lVar29 + 0x20);
      if (*(uint *)(lVar12 + 0x28) <= *(uint *)(lVar29 + 0x20)) {
        uVar8 = *(uint *)(lVar12 + 0x28);
      }
      if (uVar8 != 0) {
        uVar25 = (ulong)uVar8;
        _memcpy(*(void **)(lVar29 + 0x18),*(void **)(lVar12 + 0x20),uVar25);
        *(ulong *)(lVar29 + 0x18) = *(long *)(lVar29 + 0x18) + uVar25;
        *(ulong *)(lVar12 + 0x20) = *(long *)(lVar12 + 0x20) + uVar25;
        *(ulong *)(lVar29 + 0x28) = *(long *)(lVar29 + 0x28) + uVar25;
        *(uint *)(lVar29 + 0x20) = *(int *)(lVar29 + 0x20) - uVar8;
        lVar29 = *(long *)(lVar12 + 0x28) - uVar25;
        *(long *)(lVar12 + 0x28) = lVar29;
        if (lVar29 == 0) {
          *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar12 + 0x10);
        }
      }
    } while (*(int *)(*(long *)piVar24 + 0x20) != 0);
  }
LAB_00006a74:
  if (strm->avail_out != 0) {
    return 0;
  }
LAB_00006a84:
  piVar24[0x13].dummy = -1;
  return 0;
code_r0x00006178:
  uVar25 = *(ulong *)(piVar24 + 0x26);
  if ((long)uVar25 < 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = *(long *)(piVar24 + 0x18) + (uVar25 & 0xffffffff);
  }
  __tr_flush_block(piVar24,lVar12,uVar8 - uVar25,0);
  *(ulong *)(piVar24 + 0x26) = (ulong)(uint)piVar24[0x2b].dummy;
  lVar29 = *(long *)piVar24;
  lVar12 = *(long *)(lVar29 + 0x38);
  __tr_flush_bits(lVar12);
  uVar8 = *(uint *)(lVar29 + 0x20);
  if (*(uint *)(lVar12 + 0x28) <= *(uint *)(lVar29 + 0x20)) {
    uVar8 = *(uint *)(lVar12 + 0x28);
  }
  if (uVar8 != 0) {
    uVar25 = (ulong)uVar8;
    _memcpy(*(void **)(lVar29 + 0x18),*(void **)(lVar12 + 0x20),uVar25);
    *(ulong *)(lVar29 + 0x18) = *(long *)(lVar29 + 0x18) + uVar25;
    *(ulong *)(lVar12 + 0x20) = *(long *)(lVar12 + 0x20) + uVar25;
    *(ulong *)(lVar29 + 0x28) = *(long *)(lVar29 + 0x28) + uVar25;
    *(uint *)(lVar29 + 0x20) = *(int *)(lVar29 + 0x20) - uVar8;
    lVar29 = *(long *)(lVar12 + 0x28) - uVar25;
    *(long *)(lVar12 + 0x28) = lVar29;
    if (lVar29 == 0) {
      *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar12 + 0x10);
    }
  }
  if (*(int *)(*(long *)piVar24 + 0x20) == 0) goto LAB_00006a74;
  goto LAB_000060dc;
}



/* ============================================================ */
/* Function: _deflateTune @ 00006a94 */

int _deflateTune(z_streamp strm,int good_length,int max_lazy,int nice_length,int max_chain)

{
  int iVar1;
  internal_state *piVar2;
  
  if (((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
       (strm->zfree != (free_func)0x0)) &&
      ((piVar2 = strm->state, piVar2 != (internal_state *)0x0 && (*(z_streamp *)piVar2 == strm))))
     && ((iVar1 = piVar2[2].dummy,
         iVar1 - 0x39U < 0x39 && (1L << ((ulong)(iVar1 - 0x39U) & 0x3f) & 0x100400400011001U) != 0
         || ((iVar1 == 0x29a || (iVar1 == 0x2a)))))) {
    piVar2[0x2f].dummy = max_chain;
    piVar2[0x30].dummy = max_lazy;
    piVar2[0x33].dummy = good_length;
    piVar2[0x34].dummy = nice_length;
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _deflateBound @ 00006b18 */

uLong _deflateBound(z_streamp strm,uLong sourceLen)

{
  long lVar1;
  int iVar2;
  char cVar3;
  internal_state *piVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  
  lVar1 = sourceLen + (sourceLen + 7 >> 3) + (sourceLen + 0x3f >> 6);
  if (((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
       (strm->zfree == (free_func)0x0)) ||
      ((piVar4 = strm->state, piVar4 == (internal_state *)0x0 || (*(z_streamp *)piVar4 != strm))))
     || ((iVar2 = piVar4[2].dummy,
         0x38 < iVar2 - 0x39U || (1L << ((ulong)(iVar2 - 0x39U) & 0x3f) & 0x100400400011001U) == 0
         && ((iVar2 != 0x2a && (iVar2 != 0x29a)))))) {
    return lVar1 + 0xb;
  }
  iVar2 = piVar4[0xc].dummy;
  if (iVar2 == 0) {
    lVar6 = 0;
  }
  else if (iVar2 == 2) {
    lVar5 = *(long *)(piVar4 + 0xe);
    if (lVar5 == 0) {
      lVar6 = 0x12;
    }
    else {
      if (*(long *)(lVar5 + 0x18) == 0) {
        lVar6 = 0x12;
      }
      else {
        lVar6 = (ulong)(*(int *)(lVar5 + 0x20) + 2) + 0x12;
      }
      pcVar7 = *(char **)(lVar5 + 0x28);
      if (*(char **)(lVar5 + 0x28) != (char *)0x0) {
        do {
          lVar6 = lVar6 + 1;
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
      }
      pcVar7 = *(char **)(lVar5 + 0x38);
      if (*(char **)(lVar5 + 0x38) != (char *)0x0) {
        do {
          lVar6 = lVar6 + 1;
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
      }
      if (*(int *)(lVar5 + 0x44) != 0) {
        lVar6 = lVar6 + 2;
      }
    }
  }
  else if (iVar2 == 1) {
    lVar6 = 6;
    if (piVar4[0x2b].dummy != 0) {
      lVar6 = 10;
    }
  }
  else {
    lVar6 = 6;
  }
  if ((piVar4[0x15].dummy == 0xf) && (piVar4[0x22].dummy == 0xf)) {
    return sourceLen + 7 + (sourceLen >> 0xc) + (sourceLen >> 0xe) + (sourceLen >> 0x19) + lVar6;
  }
  return lVar1 + 5 + lVar6;
}



/* ============================================================ */
/* Function: _deflate_stored @ 00006c78 */

undefined8 _deflate_stored(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uInt len;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uLong uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  Bytef *pBVar15;
  ulong uVar16;
  long lVar17;
  
  uVar8 = *(uint *)(param_1 + 10);
  if (param_1[3] - 5U <= (ulong)uVar8) {
    uVar8 = (uint)(param_1[3] - 5U);
  }
  plVar10 = (long *)*param_1;
  lVar12 = plVar10[1];
  do {
    uVar1 = *(int *)((long)param_1 + 0x1734) + 0x2a >> 3;
    uVar4 = *(uint *)(plVar10 + 4) - uVar1;
    if (*(uint *)(plVar10 + 4) < uVar1) {
LAB_00006f58:
      bVar5 = false;
      iVar9 = (int)plVar10[1];
      goto joined_r0x00006f68;
    }
    uVar3 = *(int *)((long)param_1 + 0xac) - (int)param_1[0x13];
    uVar1 = uVar3 + *(uint *)(plVar10 + 1);
    uVar2 = uVar1;
    if (0xfffe < (ulong)uVar3 + (ulong)*(uint *)(plVar10 + 1)) {
      uVar2 = 0xffff;
    }
    if (uVar2 <= uVar4) {
      uVar4 = uVar2;
    }
    if ((uVar4 < uVar8) && ((uVar4 != uVar1 || param_2 == 0) || param_2 != 4 && uVar4 == 0))
    goto LAB_00006f58;
    bVar5 = uVar4 == uVar1;
    __tr_stored_block(param_1,0,0,param_2 == 4 && bVar5);
    *(char *)(param_1[5] + param_1[2] + -4) = (char)uVar4;
    *(char *)(param_1[5] + param_1[2] + -3) = (char)(uVar4 >> 8);
    *(char *)(param_1[5] + param_1[2] + -2) = (char)~uVar4;
    *(char *)(param_1[5] + param_1[2] + -1) = (char)(~uVar4 >> 8);
    lVar17 = *param_1;
    lVar14 = *(long *)(lVar17 + 0x38);
    __tr_flush_bits(lVar14);
    uVar1 = *(uint *)(lVar17 + 0x20);
    if (*(uint *)(lVar14 + 0x28) <= *(uint *)(lVar17 + 0x20)) {
      uVar1 = *(uint *)(lVar14 + 0x28);
    }
    if (uVar1 != 0) {
      uVar16 = (ulong)uVar1;
      _memcpy(*(void **)(lVar17 + 0x18),*(void **)(lVar14 + 0x20),uVar16);
      *(ulong *)(lVar17 + 0x18) = *(long *)(lVar17 + 0x18) + uVar16;
      *(ulong *)(lVar14 + 0x20) = *(long *)(lVar14 + 0x20) + uVar16;
      *(ulong *)(lVar17 + 0x28) = *(long *)(lVar17 + 0x28) + uVar16;
      *(uint *)(lVar17 + 0x20) = *(int *)(lVar17 + 0x20) - uVar1;
      lVar17 = *(long *)(lVar14 + 0x28) - uVar16;
      *(long *)(lVar14 + 0x28) = lVar17;
      if (lVar17 == 0) {
        *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)(lVar14 + 0x10);
      }
    }
    if (uVar3 != 0) {
      uVar1 = uVar4;
      if (uVar3 <= uVar4) {
        uVar1 = uVar3;
      }
      uVar16 = (ulong)uVar1;
      _memcpy(*(void **)(*param_1 + 0x18),(void *)(param_1[0xc] + param_1[0x13]),uVar16);
      lVar14 = *param_1;
      *(ulong *)(lVar14 + 0x18) = *(long *)(lVar14 + 0x18) + uVar16;
      *(uint *)(lVar14 + 0x20) = *(int *)(lVar14 + 0x20) - uVar1;
      *(ulong *)(lVar14 + 0x28) = *(long *)(lVar14 + 0x28) + uVar16;
      param_1[0x13] = param_1[0x13] + uVar16;
      uVar4 = uVar4 - uVar1;
    }
    if (uVar4 != 0) {
      plVar10 = (long *)*param_1;
      pBVar15 = (Bytef *)plVar10[3];
      uVar1 = *(uint *)(plVar10 + 1);
      len = uVar4;
      if (uVar1 <= uVar4) {
        len = uVar1;
      }
      if (len != 0) {
        *(uint *)(plVar10 + 1) = uVar1 - len;
        uVar16 = (ulong)len;
        _memcpy(pBVar15,(void *)*plVar10,uVar16);
        if (*(int *)(plVar10[7] + 0x30) == 2) {
          uVar6 = _crc32(plVar10[0xc],pBVar15,len);
LAB_00006cd4:
          plVar10[0xc] = uVar6;
        }
        else if (*(int *)(plVar10[7] + 0x30) == 1) {
          uVar6 = _adler32(plVar10[0xc],pBVar15,len);
          goto LAB_00006cd4;
        }
        *plVar10 = *plVar10 + uVar16;
        plVar10[2] = plVar10[2] + uVar16;
        plVar10 = (long *)*param_1;
        pBVar15 = (Bytef *)plVar10[3];
      }
      plVar10[3] = (long)(pBVar15 + uVar4);
      *(uint *)(plVar10 + 4) = (int)plVar10[4] - uVar4;
      plVar10[5] = plVar10[5] + (ulong)uVar4;
    }
    plVar10 = (long *)*param_1;
  } while (param_2 != 4 || !bVar5);
  bVar5 = true;
  iVar9 = (int)plVar10[1];
joined_r0x00006f68:
  uVar8 = (int)lVar12 - iVar9;
  if (uVar8 == 0) {
    uVar16 = (ulong)*(uint *)((long)param_1 + 0xac);
    if ((ulong)param_1[0x2e7] < uVar16) {
LAB_0000707c:
      param_1[0x2e7] = uVar16;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 10);
    uVar16 = (ulong)uVar1;
    if (uVar8 < uVar1) {
      uVar11 = (ulong)*(uint *)((long)param_1 + 0xac);
      uVar13 = (ulong)uVar8;
      if (param_1[0xd] - uVar11 <= uVar13) {
        uVar1 = *(uint *)((long)param_1 + 0xac) - uVar1;
        *(uint *)((long)param_1 + 0xac) = uVar1;
        _memcpy((void *)param_1[0xc],(void *)(param_1[0xc] + uVar16),(ulong)uVar1);
        if (*(uint *)(param_1 + 0x2e5) < 2) {
          *(uint *)(param_1 + 0x2e5) = *(uint *)(param_1 + 0x2e5) + 1;
        }
        uVar1 = *(uint *)((long)param_1 + 0xac);
        uVar11 = (ulong)uVar1;
        if (uVar1 < *(uint *)((long)param_1 + 0x172c)) {
          *(uint *)((long)param_1 + 0x172c) = uVar1;
        }
      }
      _memcpy((void *)(param_1[0xc] + uVar11),(void *)(*(long *)*param_1 - uVar13),uVar13);
      uVar1 = *(int *)((long)param_1 + 0xac) + uVar8;
      *(uint *)((long)param_1 + 0xac) = uVar1;
      uVar4 = (int)param_1[10] - *(int *)((long)param_1 + 0x172c);
      if (uVar8 <= uVar4) {
        uVar4 = uVar8;
      }
      *(uint *)((long)param_1 + 0x172c) = uVar4 + *(int *)((long)param_1 + 0x172c);
    }
    else {
      *(undefined4 *)(param_1 + 0x2e5) = 2;
      _memcpy((void *)param_1[0xc],(void *)(*plVar10 - uVar16),uVar16);
      uVar1 = *(uint *)(param_1 + 10);
      *(uint *)((long)param_1 + 0xac) = uVar1;
      *(uint *)((long)param_1 + 0x172c) = uVar1;
    }
    uVar16 = (ulong)uVar1;
    param_1[0x13] = uVar16;
    if ((ulong)param_1[0x2e7] < uVar16) goto LAB_0000707c;
  }
  if (bVar5) {
    return 3;
  }
  iVar9 = (int)uVar16;
  if (((param_2 & 0xfffffffb) == 0) || (*(uint *)(*param_1 + 8) != 0)) {
    uVar8 = (int)param_1[0xd] - iVar9;
    if (uVar8 < *(uint *)(*param_1 + 8)) {
      uVar11 = (ulong)*(uint *)(param_1 + 10);
      if ((long)uVar11 <= param_1[0x13]) {
        param_1[0x13] = param_1[0x13] - uVar11;
        uVar1 = iVar9 - *(uint *)(param_1 + 10);
        *(uint *)((long)param_1 + 0xac) = uVar1;
        _memcpy((void *)param_1[0xc],(void *)(param_1[0xc] + uVar11),(ulong)uVar1);
        if (*(uint *)(param_1 + 0x2e5) < 2) {
          *(uint *)(param_1 + 0x2e5) = *(uint *)(param_1 + 0x2e5) + 1;
        }
        uVar8 = (int)param_1[10] + uVar8;
        uVar1 = *(uint *)((long)param_1 + 0xac);
        uVar16 = (ulong)uVar1;
        if (uVar1 < *(uint *)((long)param_1 + 0x172c)) {
          *(uint *)((long)param_1 + 0x172c) = uVar1;
        }
      }
    }
  }
  else {
    if (param_1[0x13] == uVar16) {
      return 1;
    }
    uVar8 = (int)param_1[0xd] - iVar9;
  }
  plVar10 = (long *)*param_1;
  uVar4 = *(uint *)(plVar10 + 1);
  uVar1 = uVar4;
  if (uVar8 <= uVar4) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0) goto LAB_00007200;
  pBVar15 = (Bytef *)(param_1[0xc] + uVar16);
  *(uint *)(plVar10 + 1) = uVar4 - uVar1;
  uVar16 = (ulong)uVar1;
  _memcpy(pBVar15,(void *)*plVar10,uVar16);
  if (*(int *)(plVar10[7] + 0x30) == 2) {
    uVar6 = _crc32(plVar10[0xc],pBVar15,uVar1);
LAB_000071bc:
    plVar10[0xc] = uVar6;
  }
  else if (*(int *)(plVar10[7] + 0x30) == 1) {
    uVar6 = _adler32(plVar10[0xc],pBVar15,uVar1);
    goto LAB_000071bc;
  }
  *plVar10 = *plVar10 + uVar16;
  plVar10[2] = plVar10[2] + uVar16;
  uVar8 = *(int *)((long)param_1 + 0xac) + uVar1;
  uVar16 = (ulong)uVar8;
  *(uint *)((long)param_1 + 0xac) = uVar8;
  uVar8 = (int)param_1[10] - *(int *)((long)param_1 + 0x172c);
  if (uVar1 <= uVar8) {
    uVar8 = uVar1;
  }
  *(uint *)((long)param_1 + 0x172c) = uVar8 + *(int *)((long)param_1 + 0x172c);
LAB_00007200:
  if ((ulong)param_1[0x2e7] < uVar16) {
    param_1[0x2e7] = uVar16;
  }
  uVar11 = param_1[3] - (ulong)(uint)(*(int *)((long)param_1 + 0x1734) + 0x2a >> 3);
  uVar8 = (uint)uVar11;
  if (0xfffe < uVar11) {
    uVar8 = 0xffff;
  }
  uVar1 = *(uint *)(param_1 + 10);
  if (uVar8 <= *(uint *)(param_1 + 10)) {
    uVar1 = uVar8;
  }
  uVar4 = (int)uVar16 - (int)param_1[0x13];
  if (uVar4 < uVar1) {
    if (param_2 == 0) {
      return 0;
    }
    if (param_2 != 4 && uVar4 == 0) {
      return 0;
    }
    if (uVar8 < uVar4) {
      return 0;
    }
    if (*(int *)(*param_1 + 8) != 0) {
      return 0;
    }
  }
  uVar1 = uVar8;
  if (uVar4 <= uVar8) {
    uVar1 = uVar4;
  }
  if (param_2 == 4) {
    bVar5 = uVar4 <= uVar8 && *(int *)(*param_1 + 8) == 0;
  }
  else {
    bVar5 = false;
  }
  __tr_stored_block(param_1,param_1[0xc] + param_1[0x13],(ulong)uVar1,bVar5);
  param_1[0x13] = param_1[0x13] + (ulong)uVar1;
  lVar14 = *param_1;
  lVar12 = *(long *)(lVar14 + 0x38);
  __tr_flush_bits(lVar12);
  uVar8 = *(uint *)(lVar14 + 0x20);
  if (*(uint *)(lVar12 + 0x28) <= *(uint *)(lVar14 + 0x20)) {
    uVar8 = *(uint *)(lVar12 + 0x28);
  }
  if (uVar8 != 0) {
    uVar16 = (ulong)uVar8;
    _memcpy(*(void **)(lVar14 + 0x18),*(void **)(lVar12 + 0x20),uVar16);
    *(ulong *)(lVar14 + 0x18) = *(long *)(lVar14 + 0x18) + uVar16;
    *(ulong *)(lVar12 + 0x20) = *(long *)(lVar12 + 0x20) + uVar16;
    *(ulong *)(lVar14 + 0x28) = *(long *)(lVar14 + 0x28) + uVar16;
    *(uint *)(lVar14 + 0x20) = *(int *)(lVar14 + 0x20) - uVar8;
    lVar14 = *(long *)(lVar12 + 0x28) - uVar16;
    *(long *)(lVar12 + 0x28) = lVar14;
    if (lVar14 == 0) {
      *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar12 + 0x10);
    }
  }
  if (bVar5 == false) {
    uVar7 = 0;
  }
  else {
    uVar7 = 2;
  }
  return uVar7;
}



/* ============================================================ */
/* Function: _deflateCopy @ 00007384 */

int _deflateCopy(z_streamp dest,z_streamp source)

{
  int iVar1;
  undefined4 uVar2;
  uInt uVar3;
  undefined4 uVar4;
  internal_state *piVar5;
  voidpf pvVar6;
  internal_state *piVar7;
  Bytef *pBVar8;
  uLong uVar9;
  uLong uVar10;
  char *pcVar11;
  alloc_func paVar12;
  uLong uVar13;
  Bytef *pBVar14;
  uLong uVar15;
  
  if (((((source != (z_streamp)0x0) && (source->zalloc != (alloc_func)0x0)) &&
       (source->zfree != (free_func)0x0)) &&
      (((piVar7 = source->state, piVar7 != (internal_state *)0x0 && (*(z_streamp *)piVar7 == source)
        ) && ((iVar1 = piVar7[2].dummy,
              iVar1 - 0x39U < 0x39 &&
              (1L << ((ulong)(iVar1 - 0x39U) & 0x3f) & 0x100400400011001U) != 0 ||
              ((iVar1 == 0x29a || (iVar1 == 0x2a)))))))) && (dest != (z_streamp)0x0)) {
    iVar1 = source->data_type;
    uVar2 = *(undefined4 *)&source->field_0x5c;
    pvVar6 = source->opaque;
    uVar10 = source->reserved;
    uVar9 = source->adler;
    piVar5 = source->state;
    pcVar11 = source->msg;
    paVar12 = source->zalloc;
    dest->zfree = source->zfree;
    dest->zalloc = paVar12;
    dest->data_type = iVar1;
    *(undefined4 *)&dest->field_0x5c = uVar2;
    dest->opaque = pvVar6;
    uVar2 = *(undefined4 *)&source->field_0xc;
    pBVar8 = source->next_in;
    pBVar14 = source->next_out;
    uVar13 = source->total_in;
    uVar15 = source->total_out;
    uVar3 = source->avail_out;
    uVar4 = *(undefined4 *)&source->field_0x24;
    dest->avail_in = source->avail_in;
    *(undefined4 *)&dest->field_0xc = uVar2;
    dest->next_in = pBVar8;
    dest->next_out = pBVar14;
    dest->total_in = uVar13;
    dest->reserved = uVar10;
    dest->adler = uVar9;
    dest->total_out = uVar15;
    dest->avail_out = uVar3;
    *(undefined4 *)&dest->field_0x24 = uVar4;
    dest->state = piVar5;
    dest->msg = pcVar11;
    piVar5 = (*dest->zalloc)(dest->opaque,1,0x1740);
    if (piVar5 != (internal_state *)0x0) {
      dest->state = piVar5;
      _memcpy(piVar5,piVar7,0x1740);
      *(z_streamp *)piVar5 = dest;
      pvVar6 = (*dest->zalloc)(dest->opaque,piVar5[0x14].dummy,2);
      *(voidpf *)(piVar5 + 0x18) = pvVar6;
      pvVar6 = (*dest->zalloc)(dest->opaque,piVar5[0x14].dummy,2);
      *(voidpf *)(piVar5 + 0x1c) = pvVar6;
      pvVar6 = (*dest->zalloc)(dest->opaque,piVar5[0x21].dummy,2);
      *(voidpf *)(piVar5 + 0x1e) = pvVar6;
      pvVar6 = (*dest->zalloc)(dest->opaque,piVar5[0x5c2].dummy,4);
      *(voidpf *)(piVar5 + 4) = pvVar6;
      if ((((*(void **)(piVar5 + 0x18) != (void *)0x0) && (*(long *)(piVar5 + 0x1c) != 0)) &&
          (pvVar6 != (voidpf)0x0)) && (*(long *)(piVar5 + 0x1e) != 0)) {
        _memcpy(*(void **)(piVar5 + 0x18),*(void **)(piVar7 + 0x18),
                (ulong)(uint)(piVar5[0x14].dummy << 1));
        _memcpy(*(void **)(piVar5 + 0x1c),*(void **)(piVar7 + 0x1c),
                (ulong)(uint)piVar5[0x14].dummy << 1);
        _memcpy(*(void **)(piVar5 + 0x1e),*(void **)(piVar7 + 0x1e),
                (ulong)(uint)piVar5[0x21].dummy << 1);
        _memcpy(*(void **)(piVar5 + 4),*(void **)(piVar7 + 4),(ulong)(uint)piVar5[6].dummy);
        *(long *)(piVar5 + 8) =
             *(long *)(piVar5 + 4) + (*(long *)(piVar7 + 8) - *(long *)(piVar7 + 4));
        *(ulong *)(piVar5 + 0x5c0) = *(long *)(piVar5 + 4) + (ulong)(uint)piVar5[0x5c2].dummy;
        *(internal_state **)(piVar5 + 0x2d6) = piVar5 + 0x35;
        *(internal_state **)(piVar5 + 0x2dc) = piVar5 + 0x272;
        *(internal_state **)(piVar5 + 0x2e2) = piVar5 + 0x2af;
        return 0;
      }
      _deflateEnd(dest);
    }
    return -4;
  }
  return -2;
}



/* ============================================================ */
/* Function: _deflate_fast @ 000075a0 */

undefined4 _deflate_fast(long *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  
LAB_000075e0:
  do {
    if (*(uint *)((long)param_1 + 0xb4) < 0x106) {
      _fill_window(param_1);
      uVar8 = *(uint *)((long)param_1 + 0xb4);
      if ((param_2 == 0) && (uVar8 < 0x106)) {
        return 0;
      }
      if (uVar8 == 0) {
        uVar8 = *(uint *)((long)param_1 + 0xac);
        uVar12 = (ulong)uVar8;
        if (1 < uVar8) {
          uVar8 = 2;
        }
        *(uint *)((long)param_1 + 0x172c) = uVar8;
        if (param_2 != 4) {
          if (*(int *)((long)param_1 + 0x170c) != 0) {
            uVar10 = param_1[0x13];
            if ((long)uVar10 < 0) {
              lVar15 = 0;
            }
            else {
              lVar15 = param_1[0xc] + (uVar10 & 0xffffffff);
            }
            __tr_flush_block(param_1,lVar15,uVar12 - uVar10,0);
            param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
            lVar9 = *param_1;
            lVar15 = *(long *)(lVar9 + 0x38);
            __tr_flush_bits(lVar15);
            uVar8 = *(uint *)(lVar9 + 0x20);
            if (*(uint *)(lVar15 + 0x28) <= *(uint *)(lVar9 + 0x20)) {
              uVar8 = *(uint *)(lVar15 + 0x28);
            }
            if (uVar8 != 0) {
              uVar12 = (ulong)uVar8;
              _memcpy(*(void **)(lVar9 + 0x18),*(void **)(lVar15 + 0x20),uVar12);
              *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + uVar12;
              *(ulong *)(lVar15 + 0x20) = *(long *)(lVar15 + 0x20) + uVar12;
              *(ulong *)(lVar9 + 0x28) = *(long *)(lVar9 + 0x28) + uVar12;
              *(uint *)(lVar9 + 0x20) = *(int *)(lVar9 + 0x20) - uVar8;
              lVar9 = *(long *)(lVar15 + 0x28) - uVar12;
              *(long *)(lVar15 + 0x28) = lVar9;
              if (lVar9 == 0) {
                *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
              }
            }
            if (*(int *)(*param_1 + 0x20) == 0) {
              return 0;
            }
          }
          return 1;
        }
        uVar10 = param_1[0x13];
        if ((long)uVar10 < 0) {
          lVar15 = 0;
        }
        else {
          lVar15 = param_1[0xc] + (uVar10 & 0xffffffff);
        }
        __tr_flush_block(param_1,lVar15,uVar12 - uVar10,1);
        param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
        lVar9 = *param_1;
        lVar15 = *(long *)(lVar9 + 0x38);
        __tr_flush_bits(lVar15);
        uVar8 = *(uint *)(lVar9 + 0x20);
        if (*(uint *)(lVar15 + 0x28) <= *(uint *)(lVar9 + 0x20)) {
          uVar8 = *(uint *)(lVar15 + 0x28);
        }
        if (uVar8 != 0) {
          uVar12 = (ulong)uVar8;
          _memcpy(*(void **)(lVar9 + 0x18),*(void **)(lVar15 + 0x20),uVar12);
          *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + uVar12;
          *(ulong *)(lVar15 + 0x20) = *(long *)(lVar15 + 0x20) + uVar12;
          *(ulong *)(lVar9 + 0x28) = *(long *)(lVar9 + 0x28) + uVar12;
          *(uint *)(lVar9 + 0x20) = *(int *)(lVar9 + 0x20) - uVar8;
          lVar9 = *(long *)(lVar15 + 0x28) - uVar12;
          *(long *)(lVar15 + 0x28) = lVar9;
          if (lVar9 == 0) {
            *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
          }
        }
        if (*(int *)(*param_1 + 0x20) != 0) {
          return 3;
        }
        return 2;
      }
      if (2 < uVar8) goto LAB_00007610;
LAB_0000766c:
      uVar8 = *(uint *)(param_1 + 0x14);
      if (2 < uVar8) goto LAB_00007678;
LAB_00007814:
      bVar4 = *(byte *)(param_1[0xc] + (ulong)*(uint *)((long)param_1 + 0xac));
      uVar8 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar8 + 1;
      *(undefined1 *)(param_1[0x2e0] + (ulong)uVar8) = 0;
      uVar8 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar8 + 1;
      *(undefined1 *)(param_1[0x2e0] + (ulong)uVar8) = 0;
      uVar8 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar8 + 1;
      *(byte *)(param_1[0x2e0] + (ulong)uVar8) = bVar4;
      *(short *)((long)param_1 + (ulong)bVar4 * 4 + 0xd4) =
           *(short *)((long)param_1 + (ulong)bVar4 * 4 + 0xd4) + 1;
      *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + -1;
      uVar8 = *(int *)((long)param_1 + 0xac) + 1;
      *(uint *)((long)param_1 + 0xac) = uVar8;
      if (*(int *)((long)param_1 + 0x170c) != (int)param_1[0x2e2]) goto LAB_000075e0;
    }
    else {
LAB_00007610:
      uVar8 = *(uint *)((long)param_1 + 0xac);
      uVar11 = ((int)param_1[0x10] << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f) ^
               (uint)*(byte *)(param_1[0xc] + (ulong)(uVar8 + 2))) & *(uint *)((long)param_1 + 0x8c)
      ;
      *(uint *)(param_1 + 0x10) = uVar11;
      lVar15 = param_1[0xf];
      lVar9 = (ulong)uVar11 * 2;
      uVar5 = *(ushort *)(lVar15 + lVar9);
      *(ushort *)(param_1[0xe] + (ulong)(*(uint *)(param_1 + 0xb) & uVar8) * 2) = uVar5;
      *(short *)(lVar15 + lVar9) = (short)uVar8;
      if ((uVar5 == 0) || ((int)param_1[10] - 0x106U < uVar8 - uVar5)) goto LAB_0000766c;
      uVar8 = _longest_match(param_1);
      *(uint *)(param_1 + 0x14) = uVar8;
      if (uVar8 < 3) goto LAB_00007814;
LAB_00007678:
      iVar6 = *(int *)((long)param_1 + 0xac) - (int)param_1[0x16];
      uVar11 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar11 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar11) = (char)iVar6;
      uVar11 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar11 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar11) = (char)((uint)iVar6 >> 8);
      uVar11 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar11 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar11) = (char)(uVar8 - 3);
      uVar11 = iVar6 - 1;
      uVar12 = (ulong)(byte)(&__length_code)[(ulong)(uVar8 - 3) & 0xff] << 2 | 0x400;
      *(short *)((long)param_1 + uVar12 + 0xd8) = *(short *)((long)param_1 + uVar12 + 0xd8) + 1;
      if (0xff < (uVar11 & 0xffff)) {
        uVar11 = (uVar11 >> 7 & 0x1ff) + 0x100;
      }
      *(short *)((long)param_1 + (ulong)(byte)(&__dist_code)[(ulong)uVar11 & 0xffff] * 4 + 0x9c8) =
           *(short *)((long)param_1 +
                     (ulong)(byte)(&__dist_code)[(ulong)uVar11 & 0xffff] * 4 + 0x9c8) + 1;
      iVar6 = *(int *)((long)param_1 + 0x170c);
      lVar15 = param_1[0x2e2];
      uVar8 = *(uint *)(param_1 + 0x14);
      uVar11 = *(int *)((long)param_1 + 0xb4) - uVar8;
      *(uint *)((long)param_1 + 0xb4) = uVar11;
      if ((uVar11 < 3) || (*(uint *)(param_1 + 0x18) < uVar8)) {
        uVar8 = *(int *)((long)param_1 + 0xac) + uVar8;
        *(uint *)((long)param_1 + 0xac) = uVar8;
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar11 = (uint)*(byte *)(param_1[0xc] + (ulong)uVar8);
        *(uint *)(param_1 + 0x10) = uVar11;
        *(uint *)(param_1 + 0x10) =
             (uVar11 << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f) ^
             (uint)*(byte *)(param_1[0xc] + (ulong)(uVar8 + 1))) & *(uint *)((long)param_1 + 0x8c);
      }
      else {
        *(uint *)(param_1 + 0x14) = uVar8 - 1;
        uVar11 = *(uint *)((long)param_1 + 0x8c);
        uVar1 = *(uint *)(param_1 + 0x12);
        lVar13 = param_1[0xc];
        lVar9 = param_1[0xe];
        lVar2 = param_1[0xf];
        uVar3 = *(uint *)(param_1 + 0xb);
        uVar12 = (ulong)*(uint *)(param_1 + 0x10);
        iVar14 = uVar8 - 2;
        uVar8 = *(int *)((long)param_1 + 0xac) + 1;
        do {
          *(uint *)((long)param_1 + 0xac) = uVar8;
          uVar7 = ((int)uVar12 << (ulong)(uVar1 & 0x1f) ^
                  (uint)*(byte *)(lVar13 + (ulong)(uVar8 + 2))) & uVar11;
          uVar12 = (ulong)uVar7;
          *(uint *)(param_1 + 0x10) = uVar7;
          *(undefined2 *)(lVar9 + (ulong)(uVar3 & uVar8) * 2) = *(undefined2 *)(lVar2 + uVar12 * 2);
          *(short *)(lVar2 + uVar12 * 2) = (short)uVar8;
          *(int *)(param_1 + 0x14) = iVar14;
          iVar14 = iVar14 + -1;
          uVar8 = uVar8 + 1;
        } while (iVar14 != -1);
        *(uint *)((long)param_1 + 0xac) = uVar8;
      }
      if (iVar6 != (int)lVar15) goto LAB_000075e0;
    }
    uVar12 = param_1[0x13];
    if ((long)uVar12 < 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = param_1[0xc] + (uVar12 & 0xffffffff);
    }
    __tr_flush_block(param_1,lVar15,uVar8 - uVar12,0);
    param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
    lVar9 = *param_1;
    lVar15 = *(long *)(lVar9 + 0x38);
    __tr_flush_bits(lVar15);
    uVar8 = *(uint *)(lVar9 + 0x20);
    if (*(uint *)(lVar15 + 0x28) <= *(uint *)(lVar9 + 0x20)) {
      uVar8 = *(uint *)(lVar15 + 0x28);
    }
    if (uVar8 != 0) {
      uVar12 = (ulong)uVar8;
      _memcpy(*(void **)(lVar9 + 0x18),*(void **)(lVar15 + 0x20),uVar12);
      *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + uVar12;
      *(ulong *)(lVar15 + 0x20) = *(long *)(lVar15 + 0x20) + uVar12;
      *(ulong *)(lVar9 + 0x28) = *(long *)(lVar9 + 0x28) + uVar12;
      *(uint *)(lVar9 + 0x20) = *(int *)(lVar9 + 0x20) - uVar8;
      lVar9 = *(long *)(lVar15 + 0x28) - uVar12;
      *(long *)(lVar15 + 0x28) = lVar9;
      if (lVar9 == 0) {
        *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
      }
    }
    if (*(int *)(*param_1 + 0x20) == 0) {
      return 0;
    }
  } while( true );
}



/* ============================================================ */
/* Function: _deflate_slow @ 00007b1c */

undefined4 _deflate_slow(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  
LAB_00007b80:
  do {
    if (*(uint *)((long)param_1 + 0xb4) < 0x106) {
      _fill_window(param_1);
      uVar9 = *(uint *)((long)param_1 + 0xb4);
      if ((param_2 == 0) && (uVar9 < 0x106)) {
        return 0;
      }
      if (uVar9 == 0) {
        if ((int)param_1[0x15] != 0) {
          bVar4 = *(byte *)(param_1[0xc] + (ulong)(*(int *)((long)param_1 + 0xac) - 1));
          uVar9 = *(uint *)((long)param_1 + 0x170c);
          *(uint *)((long)param_1 + 0x170c) = uVar9 + 1;
          *(undefined1 *)(param_1[0x2e0] + (ulong)uVar9) = 0;
          uVar9 = *(uint *)((long)param_1 + 0x170c);
          *(uint *)((long)param_1 + 0x170c) = uVar9 + 1;
          *(undefined1 *)(param_1[0x2e0] + (ulong)uVar9) = 0;
          uVar9 = *(uint *)((long)param_1 + 0x170c);
          *(uint *)((long)param_1 + 0x170c) = uVar9 + 1;
          *(byte *)(param_1[0x2e0] + (ulong)uVar9) = bVar4;
          *(short *)((long)param_1 + (ulong)bVar4 * 4 + 0xd4) =
               *(short *)((long)param_1 + (ulong)bVar4 * 4 + 0xd4) + 1;
          *(undefined4 *)(param_1 + 0x15) = 0;
        }
        uVar9 = *(uint *)((long)param_1 + 0xac);
        uVar8 = (ulong)uVar9;
        if (1 < uVar9) {
          uVar9 = 2;
        }
        *(uint *)((long)param_1 + 0x172c) = uVar9;
        if (param_2 == 4) {
          uVar10 = param_1[0x13];
          if ((long)uVar10 < 0) {
            lVar13 = 0;
          }
          else {
            lVar13 = param_1[0xc] + (uVar10 & 0xffffffff);
          }
          __tr_flush_block(param_1,lVar13,uVar8 - uVar10,1);
          param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
          lVar7 = *param_1;
          lVar13 = *(long *)(lVar7 + 0x38);
          __tr_flush_bits(lVar13);
          uVar9 = *(uint *)(lVar7 + 0x20);
          if (*(uint *)(lVar13 + 0x28) <= *(uint *)(lVar7 + 0x20)) {
            uVar9 = *(uint *)(lVar13 + 0x28);
          }
          if (uVar9 != 0) {
            uVar8 = (ulong)uVar9;
            _memcpy(*(void **)(lVar7 + 0x18),*(void **)(lVar13 + 0x20),uVar8);
            *(ulong *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + uVar8;
            *(ulong *)(lVar13 + 0x20) = *(long *)(lVar13 + 0x20) + uVar8;
            *(ulong *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x28) + uVar8;
            *(uint *)(lVar7 + 0x20) = *(int *)(lVar7 + 0x20) - uVar9;
            lVar7 = *(long *)(lVar13 + 0x28) - uVar8;
            *(long *)(lVar13 + 0x28) = lVar7;
            if (lVar7 == 0) {
              *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar13 + 0x10);
            }
          }
          if (*(int *)(*param_1 + 0x20) != 0) {
            return 3;
          }
          return 2;
        }
        if (*(int *)((long)param_1 + 0x170c) != 0) {
          uVar10 = param_1[0x13];
          if ((long)uVar10 < 0) {
            lVar13 = 0;
          }
          else {
            lVar13 = param_1[0xc] + (uVar10 & 0xffffffff);
          }
          __tr_flush_block(param_1,lVar13,uVar8 - uVar10,0);
          param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
          lVar7 = *param_1;
          lVar13 = *(long *)(lVar7 + 0x38);
          __tr_flush_bits(lVar13);
          uVar9 = *(uint *)(lVar7 + 0x20);
          if (*(uint *)(lVar13 + 0x28) <= *(uint *)(lVar7 + 0x20)) {
            uVar9 = *(uint *)(lVar13 + 0x28);
          }
          if (uVar9 != 0) {
            uVar8 = (ulong)uVar9;
            _memcpy(*(void **)(lVar7 + 0x18),*(void **)(lVar13 + 0x20),uVar8);
            *(ulong *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + uVar8;
            *(ulong *)(lVar13 + 0x20) = *(long *)(lVar13 + 0x20) + uVar8;
            *(ulong *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x28) + uVar8;
            *(uint *)(lVar7 + 0x20) = *(int *)(lVar7 + 0x20) - uVar9;
            lVar7 = *(long *)(lVar13 + 0x28) - uVar8;
            *(long *)(lVar13 + 0x28) = lVar7;
            if (lVar7 == 0) {
              *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar13 + 0x10);
            }
          }
          if (*(int *)(*param_1 + 0x20) == 0) {
            return 0;
          }
        }
        return 1;
      }
      if (2 < uVar9) goto LAB_00007bb0;
      uVar9 = *(uint *)(param_1 + 0x14);
      *(uint *)(param_1 + 0x17) = uVar9;
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(int *)((long)param_1 + 0xa4) = (int)param_1[0x16];
LAB_00007c58:
      uVar6 = 2;
      if (uVar9 < 3) goto LAB_00007dac;
LAB_00007c60:
      if (uVar9 < uVar6) goto LAB_00007dac;
      iVar1 = *(int *)((long)param_1 + 0xac);
      iVar2 = *(int *)((long)param_1 + 0xb4);
      iVar11 = (*(uint *)((long)param_1 + 0xa4) ^ 0xffff) + iVar1;
      uVar6 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar6 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar6) = (char)iVar11;
      uVar6 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar6 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar6) = (char)((uint)iVar11 >> 8);
      uVar6 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar6 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar6) = (char)(uVar9 - 3);
      uVar6 = iVar11 - 1;
      uVar8 = (ulong)(byte)(&__length_code)[(ulong)(uVar9 - 3) & 0xff] << 2 | 0x400;
      *(short *)((long)param_1 + uVar8 + 0xd8) = *(short *)((long)param_1 + uVar8 + 0xd8) + 1;
      if (0xff < (uVar6 & 0xffff)) {
        uVar6 = (uVar6 >> 7 & 0x1ff) + 0x100;
      }
      *(short *)((long)param_1 + (ulong)(byte)(&__dist_code)[(ulong)uVar6 & 0xffff] * 4 + 0x9c8) =
           *(short *)((long)param_1 + (ulong)(byte)(&__dist_code)[(ulong)uVar6 & 0xffff] * 4 + 0x9c8
                     ) + 1;
      iVar3 = *(int *)((long)param_1 + 0x170c);
      lVar13 = param_1[0x2e2];
      iVar11 = (int)param_1[0x17];
      *(int *)((long)param_1 + 0xb4) = (*(int *)((long)param_1 + 0xb4) - iVar11) + 1;
      *(int *)(param_1 + 0x17) = iVar11 + -2;
      iVar11 = iVar11 + -3;
      uVar9 = *(int *)((long)param_1 + 0xac) + 1;
      do {
        *(uint *)((long)param_1 + 0xac) = uVar9;
        if (uVar9 <= (iVar1 + iVar2) - 3U) {
          uVar6 = ((int)param_1[0x10] << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f) ^
                  (uint)*(byte *)(param_1[0xc] + (ulong)(uVar9 + 2))) &
                  *(uint *)((long)param_1 + 0x8c);
          *(uint *)(param_1 + 0x10) = uVar6;
          lVar7 = param_1[0xf];
          lVar12 = (ulong)uVar6 * 2;
          *(undefined2 *)(param_1[0xe] + (ulong)(*(uint *)(param_1 + 0xb) & uVar9) * 2) =
               *(undefined2 *)(lVar7 + lVar12);
          *(short *)(lVar7 + lVar12) = (short)uVar9;
        }
        *(int *)(param_1 + 0x17) = iVar11;
        iVar11 = iVar11 + -1;
        uVar9 = uVar9 + 1;
      } while (iVar11 != -1);
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(undefined4 *)(param_1 + 0x15) = 0;
      *(uint *)((long)param_1 + 0xac) = uVar9;
      if (iVar3 != (int)lVar13) goto LAB_00007b80;
      uVar8 = param_1[0x13];
      if ((long)uVar8 < 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = param_1[0xc] + (uVar8 & 0xffffffff);
      }
      __tr_flush_block(param_1,lVar13,uVar9 - uVar8,0);
      param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
      lVar7 = *param_1;
      lVar13 = *(long *)(lVar7 + 0x38);
      __tr_flush_bits(lVar13);
      uVar9 = *(uint *)(lVar7 + 0x20);
      if (*(uint *)(lVar13 + 0x28) <= *(uint *)(lVar7 + 0x20)) {
        uVar9 = *(uint *)(lVar13 + 0x28);
      }
      if (uVar9 == 0) {
LAB_00007f38:
        iVar11 = *(int *)(*param_1 + 0x20);
      }
      else {
        uVar8 = (ulong)uVar9;
        _memcpy(*(void **)(lVar7 + 0x18),*(void **)(lVar13 + 0x20),uVar8);
        *(ulong *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + uVar8;
        *(ulong *)(lVar13 + 0x20) = *(long *)(lVar13 + 0x20) + uVar8;
        *(ulong *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x28) + uVar8;
        *(uint *)(lVar7 + 0x20) = *(int *)(lVar7 + 0x20) - uVar9;
        lVar7 = *(long *)(lVar13 + 0x28) - uVar8;
        *(long *)(lVar13 + 0x28) = lVar7;
        if (lVar7 != 0) goto LAB_00007f38;
        *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar13 + 0x10);
        iVar11 = *(int *)(*param_1 + 0x20);
      }
    }
    else {
LAB_00007bb0:
      uVar9 = *(uint *)((long)param_1 + 0xac);
      uVar6 = ((int)param_1[0x10] << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + (ulong)(uVar9 + 2))) & *(uint *)((long)param_1 + 0x8c);
      *(uint *)(param_1 + 0x10) = uVar6;
      lVar13 = param_1[0xf];
      lVar7 = (ulong)uVar6 * 2;
      uVar5 = *(ushort *)(lVar13 + lVar7);
      *(ushort *)(param_1[0xe] + (ulong)(*(uint *)(param_1 + 0xb) & uVar9) * 2) = uVar5;
      *(short *)(lVar13 + lVar7) = (short)uVar9;
      uVar9 = *(uint *)(param_1 + 0x14);
      *(uint *)(param_1 + 0x17) = uVar9;
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(int *)((long)param_1 + 0xa4) = (int)param_1[0x16];
      if (uVar5 == 0) goto LAB_00007c58;
      if ((uVar9 < *(uint *)(param_1 + 0x18)) &&
         (*(int *)((long)param_1 + 0xac) - (uint)uVar5 <= (int)param_1[10] - 0x106U)) {
        uVar6 = _longest_match(param_1);
        *(uint *)(param_1 + 0x14) = uVar6;
        if (uVar6 < 6) {
          if ((int)param_1[0x19] == 1) {
LAB_00007e94:
            uVar6 = 2;
            *(undefined4 *)(param_1 + 0x14) = 2;
          }
          else if (uVar6 == 3) {
            if (0x1000 < (uint)(*(int *)((long)param_1 + 0xac) - (int)param_1[0x16]))
            goto LAB_00007e94;
            uVar6 = 3;
          }
        }
      }
      else {
        uVar6 = 2;
      }
      uVar9 = *(uint *)(param_1 + 0x17);
      if (2 < uVar9) goto LAB_00007c60;
LAB_00007dac:
      if ((int)param_1[0x15] == 0) {
        *(undefined4 *)(param_1 + 0x15) = 1;
        *(int *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) + 1;
        *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + -1;
        goto LAB_00007b80;
      }
      bVar4 = *(byte *)(param_1[0xc] + (ulong)(*(int *)((long)param_1 + 0xac) - 1));
      uVar9 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar9 + 1;
      *(undefined1 *)(param_1[0x2e0] + (ulong)uVar9) = 0;
      uVar9 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar9 + 1;
      *(undefined1 *)(param_1[0x2e0] + (ulong)uVar9) = 0;
      uVar9 = *(uint *)((long)param_1 + 0x170c);
      *(uint *)((long)param_1 + 0x170c) = uVar9 + 1;
      *(byte *)(param_1[0x2e0] + (ulong)uVar9) = bVar4;
      *(short *)((long)param_1 + (ulong)bVar4 * 4 + 0xd4) =
           *(short *)((long)param_1 + (ulong)bVar4 * 4 + 0xd4) + 1;
      if (*(int *)((long)param_1 + 0x170c) == (int)param_1[0x2e2]) {
        uVar8 = param_1[0x13];
        if ((long)uVar8 < 0) {
          lVar13 = 0;
        }
        else {
          lVar13 = param_1[0xc] + (uVar8 & 0xffffffff);
        }
        __tr_flush_block(param_1,lVar13,*(uint *)((long)param_1 + 0xac) - uVar8,0);
        param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
        lVar7 = *param_1;
        lVar13 = *(long *)(lVar7 + 0x38);
        __tr_flush_bits(lVar13);
        uVar9 = *(uint *)(lVar7 + 0x20);
        if (*(uint *)(lVar13 + 0x28) <= *(uint *)(lVar7 + 0x20)) {
          uVar9 = *(uint *)(lVar13 + 0x28);
        }
        if (uVar9 != 0) {
          uVar8 = (ulong)uVar9;
          _memcpy(*(void **)(lVar7 + 0x18),*(void **)(lVar13 + 0x20),uVar8);
          *(ulong *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + uVar8;
          *(ulong *)(lVar13 + 0x20) = *(long *)(lVar13 + 0x20) + uVar8;
          *(ulong *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x28) + uVar8;
          *(uint *)(lVar7 + 0x20) = *(int *)(lVar7 + 0x20) - uVar9;
          lVar7 = *(long *)(lVar13 + 0x28) - uVar8;
          *(long *)(lVar13 + 0x28) = lVar7;
          if (lVar7 == 0) {
            *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar13 + 0x10);
          }
        }
      }
      *(int *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) + 1;
      *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + -1;
      iVar11 = *(int *)(*param_1 + 0x20);
    }
    if (iVar11 == 0) {
      return 0;
    }
  } while( true );
}



/* ============================================================ */
/* Function: _longest_match @ 0000825c */

/* WARNING: Type propagation algorithm not settling */

uint _longest_match(long param_1,ulong param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  char *pcVar17;
  
  lVar14 = (long)(int)*(uint *)(param_1 + 0xb8);
  lVar12 = *(long *)(param_1 + 0x60);
  uVar15 = *(uint *)(param_1 + 0xac);
  pcVar1 = (char *)(lVar12 + (ulong)uVar15);
  uVar3 = *(uint *)(param_1 + 0xb4);
  uVar5 = *(int *)(param_1 + 0x50) - 0x106;
  uVar2 = 0;
  if (uVar5 <= uVar15) {
    uVar2 = uVar15 - uVar5;
  }
  cVar7 = (pcVar1 + lVar14)[-1];
  uVar15 = *(uint *)(param_1 + 0xbc);
  if (*(uint *)(param_1 + 0xcc) <= *(uint *)(param_1 + 0xb8)) {
    uVar15 = *(uint *)(param_1 + 0xbc) >> 2;
  }
  cVar8 = pcVar1[lVar14];
  uVar5 = uVar3;
  if (*(uint *)(param_1 + 0xd0) <= uVar3) {
    uVar5 = *(uint *)(param_1 + 0xd0);
  }
  do {
    pcVar17 = (char *)(lVar12 + (param_2 & 0xffffffff));
    iVar13 = (int)lVar14;
    if ((((pcVar17[iVar13] == cVar8) && (pcVar17[(long)iVar13 + -1] == cVar7)) &&
        (*pcVar17 == *pcVar1)) && (pcVar17[1] == pcVar1[1])) {
      lVar11 = lVar12 + 5 + (param_2 & 0xffffffff);
      lVar6 = 0;
      do {
        lVar16 = lVar6;
        if (pcVar1[lVar16 + 3] != *(char *)(lVar11 + lVar16 + -2)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 3));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
        if (pcVar1[lVar16 + 4] != *(char *)(lVar11 + lVar16 + -1)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 4));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
        if (pcVar1[lVar16 + 5] != *(char *)(lVar11 + lVar16)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 5));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
        if (pcVar1[lVar16 + 6] != *(char *)(lVar11 + lVar16 + 1)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 6));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
        if (pcVar1[lVar16 + 7] != *(char *)(lVar11 + lVar16 + 2)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 7));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
        if (pcVar1[lVar16 + 8] != *(char *)(lVar11 + lVar16 + 3)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 8));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
        if (pcVar1[lVar16 + 9] != *(char *)(lVar11 + lVar16 + 4)) {
          pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 9));
          lVar11 = 0x102 - (long)(int)pcVar17;
          iVar9 = (int)lVar11;
          goto joined_r0x00008418;
        }
      } while ((lVar16 + 2U < 0xfa) &&
              (lVar6 = lVar16 + 8, pcVar1[lVar16 + 10] == *(char *)(lVar11 + lVar16 + 5)));
      pcVar17 = pcVar1 + (0x102 - (long)(pcVar1 + lVar16 + 10));
      lVar11 = 0x102 - (long)(int)pcVar17;
      iVar9 = (int)lVar11;
joined_r0x00008418:
      if (iVar13 < iVar9) {
        *(int *)(param_1 + 0xb0) = (int)param_2;
        uVar10 = (uint)lVar11;
        if ((int)uVar5 <= (int)uVar10) {
LAB_000084d4:
          if (uVar10 <= uVar3) {
            uVar3 = uVar10;
          }
          return uVar3;
        }
        cVar7 = pcVar1[0x10100000000 - ((long)pcVar17 << 0x20) >> 0x20];
        cVar8 = pcVar1[lVar11];
        lVar14 = lVar11;
      }
    }
    uVar10 = (uint)lVar14;
    uVar4 = *(ushort *)(*(long *)(param_1 + 0x70) + (param_2 & *(uint *)(param_1 + 0x58)) * 2);
    param_2 = (ulong)uVar4;
    if ((uVar4 <= uVar2) || (uVar15 = uVar15 - 1, uVar15 == 0)) goto LAB_000084d4;
  } while( true );
}



/* ============================================================ */
/* Function: _gzclose @ 000084f4 */

int _gzclose(gzFile file)

{
  int iVar1;
  
  if (file == (gzFile)0x0) {
    return -2;
  }
  if (*(int *)((long)file + 0x18) == 0x1c4f) {
    iVar1 = _gzclose_r(file);
    return iVar1;
  }
  iVar1 = _gzclose_w(file);
  return iVar1;
}



/* ============================================================ */
/* Function: _gzopen @ 00008518 */

gzFile _gzopen(char *param_1,char *param_2)

{
  gzFile pvVar1;
  
  pvVar1 = (gzFile)_gz_open(param_1,0xffffffff,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _gz_open @ 00008524 */

undefined4 * _gz_open(char *param_1,int param_2,char *param_3)

{
  uint uVar1;
  off_t oVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  undefined4 *puVar7;
  size_t sVar8;
  char *pcVar9;
  off_t oVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar7 = _malloc(0xf0);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined8 *)(puVar7 + 10) = 0x200000000000;
  *(undefined8 *)(puVar7 + 0x1e) = 0;
  puVar7[6] = 0;
  *(undefined8 *)(puVar7 + 0x16) = 0xffffffff;
  puVar7[0x10] = 0;
  cVar3 = *param_3;
  if (cVar3 == '\0') {
switchD_000085f4_caseD_2b:
    _free(puVar7);
    return (undefined4 *)0x0;
  }
  bVar4 = false;
  iVar13 = 0;
  bVar6 = false;
  bVar5 = 0;
  do {
    param_3 = param_3 + 1;
    if ((byte)(cVar3 - 0x30U) < 10) {
      puVar7[0x16] = cVar3 + -0x30;
    }
    else {
      switch((int)cVar3) {
      case 0x2b:
        goto switchD_000085f4_caseD_2b;
      case 0x46:
        puVar7[0x17] = 4;
        break;
      case 0x52:
        puVar7[0x17] = 3;
        break;
      case 0x54:
        bVar4 = true;
        puVar7[0x10] = 1;
        break;
      case 0x61:
        iVar13 = 1;
        puVar7[6] = 1;
        break;
      case 0x65:
        bVar5 = 1;
        break;
      case 0x66:
        puVar7[0x17] = 1;
        break;
      case 0x68:
        puVar7[0x17] = 2;
        break;
      case 0x72:
        iVar13 = 0x1c4f;
        puVar7[6] = 0x1c4f;
        break;
      case 0x77:
        iVar13 = 0x79b1;
        puVar7[6] = 0x79b1;
        break;
      case 0x78:
        bVar6 = true;
      }
    }
    cVar3 = *param_3;
  } while (cVar3 != '\0');
  if (iVar13 == 0x1c4f) {
    if (bVar4) goto switchD_000085f4_caseD_2b;
    puVar7[0x10] = 1;
  }
  else if (iVar13 == 0) goto switchD_000085f4_caseD_2b;
  sVar8 = _strlen(param_1);
  pcVar9 = _malloc(sVar8 + 1);
  *(char **)(puVar7 + 8) = pcVar9;
  if (pcVar9 == (char *)0x0) goto switchD_000085f4_caseD_2b;
  _snprintf(pcVar9,sVar8 + 1,"%s");
  uVar11 = 0x201;
  if (bVar6) {
    uVar11 = 0xa01;
  }
  uVar12 = 0x400;
  if (iVar13 != 0x79b1) {
    uVar12 = 8;
  }
  uVar1 = 0;
  if (iVar13 != 0x1c4f) {
    uVar1 = uVar12 | uVar11;
  }
  if (param_2 < 0) {
    param_2 = _open(param_1,uVar1 | (uint)bVar5 << 0x18);
    puVar7[7] = param_2;
    if (param_2 == -1) {
      _free(pcVar9);
      goto switchD_000085f4_caseD_2b;
    }
  }
  else {
    puVar7[7] = param_2;
  }
  if (iVar13 == 1) {
    _lseek(param_2,0,2);
    puVar7[6] = 0x79b1;
LAB_00008788:
    *puVar7 = 0;
  }
  else {
    if (puVar7[6] != 0x1c4f) goto LAB_00008788;
    oVar10 = _lseek(param_2,0,1);
    oVar2 = 0;
    if (oVar10 != -1) {
      oVar2 = oVar10;
    }
    *(off_t *)(puVar7 + 0x12) = oVar2;
    *puVar7 = 0;
    if (puVar7[6] == 0x1c4f) {
      *(undefined8 *)(puVar7 + 0x14) = 0;
      puVar7[0x11] = 0;
      goto LAB_00008790;
    }
  }
  puVar7[0x18] = 0;
LAB_00008790:
  puVar7[0x1c] = 0;
  if (*(void **)(puVar7 + 0x1e) != (void *)0x0) {
    if (puVar7[0x1d] != -4) {
      _free(*(void **)(puVar7 + 0x1e));
    }
    *(undefined8 *)(puVar7 + 0x1e) = 0;
  }
  puVar7[0x1d] = 0;
  *(undefined8 *)(puVar7 + 4) = 0;
  puVar7[0x22] = 0;
  return puVar7;
}



/* ============================================================ */
/* Function: _gzopen64 @ 000087f4 */

void _gzopen64(undefined8 param_1,undefined8 param_2)

{
  _gz_open(param_1,0xffffffff,param_2);
  return;
}



/* ============================================================ */
/* Function: _gzdopen @ 00008800 */

gzFile _gzdopen(int fd,char *mode)

{
  char *pcVar1;
  gzFile pvVar2;
  
  if ((fd == -1) || (pcVar1 = _malloc(0x13), pcVar1 == (char *)0x0)) {
    pvVar2 = (gzFile)0x0;
  }
  else {
    _snprintf(pcVar1,0x13,"<fd:%d>");
    pvVar2 = (gzFile)_gz_open(pcVar1,fd,mode);
    _free(pcVar1);
  }
  return pvVar2;
}



/* ============================================================ */
/* Function: _gzbuffer @ 00008884 */

int _gzbuffer(gzFile file,uint size)

{
  int iVar1;
  
  if (file != (gzFile)0x0) {
    iVar1 = -1;
    if (((*(int *)((long)file + 0x18) == 0x79b1 || *(int *)((long)file + 0x18) == 0x1c4f) &&
        (size <= size * 2)) && (*(int *)((long)file + 0x28) == 0)) {
      iVar1 = 0;
      if (size < 3) {
        size = 2;
      }
      *(uint *)((long)file + 0x2c) = size;
    }
    return iVar1;
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzrewind @ 000088d8 */

int _gzrewind(gzFile file)

{
  off_t oVar1;
  void *pvVar2;
  
  if (file == (gzFile)0x0) {
    oVar1 = 0xffffffff;
  }
  else {
    if ((*(int *)((long)file + 0x18) != 0x1c4f) ||
       (*(int *)((long)file + 0x74) != 0 && *(int *)((long)file + 0x74) != -5)) {
      return -1;
    }
    oVar1 = _lseek(*(int *)((long)file + 0x1c),*(off_t *)((long)file + 0x48),0);
    if (oVar1 != -1) {
      *(undefined4 *)file = 0;
      if (*(int *)((long)file + 0x18) == 0x1c4f) {
        *(undefined8 *)((long)file + 0x50) = 0;
        *(undefined4 *)((long)file + 0x44) = 0;
        *(undefined4 *)((long)file + 0x70) = 0;
        pvVar2 = *(void **)((long)file + 0x78);
      }
      else {
        *(undefined4 *)((long)file + 0x60) = 0;
        *(undefined4 *)((long)file + 0x70) = 0;
        pvVar2 = *(void **)((long)file + 0x78);
      }
      if (pvVar2 != (void *)0x0) {
        if (*(int *)((long)file + 0x74) != -4) {
          _free(pvVar2);
        }
        *(undefined8 *)((long)file + 0x78) = 0;
      }
      *(undefined4 *)((long)file + 0x74) = 0;
      *(undefined8 *)((long)file + 0x10) = 0;
      *(undefined4 *)((long)file + 0x88) = 0;
      return 0;
    }
  }
  return (int)oVar1;
}



/* ============================================================ */
/* Function: _gzseek64 @ 000089b0 */

off_t _gzseek64(uint *param_1,long param_2,uint param_3)

{
  uint uVar1;
  off_t oVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if (((param_1 == (uint *)0x0) || (uVar3 = param_1[6], uVar3 != 0x79b1 && uVar3 != 0x1c4f)) ||
     (uVar1 = param_1[0x1d], uVar1 != 0 && uVar1 != 0xfffffffb)) {
    return -1;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      param_2 = param_2 - *(long *)(param_1 + 4);
      param_1[0x1c] = 0;
    }
    else {
      if (param_1[0x1c] != 0) {
        param_2 = *(long *)(param_1 + 0x1a) + param_2;
      }
      param_1[0x1c] = 0;
    }
    if (((uVar3 != 0x1c4f) || (param_1[0x11] != 1)) || (*(long *)(param_1 + 4) + param_2 < 0)) {
      if (param_2 < 0) {
        if (uVar3 != 0x1c4f) {
          return -1;
        }
        param_2 = *(long *)(param_1 + 4) + param_2;
        if (param_2 < 0) {
          return -1;
        }
        if ((uVar1 != 0) && (uVar1 != 0xfffffffb)) {
          return -1;
        }
        oVar2 = _lseek(param_1[7],*(off_t *)(param_1 + 0x12),0);
        if (oVar2 == -1) {
          return -1;
        }
        *param_1 = 0;
        uVar3 = param_1[6];
        if (uVar3 == 0x1c4f) {
          param_1[0x14] = 0;
          param_1[0x15] = 0;
          param_1[0x11] = 0;
        }
        else {
          param_1[0x18] = 0;
        }
        param_1[0x1c] = 0;
        if (*(void **)(param_1 + 0x1e) != (void *)0x0) {
          if (param_1[0x1d] != 0xfffffffc) {
            _free(*(void **)(param_1 + 0x1e));
            uVar3 = param_1[6];
          }
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
        }
        param_1[0x1d] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[0x22] = 0;
      }
      if (uVar3 == 0x1c4f) {
        uVar1 = *param_1;
        uVar3 = (uint)param_2;
        if ((long)(ulong)uVar1 <= param_2) {
          uVar3 = uVar1;
        }
        uVar5 = (ulong)uVar3;
        *param_1 = uVar1 - uVar3;
        *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar5;
        *(ulong *)(param_1 + 4) = *(long *)(param_1 + 4) + uVar5;
        param_2 = param_2 - uVar5;
      }
      if (param_2 != 0) {
        param_1[0x1c] = 1;
        *(long *)(param_1 + 0x1a) = param_2;
      }
      return *(long *)(param_1 + 4) + param_2;
    }
    oVar2 = _lseek(param_1[7],param_2 - (ulong)*param_1,1);
    if (oVar2 != -1) {
      *param_1 = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x1c] = 0;
      if (*(void **)(param_1 + 0x1e) != (void *)0x0) {
        if (param_1[0x1d] != 0xfffffffc) {
          _free(*(void **)(param_1 + 0x1e));
        }
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
      }
      param_1[0x1d] = 0;
      param_1[0x22] = 0;
      lVar4 = *(long *)(param_1 + 4);
      *(long *)(param_1 + 4) = lVar4 + param_2;
      return lVar4 + param_2;
    }
  }
  else {
    oVar2 = -1;
  }
  return oVar2;
}



/* ============================================================ */
/* Function: _gz_error @ 00008bd4 */

void _gz_error(undefined4 *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (*(void **)(param_1 + 0x1e) != (void *)0x0) {
    if (param_1[0x1d] != -4) {
      _free(*(void **)(param_1 + 0x1e));
    }
    *(undefined8 *)(param_1 + 0x1e) = 0;
  }
  if ((param_2 != -5) && (param_2 != 0)) {
    *param_1 = 0;
  }
  param_1[0x1d] = param_2;
  if ((param_2 != -4) && (param_3 != (char *)0x0)) {
    pcVar4 = *(char **)(param_1 + 8);
    sVar1 = _strlen(pcVar4);
    sVar2 = _strlen(param_3);
    pcVar3 = _malloc(sVar1 + sVar2 + 3);
    *(char **)(param_1 + 0x1e) = pcVar3;
    if (pcVar3 == (char *)0x0) {
      param_1[0x1d] = 0xfffffffc;
    }
    else {
      sVar1 = _strlen(pcVar4);
      sVar2 = _strlen(param_3);
      _snprintf(pcVar3,sVar1 + sVar2 + 3,"%s%s%s");
    }
  }
  return;
}



/* ============================================================ */
/* Function: _gzseek @ 00008cbc */

off_t _gzseek(uint *param_1,long param_2,uint param_3)

{
  uint uVar1;
  off_t oVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if (((param_1 == (uint *)0x0) || (uVar3 = param_1[6], uVar3 != 0x79b1 && uVar3 != 0x1c4f)) ||
     (uVar1 = param_1[0x1d], uVar1 != 0 && uVar1 != 0xfffffffb)) {
    return -1;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      param_2 = param_2 - *(long *)(param_1 + 4);
      param_1[0x1c] = 0;
    }
    else {
      if (param_1[0x1c] != 0) {
        param_2 = *(long *)(param_1 + 0x1a) + param_2;
      }
      param_1[0x1c] = 0;
    }
    if (((uVar3 != 0x1c4f) || (param_1[0x11] != 1)) || (*(long *)(param_1 + 4) + param_2 < 0)) {
      if (param_2 < 0) {
        if (uVar3 != 0x1c4f) {
          return -1;
        }
        param_2 = *(long *)(param_1 + 4) + param_2;
        if (param_2 < 0) {
          return -1;
        }
        if ((uVar1 != 0) && (uVar1 != 0xfffffffb)) {
          return -1;
        }
        oVar2 = _lseek(param_1[7],*(off_t *)(param_1 + 0x12),0);
        if (oVar2 == -1) {
          return -1;
        }
        *param_1 = 0;
        uVar3 = param_1[6];
        if (uVar3 == 0x1c4f) {
          param_1[0x14] = 0;
          param_1[0x15] = 0;
          param_1[0x11] = 0;
        }
        else {
          param_1[0x18] = 0;
        }
        param_1[0x1c] = 0;
        if (*(void **)(param_1 + 0x1e) != (void *)0x0) {
          if (param_1[0x1d] != 0xfffffffc) {
            _free(*(void **)(param_1 + 0x1e));
            uVar3 = param_1[6];
          }
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
        }
        param_1[0x1d] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[0x22] = 0;
      }
      if (uVar3 == 0x1c4f) {
        uVar1 = *param_1;
        uVar3 = (uint)param_2;
        if ((long)(ulong)uVar1 <= param_2) {
          uVar3 = uVar1;
        }
        uVar5 = (ulong)uVar3;
        *param_1 = uVar1 - uVar3;
        *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar5;
        *(ulong *)(param_1 + 4) = *(long *)(param_1 + 4) + uVar5;
        param_2 = param_2 - uVar5;
      }
      if (param_2 != 0) {
        param_1[0x1c] = 1;
        *(long *)(param_1 + 0x1a) = param_2;
      }
      return *(long *)(param_1 + 4) + param_2;
    }
    oVar2 = _lseek(param_1[7],param_2 - (ulong)*param_1,1);
    if (oVar2 != -1) {
      *param_1 = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x1c] = 0;
      if (*(void **)(param_1 + 0x1e) != (void *)0x0) {
        if (param_1[0x1d] != 0xfffffffc) {
          _free(*(void **)(param_1 + 0x1e));
        }
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
      }
      param_1[0x1d] = 0;
      param_1[0x22] = 0;
      lVar4 = *(long *)(param_1 + 4);
      *(long *)(param_1 + 4) = lVar4 + param_2;
      return lVar4 + param_2;
    }
  }
  else {
    oVar2 = -1;
  }
  return oVar2;
}



/* ============================================================ */
/* Function: _gztell64 @ 00008cc0 */

long _gztell64(long param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0x79b1 || *(int *)(param_1 + 0x18) == 0x1c4f))
  {
    if (*(int *)(param_1 + 0x70) != 0) {
      return *(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x10);
    }
    return *(long *)(param_1 + 0x10);
  }
  return -1;
}



/* ============================================================ */
/* Function: _gztell @ 00008d04 */

long _gztell(gzFile param_1)

{
  if ((param_1 != (gzFile)0x0) &&
     (*(int *)((long)param_1 + 0x18) == 0x79b1 || *(int *)((long)param_1 + 0x18) == 0x1c4f)) {
    if (*(int *)((long)param_1 + 0x70) != 0) {
      return *(long *)((long)param_1 + 0x68) + *(long *)((long)param_1 + 0x10);
    }
    return *(long *)((long)param_1 + 0x10);
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzoffset64 @ 00008d48 */

off_t _gzoffset64(long param_1)

{
  off_t oVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0x79b1 || *(int *)(param_1 + 0x18) == 0x1c4f))
  {
    oVar1 = _lseek(*(int *)(param_1 + 0x1c),0,1);
    if ((oVar1 != -1) && (*(int *)(param_1 + 0x18) == 0x1c4f)) {
      oVar1 = oVar1 - (ulong)*(uint *)(param_1 + 0x88);
    }
    return oVar1;
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzoffset @ 00008dc0 */

long _gzoffset(gzFile param_1)

{
  long lVar1;
  
  if ((param_1 != (gzFile)0x0) &&
     (*(int *)((long)param_1 + 0x18) == 0x79b1 || *(int *)((long)param_1 + 0x18) == 0x1c4f)) {
    lVar1 = _lseek(*(int *)((long)param_1 + 0x1c),0,1);
    if ((lVar1 != -1) && (*(int *)((long)param_1 + 0x18) == 0x1c4f)) {
      lVar1 = lVar1 - (ulong)*(uint *)((long)param_1 + 0x88);
    }
    return lVar1;
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzeof @ 00008e38 */

int _gzeof(gzFile file)

{
  int iVar1;
  
  iVar1 = 0;
  if (file != (gzFile)0x0) {
    if (*(int *)((long)file + 0x18) != 0x1c4f) {
      return 0;
    }
    iVar1 = *(int *)((long)file + 0x54);
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _gzerror @ 00008e5c */

char * _gzerror(gzFile file,int *errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  if (file != (gzFile)0x0) {
    if (*(int *)((long)file + 0x18) != 0x79b1 && *(int *)((long)file + 0x18) != 0x1c4f) {
      return (char *)0x0;
    }
    if (errnum != (int *)0x0) {
      *errnum = *(int *)((long)file + 0x74);
    }
    if (*(int *)((long)file + 0x74) == -4) {
      return "out of memory";
    }
    pcVar1 = "";
    if (*(char **)((long)file + 0x78) != (char *)0x0) {
      pcVar1 = *(char **)((long)file + 0x78);
    }
  }
  return pcVar1;
}



/* ============================================================ */
/* Function: _gzclearerr @ 00008ebc */

void _gzclearerr(gzFile file)

{
  if (file != (gzFile)0x0) {
    if (*(int *)((long)file + 0x18) != 0x79b1) {
      if (*(int *)((long)file + 0x18) != 0x1c4f) {
        return;
      }
      *(undefined8 *)((long)file + 0x50) = 0;
    }
    if (*(void **)((long)file + 0x78) != (void *)0x0) {
      if (*(int *)((long)file + 0x74) != -4) {
        _free(*(void **)((long)file + 0x78));
      }
      *(undefined8 *)((long)file + 0x78) = 0;
    }
    *(undefined4 *)((long)file + 0x74) = 0;
  }
  return;
}



/* ============================================================ */
/* Function: _gzread @ 00008f1c */

int _gzread(gzFile file,voidp buf,uint len)

{
  int iVar1;
  
  if (((file != (gzFile)0x0) && (*(int *)((long)file + 0x18) == 0x1c4f)) &&
     (*(int *)((long)file + 0x74) == 0 || *(int *)((long)file + 0x74) == -5)) {
    if ((int)len < 0) {
      _gz_error(file,0xfffffffe,"request does not fit in an int");
    }
    else {
      iVar1 = _gz_read(file,buf,len);
      if (((iVar1 != 0) || (*(int *)((long)file + 0x74) == 0)) ||
         (*(int *)((long)file + 0x74) == -5)) {
        return iVar1;
      }
    }
  }
  return -1;
}



/* ============================================================ */
/* Function: _gz_read @ 00008fa8 */

long _gz_read(uint *param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_1[0x1c] != 0) {
    param_1[0x1c] = 0;
    lVar7 = *(long *)(param_1 + 0x1a);
    while (lVar7 != 0) {
      uVar6 = *param_1;
      if (uVar6 == 0) {
        if ((param_1[0x14] != 0) && (param_1[0x22] == 0)) break;
        iVar2 = _gz_fetch(param_1);
        if (iVar2 == -1) {
          return 0;
        }
      }
      else {
        uVar1 = (uint)lVar7;
        if ((long)(ulong)uVar6 <= lVar7) {
          uVar1 = uVar6;
        }
        uVar8 = (ulong)uVar1;
        *param_1 = uVar6 - uVar1;
        *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar8;
        *(ulong *)(param_1 + 4) = *(long *)(param_1 + 4) + uVar8;
        lVar7 = lVar7 - uVar8;
      }
    }
  }
  lVar7 = 0;
  do {
    uVar6 = (uint)param_3;
    if (0xfffffffe < param_3) {
      uVar6 = 0xffffffff;
    }
    uVar1 = *param_1;
    if (uVar1 == 0) {
      if ((param_1[0x14] != 0) && (param_1[0x22] == 0)) {
        param_1[0x15] = 1;
        return lVar7;
      }
      if ((param_1[0x11] != 0) && (param_1[10] << 1 <= uVar6)) {
        if (param_1[0x11] == 1) {
          uVar8 = 0;
          do {
            uVar1 = uVar6 - (int)uVar8;
            if (uVar1 >> 0x1e != 0) {
              uVar1 = 0x40000000;
            }
            sVar3 = _read(param_1[7],(void *)((long)param_2 + uVar8),(ulong)uVar1);
            iVar2 = (int)sVar3;
            if (iVar2 < 1) {
              if (iVar2 < 0) {
                piVar4 = ___error();
                pcVar5 = _strerror(*piVar4);
                _gz_error(param_1,0xffffffff,pcVar5);
                return 0;
              }
              param_1[0x14] = 1;
              break;
            }
            uVar1 = (int)uVar8 + iVar2;
            uVar8 = (ulong)uVar1;
          } while (uVar1 < uVar6);
        }
        else {
          param_1[0x28] = uVar6;
          *(void **)(param_1 + 0x26) = param_2;
          iVar2 = _gz_decomp(param_1);
          if (iVar2 == -1) {
            return 0;
          }
          uVar8 = (ulong)*param_1;
          *param_1 = 0;
        }
        goto LAB_000090c8;
      }
      iVar2 = _gz_fetch(param_1);
      if (iVar2 == -1) {
        return 0;
      }
    }
    else {
      if (uVar6 <= uVar1) {
        uVar1 = uVar6;
      }
      uVar8 = (ulong)uVar1;
      _memcpy(param_2,*(void **)(param_1 + 2),uVar8);
      *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar8;
      *param_1 = *param_1 - uVar1;
LAB_000090c8:
      param_3 = param_3 - uVar8;
      param_2 = (void *)((long)param_2 + uVar8);
      lVar7 = lVar7 + uVar8;
      *(ulong *)(param_1 + 4) = *(long *)(param_1 + 4) + uVar8;
    }
    if (param_3 == 0) {
      return lVar7;
    }
  } while( true );
}



/* ============================================================ */
/* Function: _gzfread @ 000091ac */

ulong _gzfread(undefined8 param_1,ulong param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  
  if (((param_4 != 0) && (*(int *)(param_4 + 0x18) == 0x1c4f)) &&
     (*(int *)(param_4 + 0x74) == 0 || *(int *)(param_4 + 0x74) == -5)) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_2;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_3;
    if ((param_2 == 0) || (SUB168(auVar2 * auVar3,8) == 0)) {
      if (param_2 * param_3 != 0) {
        uVar4 = _gz_read(param_4,param_1);
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        return uVar1;
      }
    }
    else {
      _gz_error(param_4,0xfffffffe,"request does not fit in a size_t");
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: _gzgetc @ 00009240 */

int _gzgetc(gzFile file)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  byte local_11;
  
  if (((file != (gzFile)0x0) && (*(int *)((long)file + 0x18) == 0x1c4f)) &&
     (*(int *)((long)file + 0x74) == 0 || *(int *)((long)file + 0x74) == -5)) {
    if (*(int *)file != 0) {
      *(int *)file = *(int *)file + -1;
      pbVar1 = *(byte **)((long)file + 8);
      *(long *)((long)file + 0x10) = *(long *)((long)file + 0x10) + 1;
      *(byte **)((long)file + 8) = pbVar1 + 1;
      return (int)*pbVar1;
    }
    lVar2 = _gz_read(file,&local_11,1);
    uVar3 = (uint)local_11;
    if (lVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzgetc_ @ 000092d8 */

uint _gzgetc_(int *param_1)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  byte local_11;
  
  if (((param_1 != (int *)0x0) && (param_1[6] == 0x1c4f)) &&
     (param_1[0x1d] == 0 || param_1[0x1d] == -5)) {
    if (*param_1 != 0) {
      *param_1 = *param_1 + -1;
      pbVar1 = *(byte **)(param_1 + 2);
      *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + 1;
      *(byte **)(param_1 + 2) = pbVar1 + 1;
      return (uint)*pbVar1;
    }
    lVar2 = _gz_read(param_1,&local_11,1);
    uVar3 = (uint)local_11;
    if (lVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _gzungetc @ 00009370 */

int _gzungetc(int c,gzFile file)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  
  if (((file != (gzFile)0x0) && (*(int *)((long)file + 0x18) == 0x1c4f)) &&
     (*(int *)((long)file + 0x74) == 0 || *(int *)((long)file + 0x74) == -5)) {
    if (*(int *)((long)file + 0x70) == 0) {
LAB_000093c0:
      if (-1 < c) {
        uVar4 = *(uint *)file;
        if (uVar4 == 0) {
          *(undefined4 *)file = 1;
          puVar3 = (undefined1 *)
                   (*(long *)((long)file + 0x38) + (ulong)(uint)(*(int *)((long)file + 0x28) << 1));
        }
        else {
          uVar1 = *(int *)((long)file + 0x28) * 2;
          if (uVar4 == uVar1) {
            _gz_error(file,0xfffffffd,"out of room to push characters");
            return -1;
          }
          puVar3 = *(undefined1 **)((long)file + 8);
          if (puVar3 == *(undefined1 **)((long)file + 0x38)) {
            puVar6 = puVar3 + uVar4;
            puVar3 = puVar3 + uVar1;
            do {
              puVar6 = puVar6 + -1;
              puVar3 = puVar3 + -1;
              *puVar3 = *puVar6;
            } while (*(undefined1 **)((long)file + 0x38) < puVar6);
            uVar4 = *(uint *)file;
            *(undefined1 **)((long)file + 8) = puVar3;
          }
          *(uint *)file = uVar4 + 1;
        }
        *(undefined1 **)((long)file + 8) = puVar3 + -1;
        puVar3[-1] = (char)c;
        *(long *)((long)file + 0x10) = *(long *)((long)file + 0x10) + -1;
        *(undefined4 *)((long)file + 0x54) = 0;
        return c;
      }
    }
    else {
      *(undefined4 *)((long)file + 0x70) = 0;
      lVar7 = *(long *)((long)file + 0x68);
      do {
        while( true ) {
          if (lVar7 == 0) goto LAB_000093c0;
          uVar4 = *(uint *)file;
          if (uVar4 == 0) break;
          uVar1 = (uint)lVar7;
          if ((long)(ulong)uVar4 <= lVar7) {
            uVar1 = uVar4;
          }
          uVar5 = (ulong)uVar1;
          *(uint *)file = uVar4 - uVar1;
          *(ulong *)((long)file + 8) = *(long *)((long)file + 8) + uVar5;
          *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + uVar5;
          lVar7 = lVar7 - uVar5;
        }
        if ((*(int *)((long)file + 0x50) != 0) && (*(int *)((long)file + 0x88) == 0))
        goto LAB_000093c0;
        iVar2 = _gz_fetch(file);
      } while (iVar2 != -1);
    }
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzgets @ 000094d8 */

char * _gzgets(gzFile file,char *buf,int len)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  void *pvVar9;
  uint uVar10;
  
  if (((((file != (gzFile)0x0) && (buf != (char *)0x0)) && (0 < len)) &&
      (*(int *)((long)file + 0x18) == 0x1c4f)) &&
     ((*(int *)((long)file + 0x74) == 0 || (*(int *)((long)file + 0x74) == -5)))) {
    if (*(int *)((long)file + 0x70) == 0) {
LAB_00009544:
      uVar10 = len - 1;
      if (uVar10 != 0) {
        uVar5 = *(uint *)file;
        pcVar7 = buf;
        do {
          if (uVar5 == 0) {
            iVar3 = _gz_fetch(file);
            if (iVar3 == -1) {
              return (char *)0x0;
            }
            uVar5 = *(uint *)file;
            if (uVar5 == 0) {
              *(undefined4 *)((long)file + 0x54) = 1;
joined_r0x00009654:
              if (pcVar7 == buf) {
                return (char *)0x0;
              }
              *pcVar7 = '\0';
              return buf;
            }
          }
          uVar1 = uVar10;
          if (uVar5 <= uVar10) {
            uVar1 = uVar5;
          }
          pvVar9 = *(void **)((long)file + 8);
          pvVar4 = _memchr(pvVar9,10,(ulong)uVar1);
          iVar3 = (int)pvVar4 - (int)pvVar9;
          sVar2 = (ulong)uVar1;
          if (pvVar4 != (void *)0x0) {
            uVar1 = iVar3 + 1;
            sVar2 = (ulong)(iVar3 + 1);
          }
          _memcpy(pcVar7,pvVar9,sVar2);
          uVar5 = *(int *)file - uVar1;
          *(uint *)file = uVar5;
          *(size_t *)((long)file + 8) = *(long *)((long)file + 8) + sVar2;
          *(size_t *)((long)file + 0x10) = *(long *)((long)file + 0x10) + sVar2;
          pcVar7 = pcVar7 + sVar2;
          if ((pvVar4 != (void *)0x0) || (uVar10 = uVar10 - uVar1, uVar10 == 0))
          goto joined_r0x00009654;
        } while( true );
      }
    }
    else {
      *(undefined4 *)((long)file + 0x70) = 0;
      lVar8 = *(long *)((long)file + 0x68);
      do {
        while( true ) {
          if (lVar8 == 0) goto LAB_00009544;
          uVar10 = *(uint *)file;
          if (uVar10 == 0) break;
          uVar5 = (uint)lVar8;
          if ((long)(ulong)uVar10 <= lVar8) {
            uVar5 = uVar10;
          }
          uVar6 = (ulong)uVar5;
          *(uint *)file = uVar10 - uVar5;
          *(ulong *)((long)file + 8) = *(long *)((long)file + 8) + uVar6;
          *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + uVar6;
          lVar8 = lVar8 - uVar6;
        }
        if ((*(int *)((long)file + 0x50) != 0) && (*(int *)((long)file + 0x88) == 0))
        goto LAB_00009544;
        iVar3 = _gz_fetch(file);
      } while (iVar3 != -1);
    }
  }
  return (char *)0x0;
}



/* ============================================================ */
/* Function: _gz_fetch @ 00009680 */

undefined8 _gz_fetch(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  long lVar8;
  
  do {
    uVar7 = param_1[0x11];
    if (uVar7 == 0) {
      iVar3 = _gz_look(param_1);
      if (iVar3 == -1) {
        return 0xffffffff;
      }
      if (param_1[0x11] == 0) {
        return 0;
      }
    }
    else if (uVar7 == 2) {
      param_1[0x28] = param_1[10] << 1;
      *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_1 + 0xe);
      iVar3 = _gz_decomp(param_1);
      if (iVar3 == -1) {
        return 0xffffffff;
      }
    }
    else if (uVar7 == 1) {
      uVar7 = 0;
      lVar8 = *(long *)(param_1 + 0xe);
      uVar1 = param_1[10];
      *param_1 = 0;
      break;
    }
    if (*param_1 != 0) {
      return 0;
    }
    if ((param_1[0x14] != 0) && (param_1[0x22] == 0)) {
      return 0;
    }
  } while( true );
LAB_00009728:
  uVar2 = uVar1 * 2 - uVar7;
  if (uVar2 >> 0x1e != 0) {
    uVar2 = 0x40000000;
  }
  sVar4 = _read(param_1[7],(void *)(lVar8 + (ulong)uVar7),(ulong)uVar2);
  iVar3 = (int)sVar4;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      piVar5 = ___error();
      pcVar6 = _strerror(*piVar5);
      _gz_error(param_1,0xffffffff,pcVar6);
      return 0xffffffff;
    }
    param_1[0x14] = 1;
    goto LAB_00009778;
  }
  uVar7 = *param_1 + iVar3;
  *param_1 = uVar7;
  if (uVar1 * 2 <= uVar7) {
LAB_00009778:
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xe);
    return 0;
  }
  goto LAB_00009728;
}



/* ============================================================ */
/* Function: _gzdirect @ 000097bc */

int _gzdirect(gzFile file)

{
  int iVar1;
  
  iVar1 = 0;
  if (file != (gzFile)0x0) {
    if (((*(int *)((long)file + 0x18) == 0x1c4f) && (*(int *)((long)file + 0x44) == 0)) &&
       (*(int *)file == 0)) {
      _gz_look(file);
    }
    iVar1 = *(int *)((long)file + 0x40);
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _gz_look @ 00009808 */

ulong _gz_look(undefined4 *param_1)

{
  z_streamp strm;
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  ssize_t sVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  size_t sVar12;
  undefined8 uVar13;
  
  strm = (z_streamp)(param_1 + 0x20);
  if (param_1[10] == 0) {
    uVar9 = param_1[0xb];
    pvVar4 = _malloc((ulong)uVar9);
    *(void **)(param_1 + 0xc) = pvVar4;
    pvVar5 = _malloc((ulong)(uVar9 << 1));
    *(void **)(param_1 + 0xe) = pvVar5;
    if (pvVar4 == (void *)0x0 || pvVar5 == (void *)0x0) {
      _free(pvVar5);
      _free(*(void **)(param_1 + 0xc));
LAB_000098ec:
      _gz_error(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
    param_1[10] = uVar9;
    param_1[0x22] = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x32) = 0;
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    iVar2 = _inflateInit2_(strm,0x1f,"1.2.12",0x70);
    if (iVar2 != 0) {
      _free(*(void **)(param_1 + 0xe));
      _free(*(void **)(param_1 + 0xc));
      param_1[10] = 0;
      goto LAB_000098ec;
    }
  }
  uVar9 = param_1[0x22];
  sVar12 = (size_t)uVar9;
  if (uVar9 < 2) {
    if (param_1[0x1d] != 0 && param_1[0x1d] != -5) {
      return 0xffffffff;
    }
    if (param_1[0x14] == 0) {
      if (uVar9 == 0) {
        uVar9 = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0xc) = **(undefined1 **)(param_1 + 0x20);
        uVar9 = param_1[0x22];
      }
      uVar11 = 0;
      lVar10 = *(long *)(param_1 + 0xc);
      iVar2 = param_1[10];
      do {
        uVar1 = (iVar2 - uVar9) - uVar11;
        if (uVar1 >> 0x1e != 0) {
          uVar1 = 0x40000000;
        }
        sVar6 = _read(param_1[7],(void *)(lVar10 + (ulong)uVar9 + (ulong)uVar11),(ulong)uVar1);
        iVar3 = (int)sVar6;
        if (iVar3 < 1) {
          if (iVar3 < 0) {
            piVar7 = ___error();
            pcVar8 = _strerror(*piVar7);
            _gz_error(param_1,0xffffffff,pcVar8);
            return 0xffffffff;
          }
          param_1[0x14] = 1;
          break;
        }
        uVar11 = uVar11 + iVar3;
      } while (uVar11 < iVar2 - uVar9);
      sVar12 = (size_t)(param_1[0x22] + uVar11);
      param_1[0x22] = param_1[0x22] + uVar11;
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0xc);
    }
    if ((int)sVar12 == 0) {
      return sVar12;
    }
    if ((int)sVar12 != 1) goto LAB_00009984;
  }
  else {
LAB_00009984:
    if ((*strm->next_in == '\x1f') && (strm->next_in[1] == 0x8b)) {
      _inflateReset(strm);
      uVar13 = 0x200000000;
      goto LAB_000099e8;
    }
  }
  if (param_1[0x10] == 0) {
    param_1[0x22] = 0;
    param_1[0x14] = 1;
    *param_1 = 0;
    return 0;
  }
  *(void **)(param_1 + 2) = *(void **)(param_1 + 0xe);
  _memcpy(*(void **)(param_1 + 0xe),*(void **)(param_1 + 0x20),sVar12);
  *param_1 = param_1[0x22];
  param_1[0x22] = 0;
  uVar13 = 0x100000001;
LAB_000099e8:
  *(undefined8 *)(param_1 + 0x10) = uVar13;
  return 0;
}



/* ============================================================ */
/* Function: _gzclose_r @ 00009a40 */

int _gzclose_r(gzFile file)

{
  int iVar1;
  int iVar2;
  
  if ((file != (gzFile)0x0) && (*(int *)((long)file + 0x18) == 0x1c4f)) {
    if (*(int *)((long)file + 0x28) != 0) {
      _inflateEnd((z_streamp)((long)file + 0x80));
      _free(*(void **)((long)file + 0x38));
      _free(*(void **)((long)file + 0x30));
    }
    iVar1 = *(int *)((long)file + 0x74);
    if (iVar1 != -5) {
      iVar1 = 0;
    }
    _gz_error(file,0,0);
    _free(*(void **)((long)file + 0x20));
    iVar2 = _close(*(int *)((long)file + 0x1c));
    _free(file);
    if (iVar2 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return -2;
}



/* ============================================================ */
/* Function: _gz_decomp @ 00009aec */

undefined8 _gz_decomp(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  
  iVar5 = 0;
  uVar1 = param_1[0x28];
LAB_00009b28:
  if (param_1[0x22] != 0) {
LAB_00009ba8:
    iVar5 = _inflate((z_streamp)(param_1 + 0x20),0);
    switch(iVar5) {
    case -4:
      pcVar8 = "out of memory";
      uVar9 = 0xfffffffc;
      break;
    case -3:
      pcVar8 = "compressed data error";
      if (*(char **)(param_1 + 0x2c) != (char *)0x0) {
        pcVar8 = *(char **)(param_1 + 0x2c);
      }
      uVar9 = 0xfffffffd;
      break;
    case -2:
    case 2:
      pcVar8 = "internal error: inflate stream corrupt";
      uVar9 = 0xfffffffe;
      break;
    default:
      goto switchD_00009bd0_caseD_ffffffff;
    }
    _gz_error(param_1,uVar9,pcVar8);
    return 0xffffffff;
  }
  if (param_1[0x1d] != 0 && param_1[0x1d] != 0xfffffffb) {
    return 0xffffffff;
  }
  if (param_1[0x14] == 0) {
    uVar10 = 0;
    lVar11 = *(long *)(param_1 + 0xc);
    uVar2 = param_1[10];
    do {
      uVar3 = uVar2 - uVar10;
      if (uVar3 >> 0x1e != 0) {
        uVar3 = 0x40000000;
      }
      sVar6 = _read(param_1[7],(void *)(lVar11 + (ulong)uVar10),(ulong)uVar3);
      iVar4 = (int)sVar6;
      if (iVar4 < 1) {
        if (iVar4 < 0) {
          piVar7 = ___error();
          pcVar8 = _strerror(*piVar7);
          _gz_error(param_1,0xffffffff,pcVar8);
          return 0xffffffff;
        }
        param_1[0x14] = 1;
        break;
      }
      uVar10 = uVar10 + iVar4;
    } while (uVar10 < uVar2);
    uVar2 = param_1[0x22];
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0xc);
    param_1[0x22] = uVar2 + uVar10;
    if (uVar2 + uVar10 != 0) goto LAB_00009ba8;
  }
  _gz_error(param_1,0xfffffffb,"unexpected end of file");
  uVar10 = param_1[0x28];
LAB_00009c00:
  *param_1 = uVar1 - uVar10;
  *(ulong *)(param_1 + 2) = *(long *)(param_1 + 0x26) - (ulong)(uVar1 - uVar10);
  if (iVar5 == 1) {
    param_1[0x11] = 0;
  }
  return 0;
switchD_00009bd0_caseD_ffffffff:
  uVar10 = param_1[0x28];
  if ((iVar5 == 1) || (uVar10 == 0)) goto LAB_00009c00;
  goto LAB_00009b28;
}



/* ============================================================ */
/* Function: _gzwrite @ 00009cc0 */

int _gzwrite(gzFile file,voidpc buf,uint len)

{
  int iVar1;
  
  iVar1 = 0;
  if (file != (gzFile)0x0) {
    if ((*(int *)((long)file + 0x18) != 0x79b1) || (*(int *)((long)file + 0x74) != 0)) {
      return 0;
    }
    if ((int)len < 0) {
      _gz_error(file,0xfffffffd,"requested length does not fit in int");
      return 0;
    }
    iVar1 = _gz_write(file,buf,len);
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _gz_write @ 00009d20 */

ulong _gz_write(long param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x28) != 0) || (iVar3 = _gz_init(param_1), iVar3 != -1)) {
    if (*(int *)(param_1 + 0x70) != 0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      lVar9 = *(long *)(param_1 + 0x68);
      if ((*(int *)(param_1 + 0x88) != 0) && (iVar3 = _gz_comp(param_1,0), iVar3 == -1)) {
        return 0;
      }
      if (lVar9 != 0) {
        bVar4 = false;
        do {
          uVar1 = (uint)lVar9;
          if ((long)(ulong)*(uint *)(param_1 + 0x28) <= lVar9) {
            uVar1 = *(uint *)(param_1 + 0x28);
          }
          if (!bVar4) {
            _bzero(*(void **)(param_1 + 0x30),(ulong)uVar1);
          }
          *(uint *)(param_1 + 0x88) = uVar1;
          *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x30);
          *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + (ulong)uVar1;
          iVar3 = _gz_comp(param_1,0);
          if (iVar3 == -1) {
            return 0;
          }
          bVar4 = true;
          lVar9 = lVar9 - (ulong)uVar1;
        } while (lVar9 != 0);
      }
    }
    uVar8 = param_3;
    if (param_3 < *(uint *)(param_1 + 0x28)) {
      do {
        if (*(int *)(param_1 + 0x88) == 0) {
          lVar6 = *(long *)(param_1 + 0x30);
          *(long *)(param_1 + 0x80) = lVar6;
          lVar9 = lVar6;
        }
        else {
          lVar6 = *(long *)(param_1 + 0x30);
          lVar9 = *(long *)(param_1 + 0x80);
        }
        uVar5 = ((int)lVar9 + *(int *)(param_1 + 0x88)) - (int)lVar6;
        uVar2 = *(int *)(param_1 + 0x28) - uVar5;
        uVar1 = (uint)uVar8;
        if (uVar2 <= uVar8) {
          uVar1 = uVar2;
        }
        uVar7 = (ulong)uVar1;
        _memcpy((void *)(lVar6 + (ulong)uVar5),param_2,uVar7);
        *(uint *)(param_1 + 0x88) = uVar1 + *(int *)(param_1 + 0x88);
        *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + uVar7;
        if (uVar8 - uVar7 == 0) {
          return param_3;
        }
        param_2 = (void *)((long)param_2 + uVar7);
        iVar3 = _gz_comp(param_1,0);
        uVar8 = uVar8 - uVar7;
      } while (iVar3 != -1);
    }
    else if ((*(int *)(param_1 + 0x88) == 0) || (iVar3 = _gz_comp(param_1,0), iVar3 != -1)) {
      *(void **)(param_1 + 0x80) = param_2;
      while( true ) {
        uVar7 = uVar8;
        if (0xfffffffe < uVar8) {
          uVar7 = 0xffffffff;
        }
        *(int *)(param_1 + 0x88) = (int)uVar7;
        *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + uVar7;
        iVar3 = _gz_comp(param_1,0);
        if (iVar3 == -1) break;
        uVar8 = uVar8 - uVar7;
        if (uVar8 == 0) {
          return param_3;
        }
      }
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: _gzfwrite @ 00009f08 */

ulong _gzfwrite(undefined8 param_1,ulong param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  
  if (((param_4 != 0) && (*(int *)(param_4 + 0x18) == 0x79b1)) && (*(int *)(param_4 + 0x74) == 0)) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_2;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_3;
    if ((param_2 != 0) && (SUB168(auVar2 * auVar3,8) != 0)) {
      _gz_error(param_4,0xfffffffe,"request does not fit in a size_t");
      return 0;
    }
    if (param_2 * param_3 != 0) {
      uVar4 = _gz_write(param_4,param_1);
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      return uVar1;
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: _gzputc @ 00009fa0 */

int _gzputc(gzFile file,int c)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_41;
  
  if (((file == (gzFile)0x0) || (*(int *)((long)file + 0x18) != 0x79b1)) ||
     (*(int *)((long)file + 0x74) != 0)) {
    return -1;
  }
  if (*(int *)((long)file + 0x70) != 0) {
    *(undefined4 *)((long)file + 0x70) = 0;
    lVar5 = *(long *)((long)file + 0x68);
    if ((*(int *)((long)file + 0x88) != 0) && (iVar2 = _gz_comp(file,0), iVar2 == -1)) {
      return -1;
    }
    if (lVar5 != 0) {
      bVar3 = false;
      do {
        uVar1 = (uint)lVar5;
        if ((long)(ulong)*(uint *)((long)file + 0x28) <= lVar5) {
          uVar1 = *(uint *)((long)file + 0x28);
        }
        if (!bVar3) {
          _bzero(*(void **)((long)file + 0x30),(ulong)uVar1);
        }
        *(uint *)((long)file + 0x88) = uVar1;
        *(undefined8 *)((long)file + 0x80) = *(undefined8 *)((long)file + 0x30);
        *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + (ulong)uVar1;
        iVar2 = _gz_comp(file,0);
        if (iVar2 == -1) {
          return -1;
        }
        bVar3 = true;
        lVar5 = lVar5 - (ulong)uVar1;
      } while (lVar5 != 0);
    }
  }
  uVar1 = *(uint *)((long)file + 0x28);
  local_41 = (undefined1)c;
  if (uVar1 == 0) {
LAB_0000a0f4:
    lVar5 = _gz_write(file,&local_41,1);
    uVar1 = c & 0xff;
    if (lVar5 != 1) {
      uVar1 = 0xffffffff;
    }
  }
  else {
    if (*(uint *)((long)file + 0x88) == 0) {
      lVar5 = *(long *)((long)file + 0x30);
      *(long *)((long)file + 0x80) = lVar5;
      uVar4 = 0;
      if (uVar1 == 0) goto LAB_0000a0f4;
    }
    else {
      lVar5 = *(long *)((long)file + 0x30);
      uVar4 = (*(long *)((long)file + 0x80) + (ulong)*(uint *)((long)file + 0x88)) - lVar5;
      if (uVar1 <= (uint)uVar4) goto LAB_0000a0f4;
    }
    *(undefined1 *)(lVar5 + (uVar4 & 0xffffffff)) = local_41;
    *(int *)((long)file + 0x88) = *(int *)((long)file + 0x88) + 1;
    *(long *)((long)file + 0x10) = *(long *)((long)file + 0x10) + 1;
    uVar1 = c & 0xff;
  }
  return uVar1;
}



/* ============================================================ */
/* Function: _gzputs @ 0000a118 */

int _gzputs(gzFile file,char *s)

{
  size_t sVar1;
  ulong uVar2;
  int iVar3;
  
  if (((file != (gzFile)0x0) && (*(int *)((long)file + 0x18) == 0x79b1)) &&
     (*(int *)((long)file + 0x74) == 0)) {
    sVar1 = _strlen(s);
    if (sVar1 >> 0x1f == 0) {
      uVar2 = _gz_write(file,s,sVar1);
      iVar3 = (int)sVar1;
      if (uVar2 < sVar1) {
        iVar3 = -1;
      }
      return iVar3;
    }
    _gz_error(file,0xfffffffe,"string length does not fit in int");
  }
  return -1;
}



/* ============================================================ */
/* Function: _gzvprintf @ 0000a1b0 */

uint _gzvprintf(long param_1,char *param_2,va_list param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) != 0x79b1)) || (*(int *)(param_1 + 0x74) != 0)) {
    return 0xfffffffe;
  }
  if ((*(int *)(param_1 + 0x28) != 0) || (iVar4 = _gz_init(param_1), iVar4 != -1)) {
    if (*(int *)(param_1 + 0x70) != 0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      lVar7 = *(long *)(param_1 + 0x68);
      if ((*(int *)(param_1 + 0x88) != 0) && (iVar4 = _gz_comp(param_1,0), iVar4 == -1))
      goto LAB_0000a374;
      if (lVar7 != 0) {
        bVar6 = false;
        do {
          uVar5 = (uint)lVar7;
          if ((long)(ulong)*(uint *)(param_1 + 0x28) <= lVar7) {
            uVar5 = *(uint *)(param_1 + 0x28);
          }
          if (!bVar6) {
            _bzero(*(void **)(param_1 + 0x30),(ulong)uVar5);
          }
          *(uint *)(param_1 + 0x88) = uVar5;
          *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x30);
          *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + (ulong)uVar5;
          iVar4 = _gz_comp(param_1,0);
          if (iVar4 == -1) goto LAB_0000a374;
          bVar6 = true;
          lVar7 = lVar7 - (ulong)uVar5;
        } while (lVar7 != 0);
      }
    }
    if (*(uint *)(param_1 + 0x88) == 0) {
      lVar7 = *(long *)(param_1 + 0x30);
      *(long *)(param_1 + 0x80) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x80);
    }
    pcVar2 = (char *)(lVar7 + (ulong)*(uint *)(param_1 + 0x88));
    pcVar2[*(int *)(param_1 + 0x28) - 1] = '\0';
    uVar5 = _vsnprintf(pcVar2,(ulong)*(uint *)(param_1 + 0x28),param_2,param_3);
    if (uVar5 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(param_1 + 0x28);
    if ((uVar3 <= uVar5) || (pcVar2[uVar3 - 1] != '\0')) {
      return 0;
    }
    uVar1 = *(int *)(param_1 + 0x88) + uVar5;
    *(uint *)(param_1 + 0x88) = uVar1;
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + (long)(int)uVar5;
    if (uVar1 < uVar3) {
      return uVar5;
    }
    *(uint *)(param_1 + 0x88) = uVar3;
    iVar4 = _gz_comp(param_1,0);
    if (iVar4 != -1) {
      _memmove(*(void **)(param_1 + 0x30),
               (void *)((long)*(void **)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x28)),
               (ulong)(uVar1 - uVar3));
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x88) = uVar1 - uVar3;
      return uVar5;
    }
  }
LAB_0000a374:
  return *(uint *)(param_1 + 0x74);
}



/* ============================================================ */
/* Function: _gz_init @ 0000a37c */

undefined8 _gz_init(long param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  pvVar3 = _malloc((ulong)(uVar1 << 1));
  *(void **)(param_1 + 0x30) = pvVar3;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)(param_1 + 0x40) != 0) {
      *(uint *)(param_1 + 0x28) = uVar1;
      return 0;
    }
    pvVar4 = _malloc((ulong)uVar1);
    *(void **)(param_1 + 0x38) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      iVar2 = _deflateInit2_((z_streamp)(param_1 + 0x80),*(int *)(param_1 + 0x58),8,0x1f,8,
                             *(int *)(param_1 + 0x5c),"1.2.12",0x70);
      if (iVar2 == 0) {
        *(undefined8 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x40) != 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x38);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x38);
        return 0;
      }
      _free(*(void **)(param_1 + 0x38));
      pvVar3 = *(void **)(param_1 + 0x30);
    }
    _free(pvVar3);
  }
  _gz_error(param_1,0xfffffffc,"out of memory");
  return 0xffffffff;
}



/* ============================================================ */
/* Function: _gz_comp @ 0000a480 */

undefined8 _gz_comp(long param_1,int param_2)

{
  z_streamp strm;
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  
  if ((*(int *)(param_1 + 0x28) == 0) && (iVar1 = _gz_init(param_1), iVar1 == -1)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    strm = (z_streamp)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x60) != 0) {
      if (*(int *)(param_1 + 0x88) == 0) {
        return 0;
      }
      _deflateReset(strm);
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    if (param_2 == 0) {
      iVar1 = *(int *)(param_1 + 0xa0);
      do {
        iVar2 = iVar1;
        if (iVar1 == 0) {
          pvVar7 = *(void **)(param_1 + 0x98);
          pvVar6 = *(void **)(param_1 + 8);
          if (pvVar6 < pvVar7) {
            do {
              uVar8 = (long)pvVar7 - (long)pvVar6;
              if (0x3fffffff < (long)uVar8) {
                uVar8 = 0x40000000;
              }
              sVar3 = _write(*(int *)(param_1 + 0x1c),pvVar6,uVar8 & 0xffffffff);
              if ((int)sVar3 < 0) goto LAB_0000a710;
              pvVar6 = (void *)(*(long *)(param_1 + 8) + (long)(int)sVar3);
              *(void **)(param_1 + 8) = pvVar6;
              pvVar7 = *(void **)(param_1 + 0x98);
            } while (pvVar6 < pvVar7);
            iVar2 = *(int *)(param_1 + 0xa0);
            if (iVar2 != 0) goto LAB_0000a644;
          }
          iVar2 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0xa0) = iVar2;
          *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x38);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x38);
        }
LAB_0000a644:
        iVar1 = _deflate(strm,0);
        if (iVar1 == -2) goto LAB_0000a748;
        iVar1 = *(int *)(param_1 + 0xa0);
      } while (iVar2 != iVar1);
    }
    else if (param_2 == 4) {
      iVar2 = 0;
      iVar1 = *(int *)(param_1 + 0xa0);
      do {
        iVar10 = iVar1;
        if ((iVar1 == 0) || (iVar2 == 1)) {
          pvVar7 = *(void **)(param_1 + 0x98);
          pvVar6 = *(void **)(param_1 + 8);
          if (pvVar6 < pvVar7) {
            do {
              uVar8 = (long)pvVar7 - (long)pvVar6;
              if (0x3fffffff < (long)uVar8) {
                uVar8 = 0x40000000;
              }
              sVar3 = _write(*(int *)(param_1 + 0x1c),pvVar6,uVar8 & 0xffffffff);
              if ((int)sVar3 < 0) goto LAB_0000a710;
              pvVar6 = (void *)(*(long *)(param_1 + 8) + (long)(int)sVar3);
              *(void **)(param_1 + 8) = pvVar6;
              pvVar7 = *(void **)(param_1 + 0x98);
            } while (pvVar6 < pvVar7);
            iVar10 = *(int *)(param_1 + 0xa0);
          }
          if (iVar10 == 0) {
            iVar10 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0xa0) = iVar10;
            *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x38);
            *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x38);
          }
        }
        iVar2 = _deflate(strm,4);
        if (iVar2 == -2) {
LAB_0000a748:
          _gz_error(param_1,0xfffffffe,"internal error: deflate stream corrupt");
          return 0xffffffff;
        }
        iVar1 = *(int *)(param_1 + 0xa0);
      } while (iVar10 != iVar1);
    }
    else {
      do {
        pvVar7 = *(void **)(param_1 + 0x98);
        pvVar6 = *(void **)(param_1 + 8);
        if (pvVar6 < pvVar7) {
          do {
            uVar8 = (long)pvVar7 - (long)pvVar6;
            if (0x3fffffff < (long)uVar8) {
              uVar8 = 0x40000000;
            }
            sVar3 = _write(*(int *)(param_1 + 0x1c),pvVar6,uVar8 & 0xffffffff);
            if ((int)sVar3 < 0) goto LAB_0000a710;
            pvVar6 = (void *)(*(long *)(param_1 + 8) + (long)(int)sVar3);
            *(void **)(param_1 + 8) = pvVar6;
            pvVar7 = *(void **)(param_1 + 0x98);
          } while (pvVar6 < pvVar7);
        }
        iVar1 = *(int *)(param_1 + 0xa0);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0xa0) = iVar1;
          *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x38);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x38);
        }
        iVar2 = _deflate(strm,param_2);
        if (iVar2 == -2) goto LAB_0000a748;
      } while (iVar1 != *(int *)(param_1 + 0xa0));
    }
    if (param_2 == 4) {
      *(undefined4 *)(param_1 + 0x60) = 1;
      return 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x88);
    if (uVar9 != 0) {
      pvVar6 = *(void **)(param_1 + 0x80);
      do {
        if (uVar9 >> 0x1e != 0) {
          uVar9 = 0x40000000;
        }
        sVar3 = _write(*(int *)(param_1 + 0x1c),pvVar6,(ulong)uVar9);
        iVar1 = (int)sVar3;
        if (iVar1 < 0) {
LAB_0000a710:
          piVar4 = ___error();
          pcVar5 = _strerror(*piVar4);
          _gz_error(param_1,0xffffffff,pcVar5);
          return 0xffffffff;
        }
        pvVar6 = (void *)(*(long *)(param_1 + 0x80) + (long)iVar1);
        *(void **)(param_1 + 0x80) = pvVar6;
        uVar9 = *(int *)(param_1 + 0x88) - iVar1;
        *(uint *)(param_1 + 0x88) = uVar9;
      } while (uVar9 != 0);
    }
  }
  return 0;
}



/* ============================================================ */
/* Function: _gzprintf @ 0000a764 */

int _gzprintf(gzFile file,char *format,...)

{
  int iVar1;
  
  iVar1 = _gzvprintf((int)file,format,&stack0x00000000);
  return iVar1;
}



/* ============================================================ */
/* Function: _gzflush @ 0000a78c */

int _gzflush(gzFile file,int flush)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  
  if ((file == (gzFile)0x0) || (*(int *)((long)file + 0x18) != 0x79b1)) {
    return -2;
  }
  if (4 < (uint)flush) {
    return -2;
  }
  if (*(int *)((long)file + 0x74) != 0) {
    return -2;
  }
  if (*(int *)((long)file + 0x70) != 0) {
    *(undefined4 *)((long)file + 0x70) = 0;
    lVar4 = *(long *)((long)file + 0x68);
    if ((*(int *)((long)file + 0x88) != 0) && (iVar2 = _gz_comp(file,0), iVar2 == -1))
    goto LAB_0000a870;
    if (lVar4 != 0) {
      bVar3 = false;
      do {
        uVar1 = (uint)lVar4;
        if ((long)(ulong)*(uint *)((long)file + 0x28) <= lVar4) {
          uVar1 = *(uint *)((long)file + 0x28);
        }
        if (!bVar3) {
          _bzero(*(void **)((long)file + 0x30),(ulong)uVar1);
        }
        *(uint *)((long)file + 0x88) = uVar1;
        *(undefined8 *)((long)file + 0x80) = *(undefined8 *)((long)file + 0x30);
        *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + (ulong)uVar1;
        iVar2 = _gz_comp(file,0);
        if (iVar2 == -1) goto LAB_0000a870;
        bVar3 = true;
        lVar4 = lVar4 - (ulong)uVar1;
      } while (lVar4 != 0);
    }
  }
  _gz_comp(file,flush);
LAB_0000a870:
  return *(int *)((long)file + 0x74);
}



/* ============================================================ */
/* Function: _gzsetparams @ 0000a890 */

int _gzsetparams(gzFile file,int level,int strategy)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  
  if (((file == (gzFile)0x0) || (*(int *)((long)file + 0x18) != 0x79b1)) ||
     (*(int *)((long)file + 0x74) != 0)) {
    return -2;
  }
  if ((*(int *)((long)file + 0x58) == level) && (*(int *)((long)file + 0x5c) == strategy)) {
    return 0;
  }
  if (*(int *)((long)file + 0x70) == 0) {
LAB_0000a998:
    if (*(int *)((long)file + 0x28) != 0) {
      if ((*(int *)((long)file + 0x88) != 0) && (iVar2 = _gz_comp(file,5), iVar2 == -1))
      goto LAB_0000a9dc;
      _deflateParams((z_streamp)((long)file + 0x80),level,strategy);
    }
    iVar2 = 0;
    *(int *)((long)file + 0x58) = level;
    *(int *)((long)file + 0x5c) = strategy;
  }
  else {
    *(undefined4 *)((long)file + 0x70) = 0;
    lVar4 = *(long *)((long)file + 0x68);
    if ((*(int *)((long)file + 0x88) == 0) || (iVar2 = _gz_comp(file,0), iVar2 != -1)) {
      if (lVar4 != 0) {
        bVar3 = false;
        do {
          uVar1 = (uint)lVar4;
          if ((long)(ulong)*(uint *)((long)file + 0x28) <= lVar4) {
            uVar1 = *(uint *)((long)file + 0x28);
          }
          if (!bVar3) {
            _bzero(*(void **)((long)file + 0x30),(ulong)uVar1);
          }
          *(uint *)((long)file + 0x88) = uVar1;
          *(undefined8 *)((long)file + 0x80) = *(undefined8 *)((long)file + 0x30);
          *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + (ulong)uVar1;
          iVar2 = _gz_comp(file,0);
          if (iVar2 == -1) goto LAB_0000a9dc;
          bVar3 = true;
          lVar4 = lVar4 - (ulong)uVar1;
        } while (lVar4 != 0);
      }
      goto LAB_0000a998;
    }
LAB_0000a9dc:
    iVar2 = *(int *)((long)file + 0x74);
  }
  return iVar2;
}



/* ============================================================ */
/* Function: _gzclose_w @ 0000a9e4 */

int _gzclose_w(gzFile file)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  
  if ((file == (gzFile)0x0) || (*(int *)((long)file + 0x18) != 0x79b1)) {
    return -2;
  }
  if (*(int *)((long)file + 0x70) != 0) {
    *(undefined4 *)((long)file + 0x70) = 0;
    lVar5 = *(long *)((long)file + 0x68);
    if ((*(int *)((long)file + 0x88) != 0) && (iVar2 = _gz_comp(file,0), iVar2 == -1)) {
LAB_0000aab0:
      iVar2 = *(int *)((long)file + 0x74);
      goto LAB_0000aab4;
    }
    if (lVar5 != 0) {
      bVar4 = false;
      do {
        uVar1 = (uint)lVar5;
        if ((long)(ulong)*(uint *)((long)file + 0x28) <= lVar5) {
          uVar1 = *(uint *)((long)file + 0x28);
        }
        if (!bVar4) {
          _bzero(*(void **)((long)file + 0x30),(ulong)uVar1);
        }
        *(uint *)((long)file + 0x88) = uVar1;
        *(undefined8 *)((long)file + 0x80) = *(undefined8 *)((long)file + 0x30);
        *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + (ulong)uVar1;
        iVar2 = _gz_comp(file,0);
        if (iVar2 == -1) goto LAB_0000aab0;
        bVar4 = true;
        lVar5 = lVar5 - (ulong)uVar1;
      } while (lVar5 != 0);
    }
  }
  iVar2 = 0;
LAB_0000aab4:
  iVar3 = _gz_comp(file,4);
  if (iVar3 == -1) {
    iVar2 = *(int *)((long)file + 0x74);
  }
  if (*(int *)((long)file + 0x28) != 0) {
    if (*(int *)((long)file + 0x40) == 0) {
      _deflateEnd((z_streamp)((long)file + 0x80));
      _free(*(void **)((long)file + 0x38));
    }
    _free(*(void **)((long)file + 0x30));
  }
  _gz_error(file,0,0);
  _free(*(void **)((long)file + 0x20));
  iVar3 = _close(*(int *)((long)file + 0x1c));
  if (iVar3 == -1) {
    iVar2 = -1;
  }
  _free(file);
  return iVar2;
}



/* ============================================================ */
/* Function: _inflateBackInit_ @ 0000ab38 */

int _inflateBackInit_(z_streamp strm,int windowBits,uchar *window,char *version,int stream_size)

{
  int iVar1;
  internal_state *piVar2;
  code *pcVar3;
  free_func pfVar4;
  
  if (version == (char *)0x0) {
    return -6;
  }
  iVar1 = -6;
  if ((((stream_size == 0x70) && (*version == '1')) && (iVar1 = -2, (windowBits & 0xfffffff8U) == 8)
      ) && ((strm != (z_streamp)0x0 && (window != (uchar *)0x0)))) {
    strm->msg = (char *)0x0;
    pcVar3 = strm->zalloc;
    if (pcVar3 == (alloc_func)0x0) {
      pcVar3 = _zcalloc;
      strm->zalloc = _zcalloc;
      strm->opaque = (voidpf)0x0;
      pfVar4 = strm->zfree;
    }
    else {
      pfVar4 = strm->zfree;
    }
    if (pfVar4 == (free_func)0x0) {
      strm->zfree = _zcfree;
    }
    piVar2 = (*pcVar3)(strm->opaque,1,0x1bf8);
    if (piVar2 == (internal_state *)0x0) {
      return -4;
    }
    iVar1 = 0;
    strm->state = piVar2;
    piVar2[7].dummy = 0x8000;
    piVar2[0xe].dummy = windowBits;
    piVar2[0xf].dummy = 1 << (ulong)(windowBits & 0x1f);
    *(undefined8 *)(piVar2 + 0x10) = 0;
    *(uchar **)(piVar2 + 0x12) = window;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _inflateBack @ 0000ac34 */

int _inflateBack(z_streamp strm,in_func in,void *in_desc,out_func out,void *out_desc)

{
  internal_state *piVar1;
  internal_state *piVar2;
  internal_state *piVar3;
  byte *pbVar4;
  uint uVar5;
  Bytef *pBVar6;
  byte bVar7;
  ushort uVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  ulong uVar17;
  Bytef *pBVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  Bytef *pBVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  Bytef *pBVar32;
  internal_state *piVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  byte *local_78;
  
  if ((strm == (z_streamp)0x0) || (piVar33 = strm->state, piVar33 == (internal_state *)0x0)) {
    return -2;
  }
  strm->msg = (char *)0x0;
  *(undefined8 *)(piVar33 + 2) = 0x3f3f;
  piVar33[0x10].dummy = 0;
  local_78 = strm->next_in;
  if (local_78 == (byte *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = strm->avail_in;
  }
  uVar27 = 0;
  uVar26 = 0;
  pBVar28 = *(Bytef **)(piVar33 + 0x12);
  piVar1 = piVar33 + 0x156;
  piVar2 = piVar33 + 0x24;
  uVar29 = piVar33[0xf].dummy;
  piVar3 = piVar33 + 0xc6;
  iVar11 = 0x3f3f;
LAB_0000acfc:
  uVar23 = (uint)uVar26;
  iVar13 = -3;
  switch(iVar11) {
  case 0x3f3f:
    if (piVar33[3].dummy == 0) {
      if (uVar23 < 3) {
        if (uVar10 == 0) {
          uVar10 = (*in)(in_desc,&local_78);
          uVar24 = 0;
          if (uVar10 == 0) {
LAB_0000bb08:
            uVar10 = uVar24;
            local_78 = (byte *)0x0;
            goto LAB_0000bb0c;
          }
        }
        uVar23 = uVar23 + 8;
        uVar10 = uVar10 - 1;
        uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
        local_78 = local_78 + 1;
      }
      piVar33[3].dummy = (uint)uVar27 & 1;
      iVar11 = 0x3f41;
      switch((uint)uVar27 >> 1 & 3) {
      case 1:
        *(undefined **)(piVar33 + 0x1a) = &_fixedtables_lenfix;
        *(undefined **)(piVar33 + 0x1c) = &_fixedtables_distfix;
        iVar11 = 0x3f48;
        *(undefined8 *)(piVar33 + 0x1e) = 0x500000009;
        break;
      case 2:
        iVar11 = 0x3f44;
        break;
      case 3:
        strm->msg = "invalid block type";
        iVar11 = 0x3f51;
      }
      piVar33[2].dummy = iVar11;
      uVar27 = uVar27 >> 3;
      uVar26 = (ulong)(uVar23 - 3);
      goto LAB_0000acfc;
    }
    uVar27 = uVar27 >> (uVar23 & 7);
    uVar26 = (ulong)(uVar23 & 0xfffffff8);
    iVar11 = 0x3f50;
LAB_0000b090:
    piVar33[2].dummy = iVar11;
    break;
  default:
    iVar13 = -2;
    goto switchD_0000ad24_caseD_3f51;
  case 0x3f41:
    uVar27 = uVar27 >> (ulong)(uVar23 & 7);
    uVar31 = (ulong)(uVar23 & 0xfffffff8);
    uVar26 = uVar31;
    if ((uVar23 & 0xfffffff8) < 0x20) {
      do {
        if ((uVar10 == 0) && (uVar10 = (*in)(in_desc,&local_78), uVar10 == 0)) {
          uVar24 = 0;
          goto LAB_0000bb08;
        }
        uVar10 = uVar10 - 1;
        pbVar20 = local_78 + 1;
        uVar27 = ((ulong)*local_78 << (uVar31 & 0x3f)) + uVar27;
        uVar26 = uVar31 + 8;
        bVar9 = uVar31 < 0x18;
        uVar31 = uVar26;
        local_78 = pbVar20;
      } while (bVar9);
    }
    if ((uVar27 >> 0x10 ^ 0xffff) != (uVar27 & 0xffff)) {
      pcVar16 = "invalid stored block lengths";
      goto LAB_0000b088;
    }
    uVar23 = (uint)uVar27 & 0xffff;
    piVar33[0x17].dummy = uVar23;
    if ((uVar27 & 0xffff) != 0) {
      do {
        if ((uVar10 == 0) && (uVar10 = (*in)(in_desc,&local_78), uVar24 = uVar10, uVar10 == 0))
        goto LAB_0000bb08;
        if (uVar29 == 0) {
          pBVar28 = *(Bytef **)(piVar33 + 0x12);
          uVar29 = piVar33[0xf].dummy;
          piVar33[0x10].dummy = uVar29;
          iVar11 = (*out)(out_desc,pBVar28,uVar29);
          if (iVar11 != 0) goto LAB_0000bb0c;
        }
        uVar24 = uVar10;
        if (uVar23 <= uVar10) {
          uVar24 = uVar23;
        }
        uVar23 = uVar29;
        if (uVar24 <= uVar29) {
          uVar23 = uVar24;
        }
        uVar26 = (ulong)uVar23;
        _memcpy(pBVar28,local_78,uVar26);
        uVar10 = uVar10 - uVar23;
        local_78 = local_78 + uVar26;
        uVar29 = uVar29 - uVar23;
        pBVar28 = pBVar28 + uVar26;
        uVar23 = piVar33[0x17].dummy - uVar23;
        piVar33[0x17].dummy = uVar23;
      } while (uVar23 != 0);
    }
    uVar27 = 0;
    uVar26 = 0;
LAB_0000b6f4:
    iVar11 = 0x3f3f;
LAB_0000b78c:
    piVar33[2].dummy = iVar11;
    goto LAB_0000acfc;
  case 0x3f44:
    if (uVar23 < 0xe) {
      uVar31 = uVar26 & 0xffffffff;
      do {
        if ((uVar10 == 0) && (uVar10 = (*in)(in_desc,&local_78), uVar10 == 0)) {
          uVar24 = 0;
          goto LAB_0000bb08;
        }
        uVar10 = uVar10 - 1;
        pbVar20 = local_78 + 1;
        uVar27 = ((ulong)*local_78 << (uVar31 & 0x3f)) + uVar27;
        uVar26 = uVar31 + 8;
        bVar9 = uVar31 < 6;
        uVar31 = uVar26;
        local_78 = pbVar20;
      } while (bVar9);
    }
    uVar25 = (uint)uVar27;
    uVar23 = (uVar25 >> 10 & 0xf) + 4;
    piVar33[0x20].dummy = uVar23;
    piVar33[0x21].dummy = (uVar25 & 0x1f) + 0x101;
    uVar24 = uVar25 >> 5 & 0x1f;
    piVar33[0x22].dummy = uVar24 + 1;
    uVar27 = uVar27 >> 0xe;
    uVar26 = (ulong)((int)uVar26 - 0xe);
    if ((0x1d < (uVar25 & 0x1f)) || (0x1d < uVar24)) {
      pcVar16 = "too many length or distance symbols";
LAB_0000b088:
      strm->msg = pcVar16;
      iVar11 = 0x3f51;
      goto LAB_0000b090;
    }
    uVar24 = 0;
    piVar33[0x23].dummy = 0;
    do {
      uVar25 = (uint)uVar26;
      uVar30 = uVar24;
      if (uVar25 < 3) {
        if (uVar10 == 0) {
          uVar10 = (*in)(in_desc,&local_78);
          uVar24 = 0;
          if (uVar10 == 0) goto LAB_0000bb08;
          uVar30 = piVar33[0x23].dummy;
          uVar23 = piVar33[0x20].dummy;
        }
        uVar25 = uVar25 + 8;
        uVar10 = uVar10 - 1;
        uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
        local_78 = local_78 + 1;
      }
      uVar24 = uVar30 + 1;
      uVar8 = *(ushort *)(&_inflateBack_order + (ulong)uVar30 * 2);
      piVar33[0x23].dummy = uVar24;
      *(ushort *)((long)&piVar33[0x26].dummy + (ulong)uVar8 * 2) = (ushort)uVar27 & 7;
      uVar27 = uVar27 >> 3;
      uVar26 = (ulong)(uVar25 - 3);
    } while (uVar24 < uVar23);
    if (uVar24 < 0x13) {
      uVar31 = (ulong)uVar24;
      do {
        uVar19 = uVar31 + 1;
        *(undefined2 *)
         ((long)&piVar33[0x26].dummy + (ulong)*(ushort *)(&_inflateBack_order + uVar31 * 2) * 2) = 0
        ;
        bVar9 = uVar31 < 0x12;
        uVar31 = uVar19;
      } while (bVar9);
      piVar33[0x23].dummy = (int)uVar19;
    }
    *(internal_state **)(piVar33 + 0x24) = piVar1;
    *(internal_state **)(piVar33 + 0x1a) = piVar1;
    piVar33[0x1e].dummy = 7;
    iVar11 = _inflate_table(0,piVar33 + 0x26,0x13,piVar2,piVar33 + 0x1e,piVar3);
    if (iVar11 != 0) {
      pcVar16 = "invalid code lengths set";
      goto LAB_0000b088;
    }
    piVar33[0x23].dummy = 0;
    iVar11 = piVar33[0x21].dummy;
    if (piVar33[0x22].dummy + iVar11 != 0) {
      do {
        while( true ) {
          lVar14 = *(long *)(piVar33 + 0x1a);
          uVar23 = piVar33[0x1e].dummy;
          lVar15 = lVar14 + (ulong)((uint)uVar27 & (-1 << (ulong)(uVar23 & 0x1f) ^ 0xffffffffU)) * 4
          ;
          uVar31 = (ulong)*(byte *)(lVar15 + 1);
          if ((uint)uVar26 < (uint)*(byte *)(lVar15 + 1)) {
            do {
              if (uVar10 == 0) {
                uVar10 = (*in)(in_desc,&local_78);
                uVar24 = 0;
                if (uVar10 == 0) goto LAB_0000bb08;
                lVar14 = *(long *)(piVar33 + 0x1a);
                uVar23 = piVar33[0x1e].dummy;
              }
              uVar10 = uVar10 - 1;
              pbVar20 = local_78 + 1;
              uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
              uVar26 = uVar26 + 8;
              lVar15 = lVar14 + (ulong)((uint)uVar27 & (-1 << (ulong)(uVar23 & 0x1f) ^ 0xffffffffU))
                                * 4;
              uVar31 = (ulong)*(byte *)(lVar15 + 1);
              local_78 = pbVar20;
            } while (uVar26 < uVar31);
          }
          uVar8 = *(ushort *)(lVar15 + 2);
          uVar23 = (uint)uVar26;
          iVar11 = (int)uVar31;
          if (uVar8 < 0x10) break;
          if (uVar8 == 0x10) {
            uVar24 = iVar11 + 2;
            if (uVar23 < uVar24) {
              uVar26 = uVar26 & 0xffffffff;
              uVar23 = (uVar24 + ~uVar23 + 8 & 0xfffffff8) + uVar23;
              do {
                if ((uVar10 == 0) && (uVar10 = (*in)(in_desc,&local_78), uVar10 == 0))
                goto LAB_0000bb40;
                uVar10 = uVar10 - 1;
                pbVar20 = local_78 + 1;
                uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
                uVar26 = uVar26 + 8;
                local_78 = pbVar20;
              } while (uVar26 < uVar24);
            }
            uVar27 = uVar27 >> (uVar31 & 0x3f);
            uVar26 = (ulong)(uVar23 - iVar11);
            if (piVar33[0x23].dummy == 0) {
              pcVar16 = "invalid bit length repeat";
              goto LAB_0000b9ac;
            }
            uVar12 = *(undefined2 *)
                      ((long)&piVar33[0x26].dummy + (ulong)(piVar33[0x23].dummy - 1) * 2);
            uVar24 = ((uint)uVar27 & 3) + 3;
            uVar27 = uVar27 >> 2;
            uVar23 = (uVar23 - iVar11) - 2;
          }
          else {
            if (uVar8 == 0x11) {
              uVar24 = iVar11 + 3;
              if (uVar23 < uVar24) {
                uVar26 = uVar26 & 0xffffffff;
                uVar23 = (uVar24 + ~uVar23 + 8 & 0xfffffff8) + uVar23;
                do {
                  if ((uVar10 == 0) && (uVar10 = (*in)(in_desc,&local_78), uVar10 == 0))
                  goto LAB_0000bb40;
                  uVar10 = uVar10 - 1;
                  pbVar20 = local_78 + 1;
                  uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
                  uVar26 = uVar26 + 8;
                  local_78 = pbVar20;
                } while (uVar26 < uVar24);
              }
              uVar27 = uVar27 >> (uVar31 & 0x3f);
              uVar24 = ((uint)uVar27 & 7) + 3;
              uVar27 = uVar27 >> 3;
              uVar23 = (uVar23 - iVar11) - 3;
            }
            else {
              uVar24 = iVar11 + 7;
              if (uVar23 < uVar24) {
                uVar26 = uVar26 & 0xffffffff;
                uVar23 = (uVar24 + ~uVar23 + 8 & 0xfffffff8) + uVar23;
                do {
                  if ((uVar10 == 0) && (uVar10 = (*in)(in_desc,&local_78), uVar10 == 0))
                  goto LAB_0000bb40;
                  uVar10 = uVar10 - 1;
                  pbVar20 = local_78 + 1;
                  uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
                  uVar26 = uVar26 + 8;
                  local_78 = pbVar20;
                } while (uVar26 < uVar24);
              }
              uVar27 = uVar27 >> (uVar31 & 0x3f);
              uVar24 = ((uint)uVar27 & 0x7f) + 0xb;
              uVar27 = uVar27 >> 7;
              uVar23 = (uVar23 - iVar11) - 7;
            }
            uVar12 = 0;
          }
          uVar26 = (ulong)uVar23;
          uVar23 = piVar33[0x23].dummy;
          iVar11 = piVar33[0x21].dummy;
          uVar25 = piVar33[0x22].dummy + iVar11;
          if (uVar25 < uVar23 + uVar24) {
            pcVar16 = "invalid bit length repeat";
            goto LAB_0000b088;
          }
          if ((uVar24 < 0x10) || (CARRY4(uVar23,uVar24 - 1))) {
LAB_0000b428:
            do {
              uVar30 = uVar23 + 1;
              *(undefined2 *)((long)&piVar33[0x26].dummy + (ulong)uVar23 * 2) = uVar12;
              uVar24 = uVar24 - 1;
              uVar23 = uVar30;
            } while (uVar24 != 0);
          }
          else {
            uVar5 = uVar24 & 0xf0;
            uVar30 = uVar23 + uVar5;
            uVar34 = CONCAT26(uVar12,CONCAT24(uVar12,CONCAT22(uVar12,uVar12)));
            uVar35 = CONCAT26(uVar12,CONCAT24(uVar12,CONCAT22(uVar12,uVar12)));
            uVar22 = uVar5;
            do {
              *(undefined8 *)((long)&piVar33[0x28].dummy + (ulong)uVar23 * 2) = uVar35;
              *(undefined8 *)((long)&piVar33[0x26].dummy + (ulong)uVar23 * 2) = uVar34;
              *(undefined8 *)((long)&piVar33[0x2c].dummy + (ulong)uVar23 * 2) = uVar35;
              *(undefined8 *)((long)&piVar33[0x2a].dummy + (ulong)uVar23 * 2) = uVar34;
              uVar23 = uVar23 + 0x10;
              uVar22 = uVar22 - 0x10;
            } while (uVar22 != 0);
            bVar9 = uVar24 != uVar5;
            uVar24 = uVar24 & 0xf;
            uVar23 = uVar30;
            if (bVar9) goto LAB_0000b428;
          }
          piVar33[0x23].dummy = uVar30;
          if (uVar25 <= uVar30) goto LAB_0000b0bc;
        }
        uVar27 = uVar27 >> (uVar31 & 0x3f);
        uVar26 = (ulong)(uVar23 - iVar11);
        uVar24 = piVar33[0x23].dummy;
        uVar23 = uVar24 + 1;
        piVar33[0x23].dummy = uVar23;
        *(ushort *)((long)&piVar33[0x26].dummy + (ulong)uVar24 * 2) = uVar8;
        iVar11 = piVar33[0x21].dummy;
      } while (uVar23 < (uint)(piVar33[0x22].dummy + iVar11));
    }
LAB_0000b0bc:
    if (piVar33[2].dummy != 0x3f51) {
      if ((short)piVar33[0xa6].dummy != 0) {
        *(internal_state **)(piVar33 + 0x24) = piVar1;
        *(internal_state **)(piVar33 + 0x1a) = piVar1;
        piVar33[0x1e].dummy = 9;
        iVar11 = _inflate_table(1,piVar33 + 0x26,iVar11,piVar2,piVar33 + 0x1e,piVar3);
        if (iVar11 == 0) {
          *(undefined8 *)(piVar33 + 0x1c) = *(undefined8 *)(piVar33 + 0x24);
          piVar33[0x1f].dummy = 6;
          iVar11 = _inflate_table(2,(long)&piVar33[0x26].dummy +
                                    (ulong)(uint)piVar33[0x21].dummy * 2,piVar33[0x22].dummy,piVar2,
                                  piVar33 + 0x1f,piVar3);
          if (iVar11 == 0) {
            piVar33[2].dummy = 0x3f48;
            goto switchD_0000ad24_caseD_3f48;
          }
          pcVar16 = "invalid distances set";
        }
        else {
          pcVar16 = "invalid literal/lengths set";
        }
        goto LAB_0000b9ac;
      }
      pcVar16 = "invalid code -- missing end-of-block";
      goto LAB_0000b088;
    }
    break;
  case 0x3f48:
switchD_0000ad24_caseD_3f48:
    if ((uVar29 < 0x102) || (uVar10 < 6)) {
      lVar15 = *(long *)(piVar33 + 0x1a);
      uVar23 = piVar33[0x1e].dummy;
      pbVar20 = (byte *)(lVar15 + (ulong)((uint)uVar27 &
                                         (-1 << (ulong)(uVar23 & 0x1f) ^ 0xffffffffU)) * 4);
      uVar31 = (ulong)pbVar20[1];
      if ((uint)uVar26 < (uint)pbVar20[1]) {
        uVar26 = uVar26 & 0xffffffff;
        do {
          if (uVar10 == 0) {
            uVar10 = (*in)(in_desc,&local_78);
            uVar24 = 0;
            if (uVar10 == 0) goto LAB_0000bb08;
            lVar15 = *(long *)(piVar33 + 0x1a);
            uVar23 = piVar33[0x1e].dummy;
          }
          uVar10 = uVar10 - 1;
          pbVar4 = local_78 + 1;
          uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
          uVar26 = uVar26 + 8;
          pbVar20 = (byte *)(lVar15 + (ulong)((uint)uVar27 &
                                             (-1 << (ulong)(uVar23 & 0x1f) ^ 0xffffffffU)) * 4);
          uVar31 = (ulong)pbVar20[1];
          local_78 = pbVar4;
        } while (uVar26 < uVar31);
      }
      uVar23 = (uint)uVar26;
      uVar8 = *(ushort *)(pbVar20 + 2);
      bVar7 = *pbVar20;
      uVar19 = uVar31;
      if (bVar7 != 0 && (bVar7 & 0xf0) == 0) {
        uVar25 = (uint)uVar31;
        uVar24 = -1 << (ulong)(uVar25 + bVar7 & 0x1f);
        uVar17 = (ulong)((((uint)uVar27 & (uVar24 ^ 0xffffffff)) >> (ulong)(uVar25 & 0x1f)) +
                        (uint)uVar8);
        bVar7 = *(byte *)(lVar15 + uVar17 * 4 + 1);
        if (uVar23 < uVar25 + bVar7) {
          do {
            if (uVar10 == 0) {
              uVar10 = (*in)(in_desc,&local_78);
              if (uVar10 == 0) goto LAB_0000bb40;
              lVar15 = *(long *)(piVar33 + 0x1a);
            }
            uVar10 = uVar10 - 1;
            pbVar20 = local_78 + 1;
            uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
            uVar23 = (int)uVar26 + 8;
            uVar26 = (ulong)uVar23;
            uVar30 = (((uint)uVar27 & ~uVar24) >> (ulong)(uVar25 & 0x1f)) + (uint)uVar8;
            bVar7 = *(byte *)(lVar15 + (ulong)uVar30 * 4 + 1);
            local_78 = pbVar20;
          } while (uVar23 < uVar25 + bVar7);
          uVar17 = (ulong)uVar30;
        }
        uVar19 = (ulong)bVar7;
        pbVar20 = (byte *)(lVar15 + uVar17 * 4);
        uVar8 = *(ushort *)(pbVar20 + 2);
        bVar7 = *pbVar20;
        uVar27 = uVar27 >> (uVar31 & 0x3f);
        uVar23 = uVar23 - uVar25;
      }
      uVar24 = (uint)uVar8;
      uVar27 = uVar27 >> (uVar19 & 0x3f);
      uVar23 = uVar23 - (int)uVar19;
      uVar26 = (ulong)uVar23;
      piVar33[0x17].dummy = (uint)uVar8;
      if (bVar7 == 0) {
        pBVar32 = pBVar28;
        if (uVar29 == 0) {
          pBVar32 = *(Bytef **)(piVar33 + 0x12);
          uVar29 = piVar33[0xf].dummy;
          piVar33[0x10].dummy = uVar29;
          iVar11 = (*out)(out_desc,pBVar32,uVar29);
          if (iVar11 != 0) {
LAB_0000bb0c:
            iVar13 = -5;
            goto switchD_0000ad24_caseD_3f51;
          }
          uVar24 = piVar33[0x17].dummy;
        }
        pBVar28 = pBVar32 + 1;
        *pBVar32 = (Bytef)uVar24;
        uVar29 = uVar29 - 1;
        iVar11 = 0x3f48;
        goto LAB_0000b78c;
      }
      if ((bVar7 >> 5 & 1) != 0) goto LAB_0000b6f4;
      if ((bVar7 >> 6 & 1) != 0) {
        strm->msg = "invalid literal/length code";
        iVar11 = 0x3f51;
        goto LAB_0000b78c;
      }
      uVar25 = bVar7 & 0xf;
      uVar31 = (ulong)uVar25;
      piVar33[0x19].dummy = uVar25;
      if ((bVar7 & 0xf) != 0) {
        if (uVar23 < uVar25) {
          do {
            if (uVar10 == 0) {
              uVar10 = (*in)(in_desc,&local_78);
              if (uVar10 == 0) {
                uVar24 = 0;
                goto LAB_0000bb08;
              }
              uVar31 = (ulong)(uint)piVar33[0x19].dummy;
            }
            uVar10 = uVar10 - 1;
            pbVar20 = local_78 + 1;
            uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
            uVar23 = (int)uVar26 + 8;
            uVar26 = (ulong)uVar23;
            local_78 = pbVar20;
          } while (uVar23 < (uint)uVar31);
          uVar24 = piVar33[0x17].dummy;
        }
        piVar33[0x17].dummy =
             uVar24 + ((uint)uVar27 & (-1 << (ulong)((uint)uVar31 & 0x1f) ^ 0xffffffffU));
        uVar27 = uVar27 >> (uVar31 & 0x3f);
        uVar26 = (ulong)(uVar23 - (uint)uVar31);
      }
      lVar15 = *(long *)(piVar33 + 0x1c);
      uVar23 = piVar33[0x1f].dummy;
      pbVar20 = (byte *)(lVar15 + (ulong)((uint)uVar27 &
                                         (-1 << (ulong)(uVar23 & 0x1f) ^ 0xffffffffU)) * 4);
      uVar31 = (ulong)pbVar20[1];
      if ((uint)uVar26 < (uint)pbVar20[1]) {
        do {
          if (uVar10 == 0) {
            uVar10 = (*in)(in_desc,&local_78);
            uVar24 = 0;
            if (uVar10 == 0) goto LAB_0000bb08;
            lVar15 = *(long *)(piVar33 + 0x1c);
            uVar23 = piVar33[0x1f].dummy;
          }
          uVar10 = uVar10 - 1;
          pbVar4 = local_78 + 1;
          uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
          uVar26 = uVar26 + 8;
          pbVar20 = (byte *)(lVar15 + (ulong)((uint)uVar27 &
                                             (-1 << (ulong)(uVar23 & 0x1f) ^ 0xffffffffU)) * 4);
          uVar31 = (ulong)pbVar20[1];
          local_78 = pbVar4;
        } while (uVar26 < uVar31);
      }
      uVar23 = (uint)uVar26;
      uVar24 = (uint)*(ushort *)(pbVar20 + 2);
      bVar7 = *pbVar20;
      uVar19 = uVar31;
      if ((bVar7 & 0xf0) == 0) {
        uVar30 = (uint)uVar31;
        uVar25 = -1 << (ulong)(uVar30 + bVar7 & 0x1f);
        uVar17 = (ulong)((((uint)uVar27 & (uVar25 ^ 0xffffffff)) >> (ulong)(uVar30 & 0x1f)) +
                        (uint)*(ushort *)(pbVar20 + 2));
        bVar7 = *(byte *)(lVar15 + uVar17 * 4 + 1);
        if (uVar23 < uVar30 + bVar7) {
          do {
            if (uVar10 == 0) {
              uVar10 = (*in)(in_desc,&local_78);
              if (uVar10 == 0) goto LAB_0000bb40;
              lVar15 = *(long *)(piVar33 + 0x1c);
            }
            uVar10 = uVar10 - 1;
            pbVar20 = local_78 + 1;
            uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
            uVar23 = (int)uVar26 + 8;
            uVar26 = (ulong)uVar23;
            uVar5 = (((uint)uVar27 & ~uVar25) >> (ulong)(uVar30 & 0x1f)) + uVar24;
            bVar7 = *(byte *)(lVar15 + (ulong)uVar5 * 4 + 1);
            local_78 = pbVar20;
          } while (uVar23 < uVar30 + bVar7);
          uVar17 = (ulong)uVar5;
        }
        uVar19 = (ulong)bVar7;
        pbVar20 = (byte *)(lVar15 + uVar17 * 4);
        uVar24 = (uint)*(ushort *)(pbVar20 + 2);
        bVar7 = *pbVar20;
        uVar27 = uVar27 >> (uVar31 & 0x3f);
        uVar23 = uVar23 - uVar30;
      }
      uVar27 = uVar27 >> (uVar19 & 0x3f);
      uVar23 = uVar23 - (int)uVar19;
      uVar26 = (ulong)uVar23;
      if ((bVar7 >> 6 & 1) == 0) {
        uVar25 = bVar7 & 0xf;
        uVar31 = (ulong)uVar25;
        piVar33[0x18].dummy = uVar24;
        piVar33[0x19].dummy = uVar25;
        if ((bVar7 & 0xf) != 0) {
          if (uVar23 < uVar25) {
            do {
              if (uVar10 == 0) {
                uVar10 = (*in)(in_desc,&local_78);
                uVar24 = 0;
                if (uVar10 == 0) goto LAB_0000bb08;
                uVar31 = (ulong)(uint)piVar33[0x19].dummy;
              }
              uVar10 = uVar10 - 1;
              pbVar20 = local_78 + 1;
              uVar27 = ((ulong)*local_78 << (uVar26 & 0x3f)) + uVar27;
              uVar23 = (int)uVar26 + 8;
              uVar26 = (ulong)uVar23;
              local_78 = pbVar20;
            } while (uVar23 < (uint)uVar31);
            uVar24 = piVar33[0x18].dummy;
          }
          uVar24 = uVar24 + ((uint)uVar27 & (-1 << (ulong)((uint)uVar31 & 0x1f) ^ 0xffffffffU));
          piVar33[0x18].dummy = uVar24;
          uVar27 = uVar27 >> (uVar31 & 0x3f);
          uVar26 = (ulong)(uVar23 - (uint)uVar31);
        }
        uVar23 = uVar29;
        if ((uint)piVar33[0xf].dummy <= (uint)piVar33[0x10].dummy) {
          uVar23 = 0;
        }
        if (piVar33[0xf].dummy - uVar23 < uVar24) {
          pcVar16 = "invalid distance too far back";
          goto LAB_0000b088;
        }
        do {
          pBVar32 = pBVar28;
          if (uVar29 == 0) {
            pBVar32 = *(Bytef **)(piVar33 + 0x12);
            uVar29 = piVar33[0xf].dummy;
            piVar33[0x10].dummy = uVar29;
            iVar11 = (*out)(out_desc,pBVar32,uVar29);
            if (iVar11 != 0) goto LAB_0000bb0c;
          }
          uVar24 = piVar33[0x17].dummy;
          uVar23 = piVar33[0xf].dummy - piVar33[0x18].dummy;
          uVar31 = (ulong)uVar23;
          if (uVar29 <= uVar23) {
            uVar23 = 0;
            uVar31 = -(ulong)(uint)piVar33[0x18].dummy;
          }
          pBVar18 = pBVar32 + uVar31;
          uVar25 = uVar24;
          if (uVar29 - uVar23 <= uVar24) {
            uVar25 = uVar29 - uVar23;
          }
          piVar33[0x17].dummy = uVar24 - uVar25;
          uVar19 = (ulong)(uVar25 - 1);
          uVar23 = uVar25;
          if ((uVar25 - 1 < 0x1f) ||
             (pBVar32 < pBVar32 + uVar31 + uVar19 + 1 && pBVar18 < pBVar32 + uVar19 + 1)) {
LAB_0000bad8:
            do {
              pBVar28 = pBVar32 + 1;
              *pBVar32 = *pBVar18;
              uVar23 = uVar23 - 1;
              pBVar18 = pBVar18 + 1;
              pBVar32 = pBVar28;
            } while (uVar23 != 0);
          }
          else {
            uVar21 = uVar19 + 1 & 0x1ffffffe0;
            pBVar28 = pBVar32 + uVar21;
            uVar17 = uVar21;
            do {
              pBVar6 = pBVar32 + uVar31;
              uVar34 = *(undefined8 *)pBVar6;
              uVar36 = *(undefined8 *)(pBVar6 + 0x18);
              uVar35 = *(undefined8 *)(pBVar6 + 0x10);
              *(undefined8 *)(pBVar32 + 8) = *(undefined8 *)(pBVar6 + 8);
              *(undefined8 *)pBVar32 = uVar34;
              *(undefined8 *)(pBVar32 + 0x18) = uVar36;
              *(undefined8 *)(pBVar32 + 0x10) = uVar35;
              uVar17 = uVar17 - 0x20;
              pBVar32 = pBVar32 + 0x20;
            } while (uVar17 != 0);
            pBVar18 = pBVar18 + uVar21;
            pBVar32 = pBVar28;
            uVar23 = uVar25 - (int)uVar21;
            if (uVar19 + 1 != uVar21) goto LAB_0000bad8;
          }
          uVar29 = uVar29 - uVar25;
        } while (piVar33[0x17].dummy != 0);
        iVar11 = piVar33[2].dummy;
      }
      else {
        pcVar16 = "invalid distance code";
LAB_0000b9ac:
        strm->msg = pcVar16;
        piVar33[2].dummy = 0x3f51;
        iVar11 = 0x3f51;
      }
    }
    else {
      strm->next_out = pBVar28;
      strm->avail_out = uVar29;
      strm->next_in = local_78;
      strm->avail_in = uVar10;
      *(ulong *)(piVar33 + 0x14) = uVar27;
      piVar33[0x16].dummy = (uint)uVar26;
      if ((uint)piVar33[0x10].dummy < (uint)piVar33[0xf].dummy) {
        piVar33[0x10].dummy = piVar33[0xf].dummy - uVar29;
      }
      _inflate_fast(strm);
      pBVar28 = strm->next_out;
      uVar29 = strm->avail_out;
      local_78 = strm->next_in;
      uVar10 = strm->avail_in;
      uVar27 = *(ulong *)(piVar33 + 0x14);
      uVar26 = (ulong)(uint)piVar33[0x16].dummy;
      iVar11 = piVar33[2].dummy;
    }
    goto LAB_0000acfc;
  case 0x3f50:
    uVar23 = piVar33[0xf].dummy - uVar29;
    if ((uint)piVar33[0xf].dummy < uVar29 || uVar23 == 0) {
      iVar13 = 1;
    }
    else {
      iVar11 = (*out)(out_desc,*(uchar **)(piVar33 + 0x12),uVar23);
      iVar13 = -5;
      if (iVar11 == 0) {
        iVar13 = 1;
      }
    }
  case 0x3f51:
    goto switchD_0000ad24_caseD_3f51;
  }
  iVar11 = piVar33[2].dummy;
  goto LAB_0000acfc;
LAB_0000bb40:
  uVar10 = 0;
  local_78 = (byte *)0x0;
  iVar13 = -5;
switchD_0000ad24_caseD_3f51:
  strm->next_in = local_78;
  strm->avail_in = uVar10;
  return iVar13;
}



/* ============================================================ */
/* Function: _inflateBackEnd @ 0000bb88 */

int _inflateBackEnd(z_streamp strm)

{
  if (((strm != (z_streamp)0x0) && (strm->state != (internal_state *)0x0)) &&
     (strm->zfree != (free_func)0x0)) {
    (*strm->zfree)(strm->opaque,strm->state);
    strm->state = (internal_state *)0x0;
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflate_fast @ 0000bbd8 */

void _inflate_fast(long *param_1,int param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  long lVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  char *pcVar18;
  long lVar19;
  byte *pbVar20;
  long lVar21;
  byte *pbVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  byte *pbVar26;
  byte *pbVar27;
  long lVar28;
  ulong uVar29;
  uint uVar30;
  ulong uVar31;
  int iVar32;
  undefined4 uVar33;
  uint uVar34;
  ulong uVar35;
  ulong uVar36;
  int iVar37;
  byte *pbVar38;
  uint uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  
  lVar25 = param_1[7];
  pbVar26 = (byte *)*param_1;
  pbVar5 = pbVar26 + ((int)param_1[1] - 5);
  pbVar38 = (byte *)param_1[3];
  iVar32 = (int)pbVar38 - (param_2 - (int)param_1[4]);
  pbVar6 = pbVar38 + ((int)param_1[4] - 0x101);
  iVar9 = *(int *)(lVar25 + 0x3c);
  uVar11 = *(uint *)(lVar25 + 0x40);
  uVar15 = *(uint *)(lVar25 + 0x44);
  uVar10 = *(uint *)(lVar25 + 0x78);
  uVar12 = *(uint *)(lVar25 + 0x7c);
  pbVar13 = *(byte **)(lVar25 + 0x48);
  uVar29 = *(ulong *)(lVar25 + 0x50);
  uVar31 = (ulong)*(uint *)(lVar25 + 0x58);
  uVar1 = (ulong)(uVar15 - 1) + 1;
  lVar28 = *(long *)(lVar25 + 0x68);
  lVar14 = *(long *)(lVar25 + 0x70);
  uVar35 = uVar1 & 0x1ffffffe0;
  pbVar2 = pbVar13 + 0x10;
  pcVar18 = "invalid distance too far back";
LAB_0000bca8:
  uVar30 = (uint)uVar31;
  if (uVar30 < 0xf) {
    bVar16 = *pbVar26;
    pbVar27 = pbVar26 + 1;
    pbVar26 = pbVar26 + 2;
    uVar29 = ((ulong)bVar16 << (uVar31 & 0x3f)) + uVar29 +
             ((ulong)*pbVar27 << ((ulong)(uVar30 + 8) & 0x3f));
    uVar31 = (ulong)(uVar30 + 0x10);
  }
  pbVar27 = (byte *)(lVar28 + (uVar29 & (uint)~(-1 << (ulong)(uVar10 & 0x1f))) * 4);
  while( true ) {
    uVar29 = uVar29 >> ((ulong)pbVar27[1] & 0x3f);
    uVar30 = (int)uVar31 - (uint)pbVar27[1];
    uVar31 = (ulong)uVar30;
    bVar16 = *pbVar27;
    uVar34 = (uint)bVar16;
    if (uVar34 == 0) break;
    if ((bVar16 >> 4 & 1) != 0) {
      uVar39 = (uint)*(ushort *)(pbVar27 + 2);
      uVar34 = uVar34 & 0xf;
      pbVar27 = pbVar26;
      if ((bVar16 & 0xf) != 0) {
        if (uVar30 < uVar34) {
          pbVar27 = pbVar26 + 1;
          uVar29 = ((ulong)*pbVar26 << (uVar31 & 0x3f)) + uVar29;
          uVar30 = uVar30 + 8;
        }
        uVar39 = ((uint)uVar29 & (-1 << (ulong)uVar34 ^ 0xffffffffU)) + uVar39;
        uVar29 = uVar29 >> uVar34;
        uVar31 = (ulong)(uVar30 - uVar34);
      }
      uVar30 = (uint)uVar31;
      if (uVar30 < 0xf) {
        bVar16 = *pbVar27;
        pbVar26 = pbVar27 + 1;
        pbVar27 = pbVar27 + 2;
        uVar29 = ((ulong)bVar16 << (uVar31 & 0x3f)) + uVar29 +
                 ((ulong)*pbVar26 << ((ulong)(uVar30 + 8) & 0x3f));
        uVar31 = (ulong)(uVar30 + 0x10);
      }
      pbVar22 = (byte *)(lVar14 + (uVar29 & (uint)~(-1 << (ulong)(uVar12 & 0x1f))) * 4);
      goto LAB_0000bda4;
    }
    if ((bVar16 >> 6 & 1) != 0) {
      if ((bVar16 >> 5 & 1) != 0) {
        uVar33 = 0x3f3f;
        goto LAB_0000c3ac;
      }
      pcVar18 = "invalid literal/length code";
      goto LAB_0000c3a4;
    }
    pbVar27 = (byte *)(lVar28 + (ulong)*(ushort *)(pbVar27 + 2) * 4 +
                      (uVar29 & (uint)~(-1 << (ulong)(uVar34 & 0x1f))) * 4);
  }
  *pbVar38 = pbVar27[2];
  pbVar27 = pbVar38 + 1;
  goto LAB_0000bd24;
LAB_0000bda4:
  uVar29 = uVar29 >> ((ulong)pbVar22[1] & 0x3f);
  uVar30 = (int)uVar31 - (uint)pbVar22[1];
  uVar31 = (ulong)uVar30;
  bVar16 = *pbVar22;
  pbVar26 = pbVar27;
  if ((bVar16 >> 4 & 1) != 0) goto LAB_0000bdd8;
  if ((bVar16 >> 6 & 1) != 0) {
    pcVar18 = "invalid distance code";
    goto LAB_0000c3a4;
  }
  pbVar22 = (byte *)(lVar14 + (ulong)*(ushort *)(pbVar22 + 2) * 4 +
                    (uVar29 & (uint)~(-1 << (ulong)(bVar16 & 0x1f))) * 4);
  goto LAB_0000bda4;
LAB_0000bdd8:
  uVar17 = *(ushort *)(pbVar22 + 2);
  uVar8 = bVar16 & 0xf;
  uVar34 = uVar30;
  if (uVar30 < uVar8) {
    pbVar26 = pbVar27 + 1;
    uVar29 = ((ulong)*pbVar27 << (uVar31 & 0x3f)) + uVar29;
    uVar34 = uVar30 + 8;
    if (uVar34 < uVar8) {
      uVar29 = ((ulong)pbVar27[1] << ((ulong)uVar34 & 0x3f)) + uVar29;
      pbVar26 = pbVar27 + 2;
      uVar34 = uVar30 + 0x10;
    }
  }
  uVar30 = (uint)uVar29 & (-1 << uVar8 ^ 0xffffffffU);
  uVar7 = (ulong)uVar30 + (ulong)uVar17;
  uVar29 = uVar29 >> uVar8;
  uVar31 = (ulong)(uVar34 - uVar8);
  iVar37 = (int)pbVar38;
  uVar34 = (uint)uVar7 - (iVar37 - iVar32);
  if ((uint)uVar7 < (uint)(iVar37 - iVar32) || uVar34 == 0) {
    lVar21 = -(uVar7 & 0xffffffff);
    lVar3 = 0;
    uVar30 = uVar39;
    do {
      lVar19 = lVar3;
      pbVar27 = pbVar38 + lVar19 + (1 - (uVar7 & 0xffffffff));
      pbVar22 = pbVar38 + lVar19;
      *pbVar22 = pbVar27[-1];
      pbVar22[1] = *pbVar27;
      pbVar22[2] = pbVar27[1];
      uVar30 = uVar30 - 3;
      lVar3 = lVar19 + 3;
    } while (2 < uVar30);
    pbVar27 = pbVar38 + lVar3;
    if (uVar39 != (uint)lVar3) {
      *pbVar27 = pbVar38[lVar3 + lVar21];
      if (uVar39 - 1 == (uint)lVar3) {
        pbVar27 = pbVar27 + 1;
      }
      else {
        pbVar27[1] = pbVar38[lVar3 + lVar21 + 1];
        pbVar27 = pbVar38 + lVar19 + 5;
      }
    }
    goto LAB_0000bd24;
  }
  if ((uVar11 < uVar34) && (*(int *)(&DAT_00001be8 + lVar25) != 0)) {
LAB_0000c3a4:
    param_1[6] = (long)pcVar18;
    uVar33 = 0x3f51;
LAB_0000c3ac:
    *(undefined4 *)(lVar25 + 8) = uVar33;
    goto LAB_0000c3b4;
  }
  pbVar22 = pbVar38;
  if (uVar15 == 0) {
    uVar36 = (ulong)(iVar9 - uVar34);
    pbVar20 = pbVar13 + uVar36;
    uVar8 = uVar39 - uVar34;
    if (uVar39 < uVar34 || uVar8 == 0) goto joined_r0x0000c2d4;
    iVar4 = iVar32 + -1 + uVar30 + (uint)uVar17;
    uVar30 = iVar4 - iVar37;
    if ((uVar30 < 0x1f) ||
       (uVar23 = (ulong)(uint)(iVar4 - iVar37),
       pbVar38 < pbVar13 + uVar36 + uVar23 + 1 && pbVar20 < pbVar38 + uVar23 + 1)) {
LAB_0000c0a8:
      do {
        pbVar22 = pbVar38 + 1;
        *pbVar38 = *pbVar20;
        uVar34 = uVar34 - 1;
        pbVar20 = pbVar20 + 1;
        pbVar38 = pbVar22;
      } while (uVar34 != 0);
    }
    else {
      uVar23 = (ulong)uVar30 + 1;
      uVar24 = uVar23 & 0x1ffffffe0;
      pbVar22 = pbVar38 + uVar24;
      uVar34 = uVar34 - (int)uVar24;
      pbVar27 = pbVar2 + uVar36;
      pbVar38 = pbVar38 + 0x10;
      uVar36 = uVar24;
      do {
        uVar40 = *(undefined8 *)(pbVar27 + -0x10);
        uVar42 = *(undefined8 *)(pbVar27 + 8);
        uVar41 = *(undefined8 *)pbVar27;
        *(undefined8 *)(pbVar38 + -8) = *(undefined8 *)(pbVar27 + -8);
        *(undefined8 *)(pbVar38 + -0x10) = uVar40;
        *(undefined8 *)(pbVar38 + 8) = uVar42;
        *(undefined8 *)pbVar38 = uVar41;
        pbVar27 = pbVar27 + 0x20;
        pbVar38 = pbVar38 + 0x20;
        uVar36 = uVar36 - 0x20;
      } while (uVar36 != 0);
      pbVar20 = pbVar20 + uVar24;
      pbVar38 = pbVar22;
      if (uVar23 != uVar24) goto LAB_0000c0a8;
    }
    pbVar20 = pbVar22 + -uVar7;
    uVar39 = uVar8;
  }
  else {
    uVar36 = (ulong)(uVar15 - uVar34);
    if (uVar15 < uVar34) {
      uVar36 = (ulong)((uVar15 + iVar9) - uVar34);
      pbVar20 = pbVar13 + uVar36;
      uVar34 = uVar34 - uVar15;
      uVar8 = uVar39 - uVar34;
      if (uVar34 <= uVar39 && uVar8 != 0) {
        iVar4 = ~uVar15 + iVar32 + uVar30 + (uint)uVar17;
        uVar30 = iVar4 - iVar37;
        if ((uVar30 < 0x1f) ||
           ((uVar23 = (ulong)(uint)(iVar4 - iVar37), pbVar38 < pbVar13 + uVar36 + uVar23 + 1 &&
            (pbVar20 < pbVar38 + uVar23 + 1)))) {
LAB_0000c1fc:
          do {
            pbVar22 = pbVar38 + 1;
            *pbVar38 = *pbVar20;
            uVar34 = uVar34 - 1;
            pbVar20 = pbVar20 + 1;
            pbVar38 = pbVar22;
          } while (uVar34 != 0);
        }
        else {
          uVar23 = (ulong)uVar30 + 1;
          uVar24 = uVar23 & 0x1ffffffe0;
          pbVar22 = pbVar38 + uVar24;
          uVar34 = uVar34 - (int)uVar24;
          pbVar20 = pbVar20 + uVar24;
          pbVar27 = pbVar2 + uVar36;
          pbVar38 = pbVar38 + 0x10;
          uVar36 = uVar24;
          do {
            uVar40 = *(undefined8 *)(pbVar27 + -0x10);
            uVar42 = *(undefined8 *)(pbVar27 + 8);
            uVar41 = *(undefined8 *)pbVar27;
            *(undefined8 *)(pbVar38 + -8) = *(undefined8 *)(pbVar27 + -8);
            *(undefined8 *)(pbVar38 + -0x10) = uVar40;
            *(undefined8 *)(pbVar38 + 8) = uVar42;
            *(undefined8 *)pbVar38 = uVar41;
            pbVar27 = pbVar27 + 0x20;
            pbVar38 = pbVar38 + 0x20;
            uVar36 = uVar36 - 0x20;
          } while (uVar36 != 0);
          pbVar38 = pbVar22;
          if (uVar23 != uVar24) goto LAB_0000c1fc;
        }
        pbVar20 = pbVar13;
        uVar39 = uVar8;
        if (uVar15 <= uVar8 && uVar8 - uVar15 != 0) {
          pbVar38 = pbVar13;
          uVar30 = uVar15;
          if ((uVar15 - 1 < 0x1f) || ((pbVar22 < pbVar13 + uVar1 && (pbVar13 < pbVar22 + uVar1)))) {
LAB_0000c254:
            do {
              pbVar27 = pbVar22 + 1;
              *pbVar22 = *pbVar38;
              uVar30 = uVar30 - 1;
              pbVar38 = pbVar38 + 1;
              pbVar22 = pbVar27;
            } while (uVar30 != 0);
          }
          else {
            pbVar27 = pbVar22 + uVar35;
            pbVar22 = pbVar22 + 0x10;
            uVar36 = uVar35;
            pbVar38 = pbVar2;
            do {
              uVar40 = *(undefined8 *)(pbVar38 + -0x10);
              uVar42 = *(undefined8 *)(pbVar38 + 8);
              uVar41 = *(undefined8 *)pbVar38;
              *(undefined8 *)(pbVar22 + -8) = *(undefined8 *)(pbVar38 + -8);
              *(undefined8 *)(pbVar22 + -0x10) = uVar40;
              *(undefined8 *)(pbVar22 + 8) = uVar42;
              *(undefined8 *)pbVar22 = uVar41;
              pbVar38 = pbVar38 + 0x20;
              pbVar22 = pbVar22 + 0x20;
              uVar36 = uVar36 - 0x20;
            } while (uVar36 != 0);
            pbVar38 = pbVar13 + uVar35;
            pbVar22 = pbVar27;
            uVar30 = uVar15 - (int)uVar35;
            if (uVar1 != uVar35) goto LAB_0000c254;
          }
          pbVar20 = pbVar27 + -(uVar7 & 0xffffffff);
          pbVar22 = pbVar27;
          uVar39 = uVar8 - uVar15;
        }
      }
    }
    else {
      pbVar20 = pbVar13 + uVar36;
      uVar8 = uVar39 - uVar34;
      if (uVar39 < uVar34 || uVar8 == 0) goto joined_r0x0000c2d4;
      iVar4 = iVar32 + -1 + uVar30 + (uint)uVar17;
      uVar30 = iVar4 - iVar37;
      if ((uVar30 < 0x1f) ||
         (uVar23 = (ulong)(uint)(iVar4 - iVar37),
         pbVar38 < pbVar13 + uVar36 + uVar23 + 1 && pbVar20 < pbVar38 + uVar23 + 1)) {
LAB_0000c2b0:
        do {
          pbVar22 = pbVar38 + 1;
          *pbVar38 = *pbVar20;
          uVar34 = uVar34 - 1;
          pbVar20 = pbVar20 + 1;
          pbVar38 = pbVar22;
        } while (uVar34 != 0);
      }
      else {
        uVar23 = (ulong)uVar30 + 1;
        uVar24 = uVar23 & 0x1ffffffe0;
        pbVar22 = pbVar38 + uVar24;
        uVar34 = uVar34 - (int)uVar24;
        pbVar20 = pbVar20 + uVar24;
        pbVar27 = pbVar2 + uVar36;
        pbVar38 = pbVar38 + 0x10;
        uVar36 = uVar24;
        do {
          uVar40 = *(undefined8 *)(pbVar27 + -0x10);
          uVar42 = *(undefined8 *)(pbVar27 + 8);
          uVar41 = *(undefined8 *)pbVar27;
          *(undefined8 *)(pbVar38 + -8) = *(undefined8 *)(pbVar27 + -8);
          *(undefined8 *)(pbVar38 + -0x10) = uVar40;
          *(undefined8 *)(pbVar38 + 8) = uVar42;
          *(undefined8 *)pbVar38 = uVar41;
          pbVar27 = pbVar27 + 0x20;
          pbVar38 = pbVar38 + 0x20;
          uVar36 = uVar36 - 0x20;
        } while (uVar36 != 0);
        pbVar38 = pbVar22;
        if (uVar23 != uVar24) goto LAB_0000c2b0;
      }
      pbVar20 = pbVar22 + -(uVar7 & 0xffffffff);
      uVar39 = uVar8;
    }
  }
joined_r0x0000c2d4:
  for (; 2 < uVar39; uVar39 = uVar39 - 3) {
    *pbVar22 = *pbVar20;
    pbVar22[1] = pbVar20[1];
    pbVar22[2] = pbVar20[2];
    pbVar20 = pbVar20 + 3;
    pbVar22 = pbVar22 + 3;
  }
  pbVar27 = pbVar22;
  if (uVar39 != 0) {
    *pbVar22 = *pbVar20;
    pbVar27 = pbVar22 + 1;
    if (uVar39 != 1) {
      pbVar22[1] = pbVar20[1];
      pbVar27 = pbVar22 + 2;
    }
  }
LAB_0000bd24:
  pbVar38 = pbVar27;
  if (pbVar6 <= pbVar38 || pbVar5 <= pbVar26) {
LAB_0000c3b4:
    lVar28 = (long)pbVar26 - (uVar31 >> 3);
    uVar10 = (uint)uVar31 & 7;
    *param_1 = lVar28;
    param_1[3] = (long)pbVar38;
    *(int *)(param_1 + 1) = ((int)pbVar5 - (int)lVar28) + 5;
    *(int *)(param_1 + 4) = ((int)pbVar6 - (int)pbVar38) + 0x101;
    *(ulong *)(lVar25 + 0x50) = uVar29 & (uint)~(-1 << (ulong)uVar10);
    *(uint *)(lVar25 + 0x58) = uVar10;
    return;
  }
  goto LAB_0000bca8;
}



/* ============================================================ */
/* Function: _inflateResetKeep @ 0000c418 */

undefined8 _inflateResetKeep(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) && (*(long *)(param_1 + 0x48) != 0)) &&
     (((plVar2 = *(long **)(param_1 + 0x38), plVar2 != (long *)0x0 && (*plVar2 == param_1)) &&
      ((int)plVar2[1] - 0x3f34U < 0x20)))) {
    plVar2[5] = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (*(uint *)(plVar2 + 2) != 0) {
      *(ulong *)(param_1 + 0x60) = (ulong)*(uint *)(plVar2 + 2) & 1;
    }
    plVar2[1] = 0x3f34;
    *(undefined8 *)((long)plVar2 + 0x14) = 0xffffffff00000000;
    *(undefined4 *)((long)plVar2 + 0x1c) = 0x8000;
    plVar1 = plVar2 + 0xab;
    plVar2[0x12] = (long)plVar1;
    plVar2[0xd] = (long)plVar1;
    plVar2[0xe] = (long)plVar1;
    plVar2[6] = 0;
    plVar2[10] = 0;
    *(undefined4 *)(plVar2 + 0xb) = 0;
    plVar2[0x37d] = -0xffffffff;
    return 0;
  }
  return 0xfffffffe;
}



/* ============================================================ */
/* Function: _inflateReset @ 0000c4c0 */

int _inflateReset(z_streamp strm)

{
  internal_state *piVar1;
  internal_state *piVar2;
  
  if ((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
      (strm->zfree != (free_func)0x0)) &&
     (((piVar2 = strm->state, piVar2 != (internal_state *)0x0 && (*(z_streamp *)piVar2 == strm)) &&
      (piVar2[2].dummy - 0x3f34U < 0x20)))) {
    piVar2[0xf].dummy = 0;
    *(undefined8 *)(piVar2 + 0x10) = 0;
    *(undefined8 *)(piVar2 + 10) = 0;
    strm->total_in = 0;
    strm->total_out = 0;
    strm->msg = (char *)0x0;
    if (piVar2[4].dummy != 0) {
      strm->adler = (ulong)(uint)piVar2[4].dummy & 1;
    }
    *(undefined8 *)(piVar2 + 2) = 0x3f34;
    *(undefined8 *)(piVar2 + 5) = 0xffffffff00000000;
    piVar2[7].dummy = 0x8000;
    piVar1 = piVar2 + 0x156;
    *(internal_state **)(piVar2 + 0x24) = piVar1;
    *(internal_state **)(piVar2 + 0x1a) = piVar1;
    *(internal_state **)(piVar2 + 0x1c) = piVar1;
    *(undefined8 *)(piVar2 + 0xc) = 0;
    *(undefined8 *)(piVar2 + 0x14) = 0;
    piVar2[0x16].dummy = 0;
    *(undefined8 *)(piVar2 + 0x6fa) = 0xffffffff00000001;
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateReset2 @ 0000c570 */

int _inflateReset2(z_streamp strm,int windowBits)

{
  int iVar1;
  internal_state *piVar2;
  uint uVar3;
  alloc_func paVar4;
  internal_state *piVar5;
  
  if ((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
      (strm->zfree != (free_func)0x0)) &&
     (((piVar5 = strm->state, piVar5 != (internal_state *)0x0 && (*(z_streamp *)piVar5 == strm)) &&
      (piVar5[2].dummy - 0x3f34U < 0x20)))) {
    iVar1 = ((uint)windowBits >> 4) + 5;
    uVar3 = windowBits & 0xf;
    if (0x2f < windowBits) {
      uVar3 = windowBits;
    }
    if ((windowBits & 0x80000000U) != 0) {
      uVar3 = -windowBits;
      iVar1 = 0;
    }
    if ((uVar3 == 0) || ((uVar3 & 0xfffffff8) == 8)) {
      if ((*(voidpf *)(piVar5 + 0x12) == (voidpf)0x0) || (piVar5[0xe].dummy == uVar3)) {
        piVar5[4].dummy = iVar1;
        piVar5[0xe].dummy = uVar3;
      }
      else {
        (*strm->zfree)(strm->opaque,*(voidpf *)(piVar5 + 0x12));
        *(undefined8 *)(piVar5 + 0x12) = 0;
        paVar4 = strm->zalloc;
        piVar5[4].dummy = iVar1;
        piVar5[0xe].dummy = uVar3;
        if (paVar4 == (alloc_func)0x0) {
          return -2;
        }
      }
      if ((((strm->zfree != (free_func)0x0) &&
           (piVar5 = strm->state, piVar5 != (internal_state *)0x0)) &&
          (*(z_streamp *)piVar5 == strm)) && (piVar5[2].dummy - 0x3f34U < 0x20)) {
        piVar5[0xf].dummy = 0;
        *(undefined8 *)(piVar5 + 0x10) = 0;
        *(undefined8 *)(piVar5 + 10) = 0;
        strm->total_in = 0;
        strm->total_out = 0;
        strm->msg = (char *)0x0;
        if (piVar5[4].dummy != 0) {
          strm->adler = (ulong)(uint)piVar5[4].dummy & 1;
        }
        *(undefined8 *)(piVar5 + 2) = 0x3f34;
        *(undefined8 *)(piVar5 + 5) = 0xffffffff00000000;
        piVar5[7].dummy = 0x8000;
        piVar2 = piVar5 + 0x156;
        *(internal_state **)(piVar5 + 0x24) = piVar2;
        *(internal_state **)(piVar5 + 0x1a) = piVar2;
        *(internal_state **)(piVar5 + 0x1c) = piVar2;
        *(undefined8 *)(piVar5 + 0xc) = 0;
        *(undefined8 *)(piVar5 + 0x14) = 0;
        piVar5[0x16].dummy = 0;
        *(undefined8 *)(piVar5 + 0x6fa) = 0xffffffff00000001;
        return 0;
      }
    }
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateInit2_ @ 0000c6e8 */

int _inflateInit2_(z_streamp strm,int windowBits,char *version,int stream_size)

{
  int iVar1;
  internal_state *address;
  code *pcVar2;
  free_func pfVar3;
  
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
        pfVar3 = strm->zfree;
      }
      else {
        pfVar3 = strm->zfree;
      }
      if (pfVar3 == (free_func)0x0) {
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
/* Function: _inflateInit_ @ 0000c7d0 */

int _inflateInit_(z_streamp strm,char *version,int stream_size)

{
  int iVar1;
  internal_state *address;
  code *pcVar2;
  free_func pfVar3;
  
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
        pfVar3 = strm->zfree;
      }
      else {
        pfVar3 = strm->zfree;
      }
      if (pfVar3 == (free_func)0x0) {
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
        iVar1 = _inflateReset2(strm,0xf);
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
/* Function: _inflatePrime @ 0000c8b4 */

int _inflatePrime(z_streamp strm,int bits,int value)

{
  uint uVar1;
  internal_state *piVar2;
  
  if ((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
      (strm->zfree != (free_func)0x0)) &&
     (((piVar2 = strm->state, piVar2 != (internal_state *)0x0 && (*(z_streamp *)piVar2 == strm)) &&
      (piVar2[2].dummy - 0x3f34U < 0x20)))) {
    if (bits < 0) {
      *(undefined8 *)(piVar2 + 0x14) = 0;
      piVar2[0x16].dummy = 0;
      return 0;
    }
    if (bits < 0x11) {
      uVar1 = piVar2[0x16].dummy + bits;
      if (uVar1 < 0x21) {
        *(ulong *)(piVar2 + 0x14) =
             *(long *)(piVar2 + 0x14) +
             (ulong)((value & ((uint)(-1L << ((ulong)(uint)bits & 0x3f)) ^ 0xffffffff)) <<
                    (ulong)(piVar2[0x16].dummy & 0x1f));
        piVar2[0x16].dummy = uVar1;
        return 0;
      }
    }
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflate @ 0000c94c */

int _inflate(z_streamp strm,int flush)

{
  internal_state *piVar1;
  internal_state *piVar2;
  internal_state *piVar3;
  internal_state *piVar4;
  uint uVar5;
  Bytef *pBVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uLong uVar15;
  uInt uVar16;
  ulong uVar17;
  Bytef *pBVar18;
  uint uVar19;
  long lVar20;
  char *pcVar21;
  long lVar22;
  Bytef *pBVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  byte *pbVar27;
  Bytef *pBVar28;
  undefined2 uVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  byte *pbVar36;
  byte *pbVar37;
  internal_state *piVar38;
  ulong uVar39;
  uInt uVar40;
  internal_state *piVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  uInt local_74;
  undefined4 local_64;
  
  if ((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
      (strm->zfree != (free_func)0x0)) &&
     ((piVar41 = strm->state, piVar41 != (internal_state *)0x0 && (*(z_streamp *)piVar41 == strm))))
  {
    piVar38 = piVar41 + 2;
    iVar14 = piVar38->dummy;
    if (((iVar14 - 0x3f34U < 0x20) && (pBVar18 = strm->next_out, pBVar18 != (Bytef *)0x0)) &&
       ((pbVar36 = strm->next_in, pbVar36 != (byte *)0x0 || (strm->avail_in == 0)))) {
      if (iVar14 == 0x3f3f) {
        iVar14 = 0x3f40;
        piVar38->dummy = 0x3f40;
      }
      iVar12 = 0;
      uVar16 = strm->avail_out;
      uVar8 = strm->avail_in;
      uVar24 = (ulong)uVar8;
      uVar39 = *(ulong *)(piVar41 + 0x14);
      piVar1 = piVar41 + 8;
      piVar2 = piVar41 + 0x156;
      piVar3 = piVar41 + 0x24;
      uVar35 = (ulong)(uint)piVar41[0x16].dummy;
      piVar4 = piVar41 + 0xc6;
      local_74 = uVar16;
LAB_0000ca48:
      uVar40 = (uInt)uVar24;
      uVar34 = (uint)uVar35;
      pbVar37 = pbVar36;
      iVar26 = 1;
      iVar13 = iVar12;
      switch(iVar14) {
      case 0x3f34:
        uVar33 = piVar41[4].dummy;
        if (uVar33 == 0) {
          iVar14 = 0x3f40;
          goto LAB_0000e0b4;
        }
        if (uVar34 < 0x10) {
          uVar35 = uVar35 & 0xffffffff;
          do {
            if ((int)uVar24 == 0) goto LAB_0000e1b4;
            pbVar37 = pbVar36 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
            uVar17 = uVar35 + 8;
            bVar11 = uVar35 < 8;
            uVar35 = uVar17;
            pbVar36 = pbVar37;
          } while (bVar11);
        }
        if (((uVar33 >> 1 & 1) == 0) || (uVar39 != 0x8b1f)) {
          if (*(long *)(piVar41 + 0xc) != 0) {
            *(undefined4 *)(*(long *)(piVar41 + 0xc) + 0x48) = 0xffffffff;
          }
          if (((uVar33 & 1) == 0) ||
             (0x842108421084210 <
              (((ulong)(uint)((int)uVar39 << 8) & 0xff00) + (uVar39 >> 8)) * -0x1084210842108421)) {
            pcVar21 = "incorrect header check";
            break;
          }
          if ((uVar39 & 0xf) == 8) {
            uVar17 = uVar39 >> 4 & 0xf;
            uVar19 = (uint)uVar17;
            uVar34 = uVar19 + 8;
            uVar33 = piVar41[0xe].dummy;
            if (piVar41[0xe].dummy == 0) {
              piVar41[0xe].dummy = uVar34;
              uVar33 = uVar34;
            }
            if ((7 < uVar19) || (uVar33 < uVar34)) {
              uVar39 = uVar39 >> 4;
              uVar35 = (ulong)((int)uVar35 - 4);
              pcVar21 = "invalid window size";
              goto LAB_0000e16c;
            }
            piVar41[6].dummy = 0;
            piVar41[7].dummy = 0x100 << uVar17;
            uVar15 = _adler32(0,(Bytef *)0x0,0);
            uVar35 = 0;
            *(uLong *)(piVar41 + 8) = uVar15;
            strm->adler = uVar15;
            iVar14 = 0x3f3f;
            if ((uVar39 & 0x2000) != 0) {
              iVar14 = 0x3f3d;
            }
            piVar41[2].dummy = iVar14;
            uVar39 = 0;
          }
          else {
            pcVar21 = "unknown compression method";
LAB_0000e16c:
            strm->msg = pcVar21;
            piVar38->dummy = 0x3f51;
          }
          goto LAB_0000d43c;
        }
        if (piVar41[0xe].dummy == 0) {
          piVar41[0xe].dummy = 0xf;
        }
        uVar15 = _crc32(0,(Bytef *)0x0,0);
        *(uLong *)piVar1 = uVar15;
        local_64 = CONCAT22(local_64._2_2_,0x8b1f);
        uVar15 = _crc32(uVar15,(Bytef *)&local_64,2);
        uVar39 = 0;
        uVar35 = 0;
        *(uLong *)piVar1 = uVar15;
        piVar38->dummy = 0x3f35;
        iVar14 = 0x3f35;
        goto LAB_0000ca48;
      case 0x3f35:
        if (uVar34 < 0x10) {
          uVar35 = uVar35 & 0xffffffff;
          pbVar37 = pbVar36;
          do {
            pbVar36 = pbVar37;
            if ((int)uVar24 == 0) goto LAB_0000e1d0;
            pbVar36 = pbVar37 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar37 << (uVar35 & 0x3f)) + uVar39;
            uVar17 = uVar35 + 8;
            bVar11 = uVar35 < 8;
            uVar35 = uVar17;
            pbVar37 = pbVar36;
          } while (bVar11);
        }
        uVar34 = (uint)uVar39;
        piVar41[6].dummy = uVar34;
        if ((uVar34 & 0xff) == 8) {
          if ((uVar39 & 0xe000) == 0) {
            if (*(uint **)(piVar41 + 0xc) != (uint *)0x0) {
              **(uint **)(piVar41 + 0xc) = uVar34 >> 8 & 1;
            }
            if (((uVar34 >> 9 & 1) != 0) && (((byte)piVar41[4].dummy >> 2 & 1) != 0)) {
              local_64 = CONCAT22(local_64._2_2_,(short)uVar39);
              uVar15 = _crc32(*(uLong *)piVar1,(Bytef *)&local_64,2);
              *(uLong *)piVar1 = uVar15;
            }
            uVar35 = 0;
            uVar39 = 0;
            piVar38->dummy = 0x3f36;
            goto LAB_0000d4c4;
          }
          pcVar21 = "unknown header flags set";
        }
        else {
          pcVar21 = "unknown compression method";
        }
        break;
      case 0x3f36:
        if (uVar34 < 0x20) {
LAB_0000d4c4:
          uVar35 = uVar35 & 0xffffffff;
          do {
            uVar40 = 0;
            if ((int)uVar24 == 0) goto LAB_0000e1d4;
            pbVar37 = pbVar36 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
            bVar11 = uVar35 < 0x18;
            uVar35 = uVar35 + 8;
            pbVar36 = pbVar37;
          } while (bVar11);
        }
        if (*(long *)(piVar41 + 0xc) != 0) {
          *(ulong *)(*(long *)(piVar41 + 0xc) + 8) = uVar39;
        }
        if (((*(byte *)((long)&piVar41[6].dummy + 1) >> 1 & 1) != 0) &&
           (((byte)piVar41[4].dummy >> 2 & 1) != 0)) {
          local_64 = (undefined4)uVar39;
          uVar15 = _crc32(*(uLong *)piVar1,(Bytef *)&local_64,4);
          *(uLong *)piVar1 = uVar15;
        }
        uVar35 = 0;
        uVar39 = 0;
        piVar38->dummy = 0x3f37;
LAB_0000d560:
        uVar35 = uVar35 & 0xffffffff;
        do {
          uVar40 = 0;
          if ((int)uVar24 == 0) goto LAB_0000e1d4;
          pbVar37 = pbVar36 + 1;
          uVar24 = (ulong)((int)uVar24 - 1);
          uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
          bVar11 = uVar35 < 8;
          uVar35 = uVar35 + 8;
          pbVar36 = pbVar37;
        } while (bVar11);
        goto LAB_0000d588;
      case 0x3f37:
        if (uVar34 < 0x10) goto LAB_0000d560;
LAB_0000d588:
        lVar22 = *(long *)(piVar41 + 0xc);
        if (lVar22 != 0) {
          *(uint *)(lVar22 + 0x10) = (uint)uVar39 & 0xff;
          *(int *)(lVar22 + 0x14) = (int)(uVar39 >> 8);
        }
        if (((*(byte *)((long)&piVar41[6].dummy + 1) >> 1 & 1) != 0) &&
           (((byte)piVar41[4].dummy >> 2 & 1) != 0)) {
          local_64 = CONCAT22(local_64._2_2_,(short)uVar39);
          uVar15 = _crc32(*(uLong *)piVar1,(Bytef *)&local_64,2);
          *(uLong *)piVar1 = uVar15;
        }
        uVar39 = 0;
        uVar35 = 0;
        piVar38->dummy = 0x3f38;
        pbVar37 = pbVar36;
switchD_0000ca6c_caseD_3f38:
        uVar34 = piVar41[6].dummy;
        if ((uVar34 >> 10 & 1) == 0) {
          if (*(long *)(piVar41 + 0xc) != 0) {
            *(undefined8 *)(*(long *)(piVar41 + 0xc) + 0x18) = 0;
          }
        }
        else {
          if ((uint)uVar35 < 0x10) {
            uVar35 = uVar35 & 0xffffffff;
            pbVar36 = pbVar37;
            do {
              uVar40 = 0;
              if ((int)uVar24 == 0) goto LAB_0000e1d4;
              pbVar37 = pbVar36 + 1;
              uVar24 = (ulong)((int)uVar24 - 1);
              uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
              bVar11 = uVar35 < 8;
              uVar35 = uVar35 + 8;
              pbVar36 = pbVar37;
            } while (bVar11);
          }
          piVar41[0x17].dummy = (int)uVar39;
          if (*(long *)(piVar41 + 0xc) != 0) {
            *(int *)(*(long *)(piVar41 + 0xc) + 0x20) = (int)uVar39;
          }
          if (((uVar34 >> 9 & 1) == 0) || (((byte)piVar41[4].dummy >> 2 & 1) == 0)) {
            uVar39 = 0;
            uVar35 = 0;
          }
          else {
            local_64 = CONCAT22(local_64._2_2_,(short)uVar39);
            uVar15 = _crc32(*(uLong *)piVar1,(Bytef *)&local_64,2);
            uVar39 = 0;
            uVar35 = 0;
            *(uLong *)piVar1 = uVar15;
          }
        }
        piVar38->dummy = 0x3f39;
        pbVar36 = pbVar37;
switchD_0000ca6c_caseD_3f39:
        uVar34 = piVar41[6].dummy;
        if ((uVar34 >> 10 & 1) == 0) {
LAB_0000d7a0:
          piVar41[0x17].dummy = 0;
          piVar41[2].dummy = 0x3f3a;
switchD_0000ca6c_caseD_3f3a:
          uVar34 = (uint)uVar35;
          iVar14 = (int)uVar24;
          if ((*(byte *)((long)&piVar41[6].dummy + 1) >> 3 & 1) != 0) {
            uVar40 = 0;
            if (iVar14 == 0) goto LAB_0000e1d4;
            uVar17 = 0;
            do {
              bVar9 = pbVar36[uVar17];
              uVar17 = uVar17 + 1;
              lVar22 = *(long *)(piVar41 + 0xc);
              if ((lVar22 != 0) && (lVar20 = *(long *)(lVar22 + 0x28), lVar20 != 0)) {
                uVar33 = piVar41[0x17].dummy;
                if (uVar33 < *(uint *)(lVar22 + 0x30)) {
                  piVar41[0x17].dummy = uVar33 + 1;
                  *(byte *)(lVar20 + (ulong)uVar33) = bVar9;
                }
              }
            } while (bVar9 != 0 && uVar17 < (uVar24 & 0xffffffff));
            if (((*(byte *)((long)&piVar41[6].dummy + 1) >> 1 & 1) != 0) &&
               (((byte)piVar41[4].dummy >> 2 & 1) != 0)) {
              uVar15 = _crc32(*(uLong *)piVar1,pbVar36,(uInt)uVar17);
              *(uLong *)piVar1 = uVar15;
            }
            pbVar36 = pbVar36 + uVar17;
            if (bVar9 == 0) {
              uVar24 = (uVar24 & 0xffffffff) - uVar17;
              goto LAB_0000d878;
            }
LAB_0000e334:
            uVar40 = iVar14 - (int)uVar17;
            iVar26 = iVar12;
            goto switchD_0000ca6c_caseD_3f50;
          }
          if (*(long *)(piVar41 + 0xc) != 0) {
            *(undefined8 *)(*(long *)(piVar41 + 0xc) + 0x28) = 0;
          }
LAB_0000d878:
          piVar41[0x17].dummy = 0;
          piVar41[2].dummy = 0x3f3b;
switchD_0000ca6c_caseD_3f3b:
          uVar34 = (uint)uVar35;
          iVar14 = (int)uVar24;
          if ((*(byte *)((long)&piVar41[6].dummy + 1) >> 4 & 1) == 0) {
            if (*(long *)(piVar41 + 0xc) != 0) {
              *(undefined8 *)(*(long *)(piVar41 + 0xc) + 0x38) = 0;
            }
          }
          else {
            uVar40 = 0;
            if (iVar14 == 0) goto LAB_0000e1d4;
            uVar17 = 0;
            do {
              bVar9 = pbVar36[uVar17];
              uVar17 = uVar17 + 1;
              lVar22 = *(long *)(piVar41 + 0xc);
              if ((lVar22 != 0) && (lVar20 = *(long *)(lVar22 + 0x38), lVar20 != 0)) {
                uVar33 = piVar41[0x17].dummy;
                if (uVar33 < *(uint *)(lVar22 + 0x40)) {
                  piVar41[0x17].dummy = uVar33 + 1;
                  *(byte *)(lVar20 + (ulong)uVar33) = bVar9;
                }
              }
            } while (bVar9 != 0 && uVar17 < (uVar24 & 0xffffffff));
            if (((*(byte *)((long)&piVar41[6].dummy + 1) >> 1 & 1) != 0) &&
               (((byte)piVar41[4].dummy >> 2 & 1) != 0)) {
              uVar15 = _crc32(*(uLong *)piVar1,pbVar36,(uInt)uVar17);
              *(uLong *)piVar1 = uVar15;
            }
            pbVar36 = pbVar36 + uVar17;
            if (bVar9 != 0) goto LAB_0000e334;
            uVar24 = (uVar24 & 0xffffffff) - uVar17;
          }
          piVar38->dummy = 0x3f3c;
switchD_0000ca6c_caseD_3f3c:
          if (((uint)piVar41[6].dummy >> 9 & 1) != 0) {
            if ((uint)uVar35 < 0x10) {
              uVar35 = uVar35 & 0xffffffff;
              do {
                if ((int)uVar24 == 0) goto LAB_0000e1b4;
                pbVar37 = pbVar36 + 1;
                uVar24 = (ulong)((int)uVar24 - 1);
                uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
                uVar17 = uVar35 + 8;
                bVar11 = uVar35 < 8;
                uVar35 = uVar17;
                pbVar36 = pbVar37;
              } while (bVar11);
            }
            if ((((byte)piVar41[4].dummy >> 2 & 1) != 0) && (uVar39 != (ushort)piVar1->dummy)) {
              pcVar21 = "header crc mismatch";
              break;
            }
            uVar39 = 0;
            uVar35 = 0;
          }
          lVar22 = *(long *)(piVar41 + 0xc);
          if (lVar22 != 0) {
            *(uint *)(lVar22 + 0x44) = (uint)piVar41[6].dummy >> 9 & 1;
            *(undefined4 *)(lVar22 + 0x48) = 1;
          }
          uVar15 = _crc32(0,(Bytef *)0x0,0);
          *(uLong *)piVar1 = uVar15;
          strm->adler = uVar15;
          piVar38->dummy = 0x3f3f;
          iVar14 = 0x3f3f;
          goto LAB_0000ca48;
        }
        uVar33 = piVar41[0x17].dummy;
        uVar19 = (uint)uVar24;
        uVar40 = uVar19;
        if (uVar33 <= uVar19) {
          uVar40 = uVar33;
        }
        if (uVar40 != 0) {
          lVar22 = *(long *)(piVar41 + 0xc);
          if ((lVar22 != 0) && (*(long *)(lVar22 + 0x18) != 0)) {
            uVar33 = *(int *)(lVar22 + 0x20) - uVar33;
            uVar34 = *(uint *)(lVar22 + 0x24) - uVar33;
            if (uVar33 + uVar40 <= *(uint *)(lVar22 + 0x24)) {
              uVar34 = uVar40;
            }
            _memcpy((void *)(*(long *)(lVar22 + 0x18) + (ulong)uVar33),pbVar36,(ulong)uVar34);
            uVar34 = piVar41[6].dummy;
          }
          if (((uVar34 >> 9 & 1) != 0) && (((byte)piVar41[4].dummy >> 2 & 1) != 0)) {
            uVar15 = _crc32(*(uLong *)piVar1,pbVar36,uVar40);
            *(uLong *)piVar1 = uVar15;
          }
          uVar24 = (ulong)(uVar19 - uVar40);
          pbVar36 = pbVar36 + uVar40;
          uVar33 = piVar41[0x17].dummy - uVar40;
          piVar41[0x17].dummy = uVar33;
        }
        uVar40 = (uInt)uVar24;
        if (uVar33 == 0) goto LAB_0000d7a0;
        goto LAB_0000e1d4;
      case 0x3f38:
        goto switchD_0000ca6c_caseD_3f38;
      case 0x3f39:
        goto switchD_0000ca6c_caseD_3f39;
      case 0x3f3a:
        goto switchD_0000ca6c_caseD_3f3a;
      case 0x3f3b:
        goto switchD_0000ca6c_caseD_3f3b;
      case 0x3f3c:
        goto switchD_0000ca6c_caseD_3f3c;
      case 0x3f3d:
        if (uVar34 < 0x20) {
          uVar35 = uVar35 & 0xffffffff;
          do {
            uVar40 = 0;
            if ((int)uVar24 == 0) goto LAB_0000e1d4;
            pbVar37 = pbVar36 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
            bVar11 = uVar35 < 0x18;
            uVar35 = uVar35 + 8;
            pbVar36 = pbVar37;
          } while (bVar11);
        }
        uVar35 = 0;
        uVar39 = uVar39 >> 8 & 0xff00 | uVar39 >> 0x18 & 0xff |
                 (ulong)(uint)((int)uVar39 << 8) & 0xff0000 | (ulong)(uint)((int)uVar39 << 0x18);
        *(ulong *)piVar1 = uVar39;
        strm->adler = uVar39;
        piVar38->dummy = 0x3f3e;
        uVar39 = 0;
      case 0x3f3e:
        if (piVar41[5].dummy == 0) {
          strm->next_out = pBVar18;
          strm->avail_out = uVar16;
          strm->next_in = pbVar37;
          strm->avail_in = (uInt)uVar24;
          *(ulong *)(piVar41 + 0x14) = uVar39;
          piVar41[0x16].dummy = (int)uVar35;
          return 2;
        }
        uVar15 = _adler32(0,(Bytef *)0x0,0);
        *(uLong *)piVar1 = uVar15;
        strm->adler = uVar15;
        piVar38->dummy = 0x3f3f;
        pbVar36 = pbVar37;
switchD_0000ca6c_caseD_3f3f:
        uVar40 = (uInt)uVar24;
        if (flush - 5U < 2) goto LAB_0000e1d4;
switchD_0000ca6c_caseD_3f40:
        uVar34 = (uint)uVar35;
        if (piVar41[3].dummy != 0) {
          uVar39 = uVar39 >> (uVar34 & 7);
          uVar35 = (ulong)(uVar34 & 0xfffffff8);
          iVar14 = 0x3f4e;
          goto LAB_0000e0b4;
        }
        if (uVar34 < 3) {
          uVar40 = 0;
          if ((int)uVar24 == 0) goto LAB_0000e1d4;
          uVar34 = uVar34 + 8;
          uVar24 = (ulong)((int)uVar24 - 1);
          uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
          pbVar36 = pbVar36 + 1;
        }
        uVar40 = (uInt)uVar24;
        piVar41[3].dummy = (uint)uVar39 & 1;
        iVar14 = 0x3f41;
        switch((uint)uVar39 >> 1 & 3) {
        case 1:
          *(undefined **)(piVar41 + 0x1a) = &_fixedtables_lenfix;
          *(undefined **)(piVar41 + 0x1c) = &_fixedtables_distfix;
          *(undefined8 *)(piVar41 + 0x1e) = 0x500000009;
          piVar41[2].dummy = 0x3f47;
          if (flush == 6) {
            uVar39 = uVar39 >> 3;
            uVar35 = (ulong)(uVar34 - 3);
            goto LAB_0000e1d4;
          }
          goto LAB_0000d378;
        case 2:
          iVar14 = 0x3f44;
          break;
        case 3:
          strm->msg = "invalid block type";
          iVar14 = 0x3f51;
        }
        piVar38->dummy = iVar14;
LAB_0000d378:
        uVar39 = uVar39 >> 3;
        uVar35 = (ulong)(uVar34 - 3);
        iVar14 = piVar38->dummy;
        goto LAB_0000ca48;
      case 0x3f3f:
        goto switchD_0000ca6c_caseD_3f3f;
      case 0x3f40:
        goto switchD_0000ca6c_caseD_3f40;
      case 0x3f41:
        uVar39 = uVar39 >> (uVar34 & 7);
        uVar35 = (ulong)(uVar34 & 0xfffffff8);
        pbVar37 = pbVar36;
        if ((uVar34 & 0xfffffff8) < 0x20) {
          do {
            pbVar36 = pbVar37;
            if ((int)uVar24 == 0) goto LAB_0000e1d0;
            pbVar36 = pbVar37 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar37 << (uVar35 & 0x3f)) + uVar39;
            uVar17 = uVar35 + 8;
            bVar11 = uVar35 < 0x18;
            uVar35 = uVar17;
            pbVar37 = pbVar36;
          } while (bVar11);
        }
        uVar40 = (uInt)uVar24;
        if ((uVar39 >> 0x10 ^ 0xffff) == (uVar39 & 0xffff)) {
          uVar35 = 0;
          piVar41[0x17].dummy = (uint)uVar39 & 0xffff;
          piVar41[2].dummy = 0x3f42;
          uVar39 = 0;
          if (flush != 6) goto switchD_0000ca6c_caseD_3f42;
          goto LAB_0000e1d4;
        }
        pcVar21 = "invalid stored block lengths";
        break;
      case 0x3f42:
switchD_0000ca6c_caseD_3f42:
        piVar38->dummy = 0x3f43;
      case 0x3f43:
        uVar40 = (uInt)uVar24;
        uVar34 = (uint)uVar35;
        uVar33 = piVar41[0x17].dummy;
        if (uVar33 == 0) {
          iVar14 = 0x3f3f;
          goto LAB_0000e0b4;
        }
        uVar19 = uVar40;
        if (uVar33 <= uVar40) {
          uVar19 = uVar33;
        }
        uVar33 = uVar16;
        if (uVar19 <= uVar16) {
          uVar33 = uVar19;
        }
        iVar26 = iVar12;
        if (uVar33 == 0) goto switchD_0000ca6c_caseD_3f50;
        uVar17 = (ulong)uVar33;
        _memcpy(pBVar18,pbVar36,uVar17);
        uVar24 = (ulong)(uVar40 - uVar33);
        pbVar36 = pbVar36 + uVar17;
        uVar16 = uVar16 - uVar33;
        pBVar18 = pBVar18 + uVar17;
        piVar41[0x17].dummy = piVar41[0x17].dummy - uVar33;
LAB_0000d43c:
        iVar14 = piVar38->dummy;
        goto LAB_0000ca48;
      case 0x3f44:
        uVar17 = uVar35;
        if (uVar34 < 0xe) {
          uVar35 = uVar35 & 0xffffffff;
          do {
            if ((int)uVar24 == 0) goto LAB_0000e1b4;
            pbVar37 = pbVar36 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
            uVar17 = uVar35 + 8;
            bVar11 = uVar35 < 6;
            uVar35 = uVar17;
            pbVar36 = pbVar37;
          } while (bVar11);
        }
        uVar19 = (uint)uVar39;
        uVar34 = (uVar19 >> 10 & 0xf) + 4;
        piVar41[0x20].dummy = uVar34;
        piVar41[0x21].dummy = (uVar19 & 0x1f) + 0x101;
        uVar33 = uVar19 >> 5 & 0x1f;
        piVar41[0x22].dummy = uVar33 + 1;
        uVar39 = uVar39 >> 0xe;
        uVar35 = (ulong)((int)uVar17 - 0xe);
        if (((uVar19 & 0x1f) < 0x1e) && (uVar33 < 0x1e)) {
          uVar17 = 0;
          piVar41[0x23].dummy = 0;
          piVar41[2].dummy = 0x3f45;
LAB_0000cebc:
          do {
            uVar33 = (uint)uVar35;
            pbVar37 = pbVar36;
            if (uVar33 < 3) {
              if ((int)uVar24 == 0) {
                uVar40 = 0;
                goto LAB_0000e1d4;
              }
              pbVar37 = pbVar36 + 1;
              uVar33 = uVar33 + 8;
              uVar24 = (ulong)((int)uVar24 - 1);
              uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
            }
            uVar10 = *(ushort *)(&_inflate_order + uVar17 * 2);
            uVar17 = uVar17 + 1;
            piVar41[0x23].dummy = (uint)uVar17;
            *(ushort *)((long)&piVar41[0x26].dummy + (ulong)uVar10 * 2) = (ushort)uVar39 & 7;
            uVar39 = uVar39 >> 3;
            uVar35 = (ulong)(uVar33 - 3);
            pbVar36 = pbVar37;
          } while ((uint)uVar17 < uVar34);
          goto LAB_0000cecc;
        }
        pcVar21 = "too many length or distance symbols";
        break;
      case 0x3f45:
        uVar17 = (ulong)(uint)piVar41[0x23].dummy;
        uVar34 = piVar41[0x20].dummy;
        if ((uint)piVar41[0x23].dummy < uVar34) goto LAB_0000cebc;
LAB_0000cecc:
        if ((uint)uVar17 < 0x13) {
          uVar17 = uVar17 & 0xffffffff;
          do {
            uVar25 = uVar17 + 1;
            *(undefined2 *)
             ((long)&piVar41[0x26].dummy + (ulong)*(ushort *)(&_inflate_order + uVar17 * 2) * 2) = 0
            ;
            bVar11 = uVar17 < 0x12;
            uVar17 = uVar25;
          } while (bVar11);
          piVar41[0x23].dummy = (int)uVar25;
        }
        *(internal_state **)(piVar41 + 0x24) = piVar2;
        *(internal_state **)(piVar41 + 0x1a) = piVar2;
        piVar41[0x1e].dummy = 7;
        iVar12 = _inflate_table(0,piVar41 + 0x26,0x13,piVar3,piVar41 + 0x1e,piVar4);
        if (iVar12 == 0) {
          uVar33 = 0;
          piVar41[0x23].dummy = 0;
          piVar41[2].dummy = 0x3f46;
          goto LAB_0000d060;
        }
        pcVar21 = "invalid code lengths set";
        pbVar36 = pbVar37;
LAB_0000d428:
        strm->msg = pcVar21;
        piVar38->dummy = 0x3f51;
        goto LAB_0000d43c;
      case 0x3f46:
        uVar33 = piVar41[0x23].dummy;
LAB_0000d060:
        iVar14 = piVar41[0x21].dummy;
        uVar19 = piVar41[0x22].dummy + iVar14;
        pbVar36 = pbVar37;
        if (uVar33 < uVar19) {
          lVar22 = *(long *)(piVar41 + 0x1a);
          uVar5 = ~(-1 << (ulong)(piVar41[0x1e].dummy & 0x1f));
          do {
            uVar30 = (uint)uVar24;
            uVar25 = (ulong)(uVar5 & (uint)uVar39);
            bVar9 = *(byte *)(lVar22 + uVar25 * 4 + 1);
            uVar17 = (ulong)bVar9;
            uVar34 = (uint)uVar35;
            pbVar27 = pbVar37;
            if (uVar34 < bVar9) {
              uVar35 = uVar35 & 0xffffffff;
              pbVar36 = pbVar37;
              do {
                if ((int)uVar24 == 0) goto LAB_0000e1bc;
                uVar24 = (ulong)((int)uVar24 - 1);
                pbVar27 = pbVar36 + 1;
                uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
                uVar35 = uVar35 + 8;
                uVar7 = uVar5 & (uint)uVar39;
                uVar17 = (ulong)*(byte *)(lVar22 + (ulong)uVar7 * 4 + 1);
                pbVar36 = pbVar27;
              } while (uVar35 < uVar17);
              uVar25 = (ulong)uVar7;
            }
            uVar10 = *(ushort *)(lVar22 + uVar25 * 4 + 2);
            iVar26 = (int)uVar17;
            uVar34 = (uint)uVar35;
            if (0xf < uVar10) {
              pbVar36 = pbVar27;
              if (uVar10 == 0x10) {
                if (uVar34 < iVar26 + 2U) {
                  uVar35 = uVar35 & 0xffffffff;
                  do {
                    uVar40 = 0;
                    if ((int)uVar24 == 0) goto LAB_0000e1d4;
                    uVar24 = (ulong)((int)uVar24 - 1);
                    pbVar27 = pbVar36 + 1;
                    uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
                    uVar35 = uVar35 + 8;
                    pbVar36 = pbVar27;
                  } while (uVar35 < iVar26 + 2U);
                }
                uVar39 = uVar39 >> (uVar17 & 0x3f);
                uVar34 = (int)uVar35 - iVar26;
                uVar35 = (ulong)uVar34;
                if (uVar33 != 0) {
                  uVar29 = *(undefined2 *)((long)&piVar41[0x26].dummy + (ulong)(uVar33 - 1) * 2);
                  uVar30 = ((uint)uVar39 & 3) + 3;
                  uVar39 = uVar39 >> 2;
                  uVar35 = (ulong)(uVar34 - 2);
                  goto LAB_0000d214;
                }
              }
              else {
                if (uVar10 == 0x11) {
                  if (uVar34 < iVar26 + 3U) {
                    uVar35 = uVar35 & 0xffffffff;
                    do {
                      uVar40 = 0;
                      if ((int)uVar24 == 0) goto LAB_0000e1d4;
                      uVar24 = (ulong)((int)uVar24 - 1);
                      pbVar27 = pbVar36 + 1;
                      uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
                      uVar35 = uVar35 + 8;
                      pbVar36 = pbVar27;
                    } while (uVar35 < iVar26 + 3U);
                  }
                  uVar29 = 0;
                  uVar39 = uVar39 >> (uVar17 & 0x3f);
                  uVar30 = ((uint)uVar39 & 7) + 3;
                  uVar39 = uVar39 >> 3;
                  uVar35 = (ulong)(((int)uVar35 - iVar26) - 3);
                }
                else {
                  if (uVar34 < iVar26 + 7U) {
                    uVar35 = uVar35 & 0xffffffff;
                    do {
                      uVar40 = 0;
                      if ((int)uVar24 == 0) goto LAB_0000e1d4;
                      uVar24 = (ulong)((int)uVar24 - 1);
                      pbVar27 = pbVar36 + 1;
                      uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
                      uVar35 = uVar35 + 8;
                      pbVar36 = pbVar27;
                    } while (uVar35 < iVar26 + 7U);
                  }
                  uVar29 = 0;
                  uVar39 = uVar39 >> (uVar17 & 0x3f);
                  uVar30 = ((uint)uVar39 & 0x7f) + 0xb;
                  uVar39 = uVar39 >> 7;
                  uVar35 = (ulong)(((int)uVar35 - iVar26) - 7);
                }
LAB_0000d214:
                if (uVar30 + uVar33 <= uVar19) {
                  if ((uVar30 < 0x10) || (CARRY4(uVar33,uVar30 - 1))) {
LAB_0000d240:
                    do {
                      uVar34 = uVar33 + 1;
                      *(undefined2 *)((long)&piVar41[0x26].dummy + (ulong)uVar33 * 2) = uVar29;
                      uVar30 = uVar30 - 1;
                      uVar33 = uVar34;
                    } while (uVar30 != 0);
                  }
                  else {
                    uVar7 = uVar30 & 0xf0;
                    uVar34 = uVar33 + uVar7;
                    uVar42 = CONCAT26(uVar29,CONCAT24(uVar29,CONCAT22(uVar29,uVar29)));
                    uVar43 = CONCAT26(uVar29,CONCAT24(uVar29,CONCAT22(uVar29,uVar29)));
                    uVar32 = uVar7;
                    do {
                      *(undefined8 *)((long)&piVar41[0x28].dummy + (ulong)uVar33 * 2) = uVar43;
                      *(undefined8 *)((long)&piVar41[0x26].dummy + (ulong)uVar33 * 2) = uVar42;
                      *(undefined8 *)((long)&piVar41[0x2c].dummy + (ulong)uVar33 * 2) = uVar43;
                      *(undefined8 *)((long)&piVar41[0x2a].dummy + (ulong)uVar33 * 2) = uVar42;
                      uVar33 = uVar33 + 0x10;
                      uVar32 = uVar32 - 0x10;
                    } while (uVar32 != 0);
                    bVar11 = uVar30 != uVar7;
                    uVar33 = uVar34;
                    uVar30 = uVar30 & 0xf;
                    if (bVar11) goto LAB_0000d240;
                  }
                  piVar41[0x23].dummy = uVar34;
                  uVar33 = uVar34;
                  goto LAB_0000d260;
                }
              }
              pcVar21 = "invalid bit length repeat";
              pbVar36 = pbVar27;
              goto LAB_0000e0ac;
            }
            uVar39 = uVar39 >> (uVar17 & 0x3f);
            uVar35 = (ulong)(uVar34 - iVar26);
            piVar41[0x23].dummy = uVar33 + 1;
            *(ushort *)((long)&piVar41[0x26].dummy + (ulong)uVar33 * 2) = uVar10;
            uVar33 = uVar33 + 1;
LAB_0000d260:
            pbVar37 = pbVar27;
            pbVar36 = pbVar27;
          } while (uVar33 < uVar19);
        }
        uVar40 = (uInt)uVar24;
        if ((short)piVar41[0xa6].dummy != 0) {
          *(internal_state **)(piVar41 + 0x24) = piVar2;
          *(internal_state **)(piVar41 + 0x1a) = piVar2;
          piVar41[0x1e].dummy = 9;
          iVar12 = _inflate_table(1,piVar41 + 0x26,iVar14,piVar3,piVar41 + 0x1e,piVar4);
          if (iVar12 == 0) {
            *(undefined8 *)(piVar41 + 0x1c) = *(undefined8 *)(piVar41 + 0x24);
            piVar41[0x1f].dummy = 6;
            iVar13 = _inflate_table(2,(long)&piVar41[0x26].dummy +
                                      (ulong)(uint)piVar41[0x21].dummy * 2,piVar41[0x22].dummy,
                                    piVar3,piVar41 + 0x1f,piVar4);
            if (iVar13 == 0) {
              piVar38->dummy = 0x3f47;
              iVar12 = 0;
              if (flush != 6) goto switchD_0000ca6c_caseD_3f47;
              goto LAB_0000e1d4;
            }
            pcVar21 = "invalid distances set";
            iVar12 = iVar13;
          }
          else {
            pcVar21 = "invalid literal/lengths set";
          }
          goto LAB_0000d428;
        }
        pcVar21 = "invalid code -- missing end-of-block";
        break;
      case 0x3f47:
switchD_0000ca6c_caseD_3f47:
        piVar38->dummy = 0x3f48;
        pbVar37 = pbVar36;
        iVar12 = iVar13;
      case 0x3f48:
        uVar30 = (uint)uVar24;
        uVar34 = (uint)uVar35;
        if ((uVar16 < 0x102) || (uVar30 < 6)) {
          piVar41[0x6fb].dummy = 0;
          lVar22 = *(long *)(piVar41 + 0x1a);
          uVar33 = -1 << (ulong)(piVar41[0x1e].dummy & 0x1f);
          uVar25 = (ulong)((uint)uVar39 & (uVar33 ^ 0xffffffff));
          bVar9 = *(byte *)(lVar22 + uVar25 * 4 + 1);
          uVar17 = (ulong)bVar9;
          if (uVar34 < bVar9) {
            uVar35 = uVar35 & 0xffffffff;
            pbVar36 = pbVar37;
            do {
              if ((int)uVar24 == 0) goto LAB_0000e1bc;
              uVar24 = (ulong)((int)uVar24 - 1);
              pbVar27 = pbVar36 + 1;
              uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
              uVar35 = uVar35 + 8;
              uVar19 = ~uVar33 & (uint)uVar39;
              uVar17 = (ulong)*(byte *)(lVar22 + (ulong)uVar19 * 4 + 1);
              pbVar36 = pbVar27;
            } while (uVar35 < uVar17);
            uVar25 = (ulong)uVar19;
            pbVar37 = pbVar27;
          }
          uVar30 = (uint)uVar24;
          uVar33 = (uint)uVar17;
          uVar34 = (uint)uVar35;
          pbVar36 = (byte *)(lVar22 + uVar25 * 4);
          uVar10 = *(ushort *)(pbVar36 + 2);
          bVar9 = *pbVar36;
          pbVar36 = pbVar37;
          if (bVar9 == 0 || (bVar9 & 0xf0) != 0) {
            uVar33 = 0;
            uVar25 = uVar17;
          }
          else {
            uVar19 = -1 << (ulong)(uVar33 + bVar9 & 0x1f);
            uVar31 = (ulong)((((uint)uVar39 & (uVar19 ^ 0xffffffff)) >> (ulong)(uVar33 & 0x1f)) +
                            (uint)uVar10);
            bVar9 = *(byte *)(lVar22 + uVar31 * 4 + 1);
            uVar25 = (ulong)bVar9;
            if (uVar34 < uVar33 + bVar9) {
              uVar35 = uVar35 & 0xffffffff;
              pbVar27 = pbVar37;
              do {
                if ((int)uVar24 == 0) goto LAB_0000e1bc;
                uVar24 = (ulong)((int)uVar24 - 1);
                pbVar36 = pbVar27 + 1;
                uVar39 = ((ulong)*pbVar27 << (uVar35 & 0x3f)) + uVar39;
                uVar35 = uVar35 + 8;
                uVar5 = (((uint)uVar39 & ~uVar19) >> (ulong)(uVar33 & 0x1f)) + (uint)uVar10;
                uVar25 = (ulong)*(byte *)(lVar22 + (ulong)uVar5 * 4 + 1);
                pbVar27 = pbVar36;
              } while (uVar35 < uVar17 + uVar25);
              uVar31 = (ulong)uVar5;
            }
            pbVar37 = (byte *)(lVar22 + uVar31 * 4);
            uVar10 = *(ushort *)(pbVar37 + 2);
            bVar9 = *pbVar37;
            uVar39 = uVar39 >> (uVar17 & 0x3f);
            uVar34 = (int)uVar35 - uVar33;
            piVar41[0x6fb].dummy = uVar33;
          }
          uVar39 = uVar39 >> (uVar25 & 0x3f);
          uVar35 = (ulong)(uVar34 - (int)uVar25);
          piVar41[0x6fb].dummy = uVar33 + (int)uVar25;
          piVar41[0x17].dummy = (uint)uVar10;
          if (bVar9 == 0) {
            iVar14 = 0x3f4d;
            goto LAB_0000e0b4;
          }
          if ((bVar9 >> 5 & 1) == 0) {
            if ((bVar9 >> 6 & 1) != 0) {
              pcVar21 = "invalid literal/length code";
              break;
            }
            uVar33 = bVar9 & 0xf;
            piVar41[0x19].dummy = uVar33;
            piVar41[2].dummy = 0x3f49;
            if ((bVar9 & 0xf) == 0) {
LAB_0000dd48:
              iVar14 = piVar41[0x17].dummy;
            }
            else {
LAB_0000cf4c:
              uVar30 = (uint)uVar24;
              uVar34 = (uint)uVar35;
              uVar19 = uVar34;
              pbVar27 = pbVar36;
              while (uVar19 < uVar33) {
                pbVar37 = pbVar36;
                if ((int)uVar24 == 0) goto LAB_0000e1bc;
                uVar24 = (ulong)((int)uVar24 - 1);
                uVar39 = ((ulong)*pbVar27 << (uVar35 & 0x3f)) + uVar39;
                uVar19 = (int)uVar35 + 8;
                uVar35 = (ulong)uVar19;
                pbVar27 = pbVar27 + 1;
              }
              iVar14 = piVar41[0x17].dummy +
                       ((uint)uVar39 & (-1 << (ulong)(uVar33 & 0x1f) ^ 0xffffffffU));
              piVar41[0x17].dummy = iVar14;
              uVar39 = uVar39 >> ((ulong)uVar33 & 0x3f);
              uVar35 = (ulong)(uVar19 - uVar33);
              piVar41[0x6fb].dummy = piVar41[0x6fb].dummy + uVar33;
              pbVar36 = pbVar27;
            }
            piVar41[0x6fc].dummy = iVar14;
            piVar41[2].dummy = 0x3f4a;
switchD_0000ca6c_caseD_3f4a:
            uVar30 = (uint)uVar24;
            lVar22 = *(long *)(piVar41 + 0x1c);
            uVar33 = -1 << (ulong)(piVar41[0x1f].dummy & 0x1f);
            uVar25 = (ulong)((uint)uVar39 & (uVar33 ^ 0xffffffff));
            bVar9 = *(byte *)(lVar22 + uVar25 * 4 + 1);
            uVar17 = (ulong)bVar9;
            uVar34 = (uint)uVar35;
            pbVar37 = pbVar36;
            if (uVar34 < bVar9) {
              uVar35 = uVar35 & 0xffffffff;
              pbVar27 = pbVar36;
              do {
                pbVar37 = pbVar36;
                if ((int)uVar24 == 0) goto LAB_0000e1bc;
                uVar24 = (ulong)((int)uVar24 - 1);
                pbVar37 = pbVar27 + 1;
                uVar39 = ((ulong)*pbVar27 << (uVar35 & 0x3f)) + uVar39;
                uVar35 = uVar35 + 8;
                uVar19 = ~uVar33 & (uint)uVar39;
                uVar17 = (ulong)*(byte *)(lVar22 + (ulong)uVar19 * 4 + 1);
                pbVar27 = pbVar37;
              } while (uVar35 < uVar17);
              uVar25 = (ulong)uVar19;
            }
            uVar30 = (uint)uVar24;
            uVar34 = (uint)uVar35;
            pbVar36 = (byte *)(lVar22 + uVar25 * 4);
            uVar10 = *(ushort *)(pbVar36 + 2);
            bVar9 = *pbVar36;
            pbVar36 = pbVar37;
            if ((bVar9 & 0xf0) == 0) {
              uVar19 = (uint)uVar17;
              uVar33 = -1 << (ulong)(uVar19 + bVar9 & 0x1f);
              uVar31 = (ulong)((((uint)uVar39 & (uVar33 ^ 0xffffffff)) >> (ulong)(uVar19 & 0x1f)) +
                              (uint)uVar10);
              bVar9 = *(byte *)(lVar22 + uVar31 * 4 + 1);
              uVar25 = (ulong)bVar9;
              if (uVar34 < uVar19 + bVar9) {
                uVar35 = uVar35 & 0xffffffff;
                pbVar27 = pbVar37;
                do {
                  if ((int)uVar24 == 0) goto LAB_0000e1bc;
                  uVar24 = (ulong)((int)uVar24 - 1);
                  pbVar36 = pbVar27 + 1;
                  uVar39 = ((ulong)*pbVar27 << (uVar35 & 0x3f)) + uVar39;
                  uVar35 = uVar35 + 8;
                  uVar5 = (((uint)uVar39 & ~uVar33) >> (ulong)(uVar19 & 0x1f)) + (uint)uVar10;
                  uVar25 = (ulong)*(byte *)(lVar22 + (ulong)uVar5 * 4 + 1);
                  pbVar27 = pbVar36;
                } while (uVar35 < uVar17 + uVar25);
                uVar31 = (ulong)uVar5;
              }
              pbVar37 = (byte *)(lVar22 + uVar31 * 4);
              uVar10 = *(ushort *)(pbVar37 + 2);
              bVar9 = *pbVar37;
              uVar39 = uVar39 >> (uVar17 & 0x3f);
              uVar34 = (int)uVar35 - uVar19;
              iVar14 = piVar41[0x6fb].dummy + uVar19;
              piVar41[0x6fb].dummy = iVar14;
            }
            else {
              iVar14 = piVar41[0x6fb].dummy;
              uVar25 = uVar17;
            }
            uVar39 = uVar39 >> (uVar25 & 0x3f);
            uVar35 = (ulong)(uVar34 - (int)uVar25);
            piVar41[0x6fb].dummy = iVar14 + (int)uVar25;
            if ((bVar9 >> 6 & 1) != 0) {
              pcVar21 = "invalid distance code";
              break;
            }
            uVar33 = bVar9 & 0xf;
            piVar41[0x18].dummy = (uint)uVar10;
            piVar41[0x19].dummy = uVar33;
            piVar41[2].dummy = 0x3f4b;
LAB_0000deb0:
            uVar30 = (uint)uVar24;
            uVar34 = (uint)uVar35;
            pbVar27 = pbVar36;
            uVar19 = uVar34;
            if (uVar33 != 0) {
              while (uVar19 < uVar33) {
                pbVar37 = pbVar36;
                if ((int)uVar24 == 0) goto LAB_0000e1bc;
                uVar24 = (ulong)((int)uVar24 - 1);
                uVar39 = ((ulong)*pbVar27 << (uVar35 & 0x3f)) + uVar39;
                uVar19 = (int)uVar35 + 8;
                uVar35 = (ulong)uVar19;
                pbVar27 = pbVar27 + 1;
              }
              piVar41[0x18].dummy =
                   piVar41[0x18].dummy +
                   ((uint)uVar39 & (-1 << (ulong)(uVar33 & 0x1f) ^ 0xffffffffU));
              uVar39 = uVar39 >> ((ulong)uVar33 & 0x3f);
              uVar35 = (ulong)(uVar19 - uVar33);
              piVar41[0x6fb].dummy = piVar41[0x6fb].dummy + uVar33;
            }
            piVar38->dummy = 0x3f4c;
            pbVar36 = pbVar27;
switchD_0000ca6c_caseD_3f4c:
            uVar40 = (uInt)uVar24;
            if (uVar16 == 0) goto LAB_0000e1d4;
            uVar34 = piVar41[0x18].dummy;
            if (local_74 - uVar16 < uVar34) {
              uVar34 = uVar34 - (local_74 - uVar16);
              if (((uint)piVar41[0x10].dummy < uVar34) && (piVar41[0x6fa].dummy != 0)) {
                pcVar21 = "invalid distance too far back";
                break;
              }
              uVar33 = piVar41[0x11].dummy;
              uVar19 = uVar34 - uVar33;
              if (uVar34 < uVar33 || uVar19 == 0) {
                uVar33 = uVar33 - uVar34;
              }
              else {
                uVar33 = piVar41[0xf].dummy - uVar19;
                uVar34 = uVar19;
              }
              pBVar28 = (Bytef *)(*(long *)(piVar41 + 0x12) + (ulong)uVar33);
              uVar33 = piVar41[0x17].dummy;
              uVar19 = uVar33;
              if (uVar34 <= uVar33) {
                uVar19 = uVar34;
              }
            }
            else {
              pBVar28 = pBVar18 + -(ulong)uVar34;
              uVar33 = piVar41[0x17].dummy;
              uVar19 = uVar33;
            }
            uVar34 = uVar16;
            if (uVar19 <= uVar16) {
              uVar34 = uVar19;
            }
            piVar41[0x17].dummy = uVar33 - uVar34;
            uVar17 = (ulong)(uVar34 - 1);
            uVar33 = uVar34;
            if ((uVar34 - 1 < 0x1f) ||
               (pBVar18 < pBVar28 + uVar17 + 1 && pBVar28 < pBVar18 + uVar17 + 1)) {
LAB_0000e048:
              do {
                pBVar23 = pBVar18 + 1;
                *pBVar18 = *pBVar28;
                uVar33 = uVar33 - 1;
                pBVar18 = pBVar23;
                pBVar28 = pBVar28 + 1;
              } while (uVar33 != 0);
            }
            else {
              uVar31 = uVar17 + 1 & 0x1ffffffe0;
              pBVar6 = pBVar18 + uVar31;
              pBVar23 = pBVar28 + 0x10;
              pBVar18 = pBVar18 + 0x10;
              uVar25 = uVar31;
              do {
                uVar42 = *(undefined8 *)(pBVar23 + -0x10);
                uVar44 = *(undefined8 *)(pBVar23 + 8);
                uVar43 = *(undefined8 *)pBVar23;
                *(undefined8 *)(pBVar18 + -8) = *(undefined8 *)(pBVar23 + -8);
                *(undefined8 *)(pBVar18 + -0x10) = uVar42;
                *(undefined8 *)(pBVar18 + 8) = uVar44;
                *(undefined8 *)pBVar18 = uVar43;
                pBVar23 = pBVar23 + 0x20;
                pBVar18 = pBVar18 + 0x20;
                uVar25 = uVar25 - 0x20;
              } while (uVar25 != 0);
              pBVar18 = pBVar6;
              pBVar28 = pBVar28 + uVar31;
              uVar33 = uVar34 - (int)uVar31;
              if (uVar17 + 1 != uVar31) goto LAB_0000e048;
            }
            uVar16 = uVar16 - uVar34;
            if (piVar41[0x17].dummy == 0) {
              piVar38->dummy = 0x3f48;
              iVar14 = 0x3f48;
            }
            else {
              iVar14 = piVar38->dummy;
            }
          }
          else {
            piVar41[0x6fb].dummy = -1;
            piVar41[2].dummy = 0x3f3f;
            iVar14 = piVar38->dummy;
          }
        }
        else {
          strm->next_out = pBVar18;
          strm->avail_out = uVar16;
          strm->next_in = pbVar37;
          strm->avail_in = uVar30;
          *(ulong *)(piVar41 + 0x14) = uVar39;
          piVar41[0x16].dummy = uVar34;
          _inflate_fast(strm,local_74);
          pBVar18 = strm->next_out;
          uVar16 = strm->avail_out;
          pbVar36 = strm->next_in;
          uVar24 = (ulong)strm->avail_in;
          uVar39 = *(ulong *)(piVar41 + 0x14);
          uVar35 = (ulong)(uint)piVar41[0x16].dummy;
          if (piVar41[2].dummy == 0x3f3f) {
            piVar41[0x6fb].dummy = -1;
          }
          iVar14 = piVar38->dummy;
        }
        goto LAB_0000ca48;
      case 0x3f49:
        uVar33 = piVar41[0x19].dummy;
        if (uVar33 != 0) goto LAB_0000cf4c;
        goto LAB_0000dd48;
      case 0x3f4a:
        goto switchD_0000ca6c_caseD_3f4a;
      case 0x3f4b:
        uVar33 = piVar41[0x19].dummy;
        goto LAB_0000deb0;
      case 0x3f4c:
        goto switchD_0000ca6c_caseD_3f4c;
      case 0x3f4d:
        if (uVar16 == 0) goto LAB_0000e1d4;
        *pBVar18 = (Bytef)piVar41[0x17].dummy;
        uVar16 = uVar16 - 1;
        piVar41[2].dummy = 0x3f48;
        iVar14 = piVar38->dummy;
        pBVar18 = pBVar18 + 1;
        goto LAB_0000ca48;
      case 0x3f4e:
        if (piVar41[4].dummy == 0) {
LAB_0000daa0:
          piVar38->dummy = 0x3f4f;
          pbVar37 = pbVar36;
          goto switchD_0000ca6c_caseD_3f4f;
        }
        if (uVar34 < 0x20) {
          uVar35 = uVar35 & 0xffffffff;
          do {
            if ((int)uVar24 == 0) goto LAB_0000e1b4;
            pbVar37 = pbVar36 + 1;
            uVar24 = (ulong)((int)uVar24 - 1);
            uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
            uVar17 = uVar35 + 8;
            bVar11 = uVar35 < 0x18;
            uVar35 = uVar17;
            pbVar36 = pbVar37;
          } while (bVar11);
        }
        uVar34 = piVar41[4].dummy & 4;
        uVar33 = local_74 - uVar16;
        uVar17 = (ulong)uVar33;
        strm->total_out = strm->total_out + uVar17;
        *(ulong *)(piVar41 + 10) = *(long *)(piVar41 + 10) + uVar17;
        if ((uVar33 != 0) && (uVar34 != 0)) {
          if (piVar41[6].dummy == 0) {
            uVar15 = _adler32(*(uLong *)(piVar41 + 8),pBVar18 + -uVar17,uVar33);
          }
          else {
            uVar15 = _crc32(*(uLong *)(piVar41 + 8),pBVar18 + -uVar17,uVar33);
          }
          *(uLong *)(piVar41 + 8) = uVar15;
          strm->adler = uVar15;
          uVar34 = piVar41[4].dummy & 4;
        }
        local_74 = uVar16;
        if (uVar34 == 0) {
LAB_0000da94:
          uVar39 = 0;
          uVar35 = 0;
          goto LAB_0000daa0;
        }
        uVar17 = uVar39;
        if (piVar41[6].dummy == 0) {
          uVar17 = uVar39 >> 8 & 0xff00 | uVar39 >> 0x18 & 0xff |
                   (ulong)(uint)((int)uVar39 << 8) & 0xff0000 | (ulong)(uint)((int)uVar39 << 0x18);
        }
        if (uVar17 == *(ulong *)piVar1) goto LAB_0000da94;
        strm->msg = "incorrect data check";
        piVar38->dummy = 0x3f51;
        iVar14 = 0x3f51;
        goto LAB_0000ca48;
      case 0x3f4f:
switchD_0000ca6c_caseD_3f4f:
        uVar40 = (uInt)uVar24;
        uVar34 = (uint)uVar35;
        if ((piVar41[4].dummy != 0) && (piVar41[6].dummy != 0)) {
          if (uVar34 < 0x20) {
            uVar35 = uVar35 & 0xffffffff;
            pbVar36 = pbVar37;
            do {
              if ((int)uVar24 == 0) goto LAB_0000e1b4;
              pbVar37 = pbVar36 + 1;
              uVar24 = (ulong)((int)uVar24 - 1);
              uVar39 = ((ulong)*pbVar36 << (uVar35 & 0x3f)) + uVar39;
              uVar17 = uVar35 + 8;
              bVar11 = uVar35 < 0x18;
              uVar35 = uVar17;
              pbVar36 = pbVar37;
            } while (bVar11);
          }
          uVar40 = (uInt)uVar24;
          if ((((uint)piVar41[4].dummy >> 2 & 1) != 0) && (uVar39 != (uint)piVar41[10].dummy)) {
            pcVar21 = "incorrect length check";
            pbVar36 = pbVar37;
            break;
          }
          uVar39 = 0;
          uVar34 = 0;
        }
        piVar38->dummy = 0x3f50;
        pbVar36 = pbVar37;
        iVar26 = 1;
      case 0x3f50:
        goto switchD_0000ca6c_caseD_3f50;
      case 0x3f51:
        iVar26 = -3;
        goto switchD_0000ca6c_caseD_3f50;
      case 0x3f52:
        return -4;
      default:
        goto LAB_0000e194;
      }
LAB_0000e0ac:
      strm->msg = pcVar21;
      iVar14 = 0x3f51;
LAB_0000e0b4:
      piVar38->dummy = iVar14;
      goto LAB_0000ca48;
    }
  }
LAB_0000e194:
  return -2;
LAB_0000e1bc:
  uVar34 = uVar34 + uVar30 * 8;
  pbVar36 = pbVar37 + uVar30;
  uVar40 = 0;
  iVar26 = iVar12;
  goto switchD_0000ca6c_caseD_3f50;
LAB_0000e1d0:
  uVar40 = 0;
  goto LAB_0000e1d4;
LAB_0000e1b4:
  uVar40 = 0;
LAB_0000e1d4:
  uVar34 = (uint)uVar35;
  iVar26 = iVar12;
switchD_0000ca6c_caseD_3f50:
  strm->next_out = pBVar18;
  strm->avail_out = uVar16;
  strm->next_in = pbVar36;
  strm->avail_in = uVar40;
  *(ulong *)(piVar41 + 0x14) = uVar39;
  piVar41[0x16].dummy = uVar34;
  if ((piVar41[0xf].dummy != 0) ||
     (((local_74 != uVar16 && ((uint)piVar38->dummy < 0x3f51)) &&
      ((flush != 4 || ((uint)piVar38->dummy < 0x3f4e)))))) {
    iVar14 = _updatewindow(strm,pBVar18,local_74 - uVar16);
    if (iVar14 != 0) {
      piVar38->dummy = 0x3f52;
      return -4;
    }
    uVar40 = strm->avail_in;
    uVar16 = strm->avail_out;
  }
  uVar8 = uVar8 - uVar40;
  strm->total_in = strm->total_in + (ulong)uVar8;
  uVar34 = local_74 - uVar16;
  uVar35 = (ulong)uVar34;
  strm->total_out = strm->total_out + uVar35;
  *(ulong *)(piVar41 + 10) = *(long *)(piVar41 + 10) + uVar35;
  if ((uVar34 != 0) && (((uint)piVar41[4].dummy >> 2 & 1) != 0)) {
    if (piVar41[6].dummy == 0) {
      uVar15 = _adler32(*(uLong *)(piVar41 + 8),strm->next_out + -uVar35,uVar34);
    }
    else {
      uVar15 = _crc32(*(uLong *)(piVar41 + 8),strm->next_out + -uVar35,uVar34);
    }
    *(uLong *)piVar1 = uVar15;
    strm->adler = uVar15;
  }
  iVar12 = piVar41[2].dummy;
  iVar14 = 0x100;
  if (iVar12 != 0x3f42 && iVar12 != 0x3f47) {
    iVar14 = 0;
  }
  strm->data_type =
       piVar41[0x16].dummy + (uint)(piVar41[3].dummy != 0) * 0x40 + (uint)(iVar12 == 0x3f3f) * 0x80
       + iVar14;
  iVar14 = -5;
  if ((uVar34 != 0 || uVar8 != 0) && flush != 4 || iVar26 != 0) {
    iVar14 = iVar26;
  }
  return iVar14;
}



/* ============================================================ */
/* Function: _updatewindow @ 0000e398 */

undefined8 _updatewindow(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x38);
  pvVar4 = *(void **)(lVar5 + 0x48);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)(**(code **)(param_1 + 0x40))
                               (*(undefined8 *)(param_1 + 0x50),
                                1 << (ulong)(*(uint *)(lVar5 + 0x38) & 0x1f),1);
    *(void **)(lVar5 + 0x48) = pvVar4;
    if (pvVar4 == (void *)0x0) {
      return 1;
    }
  }
  uVar3 = *(uint *)(lVar5 + 0x3c);
  if (uVar3 == 0) {
    uVar3 = 1 << (ulong)(*(uint *)(lVar5 + 0x38) & 0x1f);
    *(undefined8 *)(lVar5 + 0x40) = 0;
    *(uint *)(lVar5 + 0x3c) = uVar3;
  }
  if (param_3 < uVar3) {
    uVar3 = uVar3 - *(uint *)(lVar5 + 0x44);
    uVar1 = param_3;
    if (uVar3 <= param_3) {
      uVar1 = uVar3;
    }
    _memcpy((void *)((long)pvVar4 + (ulong)*(uint *)(lVar5 + 0x44)),
            (void *)(param_2 - (ulong)param_3),(ulong)uVar1);
    param_3 = param_3 - uVar1;
    if (param_3 == 0) {
      uVar3 = *(int *)(lVar5 + 0x44) + uVar1;
      uVar2 = 0;
      if (uVar3 != *(uint *)(lVar5 + 0x3c)) {
        uVar2 = uVar3;
      }
      *(uint *)(lVar5 + 0x44) = uVar2;
      if (*(uint *)(lVar5 + 0x40) < *(uint *)(lVar5 + 0x3c)) {
        *(uint *)(lVar5 + 0x40) = *(uint *)(lVar5 + 0x40) + uVar1;
      }
    }
    else {
      _memcpy(*(void **)(lVar5 + 0x48),(void *)(param_2 - (ulong)param_3),(ulong)param_3);
      *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(lVar5 + 0x3c);
      *(uint *)(lVar5 + 0x44) = param_3;
    }
  }
  else {
    _memcpy(pvVar4,(void *)(param_2 - (ulong)uVar3),(ulong)uVar3);
    *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(lVar5 + 0x3c);
    *(undefined4 *)(lVar5 + 0x44) = 0;
  }
  return 0;
}



/* ============================================================ */
/* Function: _inflateEnd @ 0000e4c0 */

int _inflateEnd(z_streamp strm)

{
  internal_state *address;
  free_func pfVar1;
  
  if ((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
      (pfVar1 = strm->zfree, pfVar1 != (free_func)0x0)) &&
     (((address = strm->state, address != (internal_state *)0x0 && (*(z_streamp *)address == strm))
      && (address[2].dummy - 0x3f34U < 0x20)))) {
    if (*(voidpf *)(address + 0x12) != (voidpf)0x0) {
      (*pfVar1)(strm->opaque,*(voidpf *)(address + 0x12));
      pfVar1 = strm->zfree;
      address = strm->state;
    }
    (*pfVar1)(strm->opaque,address);
    strm->state = (internal_state *)0x0;
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateGetDictionary @ 0000e554 */

undefined8 _inflateGetDictionary(long param_1,void *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  long *plVar2;
  
  if ((((param_1 == 0) || (*(long *)(param_1 + 0x40) == 0)) || (*(long *)(param_1 + 0x48) == 0)) ||
     (plVar2 = *(long **)(param_1 + 0x38), plVar2 == (long *)0x0)) {
    return 0xfffffffe;
  }
  if (*plVar2 == param_1) {
    if (0x1f < (int)plVar2[1] - 0x3f34U) {
      return 0xfffffffe;
    }
    if ((param_2 != (void *)0x0) && ((int)plVar2[8] != 0)) {
      _memcpy(param_2,(void *)(plVar2[9] + (ulong)*(uint *)((long)plVar2 + 0x44)),
              (ulong)((int)plVar2[8] - *(uint *)((long)plVar2 + 0x44)));
      _memcpy((void *)((long)param_2 +
                      ((ulong)*(uint *)(plVar2 + 8) - (ulong)*(uint *)((long)plVar2 + 0x44))),
              (void *)plVar2[9],(ulong)*(uint *)((long)plVar2 + 0x44));
    }
    uVar1 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = (int)plVar2[8];
      return uVar1;
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}



/* ============================================================ */
/* Function: _inflateSetDictionary @ 0000e628 */

int _inflateSetDictionary(z_streamp strm,Bytef *dictionary,uInt dictLength)

{
  int iVar1;
  uLong uVar2;
  internal_state *piVar3;
  
  if ((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
      (strm->zfree == (free_func)0x0)) ||
     ((piVar3 = strm->state, piVar3 == (internal_state *)0x0 || (*(z_streamp *)piVar3 != strm)))) {
    return -2;
  }
  iVar1 = piVar3[2].dummy;
  if (0x1f < iVar1 - 0x3f34U) {
    return -2;
  }
  if (piVar3[4].dummy == 0) {
    if (iVar1 != 0x3f3e) goto LAB_0000e6dc;
  }
  else if (iVar1 != 0x3f3e) {
    return -2;
  }
  uVar2 = _adler32(0,(Bytef *)0x0,0);
  uVar2 = _adler32(uVar2,dictionary,dictLength);
  if (uVar2 != *(uLong *)(piVar3 + 8)) {
    return -3;
  }
LAB_0000e6dc:
  iVar1 = _updatewindow(strm,dictionary + dictLength,(ulong)dictLength);
  if (iVar1 == 0) {
    piVar3[5].dummy = 1;
    return 0;
  }
  piVar3[2].dummy = 0x3f52;
  return -4;
}



/* ============================================================ */
/* Function: _inflateGetHeader @ 0000e738 */

int _inflateGetHeader(z_streamp strm,gz_headerp head)

{
  internal_state *piVar1;
  
  if ((((strm != (z_streamp)0x0) && (strm->zalloc != (alloc_func)0x0)) &&
      (strm->zfree != (free_func)0x0)) &&
     (((piVar1 = strm->state, piVar1 != (internal_state *)0x0 && (*(z_streamp *)piVar1 == strm)) &&
      ((piVar1[2].dummy - 0x3f34U < 0x20 && (((byte)piVar1[4].dummy >> 1 & 1) != 0)))))) {
    *(gz_headerp *)(piVar1 + 0xc) = head;
    head->done = 0;
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateSync @ 0000e794 */

int _inflateSync(z_streamp strm)

{
  internal_state *piVar1;
  uLong uVar2;
  Bytef BVar3;
  uint uVar4;
  uint uVar5;
  internal_state *piVar6;
  ulong uVar7;
  Bytef *pBVar8;
  int iVar9;
  ulong uVar10;
  uInt uVar11;
  uLong uVar12;
  Bytef BVar13;
  char cVar14;
  char local_4 [4];
  
  if (((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
       (strm->zfree == (free_func)0x0)) ||
      ((piVar6 = strm->state, piVar6 == (internal_state *)0x0 || (*(z_streamp *)piVar6 != strm))))
     || (0x1f < piVar6[2].dummy - 0x3f34U)) {
    return -2;
  }
  uVar11 = strm->avail_in;
  if ((uVar11 == 0) && ((uint)piVar6[0x16].dummy < 8)) {
    return -5;
  }
  if (piVar6[2].dummy == 0x3f53) {
    uVar4 = piVar6[0x23].dummy;
  }
  else {
    piVar6[2].dummy = 0x3f53;
    uVar4 = piVar6[0x16].dummy;
    uVar10 = *(long *)(piVar6 + 0x14) << (uVar4 & 7);
    *(ulong *)(piVar6 + 0x14) = uVar10;
    piVar6[0x16].dummy = uVar4 & 0xfffffff8;
    if ((uVar4 & 0xfffffff8) == 0) {
      uVar4 = 0;
      piVar6[0x23].dummy = 0;
    }
    else {
      uVar7 = 0;
      iVar9 = -(uVar4 & 0xfffffff8);
      do {
        local_4[uVar7] = (char)uVar10;
        uVar7 = uVar7 + 1;
        uVar10 = uVar10 >> 8;
        iVar9 = iVar9 + 8;
      } while (iVar9 != 0);
      piVar6[0x23].dummy = 0;
      *(ulong *)(piVar6 + 0x14) = uVar10;
      piVar6[0x16].dummy = 0;
      if ((int)uVar7 == 0) {
        uVar4 = 0;
      }
      else {
        uVar10 = 0;
        uVar5 = 0;
        do {
          cVar14 = '\0';
          if (1 < uVar5) {
            cVar14 = -1;
          }
          uVar4 = 4 - uVar5;
          if (local_4[uVar10] != '\0') {
            uVar4 = 0;
          }
          if (cVar14 == local_4[uVar10]) {
            uVar4 = uVar5 + 1;
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 < uVar7) && (uVar5 = uVar4, uVar4 < 4));
      }
    }
    piVar6[0x23].dummy = uVar4;
    uVar11 = strm->avail_in;
  }
  uVar10 = 0;
  pBVar8 = strm->next_in;
  if ((uVar11 != 0) && (uVar4 < 4)) {
    uVar10 = 0;
    uVar5 = uVar4;
    do {
      BVar3 = pBVar8[uVar10];
      BVar13 = '\0';
      if (1 < uVar5) {
        BVar13 = 0xff;
      }
      uVar4 = 4 - uVar5;
      if (BVar3 != '\0') {
        uVar4 = 0;
      }
      if (BVar13 == BVar3) {
        uVar4 = uVar5 + 1;
      }
      uVar10 = uVar10 + 1;
    } while ((uVar10 < uVar11) && (uVar5 = uVar4, uVar4 < 4));
  }
  piVar6[0x23].dummy = uVar4;
  strm->avail_in = strm->avail_in - (int)uVar10;
  strm->next_in = pBVar8 + (uVar10 & 0xffffffff);
  uVar2 = strm->total_in + (uVar10 & 0xffffffff);
  strm->total_in = uVar2;
  if (uVar4 != 4) {
    return -3;
  }
  iVar9 = piVar6[6].dummy;
  if (iVar9 == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = piVar6[4].dummy & 0xfffffffb;
  }
  piVar6[4].dummy = uVar4;
  uVar12 = strm->total_out;
  piVar6[0xf].dummy = 0;
  *(undefined8 *)(piVar6 + 0x10) = 0;
  *(undefined8 *)(piVar6 + 10) = 0;
  strm->total_in = 0;
  strm->total_out = 0;
  strm->msg = (char *)0x0;
  if (piVar6[4].dummy != 0) {
    strm->adler = (ulong)(uint)piVar6[4].dummy & 1;
  }
  piVar6[7].dummy = 0x8000;
  piVar1 = piVar6 + 0x156;
  *(internal_state **)(piVar6 + 0x24) = piVar1;
  *(internal_state **)(piVar6 + 0x1a) = piVar1;
  *(internal_state **)(piVar6 + 0x1c) = piVar1;
  piVar6[5].dummy = 0;
  *(undefined8 *)(piVar6 + 0xc) = 0;
  *(undefined8 *)(piVar6 + 0x14) = 0;
  piVar6[0x16].dummy = 0;
  *(undefined8 *)(piVar6 + 0x6fa) = 0xffffffff00000001;
  strm->total_in = uVar2;
  strm->total_out = uVar12;
  piVar6[6].dummy = iVar9;
  *(undefined8 *)(piVar6 + 2) = 0x3f3f;
  return 0;
}



/* ============================================================ */
/* Function: _inflateSyncPoint @ 0000ea18 */

int _inflateSyncPoint(z_streamp param_1)

{
  internal_state *piVar1;
  
  if ((((param_1 != (z_streamp)0x0) && (param_1->zalloc != (alloc_func)0x0)) &&
      (param_1->zfree != (free_func)0x0)) &&
     (((piVar1 = param_1->state, piVar1 != (internal_state *)0x0 &&
       (*(z_streamp *)piVar1 == param_1)) && (piVar1[2].dummy - 0x3f34U < 0x20)))) {
    if (piVar1[2].dummy == 0x3f41) {
      return (int)(piVar1[0x16].dummy == 0);
    }
    return 0;
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateCopy @ 0000ea80 */

int _inflateCopy(z_streamp dest,z_streamp source)

{
  uInt uVar1;
  undefined4 uVar2;
  uInt uVar3;
  undefined4 uVar4;
  int iVar5;
  internal_state *address;
  voidpf pvVar6;
  internal_state *piVar7;
  internal_state *piVar8;
  Bytef *pBVar9;
  char *pcVar10;
  internal_state *piVar11;
  uLong uVar12;
  alloc_func paVar13;
  free_func pfVar14;
  voidpf pvVar15;
  uLong uVar16;
  
  if ((((source == (z_streamp)0x0) || (source->zalloc == (alloc_func)0x0)) ||
      (source->zfree == (free_func)0x0)) ||
     ((piVar8 = source->state, piVar8 == (internal_state *)0x0 || (*(z_streamp *)piVar8 != source)))
     ) {
    return -2;
  }
  if (dest == (z_streamp)0x0) {
    return -2;
  }
  if (0x1f < piVar8[2].dummy - 0x3f34U) {
    return -2;
  }
  address = (*source->zalloc)(source->opaque,1,0x1bf8);
  if (address == (internal_state *)0x0) {
LAB_0000eb48:
    iVar5 = -4;
  }
  else {
    if (*(long *)(piVar8 + 0x12) == 0) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = (*source->zalloc)(source->opaque,1 << (ulong)(piVar8[0xe].dummy & 0x1f),1);
      if (pvVar6 == (voidpf)0x0) {
        (*source->zfree)(source->opaque,address);
        goto LAB_0000eb48;
      }
    }
    uVar3 = source->avail_in;
    uVar4 = *(undefined4 *)&source->field_0xc;
    pBVar9 = source->next_in;
    uVar12 = source->total_in;
    uVar16 = source->total_out;
    uVar1 = source->avail_out;
    uVar2 = *(undefined4 *)&source->field_0x24;
    dest->next_out = source->next_out;
    dest->total_in = uVar12;
    dest->total_out = uVar16;
    dest->avail_out = uVar1;
    *(undefined4 *)&dest->field_0x24 = uVar2;
    dest->avail_in = uVar3;
    *(undefined4 *)&dest->field_0xc = uVar4;
    dest->next_in = pBVar9;
    piVar11 = source->state;
    pcVar10 = source->msg;
    pfVar14 = source->zfree;
    paVar13 = source->zalloc;
    uVar2 = *(undefined4 *)&source->field_0x5c;
    pvVar15 = source->opaque;
    uVar16 = source->reserved;
    uVar12 = source->adler;
    dest->data_type = source->data_type;
    *(undefined4 *)&dest->field_0x5c = uVar2;
    dest->opaque = pvVar15;
    dest->reserved = uVar16;
    dest->adler = uVar12;
    dest->state = piVar11;
    dest->msg = pcVar10;
    dest->zfree = pfVar14;
    dest->zalloc = paVar13;
    _memcpy(address,piVar8,0x1bf8);
    *(z_streamp *)address = dest;
    piVar7 = *(internal_state **)(piVar8 + 0x1a);
    piVar11 = piVar8 + 0x156;
    if ((piVar11 <= piVar7) && (piVar7 <= piVar8 + 0x6f9)) {
      *(long *)(address + 0x1a) = (long)address + (long)piVar7 + (0x558 - (long)piVar11);
      *(long *)(address + 0x1c) = (long)address + (*(long *)(piVar8 + 0x1c) - (long)piVar11) + 0x558
      ;
    }
    *(long *)(address + 0x24) = (long)address + (*(long *)(piVar8 + 0x24) - (long)piVar11) + 0x558;
    if (pvVar6 != (void *)0x0) {
      _memcpy(pvVar6,*(void **)(piVar8 + 0x12),1L << ((ulong)(uint)piVar8[0xe].dummy & 0x3f));
    }
    iVar5 = 0;
    *(voidpf *)(address + 0x12) = pvVar6;
    dest->state = address;
  }
  return iVar5;
}



/* ============================================================ */
/* Function: _inflateUndermine @ 0000ec04 */

int _inflateUndermine(z_streamp param_1,int param_2)

{
  internal_state *piVar1;
  
  if ((((param_1 != (z_streamp)0x0) && (param_1->zalloc != (alloc_func)0x0)) &&
      (param_1->zfree != (free_func)0x0)) &&
     (((piVar1 = param_1->state, piVar1 != (internal_state *)0x0 &&
       (*(z_streamp *)piVar1 == param_1)) && (piVar1[2].dummy - 0x3f34U < 0x20)))) {
    piVar1[0x6fa].dummy = 1;
    return -3;
  }
  return -2;
}



/* ============================================================ */
/* Function: _inflateValidate @ 0000ec58 */

undefined8 _inflateValidate(long param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) && (*(long *)(param_1 + 0x48) != 0)) &&
     (((plVar2 = *(long **)(param_1 + 0x38), plVar2 != (long *)0x0 && (*plVar2 == param_1)) &&
      ((int)plVar2[1] - 0x3f34U < 0x20)))) {
    uVar1 = *(uint *)(plVar2 + 2);
    if (param_2 == 0) {
      uVar3 = uVar1 & 0xfffffffb;
    }
    else {
      uVar3 = 0;
      if (uVar1 != 0) {
        *(uint *)(plVar2 + 2) = uVar1 | 4;
        return 0;
      }
    }
    *(uint *)(plVar2 + 2) = uVar3;
    return 0;
  }
  return 0xfffffffe;
}



/* ============================================================ */
/* Function: _inflateMark @ 0000ecc8 */

long _inflateMark(z_streamp strm)

{
  int iVar1;
  internal_state *piVar2;
  long lVar3;
  
  if ((((strm == (z_streamp)0x0) || (strm->zalloc == (alloc_func)0x0)) ||
      (strm->zfree == (free_func)0x0)) ||
     (((piVar2 = strm->state, piVar2 == (internal_state *)0x0 || (*(z_streamp *)piVar2 != strm)) ||
      (iVar1 = piVar2[2].dummy, 0x1f < iVar1 - 0x3f34U)))) {
    return -0x10000;
  }
  lVar3 = (long)piVar2[0x6fb].dummy * 0x10000;
  if (iVar1 == 0x3f4c) {
    return lVar3 + (ulong)(uint)(piVar2[0x6fc].dummy - piVar2[0x17].dummy);
  }
  if (iVar1 == 0x3f43) {
    return lVar3 + (ulong)(uint)piVar2[0x17].dummy;
  }
  return lVar3;
}



/* ============================================================ */
/* Function: _inflateCodesUsed @ 0000ed54 */

long _inflateCodesUsed(long param_1)

{
  long *plVar1;
  
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) && (*(long *)(param_1 + 0x48) != 0)) &&
     (((plVar1 = *(long **)(param_1 + 0x38), plVar1 != (long *)0x0 && (*plVar1 == param_1)) &&
      ((int)plVar1[1] - 0x3f34U < 0x20)))) {
    return (plVar1[0x12] - (long)plVar1) + -0x558 >> 2;
  }
  return -1;
}



/* ============================================================ */
/* Function: _inflate_table @ 0000edac */

undefined8
_inflate_table(int param_1,ushort *param_2,uint param_3,long *param_4,uint *param_5,
              undefined *param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  undefined *puVar25;
  undefined *puVar26;
  uint uVar27;
  ushort uVar28;
  undefined1 uVar29;
  uint uVar30;
  ushort auStack_b0 [5];
  short local_a6;
  short local_a4;
  short local_a2;
  short local_a0;
  short local_9e;
  short local_9c;
  short local_9a;
  short local_98;
  short local_96;
  short local_94;
  short local_92;
  ushort local_90 [20];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00014000;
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
  if (param_3 == 0) {
    uVar18 = *param_5;
LAB_0000ee28:
    if (local_90[0xe] != 0) {
      uVar11 = 0;
      uVar14 = 0xe;
      goto LAB_0000ef28;
    }
    if (local_90[0xd] != 0) {
      uVar11 = 0;
      uVar14 = 0xd;
      goto LAB_0000ef28;
    }
    if (local_90[0xc] != 0) {
      uVar11 = 0;
      uVar14 = 0xc;
      goto LAB_0000ef28;
    }
    if (local_90[0xb] != 0) {
      uVar11 = 0;
      uVar14 = 0xb;
      goto LAB_0000ef28;
    }
    if (local_90[10] != 0) {
      uVar11 = 0;
      uVar14 = 10;
      goto LAB_0000ef28;
    }
    if (local_90[9] != 0) {
      uVar11 = 0;
      uVar14 = 9;
      goto LAB_0000ef28;
    }
    if (local_90[8] != 0) {
      uVar11 = 0;
      uVar14 = 8;
      goto LAB_0000ef28;
    }
    if (local_90[7] != 0) {
      uVar11 = 0;
      uVar14 = 7;
      goto LAB_0000ef28;
    }
    if (local_90[6] != 0) {
      uVar11 = 0;
      uVar14 = 6;
      goto LAB_0000ef28;
    }
    if (local_90[5] != 0) {
      uVar11 = 0;
      uVar14 = 5;
      goto LAB_0000ef28;
    }
    if (local_90[4] != 0) {
      uVar11 = 0;
      uVar14 = 4;
      goto LAB_0000ef28;
    }
    if (local_90[3] != 0) {
      uVar11 = 0;
      uVar14 = 3;
      goto LAB_0000ef28;
    }
    if (local_90[2] != 0) {
      uVar11 = 0;
      uVar14 = 2;
      goto LAB_0000ef28;
    }
    if (local_90[1] == 0) {
      puVar17 = (undefined4 *)*param_4;
      *param_4 = (long)(puVar17 + 1);
      *puVar17 = 0x140;
      puVar17 = (undefined4 *)*param_4;
      *param_4 = (long)(puVar17 + 1);
      *puVar17 = 0x140;
      *param_5 = 1;
      uVar15 = 0;
      goto LAB_0000f0e0;
    }
    uVar11 = 0;
    uVar24 = (uint)(uVar18 != 0);
    uVar14 = 1;
    uVar23 = 1;
  }
  else {
    uVar14 = (ulong)param_3;
    puVar21 = param_2;
    do {
      local_90[*puVar21] = local_90[*puVar21] + 1;
      uVar14 = uVar14 - 1;
      puVar21 = puVar21 + 1;
    } while (uVar14 != 0);
    uVar11 = (uint)local_90[0xf];
    uVar18 = *param_5;
    if (local_90[0xf] == 0) goto LAB_0000ee28;
    uVar14 = 0xf;
LAB_0000ef28:
    uVar24 = (uint)uVar14;
    if (uVar18 <= (uint)uVar14) {
      uVar24 = uVar18;
    }
    uVar22 = 1;
    do {
      uVar23 = uVar22;
      if (local_90[uVar22] != 0) break;
      uVar22 = uVar22 + 1;
      uVar23 = uVar14;
    } while (uVar14 != uVar22);
  }
  uVar18 = (uint)uVar23;
  if ((uint)uVar23 <= uVar24) {
    uVar18 = uVar24;
  }
  if (local_90[1] < 3) {
    iVar13 = 4 - ((uint)local_90[2] + (uint)local_90[1] * 2);
    if (-1 < iVar13) {
      iVar13 = iVar13 * 2 - (uint)local_90[3];
      if (-1 < iVar13) {
        iVar13 = iVar13 * 2 - (uint)local_90[4];
        if (-1 < iVar13) {
          iVar13 = iVar13 * 2 - (uint)local_90[5];
          if (-1 < iVar13) {
            iVar13 = iVar13 * 2 - (uint)local_90[6];
            if (-1 < iVar13) {
              iVar13 = iVar13 * 2 - (uint)local_90[7];
              if (-1 < iVar13) {
                iVar13 = iVar13 * 2 - (uint)local_90[8];
                if (-1 < iVar13) {
                  iVar13 = iVar13 * 2 - (uint)local_90[9];
                  if (-1 < iVar13) {
                    iVar13 = iVar13 * 2 - (uint)local_90[10];
                    if (-1 < iVar13) {
                      iVar13 = iVar13 * 2 - (uint)local_90[0xb];
                      if (-1 < iVar13) {
                        iVar13 = iVar13 * 2 - (uint)local_90[0xc];
                        if (-1 < iVar13) {
                          iVar13 = iVar13 * 2 - (uint)local_90[0xd];
                          if (-1 < iVar13) {
                            iVar13 = iVar13 * 2 - (uint)local_90[0xe];
                            if ((-1 < iVar13) && (iVar13 = iVar13 * 2 - uVar11, -1 < iVar13)) {
                              uVar11 = (uint)uVar14;
                              if ((iVar13 != 0) &&
                                 ((uVar15 = 0xffffffff, param_1 == 0 || (uVar11 != 1))))
                              goto LAB_0000f0e0;
                              auStack_b0[1] = 0;
                              auStack_b0[2] = local_90[1];
                              auStack_b0[3] = local_90[2] + local_90[1];
                              auStack_b0[4] = local_90[3] + local_90[2] + local_90[1];
                              local_a6 = local_90[4] + auStack_b0[4];
                              local_a4 = local_90[5] + local_a6;
                              local_a2 = local_90[6] + local_a4;
                              local_a0 = local_90[7] + local_a2;
                              local_9e = local_90[8] + local_a0;
                              local_9c = local_90[9] + local_9e;
                              local_9a = local_90[10] + local_9c;
                              local_98 = local_90[0xb] + local_9a;
                              local_96 = local_90[0xc] + local_98;
                              local_94 = local_90[0xd] + local_96;
                              local_92 = local_90[0xe] + local_94;
                              if (param_3 != 0) {
                                uVar14 = 0;
                                do {
                                  uVar22 = (ulong)param_2[uVar14];
                                  if (uVar22 != 0) {
                                    uVar28 = auStack_b0[uVar22];
                                    auStack_b0[uVar22] = uVar28 + 1;
                                    *(short *)(param_6 + (ulong)uVar28 * 2) = (short)uVar14;
                                  }
                                  uVar14 = uVar14 + 1;
                                } while (param_3 != uVar14);
                              }
                              if (param_1 == 0) {
                                bVar7 = false;
                                bVar6 = 0;
                                uVar24 = 0x14;
                                puVar25 = param_6;
                                puVar26 = param_6;
LAB_0000f1cc:
                                uVar14 = 0;
                                uVar9 = 0;
                                uVar27 = 1 << (ulong)(uVar18 & 0x1f);
                                uVar5 = uVar27 - 1;
                                lVar10 = *param_4;
                                uVar19 = uVar18;
                                uVar12 = 0xffffffff;
                                uVar8 = 0;
                                do {
                                  uVar3 = 1 << (ulong)(uVar19 & 0x1f);
                                  do {
                                    uVar19 = (uint)uVar23;
                                    uVar28 = *(ushort *)(param_6 + uVar14 * 2);
                                    if (uVar28 + 1 < uVar24) {
                                      uVar29 = 0;
                                    }
                                    else if (uVar24 < uVar28 || uVar24 == uVar28) {
                                      lVar16 = (ulong)(uVar28 - uVar24) * 2;
                                      uVar29 = puVar25[lVar16];
                                      uVar28 = *(ushort *)(puVar26 + lVar16);
                                    }
                                    else {
                                      uVar28 = 0;
                                      uVar29 = 0x60;
                                    }
                                    iVar13 = 1 << (ulong)(uVar19 - uVar8 & 0x1f);
                                    uVar20 = uVar3;
                                    do {
                                      puVar1 = (undefined1 *)
                                               (lVar10 + (ulong)(((uVar9 >> (ulong)(uVar8 & 0x1f)) -
                                                                 iVar13) + uVar20) * 4);
                                      *puVar1 = uVar29;
                                      uVar4 = (undefined1)(uVar19 - uVar8);
                                      puVar1[1] = uVar4;
                                      *(ushort *)(puVar1 + 2) = uVar28;
                                      uVar20 = uVar20 - iVar13;
                                    } while (uVar20 != 0);
                                    uVar20 = 1 << (ulong)(uVar19 - 1 & 0x1f);
                                    do {
                                      uVar30 = uVar20;
                                      uVar20 = uVar30 >> 1;
                                    } while ((uVar30 & uVar9) != 0);
                                    uVar20 = uVar30 - 1 & uVar9;
                                    uVar9 = 0;
                                    if (uVar30 != 0) {
                                      uVar9 = uVar20 + uVar30;
                                    }
                                    uVar14 = (ulong)((int)uVar14 + 1);
                                    uVar28 = local_90[uVar23 & 0xffffffff];
                                    local_90[uVar23 & 0xffffffff] = uVar28 - 1;
                                    if ((ushort)(uVar28 - 1) == 0) {
                                      if (uVar19 == uVar11) {
                                        if (uVar9 != 0) {
                                          puVar1 = (undefined1 *)(lVar10 + (ulong)uVar9 * 4);
                                          *puVar1 = 0x40;
                                          puVar1[1] = uVar4;
                                          *(undefined2 *)(puVar1 + 2) = 0;
                                        }
                                        uVar15 = 0;
                                        *param_4 = *param_4 + (ulong)uVar27 * 4;
                                        *param_5 = uVar18;
                                        goto LAB_0000f0e0;
                                      }
                                      uVar23 = (ulong)param_2[*(ushort *)(param_6 + uVar14 * 2)];
                                    }
                                    uVar20 = (uint)uVar23;
                                  } while ((uVar20 <= uVar18) ||
                                          (uVar30 = uVar9 & uVar5, uVar30 == uVar12));
                                  uVar2 = uVar18;
                                  if (uVar8 != 0) {
                                    uVar2 = uVar8;
                                  }
                                  uVar19 = uVar20 - uVar2;
                                  iVar13 = 1 << (ulong)(uVar19 & 0x1f);
                                  if (uVar20 < uVar11) {
                                    uVar19 = uVar11 - uVar2;
                                    uVar22 = uVar23 & 0xffffffff;
                                    do {
                                      if ((int)(iVar13 - (uint)local_90[uVar22]) < 1) {
                                        uVar19 = (int)uVar22 - uVar2;
                                        break;
                                      }
                                      iVar13 = (iVar13 - (uint)local_90[uVar22]) * 2;
                                      uVar22 = uVar22 + 1;
                                    } while ((uint)uVar22 < uVar11);
                                    iVar13 = 1 << (ulong)(uVar19 & 0x1f);
                                  }
                                  uVar27 = iVar13 + uVar27;
                                  uVar15 = 1;
                                  if (((bool)(bVar6 & 0x354 < uVar27)) ||
                                     ((bool)(bVar7 & 0x250 < uVar27))) goto LAB_0000f0e0;
                                  lVar10 = lVar10 + (ulong)uVar3 * 4;
                                  lVar16 = *param_4;
                                  puVar1 = (undefined1 *)(lVar16 + (ulong)uVar30 * 4);
                                  *puVar1 = (char)uVar19;
                                  puVar1[1] = (char)uVar18;
                                  *(short *)(puVar1 + 2) =
                                       (short)((uint)((int)lVar10 - (int)lVar16) >> 2);
                                  uVar12 = uVar30;
                                  uVar8 = uVar2;
                                } while( true );
                              }
                              if (param_1 == 1) {
                                uVar15 = 1;
                                if (uVar18 < 10) {
                                  bVar7 = false;
                                  uVar24 = 0x101;
                                  bVar6 = 1;
                                  puVar25 = &_inflate_table_lext;
                                  puVar26 = &_inflate_table_lbase;
                                  goto LAB_0000f1cc;
                                }
                              }
                              else {
                                uVar24 = 0;
                                bVar7 = param_1 == 2;
                                bVar6 = 0;
                                puVar25 = &_inflate_table_dext;
                                puVar26 = &_inflate_table_dbase;
                                if ((!bVar7) || (uVar18 < 10)) goto LAB_0000f1cc;
                                uVar15 = 1;
                              }
                              goto LAB_0000f0e0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar15 = 0xffffffff;
LAB_0000f0e0:
  if (*(long *)PTR____stack_chk_guard_00014000 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar15;
}



/* ============================================================ */
/* Function: __tr_init @ 0000f3f4 */

void __tr_init(long param_1)

{
  *(long *)(param_1 + 0xb58) = param_1 + 0xd4;
  *(undefined **)(param_1 + 0xb68) = &_static_l_desc;
  *(long *)(param_1 + 0xb70) = param_1 + 0x9c8;
  *(undefined **)(param_1 + 0xb80) = &_static_d_desc;
  *(long *)(param_1 + 0xb88) = param_1 + 0xabc;
  *(undefined **)(param_1 + 0xb98) = &_static_bl_desc;
  *(undefined2 *)(&DAT_00001730 + param_1) = 0;
  *(undefined4 *)(&DAT_00001734 + param_1) = 0;
  _init_block();
  return;
}



/* ============================================================ */
/* Function: _init_block @ 0000f43c */

void _init_block(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(undefined2 *)(param_1 + lVar1 + 0xd4) = 0;
    *(undefined2 *)(param_1 + lVar1 + 0xd8) = 0;
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x478);
  *(undefined2 *)(param_1 + 0x9c8) = 0;
  *(undefined2 *)(param_1 + 0x9cc) = 0;
  *(undefined2 *)(param_1 + 0x9d0) = 0;
  *(undefined2 *)(param_1 + 0x9d4) = 0;
  *(undefined2 *)(param_1 + 0x9d8) = 0;
  *(undefined2 *)(param_1 + 0x9dc) = 0;
  *(undefined2 *)(param_1 + 0x9e0) = 0;
  *(undefined2 *)(param_1 + 0x9e4) = 0;
  *(undefined2 *)(param_1 + 0x9e8) = 0;
  *(undefined2 *)(param_1 + 0x9ec) = 0;
  *(undefined2 *)(param_1 + 0x9f0) = 0;
  *(undefined2 *)(param_1 + 0x9f4) = 0;
  *(undefined2 *)(param_1 + 0x9f8) = 0;
  *(undefined2 *)(param_1 + 0x9fc) = 0;
  *(undefined2 *)(param_1 + 0xa00) = 0;
  *(undefined2 *)(param_1 + 0xa04) = 0;
  *(undefined2 *)(param_1 + 0xa08) = 0;
  *(undefined2 *)(param_1 + 0xa0c) = 0;
  *(undefined2 *)(param_1 + 0xa10) = 0;
  *(undefined2 *)(param_1 + 0xa14) = 0;
  *(undefined2 *)(param_1 + 0xa18) = 0;
  *(undefined2 *)(param_1 + 0xa1c) = 0;
  *(undefined2 *)(param_1 + 0xa20) = 0;
  *(undefined2 *)(param_1 + 0xa24) = 0;
  *(undefined2 *)(param_1 + 0xa28) = 0;
  *(undefined2 *)(param_1 + 0xa2c) = 0;
  *(undefined2 *)(param_1 + 0xa30) = 0;
  *(undefined2 *)(param_1 + 0xa34) = 0;
  *(undefined2 *)(param_1 + 0xa38) = 0;
  *(undefined2 *)(param_1 + 0xa3c) = 0;
  *(undefined2 *)(param_1 + 0xabc) = 0;
  *(undefined2 *)(param_1 + 0xac0) = 0;
  *(undefined2 *)(param_1 + 0xac4) = 0;
  *(undefined2 *)(param_1 + 0xac8) = 0;
  *(undefined2 *)(param_1 + 0xacc) = 0;
  *(undefined2 *)(param_1 + 0xad0) = 0;
  *(undefined2 *)(param_1 + 0xad4) = 0;
  *(undefined2 *)(param_1 + 0xad8) = 0;
  *(undefined2 *)(param_1 + 0xadc) = 0;
  *(undefined2 *)(param_1 + 0xae0) = 0;
  *(undefined2 *)(param_1 + 0xae4) = 0;
  *(undefined2 *)(param_1 + 0xae8) = 0;
  *(undefined2 *)(param_1 + 0xaec) = 0;
  *(undefined2 *)(param_1 + 0xaf0) = 0;
  *(undefined2 *)(param_1 + 0xaf4) = 0;
  *(undefined2 *)(param_1 + 0xaf8) = 0;
  *(undefined2 *)(param_1 + 0xafc) = 0;
  *(undefined2 *)(param_1 + 0xb00) = 0;
  *(undefined2 *)(param_1 + 0xb04) = 0;
  *(undefined2 *)(param_1 + 0x4d4) = 1;
  *(undefined4 *)(&DAT_0000170c + param_1) = 0;
  *(undefined8 *)(&DAT_00001720 + param_1) = 0;
  *(undefined8 *)(&DAT_00001718 + param_1) = 0;
  *(undefined4 *)(&DAT_00001728 + param_1) = 0;
  return;
}



/* ============================================================ */
/* Function: __tr_stored_block @ 0000f53c */

void __tr_stored_block(long param_1,void *param_2,size_t param_3,uint param_4)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  
  uVar1 = *(uint *)(&DAT_00001734 + param_1);
  uVar3 = (uint)*(ushort *)(&DAT_00001730 + param_1) | (param_4 & 0xffff) << (ulong)(uVar1 & 0x1f);
  *(short *)(&DAT_00001730 + param_1) = (short)uVar3;
  if ((int)uVar1 < 0xe) {
    iVar4 = uVar1 + 3;
    *(int *)(&DAT_00001734 + param_1) = iVar4;
    if (iVar4 < 9) goto LAB_0000f5c8;
LAB_0000f5e4:
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)uVar3;
    uVar2 = (&DAT_00001731)[param_1];
  }
  else {
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)uVar3;
    uVar2 = (&DAT_00001731)[param_1];
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar2;
    uVar3 = (param_4 & 0xffff) >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
    *(short *)(&DAT_00001730 + param_1) = (short)uVar3;
    iVar4 = *(int *)(&DAT_00001734 + param_1) + -0xd;
    *(int *)(&DAT_00001734 + param_1) = iVar4;
    if (8 < iVar4) goto LAB_0000f5e4;
LAB_0000f5c8:
    uVar2 = (undefined1)uVar3;
    if (iVar4 < 1) goto LAB_0000f618;
  }
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar2;
LAB_0000f618:
  *(undefined2 *)(&DAT_00001730 + param_1) = 0;
  *(undefined4 *)(&DAT_00001734 + param_1) = 0;
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)param_3;
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)(param_3 >> 8);
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)~(uint)param_3;
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)(~(uint)param_3 >> 8);
  if (param_3 != 0) {
    _memcpy((void *)(*(long *)(param_1 + 0x10) + *(long *)(param_1 + 0x28)),param_2,param_3);
  }
  *(size_t *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + param_3;
  return;
}



/* ============================================================ */
/* Function: __tr_flush_bits @ 0000f6ac */

void __tr_flush_bits(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  
  if (*(int *)(&DAT_00001734 + param_1) == 0x10) {
    iVar2 = 0;
    uVar1 = (&DAT_00001730)[param_1];
    lVar3 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar3 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar3) = uVar1;
    uVar1 = (&DAT_00001731)[param_1];
    lVar3 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar3 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar3) = uVar1;
    *(undefined2 *)(&DAT_00001730 + param_1) = 0;
  }
  else {
    if (*(int *)(&DAT_00001734 + param_1) < 8) {
      return;
    }
    uVar1 = (&DAT_00001730)[param_1];
    lVar3 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar3 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar3) = uVar1;
    *(ushort *)(&DAT_00001730 + param_1) = (ushort)(byte)(&DAT_00001731)[param_1];
    iVar2 = *(int *)(&DAT_00001734 + param_1) + -8;
  }
  *(int *)(&DAT_00001734 + param_1) = iVar2;
  return;
}



/* ============================================================ */
/* Function: __tr_align @ 0000f73c */

void __tr_align(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  
  uVar1 = *(uint *)(&DAT_00001734 + param_1);
  uVar2 = (uint)*(ushort *)(&DAT_00001730 + param_1) | 2 << (ulong)(uVar1 & 0x1f);
  *(short *)(&DAT_00001730 + param_1) = (short)uVar2;
  if ((int)uVar1 < 0xe) {
    iVar4 = uVar1 + 3;
    *(int *)(&DAT_00001734 + param_1) = iVar4;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)uVar2;
    uVar3 = (&DAT_00001731)[param_1];
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar3;
    uVar2 = 2 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
    *(short *)(&DAT_00001730 + param_1) = (short)uVar2;
    iVar4 = *(int *)(&DAT_00001734 + param_1) + -0xd;
    *(int *)(&DAT_00001734 + param_1) = iVar4;
  }
  uVar3 = (undefined1)uVar2;
  if (iVar4 < 10) {
    iVar4 = iVar4 + 7;
    *(int *)(&DAT_00001734 + param_1) = iVar4;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar3;
    uVar3 = (&DAT_00001731)[param_1];
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar3;
    *(undefined2 *)(&DAT_00001730 + param_1) = 0;
    iVar4 = *(int *)(&DAT_00001734 + param_1) + -9;
    uVar3 = 0;
    *(int *)(&DAT_00001734 + param_1) = iVar4;
  }
  if (iVar4 == 0x10) {
    iVar4 = 0;
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar3;
    uVar3 = (&DAT_00001731)[param_1];
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar3;
    *(undefined2 *)(&DAT_00001730 + param_1) = 0;
  }
  else {
    if (iVar4 < 8) {
      return;
    }
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar5) = uVar3;
    *(ushort *)(&DAT_00001730 + param_1) = (ushort)(byte)(&DAT_00001731)[param_1];
    iVar4 = *(int *)(&DAT_00001734 + param_1) + -8;
  }
  *(int *)(&DAT_00001734 + param_1) = iVar4;
  return;
}



/* ============================================================ */
/* Function: __tr_flush_block @ 0000f8a0 */

void __tr_flush_block(long *param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  long *plVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  byte *pbVar15;
  long lVar16;
  ushort *puVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  
  iVar22 = (int)param_4;
  if (*(int *)((long)param_1 + 0xc4) < 1) {
    iVar11 = 0;
    uVar21 = param_3 + 5;
    uVar9 = uVar21;
    if (param_2 != 0) goto LAB_0000fd28;
LAB_0000fd58:
    uVar6 = *(uint *)((long)param_1 + 0x1734);
    if ((uVar21 == uVar9) || ((int)param_1[0x19] == 4)) {
      uVar18 = iVar22 + 2U & 0xffff;
      uVar12 = (uint)*(ushort *)(param_1 + 0x2e6) | uVar18 << (ulong)(uVar6 & 0x1f);
      *(short *)(param_1 + 0x2e6) = (short)uVar12;
      if ((int)uVar6 < 0xe) {
        iVar11 = uVar6 + 3;
      }
      else {
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(char *)(param_1[2] + lVar16) = (char)uVar12;
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(undefined1 *)(param_1[2] + lVar16) = *(undefined1 *)((long)param_1 + 0x1731);
        *(short *)(param_1 + 0x2e6) =
             (short)(uVar18 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1734) & 0x1f));
        iVar11 = *(int *)((long)param_1 + 0x1734) + -0xd;
      }
      *(int *)((long)param_1 + 0x1734) = iVar11;
      _compress_block(param_1,&_static_ltree,&_static_dtree);
      _init_block(param_1);
    }
    else {
      uVar18 = iVar22 + 4U & 0xffff;
      uVar12 = (uint)*(ushort *)(param_1 + 0x2e6) | uVar18 << (ulong)(uVar6 & 0x1f);
      *(short *)(param_1 + 0x2e6) = (short)uVar12;
      if ((int)uVar6 < 0xe) {
        uVar6 = uVar6 + 3;
      }
      else {
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(char *)(param_1[2] + lVar16) = (char)uVar12;
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(undefined1 *)(param_1[2] + lVar16) = *(undefined1 *)((long)param_1 + 0x1731);
        uVar12 = uVar18 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1734) & 0x1f);
        *(short *)(param_1 + 0x2e6) = (short)uVar12;
        uVar6 = *(int *)((long)param_1 + 0x1734) - 0xd;
      }
      *(uint *)((long)param_1 + 0x1734) = uVar6;
      uVar2 = *(uint *)(param_1 + 0x16f);
      uVar18 = (int)param_1[0x16c] + 0xff00U & 0xffff;
      uVar12 = uVar12 | uVar18 << (ulong)(uVar6 & 0x1f);
      *(short *)(param_1 + 0x2e6) = (short)uVar12;
      if ((int)uVar6 < 0xc) {
        uVar6 = uVar6 + 5;
      }
      else {
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(char *)(param_1[2] + lVar16) = (char)uVar12;
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(undefined1 *)(param_1[2] + lVar16) = *(undefined1 *)((long)param_1 + 0x1731);
        uVar12 = uVar18 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1734) & 0x1f);
        *(short *)(param_1 + 0x2e6) = (short)uVar12;
        uVar6 = *(int *)((long)param_1 + 0x1734) - 0xb;
      }
      *(uint *)((long)param_1 + 0x1734) = uVar6;
      uVar18 = uVar2 & 0xffff;
      uVar12 = uVar12 | uVar18 << (ulong)(uVar6 & 0x1f);
      *(short *)(param_1 + 0x2e6) = (short)uVar12;
      if ((int)uVar6 < 0xc) {
        uVar6 = uVar6 + 5;
      }
      else {
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(char *)(param_1[2] + lVar16) = (char)uVar12;
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(undefined1 *)(param_1[2] + lVar16) = *(undefined1 *)((long)param_1 + 0x1731);
        uVar12 = uVar18 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1734) & 0x1f);
        *(short *)(param_1 + 0x2e6) = (short)uVar12;
        uVar6 = *(int *)((long)param_1 + 0x1734) - 0xb;
      }
      *(uint *)((long)param_1 + 0x1734) = uVar6;
      uVar18 = iVar11 + 0xfffdU & 0xffff;
      uVar12 = uVar12 | uVar18 << (ulong)(uVar6 & 0x1f);
      *(short *)(param_1 + 0x2e6) = (short)uVar12;
      if ((int)uVar6 < 0xd) {
        uVar6 = uVar6 + 4;
      }
      else {
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(char *)(param_1[2] + lVar16) = (char)uVar12;
        lVar16 = param_1[5];
        param_1[5] = lVar16 + 1;
        *(undefined1 *)(param_1[2] + lVar16) = *(undefined1 *)((long)param_1 + 0x1731);
        uVar12 = uVar18 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1734) & 0x1f);
        *(short *)(param_1 + 0x2e6) = (short)uVar12;
        uVar6 = *(int *)((long)param_1 + 0x1734) - 0xc;
      }
      *(uint *)((long)param_1 + 0x1734) = uVar6;
      uVar21 = (ulong)(iVar11 + 1);
      pbVar15 = &_bl_order;
      do {
        while( true ) {
          uVar4 = *(ushort *)((long)param_1 + (ulong)*pbVar15 * 4 + 0xabe);
          uVar12 = uVar12 | (uint)uVar4 << (ulong)(uVar6 & 0x1f);
          *(short *)(param_1 + 0x2e6) = (short)uVar12;
          if ((int)uVar6 < 0xe) break;
          lVar16 = param_1[5];
          param_1[5] = lVar16 + 1;
          *(char *)(param_1[2] + lVar16) = (char)uVar12;
          lVar16 = param_1[5];
          param_1[5] = lVar16 + 1;
          *(undefined1 *)(param_1[2] + lVar16) = *(undefined1 *)((long)param_1 + 0x1731);
          uVar4 = uVar4 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1734) & 0x1f);
          uVar12 = (uint)uVar4;
          *(ushort *)(param_1 + 0x2e6) = uVar4;
          uVar6 = *(int *)((long)param_1 + 0x1734) - 0xd;
          *(uint *)((long)param_1 + 0x1734) = uVar6;
          pbVar15 = pbVar15 + 1;
          uVar21 = uVar21 - 1;
          if (uVar21 == 0) goto LAB_00010094;
        }
        uVar6 = uVar6 + 3;
        *(uint *)((long)param_1 + 0x1734) = uVar6;
        pbVar15 = pbVar15 + 1;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
LAB_00010094:
      _send_tree(param_1,(long)param_1 + 0xd4);
      _send_tree(param_1,param_1 + 0x139,uVar2);
      _compress_block(param_1,(long)param_1 + 0xd4,param_1 + 0x139);
      _init_block(param_1);
    }
  }
  else {
    if (*(int *)(*param_1 + 0x58) == 2) {
      if ((((((((*(short *)((long)param_1 + 0xd4) == 0) && ((short)param_1[0x1b] == 0)) &&
              (*(short *)((long)param_1 + 0xdc) == 0)) &&
             (((short)param_1[0x1c] == 0 && (*(short *)((long)param_1 + 0xe4) == 0)))) &&
            ((short)param_1[0x1d] == 0)) &&
           (((((*(short *)((long)param_1 + 0xec) == 0 && (*(short *)((long)param_1 + 0x10c) == 0))
              && (((short)param_1[0x22] == 0 &&
                  (((*(short *)((long)param_1 + 0x114) == 0 && ((short)param_1[0x23] == 0)) &&
                   (*(short *)((long)param_1 + 0x11c) == 0)))))) &&
             (((short)param_1[0x24] == 0 && (*(short *)((long)param_1 + 0x124) == 0)))) &&
            ((short)param_1[0x25] == 0)))) &&
          (((*(short *)((long)param_1 + 300) == 0 && ((short)param_1[0x26] == 0)) &&
           ((*(short *)((long)param_1 + 0x134) == 0 &&
            ((((short)param_1[0x27] == 0 && (*(short *)((long)param_1 + 0x144) == 0)) &&
             ((short)param_1[0x29] == 0)))))))) &&
         ((*(short *)((long)param_1 + 0x14c) == 0 && ((short)param_1[0x2a] == 0)))) {
        if ((((short)param_1[0x1f] == 0) && (*(short *)((long)param_1 + 0xfc) == 0)) &&
           ((short)param_1[0x21] == 0)) {
          lVar16 = 0;
          do {
            if (*(short *)((long)param_1 + lVar16 + 0x154) != 0) goto LAB_00010164;
            lVar16 = lVar16 + 4;
          } while (lVar16 != 0x380);
          uVar13 = 0;
        }
        else {
LAB_00010164:
          uVar13 = 1;
        }
      }
      else {
        uVar13 = 0;
      }
      *(undefined4 *)(*param_1 + 0x58) = uVar13;
    }
    _build_tree(param_1,param_1 + 0x16b);
    _build_tree(param_1,param_1 + 0x16e);
    lVar16 = param_1[0x16c];
    uVar6 = (int)lVar16 + 1;
    uVar4 = *(ushort *)((long)param_1 + 0xd6);
    *(undefined2 *)((long)param_1 + (long)(int)uVar6 * 4 + 0xd6) = 0xffff;
    if (-1 < (int)lVar16) {
      iVar11 = 3;
      if (uVar4 != 0) {
        iVar11 = 4;
      }
      iVar14 = 0x8a;
      if (uVar4 != 0) {
        iVar14 = 7;
      }
      puVar17 = (ushort *)((long)param_1 + 0xda);
      uVar9 = 0xffffffff;
      uVar21 = (ulong)uVar6;
      iVar19 = 0;
      do {
        uVar20 = (ulong)uVar4;
        uVar5 = *puVar17;
        iVar10 = iVar19 + 1;
        uVar6 = (uint)uVar5;
        uVar18 = (uint)uVar4;
        if (iVar14 <= iVar10 || uVar18 != uVar6) {
          if (iVar10 < iVar11) {
            plVar8 = (long *)((long)param_1 + uVar20 * 4 + 0xabc);
            sVar7 = *(short *)((long)param_1 + uVar20 * 4 + 0xabc) + (short)iVar10;
          }
          else if (uVar18 == 0) {
            if (iVar19 < 10) {
              sVar7 = (short)param_1[0x160] + 1;
              plVar8 = param_1 + 0x160;
            }
            else {
              sVar7 = *(short *)((long)param_1 + 0xb04) + 1;
              plVar8 = (long *)((long)param_1 + 0xb04);
            }
          }
          else {
            if (uVar18 != (uint)uVar9) {
              *(short *)((long)param_1 + uVar20 * 4 + 0xabc) =
                   *(short *)((long)param_1 + uVar20 * 4 + 0xabc) + 1;
            }
            sVar7 = *(short *)((long)param_1 + 0xafc) + 1;
            plVar8 = (long *)((long)param_1 + 0xafc);
          }
          *(short *)plVar8 = sVar7;
          iVar19 = 6;
          if (uVar18 != uVar6) {
            iVar19 = 7;
          }
          iVar1 = 3;
          if (uVar18 != uVar6) {
            iVar1 = 4;
          }
          iVar10 = 0;
          uVar9 = uVar20;
          iVar11 = 3;
          iVar14 = 0x8a;
          if (uVar6 != 0) {
            iVar11 = iVar1;
            iVar14 = iVar19;
          }
        }
        puVar17 = puVar17 + 2;
        uVar21 = uVar21 - 1;
        iVar19 = iVar10;
        uVar4 = uVar5;
      } while (uVar21 != 0);
    }
    lVar16 = param_1[0x16f];
    uVar6 = (int)lVar16 + 1;
    uVar4 = *(ushort *)((long)param_1 + 0x9ca);
    *(undefined2 *)((long)param_1 + (long)(int)uVar6 * 4 + 0x9ca) = 0xffff;
    if (-1 < (int)lVar16) {
      iVar11 = 3;
      if (uVar4 != 0) {
        iVar11 = 4;
      }
      iVar14 = 0x8a;
      if (uVar4 != 0) {
        iVar14 = 7;
      }
      puVar17 = (ushort *)((long)param_1 + 0x9ce);
      uVar9 = 0xffffffff;
      uVar21 = (ulong)uVar6;
      iVar19 = 0;
      do {
        uVar20 = (ulong)uVar4;
        uVar5 = *puVar17;
        iVar10 = iVar19 + 1;
        uVar6 = (uint)uVar4;
        uVar18 = (uint)uVar5;
        if (iVar14 <= iVar10 || uVar6 != uVar18) {
          if (iVar10 < iVar11) {
            plVar8 = (long *)((long)param_1 + uVar20 * 4 + 0xabc);
            sVar7 = *(short *)((long)param_1 + uVar20 * 4 + 0xabc) + (short)iVar10;
          }
          else if (uVar6 == 0) {
            if (iVar19 < 10) {
              sVar7 = (short)param_1[0x160] + 1;
              plVar8 = param_1 + 0x160;
            }
            else {
              sVar7 = *(short *)((long)param_1 + 0xb04) + 1;
              plVar8 = (long *)((long)param_1 + 0xb04);
            }
          }
          else {
            if (uVar6 != (uint)uVar9) {
              *(short *)((long)param_1 + uVar20 * 4 + 0xabc) =
                   *(short *)((long)param_1 + uVar20 * 4 + 0xabc) + 1;
            }
            sVar7 = *(short *)((long)param_1 + 0xafc) + 1;
            plVar8 = (long *)((long)param_1 + 0xafc);
          }
          *(short *)plVar8 = sVar7;
          iVar19 = 6;
          if (uVar6 != uVar18) {
            iVar19 = 7;
          }
          iVar1 = 3;
          if (uVar6 != uVar18) {
            iVar1 = 4;
          }
          iVar10 = 0;
          uVar9 = uVar20;
          iVar11 = 3;
          iVar14 = 0x8a;
          if (uVar18 != 0) {
            iVar11 = iVar1;
            iVar14 = iVar19;
          }
        }
        puVar17 = puVar17 + 2;
        uVar21 = uVar21 - 1;
        iVar19 = iVar10;
        uVar4 = uVar5;
      } while (uVar21 != 0);
    }
    _build_tree(param_1,param_1 + 0x171);
    if (*(short *)((long)param_1 + 0xafa) == 0) {
      if (*(short *)((long)param_1 + 0xac2) == 0) {
        if (*(short *)((long)param_1 + 0xaf6) == 0) {
          if (*(short *)((long)param_1 + 0xac6) == 0) {
            if (*(short *)((long)param_1 + 0xaf2) == 0) {
              if (*(short *)((long)param_1 + 0xaca) == 0) {
                if (*(short *)((long)param_1 + 0xaee) == 0) {
                  if (*(short *)((long)param_1 + 0xace) == 0) {
                    if (*(short *)((long)param_1 + 0xaea) == 0) {
                      if (*(short *)((long)param_1 + 0xad2) == 0) {
                        if (*(short *)((long)param_1 + 0xae6) == 0) {
                          if (*(short *)((long)param_1 + 0xad6) == 0) {
                            if (*(short *)((long)param_1 + 0xae2) == 0) {
                              if (*(short *)((long)param_1 + 0xada) == 0) {
                                if (*(short *)((long)param_1 + 0xade) == 0) {
                                  iVar11 = 2;
                                  if (*(short *)((long)param_1 + 0xabe) != 0) {
                                    iVar11 = 3;
                                  }
                                }
                                else {
                                  iVar11 = 4;
                                }
                              }
                              else {
                                iVar11 = 5;
                              }
                            }
                            else {
                              iVar11 = 6;
                            }
                          }
                          else {
                            iVar11 = 7;
                          }
                        }
                        else {
                          iVar11 = 8;
                        }
                      }
                      else {
                        iVar11 = 9;
                      }
                    }
                    else {
                      iVar11 = 10;
                    }
                  }
                  else {
                    iVar11 = 0xb;
                  }
                }
                else {
                  iVar11 = 0xc;
                }
              }
              else {
                iVar11 = 0xd;
              }
            }
            else {
              iVar11 = 0xe;
            }
          }
          else {
            iVar11 = 0xf;
          }
        }
        else {
          iVar11 = 0x10;
        }
      }
      else {
        iVar11 = 0x11;
      }
    }
    else {
      iVar11 = 0x12;
    }
    lVar16 = param_1[0x2e3] + (ulong)(iVar11 * 3 + 0x11);
    param_1[0x2e3] = lVar16;
    uVar9 = lVar16 + 10U >> 3;
    uVar21 = param_1[0x2e4] + 10U >> 3;
    if (uVar21 <= uVar9) {
      uVar9 = uVar21;
    }
    if (param_2 == 0) goto LAB_0000fd58;
LAB_0000fd28:
    if (uVar9 < param_3 + 4U) goto LAB_0000fd58;
    __tr_stored_block(param_1,param_2,param_3,param_4);
    _init_block(param_1);
  }
  if (iVar22 == 0) {
    return;
  }
  if (*(int *)((long)param_1 + 0x1734) < 9) {
    if (*(int *)((long)param_1 + 0x1734) < 1) goto LAB_00010130;
    uVar3 = (undefined1)param_1[0x2e6];
  }
  else {
    lVar16 = param_1[5];
    param_1[5] = lVar16 + 1;
    *(char *)(param_1[2] + lVar16) = (char)param_1[0x2e6];
    uVar3 = *(undefined1 *)((long)param_1 + 0x1731);
  }
  lVar16 = param_1[5];
  param_1[5] = lVar16 + 1;
  *(undefined1 *)(param_1[2] + lVar16) = uVar3;
LAB_00010130:
  *(undefined2 *)(param_1 + 0x2e6) = 0;
  *(undefined4 *)((long)param_1 + 0x1734) = 0;
  return;
}



/* ============================================================ */
/* Function: _build_tree @ 0001018c */

void _build_tree(long param_1,long *param_2)

{
  uint *puVar1;
  short *psVar2;
  short *psVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  bool bVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined4 uVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  undefined2 *puVar28;
  int iVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  int iVar34;
  ushort uVar35;
  int iVar36;
  long lVar37;
  ushort *puVar38;
  ushort *puVar39;
  ushort auStack_48 [4];
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00014000;
  lVar20 = *param_2;
  lVar23 = *(long *)param_2[2];
  uVar30 = *(uint *)(param_2[2] + 0x14);
  puVar1 = (uint *)(&DAT_000014b4 + param_1);
  puVar1[0] = 0;
  puVar1[1] = 0x23d;
  if ((int)uVar30 < 1) {
    uVar26 = 0;
    uVar21 = 0xffffffff;
  }
  else {
    uVar21 = 0xffffffff;
    uVar31 = 0;
    puVar28 = (undefined2 *)(lVar20 + 2);
    do {
      while (puVar28[-1] != 0) {
        iVar29 = *(int *)(&DAT_000014b4 + param_1);
        *(int *)(&DAT_000014b4 + param_1) = (int)((long)iVar29 + 1);
        *(int *)(param_1 + ((long)iVar29 + 1) * 4 + 0xbc0) = (int)uVar31;
        (&DAT_000014bc)[uVar31 + param_1] = 0;
        uVar16 = uVar31 + 1;
        uVar21 = uVar31;
        uVar31 = uVar16;
        puVar28 = puVar28 + 2;
        if (uVar30 == uVar16) goto LAB_00010234;
      }
      *puVar28 = 0;
      uVar31 = uVar31 + 1;
      puVar28 = puVar28 + 2;
    } while (uVar30 != uVar31);
LAB_00010234:
    uVar33 = (uint)uVar21;
    uVar26 = *puVar1;
    if (1 < (int)uVar26) goto LAB_00010318;
  }
  if (lVar23 == 0) {
    do {
      uVar27 = (uint)uVar21;
      uVar33 = uVar27;
      if ((int)uVar27 < 2) {
        uVar33 = uVar27 + 1;
      }
      uVar21 = (ulong)uVar33;
      uVar5 = 0;
      if ((int)uVar27 < 2) {
        uVar5 = uVar27 + 1;
      }
      *(int *)(&DAT_000014b4 + param_1) = (int)((long)(int)uVar26 + 1);
      *(uint *)(param_1 + ((long)(int)uVar26 + 1) * 4 + 0xbc0) = uVar5;
      *(undefined2 *)(lVar20 + (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2)) =
           1;
      (&DAT_000014bc)[param_1 + (int)uVar5] = 0;
      *(long *)(&DAT_00001718 + param_1) = *(long *)(&DAT_00001718 + param_1) + -1;
      uVar26 = *(uint *)(&DAT_000014b4 + param_1);
    } while ((int)uVar26 < 2);
  }
  else {
    do {
      uVar33 = (uint)uVar21;
      uVar27 = 0;
      if ((int)uVar33 < 2) {
        uVar27 = uVar33 + 1;
      }
      *(int *)(&DAT_000014b4 + param_1) = (int)((long)(int)uVar26 + 1);
      *(uint *)(param_1 + ((long)(int)uVar26 + 1) * 4 + 0xbc0) = uVar27;
      uVar31 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
      *(undefined2 *)(lVar20 + uVar31) = 1;
      (&DAT_000014bc)[param_1 + (int)uVar27] = 0;
      if ((int)uVar33 < 2) {
        uVar33 = uVar33 + 1;
      }
      uVar21 = (ulong)uVar33;
      *(long *)(&DAT_00001718 + param_1) = *(long *)(&DAT_00001718 + param_1) + -1;
      *(ulong *)(&DAT_00001720 + param_1) =
           *(long *)(&DAT_00001720 + param_1) - (ulong)*(ushort *)(lVar23 + uVar31 + 2);
      uVar26 = *(uint *)(&DAT_000014b4 + param_1);
    } while ((int)uVar26 < 2);
  }
LAB_00010318:
  *(uint *)(param_2 + 1) = uVar33;
  uVar21 = (ulong)(uVar26 >> 1);
  do {
    iVar29 = *(int *)(param_1 + uVar21 * 4 + 0xbc0);
    uVar27 = (int)uVar21 * 2;
    uVar31 = uVar21;
    if ((int)uVar27 <= (int)uVar26) {
      do {
        uVar16 = (ulong)uVar27;
        if ((int)uVar27 < (int)uVar26) {
          uVar32 = (ulong)(int)uVar27;
          uVar18 = uVar32 | 1;
          lVar23 = (long)*(int *)(param_1 + 0xbc0 + uVar18 * 4);
          uVar9 = *(ushort *)(lVar20 + lVar23 * 4);
          lVar19 = (long)*(int *)(param_1 + 0xbc0 + (long)(int)uVar27 * 4);
          uVar35 = *(ushort *)(lVar20 + lVar19 * 4);
          if (uVar9 < uVar35) {
LAB_000103a4:
            uVar16 = uVar18;
            uVar32 = uVar18;
          }
          else {
            if (uVar9 != uVar35) goto LAB_000103b4;
            if ((byte)(&DAT_000014bc)[lVar23 + param_1] <= (byte)(&DAT_000014bc)[lVar19 + param_1])
            goto LAB_000103a4;
          }
        }
        else {
LAB_000103b4:
          uVar32 = (ulong)(int)uVar27;
        }
        uVar9 = *(ushort *)(lVar20 + (long)iVar29 * 4);
        uVar26 = *(uint *)(param_1 + uVar32 * 4 + 0xbc0);
        uVar35 = *(ushort *)
                  (lVar20 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2));
        iVar34 = (int)uVar31;
        if ((uVar9 < uVar35) ||
           ((uVar9 == uVar35 &&
            ((byte)(&DAT_000014bc)[param_1 + iVar29] <= (byte)(&DAT_000014bc)[param_1 + (int)uVar26]
            )))) break;
        *(uint *)(param_1 + (long)iVar34 * 4 + 0xbc0) = uVar26;
        uVar27 = (int)uVar16 * 2;
        uVar26 = *(uint *)(&DAT_000014b4 + param_1);
        uVar31 = uVar16;
        iVar34 = (int)uVar16;
      } while ((int)uVar27 <= (int)uVar26);
      uVar31 = (ulong)iVar34;
    }
    *(int *)(param_1 + uVar31 * 4 + 0xbc0) = iVar29;
    if ((long)uVar21 < 2) {
      iVar29 = *(int *)(&DAT_000014b4 + param_1);
      lVar23 = (long)(int)uVar30;
      do {
        iVar34 = *(int *)(param_1 + 0xbc4);
        iVar17 = iVar29 + -1;
        *(int *)(&DAT_000014b4 + param_1) = iVar17;
        iVar6 = *(int *)(param_1 + (long)iVar29 * 4 + 0xbc0);
        *(int *)(param_1 + 0xbc4) = iVar6;
        if (iVar29 < 3) {
          lVar19 = 1;
        }
        else {
          uVar21 = 1;
          uVar31 = 2;
          do {
            iVar29 = (int)uVar21;
            iVar13 = (int)uVar31;
            uVar21 = uVar31;
            if (iVar13 < iVar17) {
              uVar31 = (ulong)iVar13;
              uVar16 = uVar31 | 1;
              lVar19 = (long)*(int *)(param_1 + 0xbc0 + uVar16 * 4);
              uVar9 = *(ushort *)(lVar20 + lVar19 * 4);
              lVar37 = (long)*(int *)(param_1 + 0xbc0 + (long)iVar13 * 4);
              uVar35 = *(ushort *)(lVar20 + lVar37 * 4);
              if (uVar9 < uVar35) {
LAB_000104fc:
                uVar21 = uVar16;
                uVar31 = uVar16;
              }
              else {
                if (uVar9 != uVar35) goto LAB_0001050c;
                if ((byte)(&DAT_000014bc)[lVar19 + param_1] <=
                    (byte)(&DAT_000014bc)[lVar37 + param_1]) goto LAB_000104fc;
              }
            }
            else {
LAB_0001050c:
              uVar31 = (ulong)iVar13;
            }
            uVar9 = *(ushort *)(lVar20 + (long)iVar6 * 4);
            uVar30 = *(uint *)(param_1 + uVar31 * 4 + 0xbc0);
            uVar35 = *(ushort *)
                      (lVar20 + (-(ulong)(uVar30 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar30 << 2)
                      );
            if ((uVar9 < uVar35) ||
               ((uVar9 == uVar35 &&
                ((byte)(&DAT_000014bc)[param_1 + iVar6] <=
                 (byte)(&DAT_000014bc)[param_1 + (int)uVar30])))) break;
            *(uint *)(param_1 + (long)iVar29 * 4 + 0xbc0) = uVar30;
            uVar30 = (int)uVar21 * 2;
            uVar31 = (ulong)uVar30;
            iVar17 = *(int *)(&DAT_000014b4 + param_1);
            iVar29 = (int)uVar21;
          } while ((int)uVar30 <= iVar17);
          lVar19 = (long)iVar29;
        }
        lVar37 = param_1 + 0xbc0;
        *(int *)(lVar37 + lVar19 * 4) = iVar6;
        iVar29 = *(int *)(param_1 + 0xbc4);
        iVar6 = *(int *)(&DAT_000014b8 + param_1);
        *(int *)(&DAT_000014b8 + param_1) = (int)((long)iVar6 + -1);
        *(int *)(lVar37 + ((long)iVar6 + -1) * 4) = iVar34;
        iVar6 = *(int *)(&DAT_000014b8 + param_1);
        *(int *)(&DAT_000014b8 + param_1) = (int)((long)iVar6 + -1);
        *(int *)(lVar37 + ((long)iVar6 + -1) * 4) = iVar29;
        psVar2 = (short *)(lVar20 + (long)iVar34 * 4);
        psVar3 = (short *)(lVar20 + (long)iVar29 * 4);
        puVar39 = (ushort *)(lVar20 + lVar23 * 4);
        *puVar39 = *psVar3 + *psVar2;
        bVar7 = (&DAT_000014bc)[iVar34 + param_1];
        bVar8 = (&DAT_000014bc)[iVar29 + param_1];
        if (bVar8 <= bVar7) {
          bVar8 = bVar7;
        }
        pbVar4 = &DAT_000014bc + lVar23 + param_1;
        *pbVar4 = bVar8 + 1;
        uVar22 = (undefined4)lVar23;
        psVar3[1] = (short)lVar23;
        psVar2[1] = (short)lVar23;
        lVar23 = lVar23 + 1;
        *(undefined4 *)(param_1 + 0xbc4) = uVar22;
        iVar29 = *(int *)(&DAT_000014b4 + param_1);
        if (iVar29 < 2) {
          lVar19 = 1;
        }
        else {
          uVar31 = 2;
          uVar21 = 1;
          do {
            iVar34 = (int)uVar31;
            uVar16 = uVar31;
            if (iVar34 < iVar29) {
              uVar31 = (ulong)iVar34;
              uVar32 = uVar31 | 1;
              lVar37 = (long)*(int *)(param_1 + 0xbc0 + uVar32 * 4);
              uVar9 = *(ushort *)(lVar20 + lVar37 * 4);
              lVar19 = (long)*(int *)(param_1 + 0xbc0 + (long)iVar34 * 4);
              uVar35 = *(ushort *)(lVar20 + lVar19 * 4);
              if (uVar9 < uVar35) {
LAB_00010654:
                uVar31 = uVar32;
                uVar16 = uVar32;
              }
              else {
                if (uVar9 != uVar35) goto LAB_00010664;
                if ((byte)(&DAT_000014bc)[lVar37 + param_1] <=
                    (byte)(&DAT_000014bc)[lVar19 + param_1]) goto LAB_00010654;
              }
            }
            else {
LAB_00010664:
              uVar31 = (ulong)iVar34;
            }
            uVar9 = *puVar39;
            uVar30 = *(uint *)(param_1 + uVar31 * 4 + 0xbc0);
            uVar35 = *(ushort *)
                      (lVar20 + (-(ulong)(uVar30 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar30 << 2)
                      );
            iVar34 = (int)uVar21;
            if ((uVar9 < uVar35) ||
               ((uVar9 == uVar35 && (*pbVar4 <= (byte)(&DAT_000014bc)[param_1 + (int)uVar30]))))
            break;
            *(uint *)(param_1 + (long)iVar34 * 4 + 0xbc0) = uVar30;
            uVar30 = (int)uVar16 * 2;
            uVar31 = (ulong)uVar30;
            iVar29 = *(int *)(&DAT_000014b4 + param_1);
            uVar21 = uVar16;
            iVar34 = (int)uVar16;
          } while ((int)uVar30 <= iVar29);
          lVar19 = (long)iVar34;
        }
        *(undefined4 *)(param_1 + lVar19 * 4 + 0xbc0) = uVar22;
        iVar29 = *(int *)(&DAT_000014b4 + param_1);
        if (iVar29 < 2) {
          uVar22 = *(undefined4 *)(param_1 + 0xbc4);
          iVar29 = *(int *)(&DAT_000014b8 + param_1);
          *(int *)(&DAT_000014b8 + param_1) = (int)((long)iVar29 + -1);
          *(undefined4 *)(param_1 + 0xbc0 + ((long)iVar29 + -1) * 4) = uVar22;
          lVar37 = *param_2;
          iVar29 = (int)param_2[1];
          plVar24 = (long *)param_2[2];
          lVar23 = *plVar24;
          lVar19 = plVar24[1];
          iVar34 = (int)plVar24[2];
          iVar6 = (int)plVar24[3];
          lVar25 = (long)iVar6;
          *(undefined8 *)(param_1 + 3000) = 0;
          *(undefined8 *)(param_1 + 0xbb0) = 0;
          *(undefined8 *)(param_1 + 0xba8) = 0;
          *(undefined8 *)(param_1 + 0xba0) = 0;
          *(undefined2 *)
           (lVar37 + (long)*(int *)(param_1 + 0xbc0 + (long)*(int *)(&DAT_000014b8 + param_1) * 4) *
                     4 + 2) = 0;
          iVar17 = *(int *)(&DAT_000014b8 + param_1);
          if (iVar17 < 0x23c) {
            iVar13 = 0;
            if (lVar23 == 0) {
              iVar36 = iVar17 + -0x23c;
              piVar12 = (int *)(param_1 + (long)iVar17 * 4 + 0xbc4);
              do {
                iVar17 = *piVar12;
                lVar23 = lVar37 + (long)iVar17 * 4;
                uVar9 = *(ushort *)(lVar37 + (ulong)*(ushort *)(lVar23 + 2) * 4 + 2);
                if ((int)(uint)uVar9 < iVar6) {
                  iVar10 = uVar9 + 1;
                }
                else {
                  iVar13 = iVar13 + 1;
                  iVar10 = iVar6;
                }
                *(short *)(lVar23 + 2) = (short)iVar10;
                if (iVar17 <= iVar29) {
                  lVar23 = param_1 + (long)iVar10 * 2;
                  *(short *)(lVar23 + 0xba0) = *(short *)(lVar23 + 0xba0) + 1;
                  if (iVar17 < iVar34) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = *(int *)(lVar19 + (long)(iVar17 - iVar34) * 4);
                  }
                  *(ulong *)(&DAT_00001718 + param_1) =
                       *(long *)(&DAT_00001718 + param_1) +
                       (ulong)*(ushort *)(lVar37 + (long)iVar17 * 4) *
                       (ulong)(uint)(iVar15 + iVar10);
                }
                piVar12 = piVar12 + 1;
                bVar11 = iVar36 != -1;
                iVar36 = iVar36 + 1;
              } while (bVar11);
            }
            else {
              iVar36 = iVar17 + -0x23c;
              piVar12 = (int *)(param_1 + (long)iVar17 * 4 + 0xbc4);
              do {
                iVar17 = *piVar12;
                lVar14 = lVar37 + (long)iVar17 * 4;
                uVar9 = *(ushort *)(lVar37 + (ulong)*(ushort *)(lVar14 + 2) * 4 + 2);
                if ((int)(uint)uVar9 < iVar6) {
                  iVar10 = uVar9 + 1;
                }
                else {
                  iVar13 = iVar13 + 1;
                  iVar10 = iVar6;
                }
                *(short *)(lVar14 + 2) = (short)iVar10;
                if (iVar17 <= iVar29) {
                  lVar14 = param_1 + (long)iVar10 * 2;
                  *(short *)(lVar14 + 0xba0) = *(short *)(lVar14 + 0xba0) + 1;
                  if (iVar17 < iVar34) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = *(int *)(lVar19 + (long)(iVar17 - iVar34) * 4);
                  }
                  lVar14 = (long)iVar17 * 4;
                  uVar21 = (ulong)*(ushort *)(lVar37 + lVar14);
                  *(ulong *)(&DAT_00001718 + param_1) =
                       *(long *)(&DAT_00001718 + param_1) + uVar21 * (uint)(iVar15 + iVar10);
                  *(ulong *)(&DAT_00001720 + param_1) =
                       *(long *)(&DAT_00001720 + param_1) +
                       (iVar15 + (uint)*(ushort *)(lVar23 + lVar14 + 2)) * uVar21;
                }
                piVar12 = piVar12 + 1;
                bVar11 = iVar36 != -1;
                iVar36 = iVar36 + 1;
              } while (bVar11);
            }
            if (iVar13 != 0) {
              puVar39 = (ushort *)(param_1 + lVar25 * 2 + 0xba0);
              lVar23 = (lVar25 << 0x20) + 0x100000000;
              lVar19 = lVar23;
              puVar38 = puVar39;
              do {
                do {
                  puVar38 = puVar38 + -1;
                  lVar19 = lVar19 + -0x100000000;
                } while (*puVar38 == 0);
                *puVar38 = *puVar38 - 1;
                lVar19 = param_1 + (lVar19 >> 0x1f);
                *(short *)(lVar19 + 0xba0) = *(short *)(lVar19 + 0xba0) + 2;
                uVar9 = *puVar39;
                uVar35 = uVar9 - 1;
                *puVar39 = uVar35;
                iVar34 = iVar13 + -2;
                bVar11 = 1 < iVar13;
                lVar19 = lVar23;
                puVar38 = puVar39;
                iVar13 = iVar34;
              } while (iVar34 != 0 && bVar11);
              if (iVar6 != 0) {
                iVar34 = 0x23d;
                if (uVar9 != 1) goto LAB_000108d8;
                while (lVar25 = lVar25 + -1, (int)lVar25 != 0) {
                  uVar35 = *(ushort *)(param_1 + lVar25 * 2 + 0xba0);
                  if (uVar35 != 0) {
LAB_000108d8:
                    uVar30 = (uint)uVar35;
                    do {
                      piVar12 = (int *)(param_1 + 0xbbc + (long)iVar34 * 4);
                      do {
                        iVar6 = *piVar12;
                        iVar34 = iVar34 + -1;
                        piVar12 = piVar12 + -1;
                      } while (iVar29 < iVar6);
                      puVar39 = (ushort *)(lVar37 + (long)iVar6 * 4 + 2);
                      uVar9 = *puVar39;
                      if ((uint)lVar25 != (uint)uVar9) {
                        *(ulong *)(&DAT_00001718 + param_1) =
                             *(long *)(&DAT_00001718 + param_1) +
                             (lVar25 - (ulong)uVar9) * (ulong)*(ushort *)(lVar37 + (long)iVar6 * 4);
                        *puVar39 = (ushort)lVar25;
                      }
                      uVar30 = uVar30 - 1;
                    } while (uVar30 != 0);
                  }
                }
              }
            }
          }
          auStack_48[1] = *(short *)(param_1 + 0xba0) * 2;
          auStack_48[2] = (auStack_48[1] + *(short *)(param_1 + 0xba2)) * 2;
          auStack_48[3] = (auStack_48[2] + *(short *)(param_1 + 0xba4)) * 2;
          local_40 = (auStack_48[3] + *(short *)(param_1 + 0xba6)) * 2;
          local_3e = (local_40 + *(short *)(param_1 + 0xba8)) * 2;
          local_3c = (local_3e + *(short *)(param_1 + 0xbaa)) * 2;
          local_3a = (local_3c + *(short *)(param_1 + 0xbac)) * 2;
          local_38 = (local_3a + *(short *)(param_1 + 0xbae)) * 2;
          local_36 = (local_38 + *(short *)(param_1 + 0xbb0)) * 2;
          local_34 = (local_36 + *(short *)(param_1 + 0xbb2)) * 2;
          local_32 = (local_34 + *(short *)(param_1 + 0xbb4)) * 2;
          local_30 = (*(short *)(param_1 + 0xbb6) + local_32) * 2;
          local_2e = (*(short *)(param_1 + 3000) + local_30) * 2;
          local_2c = (*(short *)(param_1 + 0xbba) + local_2e) * 2;
          local_2a = (local_2c + *(short *)(param_1 + 0xbbc)) * 2;
          if (-1 < (int)uVar33) {
            uVar21 = 0;
            do {
              uVar9 = *(ushort *)(lVar20 + uVar21 * 4 + 2);
              if (uVar9 != 0) {
                uVar30 = 0;
                uVar26 = (uint)auStack_48[uVar9];
                auStack_48[uVar9] = auStack_48[uVar9] + 1;
                iVar29 = uVar9 + 1;
                do {
                  uVar27 = uVar30 | uVar26 & 1;
                  uVar26 = uVar26 >> 1;
                  uVar30 = uVar27 << 1;
                  iVar29 = iVar29 + -1;
                } while (1 < iVar29);
                *(short *)(lVar20 + uVar21 * 4) = (short)uVar27;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 != uVar33 + 1);
          }
          if (*(long *)PTR____stack_chk_guard_00014000 == local_28) {
            return;
          }
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
      } while( true );
    }
    uVar21 = uVar21 - 1;
    uVar26 = *puVar1;
  } while( true );
}



/* ============================================================ */
/* Function: _compress_block @ 00010ab8 */

void _compress_block(long param_1,long param_2,long param_3)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  
  if (*(int *)(&DAT_0000170c + param_1) == 0) {
    uVar9 = *(uint *)(&DAT_00001734 + param_1);
    uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1);
  }
  else {
    uVar13 = 0;
    do {
      lVar11 = *(long *)(&DAT_00001700 + param_1);
      uVar9 = uVar13 + 2;
      uVar10 = (uint)CONCAT11(*(undefined1 *)(lVar11 + (ulong)(uVar13 + 1)),
                              *(undefined1 *)(lVar11 + (ulong)uVar13));
      uVar13 = uVar13 + 3;
      bVar5 = *(byte *)(lVar11 + (ulong)uVar9);
      if (uVar10 == 0) {
        puVar1 = (ushort *)(param_2 + (ulong)bVar5 * 4);
        uVar9 = *(uint *)(&DAT_00001734 + param_1);
        uVar10 = (uint)puVar1[1];
        uVar6 = *puVar1;
        uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) | (uint)uVar6 << (ulong)(uVar9 & 0x1f);
        *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
        if ((int)(0x10 - uVar10) < (int)uVar9) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar8;
          uVar4 = (&DAT_00001731)[param_1];
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = uVar4;
          uVar6 = uVar6 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
          uVar8 = (uint)uVar6;
          *(ushort *)(&DAT_00001730 + param_1) = uVar6;
          uVar9 = (uVar10 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
        }
        else {
          uVar9 = uVar9 + uVar10;
        }
LAB_00010b10:
        *(uint *)(&DAT_00001734 + param_1) = uVar9;
      }
      else {
        uVar12 = (ulong)(byte)(&__length_code)[bVar5];
        lVar11 = (uVar12 << 2 | 0x400) + param_2;
        uVar6 = *(ushort *)(lVar11 + 6);
        uVar9 = *(uint *)(&DAT_00001734 + param_1);
        uVar7 = *(ushort *)(lVar11 + 4);
        uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) | (uint)uVar7 << (ulong)(uVar9 & 0x1f);
        *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
        if ((int)(0x10 - (uint)uVar6) < (int)uVar9) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar8;
          uVar4 = (&DAT_00001731)[param_1];
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = uVar4;
          uVar7 = uVar7 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
          uVar8 = (uint)uVar7;
          *(ushort *)(&DAT_00001730 + param_1) = uVar7;
          uVar9 = ((uint)uVar6 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
          *(uint *)(&DAT_00001734 + param_1) = uVar9;
        }
        else {
          uVar9 = uVar9 + uVar6;
          *(uint *)(&DAT_00001734 + param_1) = uVar9;
        }
        if (uVar12 - 8 < 0x14) {
          iVar3 = *(int *)(&_extra_lbits + uVar12 * 4);
          uVar2 = (uint)bVar5 - *(int *)(&_base_length + uVar12 * 4) & 0xffff;
          uVar8 = uVar8 | uVar2 << (ulong)(uVar9 & 0x1f);
          *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
          if (0x10 - iVar3 < (int)uVar9) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar8;
            uVar4 = (&DAT_00001731)[param_1];
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = uVar4;
            uVar8 = uVar2 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
            *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
            uVar9 = (iVar3 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
          }
          else {
            uVar9 = iVar3 + uVar9;
          }
          *(uint *)(&DAT_00001734 + param_1) = uVar9;
        }
        uVar10 = uVar10 - 1;
        uVar2 = uVar10;
        if (0xff < uVar10) {
          uVar2 = (uVar10 >> 7) + 0x100;
        }
        uVar12 = (ulong)(byte)(&__dist_code)[uVar2];
        puVar1 = (ushort *)(param_3 + uVar12 * 4);
        uVar6 = puVar1[1];
        uVar7 = *puVar1;
        uVar8 = uVar8 | (uint)uVar7 << (ulong)(uVar9 & 0x1f);
        *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
        if ((int)(0x10 - (uint)uVar6) < (int)uVar9) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar8;
          uVar4 = (&DAT_00001731)[param_1];
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = uVar4;
          uVar7 = uVar7 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
          uVar8 = (uint)uVar7;
          *(ushort *)(&DAT_00001730 + param_1) = uVar7;
          uVar9 = ((uint)uVar6 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
          *(uint *)(&DAT_00001734 + param_1) = uVar9;
        }
        else {
          uVar9 = uVar9 + uVar6;
          *(uint *)(&DAT_00001734 + param_1) = uVar9;
        }
        if (uVar12 - 4 < 0x1a) {
          iVar3 = *(int *)(&_extra_dbits + uVar12 * 4);
          uVar10 = uVar10 - *(int *)(&_base_dist + uVar12 * 4) & 0xffff;
          uVar8 = uVar8 | uVar10 << (ulong)(uVar9 & 0x1f);
          *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
          if (0x10 - iVar3 < (int)uVar9) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar8;
            uVar4 = (&DAT_00001731)[param_1];
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = uVar4;
            uVar8 = uVar10 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
            *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
            uVar9 = (iVar3 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
          }
          else {
            uVar9 = iVar3 + uVar9;
          }
          goto LAB_00010b10;
        }
      }
    } while (uVar13 < *(uint *)(&DAT_0000170c + param_1));
  }
  uVar6 = *(ushort *)(param_2 + 0x402);
  uVar7 = *(ushort *)(param_2 + 0x400);
  uVar8 = uVar8 | (uint)uVar7 << (ulong)(uVar9 & 0x1f);
  *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
  if ((int)(0x10 - (uint)uVar6) < (int)uVar9) {
    lVar11 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar11 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar8;
    uVar4 = (&DAT_00001731)[param_1];
    lVar11 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar11 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = uVar4;
    *(ushort *)(&DAT_00001730 + param_1) =
         uVar7 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
    *(uint *)(&DAT_00001734 + param_1) = (uint)uVar6 + *(int *)(&DAT_00001734 + param_1) + -0x10;
    return;
  }
  *(uint *)(&DAT_00001734 + param_1) = uVar9 + uVar6;
  return;
}



/* ============================================================ */
/* Function: __tr_tally @ 00010ea0 */

bool __tr_tally(long param_1,int param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  short *psVar3;
  
  uVar2 = *(uint *)(&DAT_0000170c + param_1);
  *(uint *)(&DAT_0000170c + param_1) = uVar2 + 1;
  *(char *)(*(long *)(&DAT_00001700 + param_1) + (ulong)uVar2) = (char)param_2;
  uVar2 = *(uint *)(&DAT_0000170c + param_1);
  *(uint *)(&DAT_0000170c + param_1) = uVar2 + 1;
  *(char *)(*(long *)(&DAT_00001700 + param_1) + (ulong)uVar2) = (char)((uint)param_2 >> 8);
  uVar2 = *(uint *)(&DAT_0000170c + param_1);
  *(uint *)(&DAT_0000170c + param_1) = uVar2 + 1;
  *(char *)(*(long *)(&DAT_00001700 + param_1) + (ulong)uVar2) = (char)param_3;
  if (param_2 == 0) {
    psVar3 = (short *)(param_1 + (ulong)param_3 * 4 + 0xd4);
  }
  else {
    *(int *)(&DAT_00001728 + param_1) = *(int *)(&DAT_00001728 + param_1) + 1;
    uVar2 = param_2 - 1;
    lVar1 = ((ulong)(byte)(&__length_code)[param_3] << 2 | 0x400) + param_1;
    *(short *)(lVar1 + 0xd8) = *(short *)(lVar1 + 0xd8) + 1;
    if (0xff < uVar2) {
      uVar2 = (uVar2 >> 7) + 0x100;
    }
    psVar3 = (short *)(param_1 + (ulong)(byte)(&__dist_code)[uVar2] * 4 + 0x9c8);
  }
  *psVar3 = *psVar3 + 1;
  return *(int *)(&DAT_0000170c + param_1) == *(int *)(&DAT_00001710 + param_1);
}



/* ============================================================ */
/* Function: _send_tree @ 00010f68 */

void _send_tree(long param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  
  if (-1 < param_3) {
    uVar9 = 0;
    uVar2 = *(ushort *)(param_2 + 2);
    iVar10 = 0x8a;
    if (uVar2 != 0) {
      iVar10 = 7;
    }
    iVar11 = 3;
    if (uVar2 != 0) {
      iVar11 = 4;
    }
    uVar7 = 0xffffffff;
    iVar6 = 0;
    do {
      uVar12 = (uint)uVar2;
      uVar9 = uVar9 + 1;
      uVar2 = *(ushort *)(param_2 + uVar9 * 4 + 2);
      iVar13 = iVar6 + 1;
      uVar5 = (uint)uVar2;
      if ((iVar10 <= iVar13) || (uVar12 != uVar5)) {
        if (iVar13 < iVar11) {
          lVar15 = param_1 + (ulong)uVar12 * 4;
          uVar7 = *(uint *)(&DAT_00001734 + param_1);
          do {
            while( true ) {
              uVar14 = (uint)*(ushort *)(lVar15 + 0xabe);
              uVar3 = *(ushort *)(lVar15 + 0xabc);
              uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) |
                      (uint)uVar3 << (ulong)(uVar7 & 0x1f);
              *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
              if ((int)uVar7 <= (int)(0x10 - uVar14)) break;
              lVar16 = *(long *)(param_1 + 0x28);
              *(long *)(param_1 + 0x28) = lVar16 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + lVar16) = (char)uVar8;
              uVar1 = (&DAT_00001731)[param_1];
              lVar16 = *(long *)(param_1 + 0x28);
              *(long *)(param_1 + 0x28) = lVar16 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar16) = uVar1;
              *(ushort *)(&DAT_00001730 + param_1) =
                   uVar3 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
              uVar7 = (uVar14 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
              *(uint *)(&DAT_00001734 + param_1) = uVar7;
              iVar13 = iVar13 + -1;
              if (iVar13 == 0) goto LAB_00010fcc;
            }
            uVar7 = uVar7 + uVar14;
            *(uint *)(&DAT_00001734 + param_1) = uVar7;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        else {
          if (uVar12 == 0) {
            if (iVar6 < 10) {
              uVar3 = *(ushort *)(param_1 + 0xb02);
              uVar7 = *(uint *)(&DAT_00001734 + param_1);
              uVar4 = *(ushort *)(param_1 + 0xb00);
              uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) |
                      (uint)uVar4 << (ulong)(uVar7 & 0x1f);
              *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
              if ((int)(0x10 - (uint)uVar3) < (int)uVar7) {
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
                uVar1 = (&DAT_00001731)[param_1];
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
                uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
                uVar8 = (uint)uVar4;
                *(ushort *)(&DAT_00001730 + param_1) = uVar4;
                uVar7 = ((uint)uVar3 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
              }
              else {
                uVar7 = uVar7 + uVar3;
              }
              *(uint *)(&DAT_00001734 + param_1) = uVar7;
              uVar14 = iVar6 + 0xfffeU & 0xffff;
              uVar8 = uVar8 | uVar14 << (ulong)(uVar7 & 0x1f);
              *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
              if ((int)uVar7 < 0xe) {
                iVar10 = uVar7 + 3;
              }
              else {
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
                uVar1 = (&DAT_00001731)[param_1];
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
                *(short *)(&DAT_00001730 + param_1) =
                     (short)(uVar14 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f));
                iVar10 = *(int *)(&DAT_00001734 + param_1) + -0xd;
              }
            }
            else {
              uVar3 = *(ushort *)(param_1 + 0xb06);
              uVar7 = *(uint *)(&DAT_00001734 + param_1);
              uVar4 = *(ushort *)(param_1 + 0xb04);
              uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) |
                      (uint)uVar4 << (ulong)(uVar7 & 0x1f);
              *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
              if ((int)(0x10 - (uint)uVar3) < (int)uVar7) {
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
                uVar1 = (&DAT_00001731)[param_1];
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
                uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
                uVar8 = (uint)uVar4;
                *(ushort *)(&DAT_00001730 + param_1) = uVar4;
                uVar7 = ((uint)uVar3 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
              }
              else {
                uVar7 = uVar7 + uVar3;
              }
              *(uint *)(&DAT_00001734 + param_1) = uVar7;
              uVar14 = iVar6 + 0xfff6U & 0xffff;
              uVar8 = uVar8 | uVar14 << (ulong)(uVar7 & 0x1f);
              *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
              if ((int)uVar7 < 10) {
                iVar10 = uVar7 + 7;
              }
              else {
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
                uVar1 = (&DAT_00001731)[param_1];
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
                *(short *)(&DAT_00001730 + param_1) =
                     (short)(uVar14 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f));
                iVar10 = *(int *)(&DAT_00001734 + param_1) + -9;
              }
            }
          }
          else {
            if (uVar12 == uVar7) {
              uVar7 = *(uint *)(&DAT_00001734 + param_1);
              iVar6 = iVar13;
            }
            else {
              lVar15 = param_1 + (ulong)uVar12 * 4;
              uVar3 = *(ushort *)(lVar15 + 0xabe);
              uVar7 = *(uint *)(&DAT_00001734 + param_1);
              uVar4 = *(ushort *)(lVar15 + 0xabc);
              uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) |
                      (uint)uVar4 << (ulong)(uVar7 & 0x1f);
              *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
              if ((int)(0x10 - (uint)uVar3) < (int)uVar7) {
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
                uVar1 = (&DAT_00001731)[param_1];
                lVar15 = *(long *)(param_1 + 0x28);
                *(long *)(param_1 + 0x28) = lVar15 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
                *(ushort *)(&DAT_00001730 + param_1) =
                     uVar4 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
                uVar7 = ((uint)uVar3 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
              }
              else {
                uVar7 = uVar7 + uVar3;
              }
              *(uint *)(&DAT_00001734 + param_1) = uVar7;
            }
            uVar3 = *(ushort *)(param_1 + 0xafe);
            uVar4 = *(ushort *)(param_1 + 0xafc);
            uVar8 = (uint)*(ushort *)(&DAT_00001730 + param_1) |
                    (uint)uVar4 << (ulong)(uVar7 & 0x1f);
            *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
            if ((int)(0x10 - (uint)uVar3) < (int)uVar7) {
              lVar15 = *(long *)(param_1 + 0x28);
              *(long *)(param_1 + 0x28) = lVar15 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
              uVar1 = (&DAT_00001731)[param_1];
              lVar15 = *(long *)(param_1 + 0x28);
              *(long *)(param_1 + 0x28) = lVar15 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
              uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f);
              uVar8 = (uint)uVar4;
              *(ushort *)(&DAT_00001730 + param_1) = uVar4;
              uVar7 = ((uint)uVar3 + *(int *)(&DAT_00001734 + param_1)) - 0x10;
            }
            else {
              uVar7 = uVar7 + uVar3;
            }
            *(uint *)(&DAT_00001734 + param_1) = uVar7;
            uVar14 = iVar6 + 0xfffdU & 0xffff;
            uVar8 = uVar8 | uVar14 << (ulong)(uVar7 & 0x1f);
            *(short *)(&DAT_00001730 + param_1) = (short)uVar8;
            if ((int)uVar7 < 0xf) {
              iVar10 = uVar7 + 2;
            }
            else {
              lVar15 = *(long *)(param_1 + 0x28);
              *(long *)(param_1 + 0x28) = lVar15 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + lVar15) = (char)uVar8;
              uVar1 = (&DAT_00001731)[param_1];
              lVar15 = *(long *)(param_1 + 0x28);
              *(long *)(param_1 + 0x28) = lVar15 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar15) = uVar1;
              *(short *)(&DAT_00001730 + param_1) =
                   (short)(uVar14 >> (ulong)(0x10U - *(int *)(&DAT_00001734 + param_1) & 0x1f));
              iVar10 = *(int *)(&DAT_00001734 + param_1) + -0xe;
            }
          }
          *(int *)(&DAT_00001734 + param_1) = iVar10;
        }
LAB_00010fcc:
        iVar6 = 3;
        if (uVar12 != uVar5) {
          iVar6 = 4;
        }
        iVar13 = 6;
        if (uVar12 != uVar5) {
          iVar13 = 7;
        }
        iVar10 = 0x8a;
        iVar11 = 3;
        if (uVar5 != 0) {
          iVar10 = iVar13;
          iVar11 = iVar6;
        }
        iVar13 = 0;
        uVar7 = uVar12;
      }
      iVar6 = iVar13;
    } while (uVar9 != param_3 + 1);
  }
  return;
}



/* ============================================================ */
/* Function: _uncompress2 @ 0001141c */

int _uncompress2(Bytef *param_1,ulong *param_2,Bytef *param_3,ulong *param_4)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  Bytef BStack_c1;
  z_stream local_c0;
  
  uVar4 = *param_4;
  uVar3 = *param_2;
  if (uVar3 == 0) {
    param_1 = &BStack_c1;
    uVar3 = 1;
  }
  else {
    *param_2 = 0;
  }
  local_c0.avail_in = 0;
  local_c0.zfree = (free_func)0x0;
  local_c0.opaque = (voidpf)0x0;
  local_c0.zalloc = (alloc_func)0x0;
  local_c0.next_in = param_3;
  iVar2 = _inflateInit_(&local_c0,"1.2.12",0x70);
  local_c0.next_out = param_1;
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_000114dc:
  uVar1 = uVar3;
  if (0xfffffffe < uVar3) {
    uVar1 = 0xffffffff;
  }
  local_c0.avail_out = (uInt)uVar1;
  uVar3 = uVar3 - uVar1;
  if (local_c0.avail_in != 0) goto LAB_000114c8;
  do {
    uVar1 = uVar4;
    if (0xfffffffe < uVar4) {
      uVar1 = 0xffffffff;
    }
    local_c0.avail_in = (uInt)uVar1;
    uVar4 = uVar4 - uVar1;
    iVar2 = _inflate(&local_c0,0);
    while( true ) {
      if (iVar2 != 0) {
        *param_4 = *param_4 - (uVar4 + local_c0.avail_in);
        if (param_1 == &BStack_c1) {
          if (local_c0.total_out != 0 && iVar2 == -5) {
            uVar3 = 1;
          }
          _inflateEnd(&local_c0);
        }
        else {
          *param_2 = local_c0.total_out;
          _inflateEnd(&local_c0);
        }
        if (iVar2 == 2) {
          return -3;
        }
        if (iVar2 == 1) {
          return 0;
        }
        if (iVar2 != -5) {
          return iVar2;
        }
        if (uVar3 + local_c0.avail_out != 0) {
          return -3;
        }
        return -5;
      }
      if (local_c0.avail_out == 0) goto LAB_000114dc;
      if (local_c0.avail_in == 0) break;
LAB_000114c8:
      iVar2 = _inflate(&local_c0,0);
    }
  } while( true );
}



/* ============================================================ */
/* Function: _uncompress @ 000115b0 */

int _uncompress(Bytef *dest,uLongf *destLen,Bytef *source,uLong sourceLen)

{
  int iVar1;
  uLong local_18;
  
  local_18 = sourceLen;
  iVar1 = _uncompress2((int)dest,destLen,source,&local_18);
  return iVar1;
}



/* ============================================================ */
/* Function: _zlibVersion @ 000115d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _zlibVersion(void)

{
  return "1.2.12";
}



/* ============================================================ */
/* Function: _zlibCompileFlags @ 000115e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uLong _zlibCompileFlags(void)

{
  return 0xa9;
}



/* ============================================================ */
/* Function: _zError @ 000115e8 */

char * _zError(int param_1)

{
  return *(char **)(&_z_errmsg + (2 - (long)param_1) * 8);
}



/* ============================================================ */
/* Function: _zcalloc @ 00011600 */

void _zcalloc(undefined8 param_1,int param_2,int param_3)

{
  _malloc((ulong)(uint)(param_3 * param_2));
  return;
}



/* ============================================================ */
/* Function: _zcfree @ 00011608 */

void _zcfree(undefined8 param_1,void *param_2)

{
  _free(param_2);
  return;
}



/* ============================================================ */
/* Function: ___error @ 00011610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * ___error(void)

{
  int *piVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = (int *)(*(code *)PTR____error_00018000)();
  return piVar1;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 0001161c */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00018008)();
  return;
}



/* ============================================================ */
/* Function: _bzero @ 00011628 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00011630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_00018010)();
  return;
}



/* ============================================================ */
/* Function: _close @ 00011634 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _close(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001163c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__close_00018018)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _free @ 00011640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_00018020)();
  return;
}



/* ============================================================ */
/* Function: _lseek @ 0001164c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _lseek(int param_1,off_t param_2,int param_3)

{
  off_t oVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  oVar1 = (*(code *)PTR__lseek_00018028)(param_1,param_2,param_3);
  return oVar1;
}



/* ============================================================ */
/* Function: _malloc @ 00011658 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_00018030)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memchr @ 00011664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memchr(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001166c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memchr_00018038)(param_1,param_2);
  return pvVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 00011670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00018040)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _memmove @ 0001167c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_00018048)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _open @ 00011688 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _open(char *param_1,int param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00011690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__open_00018050)((int)param_1,param_2);
  return iVar1;
}



/* ============================================================ */
/* Function: _read @ 00011694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _read(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001169c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__read_00018058)(param_1);
  return sVar1;
}



/* ============================================================ */
/* Function: _snprintf @ 000116a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _snprintf(char *param_1,size_t param_2,char *param_3,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000116a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__snprintf_00018060)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _strerror @ 000116ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strerror(int param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000116b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strerror_00018068)(param_1);
  return pcVar1;
}



/* ============================================================ */
/* Function: _strlen @ 000116b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000116c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00018070)();
  return sVar1;
}



/* ============================================================ */
/* Function: _vsnprintf @ 000116c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _vsnprintf(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000116cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__vsnprintf_00018078)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _write @ 000116d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _write(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000116d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__write_00018080)(param_1);
  return sVar1;
}



/* Summary: decompiled 134 of 134 functions */
