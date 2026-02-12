/*
 * Program: idrsjbig215
 * Executable Path: /Users/kapilpatel/Desktop/PDF APP BUILD/ghidra_acrobat_plugins_deep/section4_inputs/PaperCapture.acroplugin/Contents/Frameworks/OCRLibrary.framework/Versions/A/Frameworks/iDRS15.framework/Versions/A/Resources/idrsjbig215.framework/Versions/A/idrsjbig215
 * Language: AARCH64:LE:64:AppleSilicon
 * Compiler Spec: default
 * Decompile timeout (sec): 300
 */


/* ============================================================ */
/* Function: _arithmetic_encoder_initialize @ 000037a0 */

undefined8 _arithmetic_encoder_initialize(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  _bzero(param_1,0x11a88);
  uVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  uVar3 = param_2[3];
  uVar2 = param_2[2];
  uVar5 = param_2[5];
  uVar4 = param_2[4];
  uVar7 = param_2[7];
  uVar6 = param_2[6];
  param_1[8] = param_2[8];
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  param_1[7] = uVar7;
  param_1[6] = uVar6;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  _bzero(param_1 + 0x34d,0x10000);
  _bzero(param_1 + 0xd,0x1a00);
  param_1[9] = 0xc800000000000;
  *(undefined4 *)(param_1 + 10) = 0xffffffff;
  param_1[0x234d] = 0;
  param_1[0x234f] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  lVar1 = (*(code *)param_2[1])(*param_2,0x19000);
  param_1[0x234e] = lVar1;
  if (lVar1 != 0) {
    uVar2 = (*(code *)param_2[4])(*param_2,lVar1);
    param_1[0x2350] = uVar2;
    return 0;
  }
  return 4;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_destroy @ 00003884 */

void _arithmetic_encoder_destroy(undefined8 *param_1)

{
  if (param_1[0x234d] != 0) {
    (*(code *)param_1[2])(*param_1);
    param_1[0x234d] = 0;
  }
  if (param_1[0x234e] != 0) {
    (*(code *)param_1[2])(*param_1);
    param_1[0x234e] = 0;
  }
  if (param_1[0xc] != 0) {
    (*(code *)param_1[2])(*param_1);
    param_1[0xc] = 0;
  }
  return;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_get_encoded_data_size @ 000038f4 */

int _arithmetic_encoder_get_encoded_data_size(long param_1)

{
  return *(int *)(BYTE_ARRAY_00011a04 + param_1 + 0x78) +
         *(int *)(BYTE_ARRAY_00011a04 + param_1 + 0x74);
}



/* ============================================================ */
/* Function: _arithmetic_encoder_get_encoded_data @ 0000390c */

void _arithmetic_encoder_get_encoded_data(undefined8 *param_1,void *param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x234f) != 0) {
    pvVar1 = (void *)(*(code *)param_1[4])(*param_1,param_1[0x234d]);
    _memcpy(param_2,pvVar1,(ulong)*(uint *)(param_1 + 0x234f));
  }
  if (*(uint *)((long)param_1 + 0x11a7c) != 0) {
    _memcpy((void *)((long)param_2 + (ulong)*(uint *)(param_1 + 0x234f)),(void *)param_1[0x2350],
            (ulong)*(uint *)((long)param_1 + 0x11a7c));
  }
  return;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_flush @ 0000397c */

undefined8 _arithmetic_encoder_flush(long param_1)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 uVar5;
  
  uVar4 = *(uint *)(param_1 + 0x48) | 0xffff;
  if (*(uint *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) <= uVar4) {
    uVar4 = uVar4 - 0x8000;
  }
  *(uint *)(param_1 + 0x48) = uVar4 << (ulong)(*(byte *)(param_1 + 0x4e) & 0x1f);
  uVar3 = _byteout();
  if ((int)uVar3 == 0) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << (ulong)(*(byte *)(param_1 + 0x4e) & 0x1f)
    ;
    uVar3 = _byteout(param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    puVar1 = (uint *)(BYTE_ARRAY_00011a04 + param_1 + 0x78);
    uVar4 = *puVar1;
    if (uVar4 == 0x19000) {
      iVar2 = _iris_jbig2_append_to_handle
                        (param_1 + 0x11a68,param_1 + 0x11a78,
                         *(undefined8 *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),0x19000,param_1);
      if (iVar2 != 0) {
        return 4;
      }
      _bzero(*(void **)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),(ulong)*puVar1);
      uVar4 = 0;
      *puVar1 = 0;
    }
    uVar5 = *(undefined1 *)(param_1 + 0x4f);
    *puVar1 = uVar4 + 1;
    *(undefined1 *)(*(long *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c) + (ulong)uVar4) = uVar5;
    if (*(char *)(param_1 + 0x4f) != -1) {
      uVar5 = 0xff;
      *(undefined1 *)(param_1 + 0x4f) = 0xff;
      uVar4 = *puVar1;
      if (uVar4 == 0x19000) {
        iVar2 = _iris_jbig2_append_to_handle
                          (param_1 + 0x11a68,param_1 + 0x11a78,
                           *(undefined8 *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),0x19000,param_1);
        if (iVar2 != 0) {
          return 4;
        }
        _bzero(*(void **)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),(ulong)*puVar1);
        uVar4 = 0;
        *puVar1 = 0;
        uVar5 = *(undefined1 *)(param_1 + 0x4f);
      }
      *puVar1 = uVar4 + 1;
      *(undefined1 *)(*(long *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c) + (ulong)uVar4) = uVar5;
    }
    uVar5 = 0xac;
    *(undefined1 *)(param_1 + 0x4f) = 0xac;
    uVar4 = *puVar1;
    if (uVar4 == 0x19000) {
      iVar2 = _iris_jbig2_append_to_handle
                        (param_1 + 0x11a68,param_1 + 0x11a78,
                         *(undefined8 *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),0x19000,param_1);
      if (iVar2 != 0) {
        return 4;
      }
      _bzero(*(void **)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),(ulong)*puVar1);
      uVar4 = 0;
      *puVar1 = 0;
      uVar5 = *(undefined1 *)(param_1 + 0x4f);
    }
    *puVar1 = uVar4 + 1;
    *(undefined1 *)(*(long *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c) + (ulong)uVar4) = uVar5;
    return 0;
  }
  return uVar3;
}



/* ============================================================ */
/* Function: _byteout @ 00003b70 */

undefined8 _byteout(long param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  
  puVar1 = (uint *)(BYTE_ARRAY_00011a04 + param_1 + 0x78);
  cVar3 = *(char *)(param_1 + 0x4f);
  if (cVar3 == -1) {
LAB_00003c14:
    iVar2 = *(int *)(param_1 + 0x50);
    if (-1 < iVar2) {
      uVar5 = *puVar1;
      if (uVar5 == 0x19000) {
        iVar2 = _iris_jbig2_append_to_handle
                          (param_1 + 0x11a68,param_1 + 0x11a78,
                           *(undefined8 *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),0x19000,param_1);
        if (iVar2 != 0) {
          return 4;
        }
        _bzero(*(void **)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),(ulong)*puVar1);
        uVar5 = 0;
        *puVar1 = 0;
        uVar4 = *(undefined1 *)(param_1 + 0x4f);
      }
      else {
        uVar4 = 0xff;
      }
      *puVar1 = uVar5 + 1;
      *(undefined1 *)(*(long *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c) + (ulong)uVar5) = uVar4;
      iVar2 = *(int *)(param_1 + 0x50);
    }
    *(char *)(param_1 + 0x4f) = (char)(*(uint *)(param_1 + 0x48) >> 0x14);
    *(int *)(param_1 + 0x50) = iVar2 + 1;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffff;
    *(undefined1 *)(param_1 + 0x4e) = 7;
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0x48);
  if (uVar5 >> 0x1b != 0) {
    cVar3 = cVar3 + '\x01';
    *(char *)(param_1 + 0x4f) = cVar3;
    if (cVar3 == -1) {
      *(uint *)(param_1 + 0x48) = uVar5 & 0x7ffffff;
      goto LAB_00003c14;
    }
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if (-1 < iVar2) {
    uVar5 = *puVar1;
    if (uVar5 == 0x19000) {
      iVar2 = _iris_jbig2_append_to_handle
                        (param_1 + 0x11a68,param_1 + 0x11a78,
                         *(undefined8 *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),0x19000,param_1);
      if (iVar2 != 0) {
        return 4;
      }
      _bzero(*(void **)(BYTE_ARRAY_00011a04 + param_1 + 0x7c),(ulong)*puVar1);
      uVar5 = 0;
      *puVar1 = 0;
      cVar3 = *(char *)(param_1 + 0x4f);
    }
    *puVar1 = uVar5 + 1;
    *(char *)(*(long *)(BYTE_ARRAY_00011a04 + param_1 + 0x7c) + (ulong)uVar5) = cVar3;
    uVar5 = *(uint *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x50);
  }
  *(char *)(param_1 + 0x4f) = (char)(uVar5 >> 0x13);
  *(int *)(param_1 + 0x50) = iVar2 + 1;
  *(uint *)(param_1 + 0x48) = uVar5 & 0x7ffff;
  *(undefined1 *)(param_1 + 0x4e) = 8;
  return 0;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_encoder_int @ 00003d30 */

undefined8 _arithmetic_encoder_encoder_int(long param_1,int param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  undefined8 uVar9;
  short sVar10;
  int *piVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  
  uVar17 = 0;
  for (piVar11 = &DAT_00007ae4; (param_3 < piVar11[-1] || (*piVar11 < param_3));
      piVar11 = piVar11 + 4) {
    uVar17 = uVar17 + 1;
  }
  uVar19 = 0;
  iVar20 = -param_3;
  if (-1 < param_3) {
    iVar20 = param_3;
  }
  lVar1 = (ulong)uVar17 * 0x10;
  uVar4 = (&DAT_00007aea)[(ulong)uVar17 * 8];
  uVar18 = (uint)(byte)(&DAT_00007ae8)[lVar1];
  uVar16 = 1;
  do {
    uVar2 = uVar18 & 1;
    pbVar12 = (byte *)(param_1 + (long)param_2 * 0x200 + uVar16 + 0x68);
    uVar13 = (ulong)*pbVar12;
    uVar5 = *(ushort *)(&_ctbl + uVar13 * 4);
    uVar7 = *(short *)(param_1 + 0x4c) - uVar5;
    *(ushort *)(param_1 + 0x4c) = uVar7;
    uVar15 = (uint)uVar5;
    if (uVar2 == uVar13 < 0x2f) {
      if (uVar7 < uVar5) {
        *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar15;
      }
      else {
        *(ushort *)(param_1 + 0x4c) = uVar5;
      }
      pbVar14 = &DAT_0000c05b + uVar13 * 4;
LAB_00003e84:
      *pbVar12 = *pbVar14;
      sVar10 = *(short *)(param_1 + 0x4c);
      do {
        sVar10 = sVar10 << 1;
        *(short *)(param_1 + 0x4c) = sVar10;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
        cVar6 = *(char *)(param_1 + 0x4e) + -1;
        *(char *)(param_1 + 0x4e) = cVar6;
        if (cVar6 == '\0') {
          uVar9 = _byteout(param_1);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          sVar10 = *(short *)(param_1 + 0x4c);
        }
      } while (-1 < sVar10);
    }
    else {
      if (-1 < (short)uVar7) {
        if (uVar7 < uVar15) {
          *(ushort *)(param_1 + 0x4c) = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar15;
        }
        pbVar14 = &DAT_0000c05a + uVar13 * 4;
        goto LAB_00003e84;
      }
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar15;
    }
    uVar18 = uVar18 >> 1;
    uVar8 = (int)uVar16 << 1;
    uVar15 = uVar2 | uVar8;
    if ((uVar16 & 0x100) != 0) {
      uVar15 = uVar2 | uVar8 & 0xff | 0x100;
    }
    uVar16 = (ulong)uVar15;
    uVar19 = uVar19 + 1;
  } while (uVar19 < (byte)(&DAT_00007ae9)[lVar1]);
  if (uVar17 != 1) {
    uVar19 = 0;
    bVar3 = (&DAT_00007aec)[(ulong)uVar17 * 0x10];
    iVar20 = iVar20 - (uint)uVar4 << (ulong)(-(uint)bVar3 & 0x1f);
    do {
      uVar17 = -(iVar20 >> 0x1f);
      pbVar12 = (byte *)(param_1 + (long)param_2 * 0x200 + uVar16 + 0x68);
      uVar13 = (ulong)*pbVar12;
      uVar4 = *(ushort *)(&_ctbl + uVar13 * 4);
      uVar5 = *(short *)(param_1 + 0x4c) - uVar4;
      *(ushort *)(param_1 + 0x4c) = uVar5;
      uVar18 = (uint)uVar4;
      if (0x2e < uVar13 == uVar17) {
        if (-1 < (short)uVar5) {
          if (uVar5 < uVar18) {
            *(ushort *)(param_1 + 0x4c) = uVar4;
          }
          else {
            *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar18;
          }
          pbVar14 = &DAT_0000c05a + uVar13 * 4;
          goto LAB_00003fe4;
        }
        *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar18;
      }
      else {
        if (uVar5 < uVar4) {
          *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar18;
        }
        else {
          *(ushort *)(param_1 + 0x4c) = uVar4;
        }
        pbVar14 = &DAT_0000c05b + uVar13 * 4;
LAB_00003fe4:
        *pbVar12 = *pbVar14;
        sVar10 = *(short *)(param_1 + 0x4c);
        do {
          sVar10 = sVar10 << 1;
          *(short *)(param_1 + 0x4c) = sVar10;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
          cVar6 = *(char *)(param_1 + 0x4e) + -1;
          *(char *)(param_1 + 0x4e) = cVar6;
          if (cVar6 == '\0') {
            uVar9 = _byteout(param_1);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            sVar10 = *(short *)(param_1 + 0x4c);
          }
        } while (-1 < sVar10);
      }
      iVar20 = iVar20 << 1;
      uVar2 = (int)uVar16 << 1;
      uVar18 = uVar17 | uVar2;
      if ((uVar16 & 0x100) != 0) {
        uVar18 = uVar17 | uVar2 & 0xff | 0x100;
      }
      uVar16 = (ulong)uVar18;
      uVar19 = uVar19 + 1;
    } while (uVar19 < bVar3);
  }
  return 0;
}



/* ============================================================ */
/* Function: _encode_bit @ 00004038 */

undefined8 _encode_bit(long param_1,long param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  undefined8 uVar4;
  short sVar5;
  ulong uVar6;
  undefined *puVar7;
  uint uVar8;
  
  uVar6 = (ulong)*(byte *)(param_2 + (ulong)param_3);
  uVar1 = *(ushort *)(&_ctbl + uVar6 * 4);
  uVar3 = *(short *)(param_1 + 0x4c) - uVar1;
  *(ushort *)(param_1 + 0x4c) = uVar3;
  uVar8 = (uint)uVar1;
  if (0x2e < uVar6 == param_4) {
    if ((short)uVar3 < 0) {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      return 0;
    }
    if (uVar3 < uVar1) {
      *(ushort *)(param_1 + 0x4c) = uVar1;
    }
    else {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
    }
    puVar7 = &DAT_0000c05a + uVar6 * 4;
  }
  else {
    if (uVar3 < uVar1) {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
    }
    else {
      *(ushort *)(param_1 + 0x4c) = uVar1;
    }
    puVar7 = &DAT_0000c05b + uVar6 * 4;
  }
  *(undefined *)(param_2 + (ulong)param_3) = *puVar7;
  sVar5 = *(short *)(param_1 + 0x4c);
  do {
    sVar5 = sVar5 << 1;
    *(short *)(param_1 + 0x4c) = sVar5;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
    cVar2 = *(char *)(param_1 + 0x4e) + -1;
    *(char *)(param_1 + 0x4e) = cVar2;
    if (cVar2 == '\0') {
      uVar4 = _byteout(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      sVar5 = *(short *)(param_1 + 0x4c);
    }
  } while (-1 < sVar5);
  return 0;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_encode_oob @ 00004150 */

undefined8 _arithmetic_encoder_encode_oob(long param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar10 = (long)param_2;
  pbVar6 = (byte *)(param_1 + lVar10 * 0x200 + 0x69);
  uVar9 = (ulong)*pbVar6;
  uVar2 = *(ushort *)(&_ctbl + uVar9 * 4);
  uVar7 = (uint)uVar2;
  uVar4 = (uint)*(ushort *)(param_1 + 0x4c) - (uint)uVar2;
  *(short *)(param_1 + 0x4c) = (short)uVar4;
  uVar8 = (uint)uVar2;
  if (uVar9 < 0x2f) {
    if ((uint)uVar2 < (uVar4 & 0xffff) || (uint)uVar2 == (uVar4 & 0xffff)) {
      *(ushort *)(param_1 + 0x4c) = uVar2;
    }
    else {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      uVar7 = uVar4;
    }
    pbVar5 = &DAT_0000c05b + uVar9 * 4;
LAB_00004260:
    *pbVar6 = *pbVar5;
    uVar4 = uVar7;
    do {
      uVar4 = uVar4 << 1;
      *(short *)(param_1 + 0x4c) = (short)uVar4;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
      cVar1 = *(char *)(param_1 + 0x4e) + -1;
      *(char *)(param_1 + 0x4e) = cVar1;
      if (cVar1 == '\0') {
        uVar3 = _byteout(param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar4 = (uint)*(ushort *)(param_1 + 0x4c);
      }
    } while (-1 < (short)uVar4);
  }
  else {
    if (-1 < (short)uVar4) {
      if ((uVar4 & 0xffff) < (uint)uVar2) {
        *(ushort *)(param_1 + 0x4c) = uVar2;
        uVar4 = uVar7;
      }
      else {
        *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      }
      pbVar5 = &DAT_0000c05a + uVar9 * 4;
      uVar7 = uVar4;
      goto LAB_00004260;
    }
    *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
  }
  pbVar6 = (byte *)(param_1 + lVar10 * 0x200 + 0x6b);
  uVar9 = (ulong)*pbVar6;
  uVar2 = *(ushort *)(&_ctbl + uVar9 * 4);
  uVar7 = (uint)uVar2;
  uVar4 = uVar4 - uVar2;
  *(short *)(param_1 + 0x4c) = (short)uVar4;
  uVar8 = (uint)uVar2;
  if (uVar9 < 0x2f) {
    if (-1 < (short)uVar4) {
      if ((uVar4 & 0xffff) < (uint)uVar2) {
        *(ushort *)(param_1 + 0x4c) = uVar2;
        uVar4 = uVar7;
      }
      else {
        *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      }
      pbVar5 = &DAT_0000c05a + uVar9 * 4;
      uVar7 = uVar4;
      goto LAB_0000433c;
    }
    *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
  }
  else {
    if ((uint)uVar2 < (uVar4 & 0xffff) || (uint)uVar2 == (uVar4 & 0xffff)) {
      *(ushort *)(param_1 + 0x4c) = uVar2;
    }
    else {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      uVar7 = uVar4;
    }
    pbVar5 = &DAT_0000c05b + uVar9 * 4;
LAB_0000433c:
    *pbVar6 = *pbVar5;
    uVar4 = uVar7;
    do {
      uVar4 = uVar4 << 1;
      *(short *)(param_1 + 0x4c) = (short)uVar4;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
      cVar1 = *(char *)(param_1 + 0x4e) + -1;
      *(char *)(param_1 + 0x4e) = cVar1;
      if (cVar1 == '\0') {
        uVar3 = _byteout(param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar4 = (uint)*(ushort *)(param_1 + 0x4c);
      }
    } while (-1 < (short)uVar4);
  }
  pbVar6 = (byte *)(param_1 + lVar10 * 0x200 + 0x6e);
  uVar9 = (ulong)*pbVar6;
  uVar2 = *(ushort *)(&_ctbl + uVar9 * 4);
  uVar7 = (uint)uVar2;
  uVar4 = uVar4 - uVar7;
  *(short *)(param_1 + 0x4c) = (short)uVar4;
  if (uVar9 < 0x2f) {
    if ((short)uVar4 < 0) {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar7;
      goto LAB_0000439c;
    }
    if ((uVar4 & 0xffff) < uVar7) {
      *(ushort *)(param_1 + 0x4c) = uVar2;
      uVar4 = uVar7;
    }
    else {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar7;
    }
    pbVar5 = &DAT_0000c05a + uVar9 * 4;
  }
  else {
    if ((uVar4 & 0xffff) < uVar7) {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar7;
    }
    else {
      *(ushort *)(param_1 + 0x4c) = uVar2;
      uVar4 = uVar7;
    }
    pbVar5 = &DAT_0000c05b + uVar9 * 4;
  }
  *pbVar6 = *pbVar5;
  do {
    uVar4 = uVar4 << 1;
    *(short *)(param_1 + 0x4c) = (short)uVar4;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
    cVar1 = *(char *)(param_1 + 0x4e);
    *(char *)(param_1 + 0x4e) = cVar1 + -1;
    if (cVar1 == '\x01') {
      uVar3 = _byteout(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x4c);
    }
  } while (-1 < (short)uVar4);
LAB_0000439c:
  pbVar6 = (byte *)(param_1 + lVar10 * 0x200 + 0x74);
  uVar9 = (ulong)*pbVar6;
  uVar2 = *(ushort *)(&_ctbl + uVar9 * 4);
  uVar7 = (uint)uVar2;
  uVar4 = uVar4 - uVar2;
  *(short *)(param_1 + 0x4c) = (short)uVar4;
  uVar8 = (uint)uVar2;
  if (uVar9 < 0x2f) {
    if ((short)uVar4 < 0) {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      return 0;
    }
    if ((uVar4 & 0xffff) < (uint)uVar2) {
      *(ushort *)(param_1 + 0x4c) = uVar2;
      uVar4 = uVar7;
    }
    else {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
    }
    pbVar5 = &DAT_0000c05a + uVar9 * 4;
    uVar7 = uVar4;
  }
  else {
    if ((uint)uVar2 < (uVar4 & 0xffff) || (uint)uVar2 == (uVar4 & 0xffff)) {
      *(ushort *)(param_1 + 0x4c) = uVar2;
    }
    else {
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar8;
      uVar7 = uVar4;
    }
    pbVar5 = &DAT_0000c05b + uVar9 * 4;
  }
  *pbVar6 = *pbVar5;
  do {
    uVar7 = uVar7 << 1;
    *(short *)(param_1 + 0x4c) = (short)uVar7;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
    cVar1 = *(char *)(param_1 + 0x4e) + -1;
    *(char *)(param_1 + 0x4e) = cVar1;
    if (cVar1 == '\0') {
      uVar3 = _byteout(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar7 = (uint)*(ushort *)(param_1 + 0x4c);
    }
  } while (-1 < (short)uVar7);
  return 0;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_encode_iaid @ 00004508 */

undefined8 _arithmetic_encoder_encode_iaid(undefined8 *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_1[0xc] == 0) {
    iVar2 = 1 << (ulong)(param_2 & 0x1f);
    lVar4 = (*(code *)param_1[1])(*param_1,iVar2);
    param_1[0xc] = lVar4;
    if (lVar4 == 0) {
      return 4;
    }
    pvVar5 = (void *)(*(code *)param_1[4])(*param_1,lVar4);
    param_1[0xb] = pvVar5;
    _bzero(pvVar5,(long)iVar2);
  }
  if (0 < (int)param_2) {
    uVar12 = 0;
    param_3 = param_3 << (ulong)(-param_2 & 0x1f);
    uVar7 = (uint)*(ushort *)((long)param_1 + 0x4c);
    uVar13 = 1;
    do {
      uVar9 = (ulong)(uVar13 & ~(-1 << (ulong)(param_2 + 1 & 0x1f)));
      uVar10 = (ulong)*(byte *)(param_1[0xb] + uVar9);
      uVar1 = *(ushort *)(&_ctbl + uVar10 * 4);
      uVar7 = uVar7 - uVar1;
      *(short *)((long)param_1 + 0x4c) = (short)uVar7;
      uVar11 = (uint)uVar1;
      if ((uint)(0x2e < uVar10) == -(param_3 >> 0x1f)) {
        if (-1 < (short)uVar7) {
          if ((uVar7 & 0xffff) < uVar11) {
            *(ushort *)((long)param_1 + 0x4c) = uVar1;
          }
          else {
            *(uint *)(param_1 + 9) = *(int *)(param_1 + 9) + uVar11;
          }
          puVar8 = &DAT_0000c05a + uVar10 * 4;
          goto LAB_00004658;
        }
        *(uint *)(param_1 + 9) = *(int *)(param_1 + 9) + uVar11;
      }
      else {
        if ((uVar7 & 0xffff) < (uint)uVar1) {
          *(uint *)(param_1 + 9) = *(int *)(param_1 + 9) + uVar11;
        }
        else {
          *(ushort *)((long)param_1 + 0x4c) = uVar1;
        }
        puVar8 = &DAT_0000c05b + uVar10 * 4;
LAB_00004658:
        *(undefined *)(param_1[0xb] + uVar9) = *puVar8;
        uVar7 = (uint)*(ushort *)((long)param_1 + 0x4c);
        do {
          uVar7 = uVar7 << 1;
          *(short *)((long)param_1 + 0x4c) = (short)uVar7;
          *(int *)(param_1 + 9) = *(int *)(param_1 + 9) << 1;
          cVar3 = *(char *)((long)param_1 + 0x4e) + -1;
          *(char *)((long)param_1 + 0x4e) = cVar3;
          if (cVar3 == '\0') {
            uVar6 = _byteout(param_1);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            uVar7 = (uint)*(ushort *)((long)param_1 + 0x4c);
          }
        } while (-1 < (short)uVar7);
      }
      uVar13 = -(param_3 >> 0x1f) | uVar13 << 1;
      param_3 = param_3 << 1;
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_2);
  }
  return 0;
}



/* ============================================================ */
/* Function: _arithmetic_encoder_encode_bw_image @ 000046d0 */

undefined8 _arithmetic_encoder_encode_bw_image(long param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  undefined8 uVar8;
  ushort uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  
  iVar16 = param_3 + 0x3e;
  if (-1 < (int)(param_3 + 0x1f)) {
    iVar16 = param_3 + 0x1f;
  }
  if (0 < (int)param_4) {
    uVar17 = 0;
    uVar1 = iVar16 >> 5;
    do {
      iVar16 = (int)uVar17;
      if (uVar17 < 2) {
        if (uVar17 != 0) {
          uVar10 = 0;
          goto LAB_00004748;
        }
        bVar7 = 0;
        uVar10 = 0;
        uVar12 = 0;
      }
      else {
        uVar10 = *(uint *)(param_2 + (ulong)((iVar16 + -2) * uVar1) * 4);
LAB_00004748:
        uVar12 = *(uint *)(param_2 + (ulong)((iVar16 + -1) * uVar1) * 4);
        bVar7 = 1;
      }
      if (0 < (int)param_3) {
        uVar21 = 0;
        uVar15 = 0;
        uVar18 = uVar12 << 4;
        uVar19 = uVar10 << 3;
        uVar12 = uVar12 >> 0x1c;
        iVar20 = *(int *)(param_2 + (ulong)(uVar1 * iVar16) * 4);
        uVar10 = uVar10 >> 0x1d;
        uVar9 = *(ushort *)(param_1 + 0x4c);
        do {
          iVar6 = iVar20 >> 0x1f;
          uVar14 = (ulong)(byte)(&DAT_00001a68)
                                [param_1 + (ulong)(uVar12 << 4 | uVar10 << 0xb | uVar15)];
          uVar2 = *(ushort *)(&_ctbl + uVar14 * 4);
          uVar9 = uVar9 - uVar2;
          *(ushort *)(param_1 + 0x4c) = uVar9;
          uVar13 = (uint)uVar2;
          if ((uint)(0x2e < uVar14) == -iVar6) {
            if (-1 < (short)uVar9) {
              if (uVar9 < uVar2) {
                *(ushort *)(param_1 + 0x4c) = uVar2;
                uVar9 = uVar2;
              }
              else {
                *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar13;
              }
              pbVar11 = &DAT_0000c05a + uVar14 * 4;
              goto LAB_00004944;
            }
            *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar13;
          }
          else {
            if (uVar9 < uVar2) {
              *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar13;
            }
            else {
              *(ushort *)(param_1 + 0x4c) = uVar2;
              uVar9 = uVar2;
            }
            pbVar11 = &DAT_0000c05b + uVar14 * 4;
LAB_00004944:
            (&DAT_00001a68)[param_1 + (ulong)(uVar12 << 4 | uVar10 << 0xb | uVar15)] = *pbVar11;
            do {
              uVar9 = uVar9 << 1;
              *(ushort *)(param_1 + 0x4c) = uVar9;
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
              cVar5 = *(char *)(param_1 + 0x4e) + -1;
              *(char *)(param_1 + 0x4e) = cVar5;
              if (cVar5 == '\0') {
                uVar8 = _byteout(param_1);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
                uVar9 = *(ushort *)(param_1 + 0x4c);
              }
            } while (-1 < (short)uVar9);
          }
          uVar13 = uVar21 & 0x1f;
          uVar3 = uVar19 >> 0x1f;
          uVar4 = uVar18 >> 0x1f;
          if ((uVar17 < 2) || (uVar13 != 0x1c)) {
            uVar19 = uVar19 << 1;
            if (!(bool)(bVar7 ^ 1) && uVar13 == 0x1b) {
              uVar18 = (uVar21 >> 5) + 1;
              if (uVar18 < uVar1) {
                uVar18 = *(uint *)(param_2 + (ulong)(uVar18 + (iVar16 + -1) * uVar1) * 4);
              }
              else {
                uVar18 = 0;
              }
              goto LAB_0000499c;
            }
            uVar18 = uVar18 << 1;
            if (uVar13 != 0x1f) goto LAB_0000499c;
            uVar13 = (uVar21 >> 5) + 1;
            if (uVar13 < uVar1) {
              iVar20 = *(int *)(param_2 + (ulong)(uVar13 + uVar1 * iVar16) * 4);
            }
            else {
              iVar20 = 0;
            }
          }
          else {
            uVar19 = (uVar21 >> 5) + 1;
            if (uVar19 < uVar1) {
              uVar19 = *(uint *)(param_2 + (ulong)(uVar19 + (iVar16 + -2) * uVar1) * 4);
              uVar18 = uVar18 << 1;
            }
            else {
              uVar19 = 0;
              uVar18 = uVar18 << 1;
            }
LAB_0000499c:
            iVar20 = iVar20 << 1;
          }
          uVar10 = uVar3 | (uVar10 & 0xf) << 1;
          uVar12 = uVar4 | (uVar12 & 0x3f) << 1;
          uVar15 = -iVar6 | (uVar15 & 7) << 1;
          uVar21 = uVar21 + 1;
        } while (uVar21 != param_3);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != param_4);
  }
  return 0;
}



/* ============================================================ */
/* Function: _classifier_init @ 00004a28 */

long * _classifier_init(long *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar1 = (*(code *)param_3[0xc])(param_1[6],param_1[7],param_1[8]);
  if (lVar1 != 0) {
    lVar2 = (*(code *)param_1[1])(*param_1,0x68);
    if (((((lVar2 != 0) && (*param_3 != 0)) && (param_3[1] != 0)) &&
        ((((param_3[2] != 0 && (param_3[3] != 0)) &&
          ((param_3[4] != 0 && ((param_3[5] != 0 && (param_3[6] != 0)))))) && (param_3[7] != 0))))
       && ((((param_3[8] != 0 && (param_3[9] != 0)) && (param_3[10] != 0)) &&
           ((param_3[0xb] != 0 && (param_3[0xc] != 0)))))) {
      plVar3 = (long *)(*(code *)param_1[4])(*param_1,lVar2);
      plVar3[1] = 0;
      *plVar3 = 0;
      plVar3[3] = 0;
      plVar3[2] = 0;
      plVar3[5] = 0;
      plVar3[4] = 0;
      plVar3[7] = 0;
      plVar3[6] = 0;
      plVar3[9] = 0;
      plVar3[8] = 0;
      plVar3[0xb] = 0;
      plVar3[10] = 0;
      plVar3[0xc] = 0;
      *plVar3 = lVar2;
      plVar3[1] = lVar1;
      lVar2 = *param_1;
      plVar3[3] = param_1[1];
      plVar3[2] = lVar2;
      lVar2 = param_1[8];
      lVar8 = param_1[5];
      lVar7 = param_1[4];
      lVar5 = param_1[7];
      lVar4 = param_1[6];
      lVar6 = param_1[2];
      plVar3[5] = param_1[3];
      plVar3[4] = lVar6;
      plVar3[7] = lVar8;
      plVar3[6] = lVar7;
      plVar3[9] = lVar5;
      plVar3[8] = lVar4;
      plVar3[10] = lVar2;
      *(undefined1 *)(plVar3 + 0xb) = 1;
      plVar3[0xc] = (long)param_3;
      (*(code *)param_3[10])(lVar1,1);
      (**(code **)(plVar3[0xc] + 0x78))(lVar1,1);
      (**(code **)(plVar3[0xc] + 0x80))(lVar1,param_2);
      return plVar3;
    }
    (*(code *)param_3[0xb])(lVar1);
  }
  return (long *)0x0;
}



/* ============================================================ */
/* Function: _classifier_destroy @ 00004b98 */

void _classifier_destroy(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  (**(code **)(puVar1[0xc] + 0x58))(puVar1[1]);
  (*(code *)puVar1[4])(puVar1[2],*puVar1);
  *param_1 = 0;
  return;
}



/* ============================================================ */
/* Function: _classifier_process_image @ 00004bdc */

undefined8
_classifier_process_image
          (long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,ulong param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  uVar10 = *(undefined8 *)(param_1 + 8);
  uVar11 = 0x96;
  if ((int)param_7 != 0) {
    uVar11 = (uint)(param_7 >> 1) & 0x7fffffff;
  }
  (**(code **)(*(long *)(param_1 + 0x60) + 0x40))(uVar10,uVar11);
  (**(code **)(*(long *)(param_1 + 0x60) + 0x48))(uVar10,5);
  lVar2 = param_1 + 0x10;
  uVar7 = _encoder_image_create(lVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  iVar6 = (**(code **)(*(long *)(param_1 + 0x60) + 8))
                    (uVar10,*(undefined8 *)(param_3 + 0x10),param_4,param_5,
                     *(undefined4 *)(param_3 + 8));
  if (iVar6 < 0) {
    _encoder_image_destroy(lVar2,param_3);
    return 3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    _encoder_image_destroy(lVar2,param_3);
  }
  else {
    iVar6 = (int)param_6 * (int)param_4;
    if (iVar6 != 0) {
      pcVar9 = *(char **)(param_3 + 0x10);
      do {
        iVar6 = iVar6 + -1;
        cVar3 = *pcVar9;
        if (iVar6 == 0) break;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 == '\0');
      if (cVar3 != '\0') goto LAB_00004d34;
    }
    _encoder_image_destroy(lVar2,param_3);
  }
LAB_00004d34:
  (**(code **)(*(long *)(param_1 + 0x60) + 0x68))(uVar10,&local_64);
  iVar6 = local_64;
  (**(code **)(*(long *)(param_1 + 0x60) + 0x70))(uVar10,&local_64);
  uVar7 = _symbol_table_allocate(param_2,iVar6,local_64);
  if ((int)uVar7 == 0) {
    *(undefined4 *)(param_2 + 0x78) = 0;
    uVar7 = (**(code **)(*(long *)(param_1 + 0x60) + 0x20))(uVar10);
    if ((int)uVar7 < 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      do {
        (**(code **)(*(long *)(param_1 + 0x60) + 0x38))(uVar10,uVar7,&local_6c,&local_68);
        if (local_6c < 1 || local_68 < 1) {
          return 6;
        }
        iVar1 = local_68 + 0x3e;
        if (-1 < local_68 + 0x1f) {
          iVar1 = local_68 + 0x1f;
        }
        uVar11 = uVar11 + local_6c * (iVar1 >> 5) * 4;
        uVar7 = (**(code **)(*(long *)(param_1 + 0x60) + 0x28))(uVar10,uVar7);
      } while (-1 < (int)uVar7);
    }
    uVar7 = _symbol_table_allocate_bitmap_buffer(param_2,uVar11);
    if ((int)uVar7 == 0) {
      puVar12 = *(undefined4 **)(param_2 + 0x50);
      uVar7 = (**(code **)(*(long *)(param_1 + 0x60) + 0x20))(uVar10);
      if (-1 < (int)uVar7) {
        uVar13 = 0;
        iVar1 = iVar6 + 1;
        do {
          iVar6 = iVar6 + -1;
          *puVar12 = (int)uVar7;
          (**(code **)(*(long *)(param_1 + 0x60) + 0x38))(uVar10,uVar7,&local_6c,&local_68);
          puVar12[1] = local_6c;
          puVar12[2] = local_68;
          puVar12[3] = iVar1;
          iVar4 = local_68 + 0x3e;
          if (-1 < local_68 + 0x1f) {
            iVar4 = local_68 + 0x1f;
          }
          iVar4 = (iVar4 >> 5) * 4;
          uVar5 = iVar4 * local_6c;
          (*(code *)**(undefined8 **)(param_1 + 0x60))
                    (uVar10,uVar7,0,0,*(long *)(param_2 + 0x70) + (ulong)uVar13,local_6c,local_68,
                     iVar4);
          _encoder_image_swap_endian_bytes_ext
                    (local_6c,local_68,iVar4,*(long *)(param_2 + 0x70) + (ulong)uVar13);
          puVar12[4] = uVar13;
          puVar12[5] = uVar5;
          if ((uVar5 == 0) || ((iVar6 != 0 && (uVar11 <= uVar5)))) {
            return 6;
          }
          uVar11 = uVar11 - uVar5;
          uVar13 = uVar5 + uVar13;
          uVar7 = (**(code **)(*(long *)(param_1 + 0x60) + 0x28))(uVar10,uVar7);
          puVar12 = puVar12 + 6;
        } while (-1 < (int)uVar7);
      }
      puVar12 = *(undefined4 **)(param_2 + 0x58);
      uVar8 = (**(code **)(*(long *)(param_1 + 0x60) + 0x20))(uVar10);
      if ((int)uVar8 < 0) {
        uVar7 = 0;
      }
      else {
        do {
          uVar7 = (**(code **)(*(long *)(param_1 + 0x60) + 0x30))(uVar10,uVar8);
          (**(code **)(*(long *)(param_1 + 0x60) + 0x38))(uVar10,uVar8,&local_6c,&local_68);
          iVar6 = (int)uVar7;
          while (iVar6 != -1) {
            (**(code **)(*(long *)(param_1 + 0x60) + 0x18))(uVar10,uVar7,&local_70,&local_74);
            if ((int)(local_74 | local_70) < 0) {
              uVar7 = 6;
              goto LAB_00005000;
            }
            *puVar12 = (int)uVar7;
            puVar12[1] = (int)uVar8;
            puVar12[2] = local_70;
            puVar12[3] = local_6c + local_74 + -1;
            uVar7 = (**(code **)(*(long *)(param_1 + 0x60) + 0x10))(uVar10,uVar7);
            puVar12 = puVar12 + 4;
            iVar6 = (int)uVar7;
          }
          uVar7 = 0;
LAB_00005000:
          uVar8 = (**(code **)(*(long *)(param_1 + 0x60) + 0x28))(uVar10,uVar8);
        } while (((int)uVar7 == 0) && (-1 < (int)uVar8));
      }
    }
  }
  return uVar7;
}



/* ============================================================ */
/* Function: _encoder_encode_generic_mode @ 0000502c */

undefined8
_encoder_encode_generic_mode
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,int param_8,long *param_9,
          int *param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_11bb0 [40];
  undefined1 auStack_11b88 [40];
  undefined1 auStack_11b60 [40];
  undefined1 auStack_11b38 [40];
  undefined1 auStack_11b10 [16];
  undefined8 uStack_11b00;
  undefined1 auStack_11af0 [72336];
  
  auVar10 = (*(code *)PTR____chkstk_darwin_00008000)();
  uVar8 = auVar10._8_8_;
  puVar5 = auVar10._0_8_;
  lVar9 = *(long *)PTR____stack_chk_guard_00008008;
  uVar6 = _encoder_image_create(puVar5,auStack_11b10,uVar8,param_3,param_4,param_5,param_6,param_7);
  if ((int)uVar6 == 0) {
    _encoder_image_swap_endian_bytes(auStack_11b10);
    uVar6 = _arithmetic_encoder_initialize(auStack_11af0,puVar5);
    if ((int)uVar6 == 0) {
      uVar6 = _arithmetic_encoder_encode_bw_image(auStack_11af0,uStack_11b00,param_3,uVar8);
      _encoder_image_destroy(puVar5,auStack_11b10);
      if (((int)uVar6 == 0) && (uVar6 = _arithmetic_encoder_flush(auStack_11af0), (int)uVar6 == 0))
      {
        iVar1 = _arithmetic_encoder_get_encoded_data_size(auStack_11af0);
        _jbig2_segment_initialize(auStack_11b38,0,0x30,1,0x13,0);
        if (param_8 == 0) {
          _jbig2_segment_initialize(auStack_11b88,0,0x31,0,0,0);
          _jbig2_segment_initialize(auStack_11bb0,0,0x33,0,0,0);
          _jbig2_segment_initialize(auStack_11b60,1,0x26,1,iVar1 + 0x1a,0);
          iVar2 = _jbig2_segment_get_size(auStack_11b38);
          iVar3 = _jbig2_segment_get_size(auStack_11b60);
          *param_10 = iVar1 + iVar2 + iVar3 + 0x2d;
          iVar2 = _jbig2_segment_get_size(auStack_11b88);
          iVar3 = _jbig2_segment_get_size(auStack_11bb0);
          iVar2 = iVar2 + iVar3 + *param_10 + 0xd;
        }
        else {
          _jbig2_segment_initialize(auStack_11b60,1,0x26,1,iVar1 + 0x1a,0);
          iVar2 = _jbig2_segment_get_size(auStack_11b38);
          iVar3 = _jbig2_segment_get_size(auStack_11b60);
          iVar2 = iVar1 + iVar2 + iVar3 + 0x2d;
        }
        *param_10 = iVar2;
        if (*param_9 == 0) {
          lVar7 = (*(code *)puVar5[1])(*puVar5,iVar2);
        }
        else {
          lVar7 = (*(code *)puVar5[3])(*puVar5);
        }
        *param_9 = lVar7;
        if (lVar7 == 0) {
          _arithmetic_encoder_destroy(auStack_11af0,0);
          uVar6 = 4;
        }
        else {
          lVar7 = (*(code *)puVar5[4])(*puVar5);
          if (param_8 == 0) {
            uVar4 = _jbig2_file_header_write(lVar7,1);
          }
          else {
            uVar4 = 0;
          }
          iVar2 = _jbig2_segment_write(lVar7 + (ulong)uVar4,auStack_11b38);
          iVar3 = _jbig2_file_pageinfo_write
                            (lVar7 + (ulong)(iVar2 + uVar4),param_3,uVar8,param_5,param_5,1);
          uVar4 = iVar2 + uVar4 + iVar3;
          iVar2 = _jbig2_segment_write(lVar7 + (ulong)uVar4,auStack_11b60);
          uVar4 = uVar4 + iVar2;
          iVar2 = _jbig2_file_generic_region_write(lVar7 + (ulong)uVar4,param_3,uVar8,0);
          uVar4 = uVar4 + iVar2;
          _arithmetic_encoder_get_encoded_data(auStack_11af0,lVar7 + (ulong)uVar4);
          if (param_8 == 0) {
            uVar4 = uVar4 + iVar1;
            iVar1 = _jbig2_segment_write(lVar7 + (ulong)uVar4,auStack_11b88);
            _jbig2_segment_write(lVar7 + (ulong)(iVar1 + uVar4),auStack_11bb0);
          }
          (*(code *)puVar5[5])(*puVar5,*param_9);
          _arithmetic_encoder_destroy(auStack_11af0);
          uVar6 = 0;
        }
      }
    }
    else {
      _encoder_image_destroy(puVar5,auStack_11b10);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00008008 == lVar9) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _encoder_encode_symbol_mode @ 00005378 */

undefined8
_encoder_encode_symbol_mode
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,int param_8,undefined4 param_9,
          long *param_10,uint *param_11,undefined8 param_12)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70 [2];
  
  local_118 = 0;
  uVar4 = _symbol_table_initialize(auStack_f0,param_1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  uStack_100 = 0;
  local_70[0] = _classifier_init(param_1,param_9,param_12);
  if (local_70[0] == 0) goto LAB_0000552c;
  uVar4 = _classifier_process_image
                    (local_70[0],auStack_f0,&local_110,param_2,param_3,param_4,param_5,param_6,
                     param_7);
  _classifier_destroy(local_70);
  if ((int)uVar4 != 0) goto LAB_00005424;
  *param_11 = 0;
  lVar6 = *param_10;
  if (param_8 == 0) {
    if (lVar6 == 0) {
      lVar6 = (*(code *)param_1[1])(*param_1,0xd);
    }
    else {
      lVar6 = (*(code *)param_1[3])(*param_1,lVar6,0xd);
    }
    *param_10 = lVar6;
    if (lVar6 == 0) {
LAB_00005520:
      _encoder_image_destroy(param_1,&local_110);
LAB_0000552c:
      _symbol_table_free(auStack_f0);
      return 4;
    }
    lVar6 = (*(code *)param_1[4])(*param_1,lVar6);
    bVar3 = true;
    _jbig2_file_header_write(lVar6 + (ulong)*param_11,1);
    (*(code *)param_1[5])(*param_1,*param_10);
    uVar8 = *param_11 + 0xd;
  }
  else {
    if (lVar6 == 0) {
      lVar6 = (*(code *)param_1[1])(*param_1,0x12);
      *param_10 = lVar6;
    }
    else {
      lVar6 = (*(code *)param_1[3])(*param_1,lVar6,0x12);
      *param_10 = lVar6;
    }
    if (lVar6 == 0) goto LAB_00005520;
    bVar3 = false;
    uVar8 = 0x12;
  }
  *param_11 = uVar8;
  uVar4 = _encoder_output_symbol_table
                    (param_1,auStack_f0,(long)&local_118 + 4,&local_118,param_10,param_11);
  if ((int)uVar4 == 0) {
    uVar1 = *param_11;
    uVar4 = _encoder_output_page
                      (param_1,auStack_f0,(long)&local_118 + 4,local_118 & 0xffffffff,param_3,
                       param_2,param_5,param_10,param_11);
    _symbol_table_free(auStack_f0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (local_f8 != 0) {
      uVar4 = _encoder_output_generic_region
                        (param_1,(long)&local_118 + 4,&local_110,param_10,param_11);
      _encoder_image_destroy(param_1,&local_110);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    uVar2 = *param_11;
    if (bVar3) {
      uVar4 = _encoder_output_file_footer(param_1,(long)&local_118 + 4,param_10,param_11);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (param_8 == 0) {
        return uVar4;
      }
    }
    puVar5 = (undefined2 *)(*(code *)param_1[4])(*param_1,*param_10);
    *puVar5 = 0x4241;
    *(undefined8 *)(puVar5 + 1) = 0x12;
    uVar7 = (ulong)(uVar1 - uVar8);
    *(ulong *)(puVar5 + 3) = uVar7;
    *(ulong *)(puVar5 + 5) = uVar7 + 0x12;
    *(ulong *)(puVar5 + 7) = (ulong)(uVar2 - uVar1);
    (*(code *)param_1[5])(*param_1,*param_10);
    return 0;
  }
LAB_00005424:
  _encoder_image_destroy(param_1,&local_110);
  _symbol_table_free(auStack_f0);
  return uVar4;
}



/* ============================================================ */
/* Function: _encoder_output_file_header @ 00005654 */

undefined8
_encoder_output_file_header(undefined8 *param_1,undefined8 param_2,long *param_3,uint *param_4)

{
  long lVar1;
  
  if (*param_3 == 0) {
    lVar1 = (*(code *)param_1[1])(*param_1,*param_4 + 0xd);
    *param_3 = lVar1;
  }
  else {
    lVar1 = (*(code *)param_1[3])(*param_1,*param_3,*param_4 + 0xd);
    *param_3 = lVar1;
  }
  if (lVar1 != 0) {
    lVar1 = (*(code *)param_1[4])(*param_1,lVar1);
    _jbig2_file_header_write(lVar1 + (ulong)*param_4,1);
    (*(code *)param_1[5])(*param_1,*param_3);
    *param_4 = *param_4 + 0xd;
    return 0;
  }
  return 4;
}



/* ============================================================ */
/* Function: _encoder_output_symbol_table @ 00005714 */

undefined8
_encoder_output_symbol_table
          (undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,long *param_5,
          uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_11b08 [40];
  undefined1 auStack_11ae0 [72336];
  
  auVar8 = (*(code *)PTR____chkstk_darwin_00008000)();
  puVar4 = auVar8._0_8_;
  lVar7 = *(long *)PTR____stack_chk_guard_00008008;
  uVar5 = _encoder_encode_symbols(puVar4,auVar8._8_8_,auStack_11ae0);
  if ((int)uVar5 == 0) {
    iVar1 = _arithmetic_encoder_get_encoded_data_size(auStack_11ae0);
    *param_4 = *param_3;
    iVar2 = *param_3;
    *param_3 = iVar2 + 1;
    _jbig2_segment_initialize(auStack_11b08,iVar2,0,0,iVar1 + 0x12,1);
    iVar2 = _jbig2_segment_get_size(auStack_11b08);
    iVar2 = iVar1 + 0x12 + iVar2;
    if (*param_5 == 0) {
      lVar6 = (*(code *)puVar4[1])(*puVar4,*param_6 + iVar2);
      *param_5 = lVar6;
    }
    else {
      lVar6 = (*(code *)puVar4[3])(*puVar4,*param_5,*param_6 + iVar2);
      *param_5 = lVar6;
    }
    if (lVar6 == 0) {
      _arithmetic_encoder_destroy(auStack_11ae0,0);
      uVar5 = 4;
    }
    else {
      lVar6 = (*(code *)puVar4[4])(*puVar4);
      lVar6 = lVar6 + (ulong)*param_6;
      uVar3 = _jbig2_segment_write(lVar6,auStack_11b08);
      iVar1 = _jbig2_file_symbol_table_write
                        (lVar6 + (ulong)uVar3,*(undefined4 *)(auVar8._8_8_ + 0x48));
      _arithmetic_encoder_get_encoded_data(auStack_11ae0,lVar6 + (ulong)(iVar1 + uVar3));
      (*(code *)puVar4[5])(*puVar4,*param_5);
      _arithmetic_encoder_destroy(auStack_11ae0);
      uVar5 = 0;
      *param_6 = *param_6 + iVar2;
    }
  }
  else {
    _arithmetic_encoder_destroy(auStack_11ae0);
  }
  if (*(long *)PTR____stack_chk_guard_00008008 != lVar7) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}



/* ============================================================ */
/* Function: _encoder_output_page @ 000058d0 */

undefined8
_encoder_output_page
          (undefined8 param_1,undefined8 param_2,int *param_3,undefined4 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,long *param_8,uint *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_11b50 [20];
  int iStack_11b3c;
  undefined1 auStack_11b28 [40];
  undefined4 auStack_11b00 [2];
  undefined1 auStack_11af8 [72344];
  
  auVar10 = (*(code *)PTR____chkstk_darwin_00008000)();
  lVar8 = auVar10._8_8_;
  puVar5 = auVar10._0_8_;
  lVar9 = *(long *)PTR____stack_chk_guard_00008008;
  uVar6 = _encoder_encode_components(puVar5,lVar8,auStack_11af8,*(undefined4 *)(lVar8 + 0x78));
  if ((int)uVar6 == 0) {
    iVar1 = _arithmetic_encoder_get_encoded_data_size(auStack_11af8);
    iVar2 = *param_3;
    *param_3 = iVar2 + 1;
    _jbig2_segment_initialize(auStack_11b28,iVar2,0x30,1,0x13,0);
    iVar2 = *param_3;
    *param_3 = iVar2 + 1;
    auStack_11b00[0] = param_4;
    _jbig2_segment_initialize_ext(auStack_11b50,iVar2,6,1,iVar1 + 0x17,2,auStack_11b00,1);
    iStack_11b3c = iVar1 + 0x17;
    iVar2 = _jbig2_segment_get_size(auStack_11b28);
    iVar3 = _jbig2_segment_get_size(auStack_11b50);
    iVar2 = iVar1 + iVar2 + iVar3 + 0x2a;
    if (*param_8 == 0) {
      lVar7 = (*(code *)puVar5[1])(*puVar5,*param_9 + iVar2);
      *param_8 = lVar7;
    }
    else {
      lVar7 = (*(code *)puVar5[3])(*puVar5,*param_8,*param_9 + iVar2);
      *param_8 = lVar7;
    }
    if (lVar7 == 0) {
      _arithmetic_encoder_destroy(auStack_11af8,0);
      uVar6 = 4;
    }
    else {
      lVar7 = (*(code *)puVar5[4])(*puVar5);
      lVar7 = lVar7 + (ulong)*param_9;
      uVar4 = _jbig2_segment_write(lVar7,auStack_11b28);
      iVar1 = _jbig2_file_pageinfo_write(lVar7 + (ulong)uVar4,param_5,param_6,param_7,param_7,0);
      iVar3 = _jbig2_segment_write(lVar7 + (ulong)(iVar1 + uVar4),auStack_11b50);
      uVar4 = iVar1 + uVar4 + iVar3;
      iVar1 = _jbig2_file_text_region_write(lVar7 + (ulong)uVar4,param_5,param_6,0);
      uVar4 = uVar4 + iVar1;
      iVar1 = _jbig2_file_text_region_syminsts_write
                        (lVar7 + (ulong)uVar4,*(undefined4 *)(lVar8 + 0x4c));
      _arithmetic_encoder_get_encoded_data(auStack_11af8,lVar7 + (ulong)(iVar1 + uVar4));
      (*(code *)puVar5[5])(*puVar5,*param_8);
      _arithmetic_encoder_destroy(auStack_11af8);
      uVar6 = 0;
      *param_9 = *param_9 + iVar2;
    }
  }
  else {
    _arithmetic_encoder_destroy(auStack_11af8);
  }
  if (*(long *)PTR____stack_chk_guard_00008008 != lVar9) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}



/* ============================================================ */
/* Function: _encoder_output_generic_region @ 00005b38 */

void _encoder_output_generic_region
               (undefined8 param_1,undefined8 param_2,undefined4 *param_3,long *param_4,
               uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_11b08 [40];
  undefined1 auStack_11ae0 [72336];
  
  auVar8 = (*(code *)PTR____chkstk_darwin_00008000)();
  puVar4 = auVar8._0_8_;
  lVar7 = *(long *)PTR____stack_chk_guard_00008008;
  _encoder_image_swap_endian_bytes(param_3);
  uVar5 = _arithmetic_encoder_initialize(auStack_11ae0,puVar4);
  if ((((int)uVar5 == 0) &&
      (uVar5 = _arithmetic_encoder_encode_bw_image
                         (auStack_11ae0,*(undefined8 *)(param_3 + 4),param_3[1],*param_3),
      (int)uVar5 == 0)) && (uVar5 = _arithmetic_encoder_flush(auStack_11ae0), (int)uVar5 == 0)) {
    iVar1 = _arithmetic_encoder_get_encoded_data_size(auStack_11ae0);
    iVar2 = *auVar8._8_8_;
    *auVar8._8_8_ = iVar2 + 1;
    _jbig2_segment_initialize(auStack_11b08,iVar2,0x26,1,iVar1 + 0x1a,0);
    iVar2 = _jbig2_segment_get_size(auStack_11b08);
    iVar2 = iVar1 + 0x1a + iVar2;
    if (*param_4 == 0) {
      lVar6 = (*(code *)puVar4[1])(*puVar4,*param_5 + iVar2);
      *param_4 = lVar6;
    }
    else {
      lVar6 = (*(code *)puVar4[3])(*puVar4,*param_4,*param_5 + iVar2);
      *param_4 = lVar6;
    }
    if (lVar6 == 0) {
      _arithmetic_encoder_destroy(auStack_11ae0,0);
      uVar5 = 4;
    }
    else {
      lVar6 = (*(code *)puVar4[4])(*puVar4);
      lVar6 = lVar6 + (ulong)*param_5;
      uVar3 = _jbig2_segment_write(lVar6,auStack_11b08);
      iVar1 = _jbig2_file_generic_region_write(lVar6 + (ulong)uVar3,param_3[1],*param_3,0);
      _arithmetic_encoder_get_encoded_data(auStack_11ae0,lVar6 + (ulong)(iVar1 + uVar3));
      (*(code *)puVar4[5])(*puVar4,*param_4);
      _arithmetic_encoder_destroy(auStack_11ae0);
      uVar5 = 0;
      *param_5 = *param_5 + iVar2;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00008008 != lVar7) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar5);
  }
  return;
}



/* ============================================================ */
/* Function: _encoder_output_file_footer @ 00005d00 */

undefined8 _encoder_output_file_footer(undefined8 *param_1,int *param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auStack_90 [40];
  undefined1 auStack_68 [40];
  
  iVar3 = *param_2;
  *param_2 = iVar3 + 1;
  _jbig2_segment_initialize(auStack_68,iVar3,0x31,1,0,0);
  iVar3 = *param_2;
  *param_2 = iVar3 + 1;
  _jbig2_segment_initialize(auStack_90,iVar3,0x33,0,0,0);
  iVar2 = _jbig2_segment_get_size(auStack_68);
  iVar3 = _jbig2_segment_get_size(auStack_90);
  iVar3 = iVar3 + iVar2;
  if (*param_3 == 0) {
    lVar4 = (*(code *)param_1[1])(*param_1,*param_4 + iVar3);
    *param_3 = lVar4;
  }
  else {
    lVar4 = (*(code *)param_1[3])(*param_1,*param_3,*param_4 + iVar3);
    *param_3 = lVar4;
  }
  if (lVar4 == 0) {
    uVar6 = 4;
  }
  else {
    lVar4 = (*(code *)param_1[4])(*param_1,lVar4);
    uVar1 = *param_4;
    uVar5 = _jbig2_segment_write(lVar4 + (ulong)uVar1,auStack_68);
    _jbig2_segment_write(lVar4 + (ulong)uVar1 + (uVar5 & 0xffffffff),auStack_90);
    (*(code *)param_1[5])(*param_1,*param_3);
    uVar6 = 0;
    *param_4 = *param_4 + iVar3;
  }
  return uVar6;
}



/* ============================================================ */
/* Function: _encoder_log2up @ 00005e38 */

int _encoder_log2up(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  
  uVar4 = CONCAT13(POPCOUNT((char)((uint)param_1 >> 0x18)),
                   CONCAT12(POPCOUNT((char)((uint)param_1 >> 0x10)),
                            CONCAT11(POPCOUNT((char)((uint)param_1 >> 8)),POPCOUNT((char)param_1))))
  ;
  uVar3 = NEON_uaddlv((ulong)uVar4,1);
  iVar1 = -1;
  do {
    iVar2 = iVar1;
    param_1 = param_1 >> 1;
    iVar1 = iVar2 + 1;
  } while (param_1 != 0);
  if (1 < (uint)CONCAT42(uVar4 >> 0x10,uVar3)) {
    iVar1 = iVar2 + 2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _encoder_encode_symbols @ 00005e68 */

void _encoder_encode_symbols(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  ulong uVar14;
  ulong uVar13;
  
  iVar7 = *(int *)(param_2 + 0x78);
  uVar1 = *(uint *)(param_2 + 0x48);
  _symbol_table_normalize(param_2);
  iVar5 = _arithmetic_encoder_initialize(param_3,param_1);
  if (iVar5 == 0) {
    uVar13 = 0;
    iVar5 = 0;
    while( true ) {
      uVar12 = (uint)uVar13;
      iVar6 = uVar1 - uVar12;
      if (uVar1 < uVar12 || iVar6 == 0) break;
      lVar9 = *(long *)(param_2 + 0x50);
      iVar2 = *(int *)(lVar9 + uVar13 * 0x18 + 4);
      iVar4 = iVar2 + iVar7 * -2;
      if ((uVar12 + 1 < uVar1) && (iVar2 == *(int *)(lVar9 + uVar13 * 0x18 + 0x1c))) {
        iVar8 = 0;
        piVar10 = (int *)(lVar9 + uVar13 * 0x18 + 0x34);
        do {
          uVar14 = (ulong)uVar1;
          if ((2 - uVar1) + uVar12 == iVar8) goto LAB_00005f84;
          iVar3 = *piVar10;
          iVar8 = iVar8 + -1;
          piVar10 = piVar10 + 6;
        } while (iVar2 == iVar3);
        iVar6 = 1 - iVar8;
        uVar14 = (ulong)((uVar12 - iVar8) + 1);
      }
      else {
        iVar6 = 1;
        uVar14 = (ulong)(uVar12 + 1);
      }
LAB_00005f84:
      iVar5 = _arithmetic_encoder_encoder_int(param_3,1,iVar4 - iVar5);
      if (iVar5 != 0) {
        return;
      }
      if (iVar6 != 0) {
        puVar11 = (uint *)(*(long *)(param_2 + 0x50) + uVar13 * 0x18 + 0x10);
        iVar5 = 0;
        do {
          iVar2 = puVar11[-2] + iVar7 * -2;
          iVar5 = _arithmetic_encoder_encoder_int(param_3,4,iVar2 - iVar5);
          if (iVar5 != 0) {
            return;
          }
          iVar5 = _arithmetic_encoder_encode_bw_image
                            (param_3,*(long *)(param_2 + 0x70) + (ulong)*puVar11,iVar2,iVar4);
          if (iVar5 != 0) {
            return;
          }
          puVar11 = puVar11 + 6;
          iVar6 = iVar6 + -1;
          iVar5 = iVar2;
        } while (iVar6 != 0);
      }
      iVar6 = _arithmetic_encoder_encode_oob(param_3,4);
      uVar13 = uVar14;
      iVar5 = iVar4;
      if (iVar6 != 0) {
        return;
      }
    }
    iVar7 = _arithmetic_encoder_encoder_int(param_3,5,0);
    if ((iVar7 == 0) &&
       (iVar7 = _arithmetic_encoder_encoder_int(param_3,5,(ulong)uVar1), iVar7 == 0)) {
      _arithmetic_encoder_flush(param_3);
      return;
    }
  }
  return;
}



/* ============================================================ */
/* Function: _encoder_encode_components @ 00006054 */

void _encoder_encode_components(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  uVar12 = *(uint *)(param_2 + 0x48);
  iVar1 = -1;
  uVar13 = uVar12;
  do {
    iVar5 = iVar1;
    uVar13 = (int)uVar13 >> 1;
    iVar1 = iVar5 + 1;
  } while (uVar13 != 0);
  if ((uVar12 & uVar12 - 1) != 0) {
    iVar1 = iVar5 + 2;
  }
  iVar5 = _arithmetic_encoder_initialize(param_3,param_1);
  if ((iVar5 != 0) || (iVar5 = _arithmetic_encoder_encoder_int(param_3,3,0), iVar5 != 0)) {
    return;
  }
  if (*(uint *)(param_2 + 0x4c) != 0) {
    iVar5 = 0;
    uVar12 = 0;
    uVar13 = *(uint *)(param_2 + 0x4c);
    iVar6 = 0;
    do {
      iVar2 = *(int *)(*(long *)(param_2 + 0x58) + (ulong)uVar12 * 0x10 + 0xc);
      if (uVar12 + 1 < uVar13) {
        lVar9 = *(long *)(param_2 + 0x58) + (ulong)uVar12 * 0x10;
        if (iVar2 + 1U <= *(uint *)(lVar9 + 0x1c)) goto LAB_00006198;
        iVar7 = 0;
        iVar14 = uVar13 - uVar12;
        puVar10 = (uint *)(lVar9 + 0x2c);
        do {
          if ((uVar12 - uVar13) + 2 == iVar7) goto LAB_0000619c;
          uVar3 = *puVar10;
          iVar7 = iVar7 + -1;
          puVar10 = puVar10 + 4;
        } while (uVar3 < iVar2 + 1U);
        iVar14 = 1 - iVar7;
        uVar13 = (uVar12 - iVar7) + 1;
      }
      else {
LAB_00006198:
        iVar14 = 1;
        uVar13 = uVar12 + 1;
      }
LAB_0000619c:
      iVar6 = _arithmetic_encoder_encoder_int(param_3,3,iVar2 - iVar6);
      if (iVar6 != 0) {
        return;
      }
      if (iVar14 != 0) {
        iVar7 = 0;
        iVar6 = 0;
        piVar11 = (int *)(*(long *)(param_2 + 0x58) + (ulong)uVar12 * 0x10 + 8);
        do {
          if (iVar6 == 0) {
            iVar5 = _arithmetic_encoder_encoder_int(param_3,6,*piVar11 - iVar5);
            if (iVar5 != 0) {
              return;
            }
            iVar7 = *piVar11;
            iVar5 = iVar7;
          }
          else {
            iVar7 = _arithmetic_encoder_encoder_int(param_3,2,*piVar11 - iVar7);
            if (iVar7 != 0) {
              return;
            }
            iVar7 = *piVar11;
          }
          lVar9 = _symbol_table_symbol_find_symbol_by_id(param_2,piVar11[-1]);
          iVar8 = _arithmetic_encoder_encode_iaid(param_3,iVar1,*(undefined4 *)(lVar9 + 0xc));
          if (iVar8 != 0) {
            return;
          }
          iVar7 = iVar7 + (param_4 << 1 ^ 0xffffffffU) + *(int *)(lVar9 + 8);
          iVar6 = iVar6 + 1;
          piVar11 = piVar11 + 4;
        } while (iVar14 != iVar6);
      }
      _arithmetic_encoder_encode_oob(param_3,2);
      bVar4 = uVar13 < *(uint *)(param_2 + 0x4c);
      uVar12 = uVar13;
      uVar13 = *(uint *)(param_2 + 0x4c);
      iVar6 = iVar2;
    } while (bVar4);
  }
  _arithmetic_encoder_flush(param_3);
  return;
}



/* ============================================================ */
/* Function: _encoder_image_create @ 00006280 */

undefined8
_encoder_image_create
          (undefined8 *param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6,
          int param_7,void *param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  uVar2 = param_4 + 0x1fU >> 3 & 0x1ffffffc;
  param_2[2] = uVar2;
  param_2[3] = param_6;
  uVar10 = (ulong)(uVar2 * param_3);
  lVar3 = (*(code *)param_1[1])(*param_1,uVar10);
  *(long *)(param_2 + 6) = lVar3;
  if (lVar3 == 0) {
    uVar5 = 4;
  }
  else {
    pvVar4 = (void *)(*(code *)param_1[4])(*param_1,lVar3);
    *(void **)(param_2 + 4) = pvVar4;
    if ((param_7 == 0) || (param_2[2] != param_5)) {
      _bzero(pvVar4,uVar10);
      uVar2 = param_2[2];
      if (param_5 <= (uint)param_2[2]) {
        uVar2 = param_5;
      }
      pvVar4 = *(void **)(param_2 + 4);
      if (param_7 == 0) {
        if ((param_3 != 0) && (uVar2 != 0)) {
          lVar3 = 0;
          uVar10 = (ulong)uVar2;
          uVar6 = uVar10 & 0xffffffe0;
          pvVar7 = param_8;
          do {
            param_3 = param_3 + -1;
            if (uVar2 < 0x20) {
              uVar9 = 0;
LAB_00006410:
              do {
                *(byte *)((long)pvVar4 + uVar9) = ~*(byte *)((long)pvVar7 + uVar9);
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar10);
            }
            else {
              lVar8 = lVar3 * (ulong)param_5;
              if (pvVar4 < (void *)((long)param_8 + lVar8 + uVar10) &&
                  (void *)((long)param_8 + lVar8) < (void *)((long)pvVar4 + uVar10)) {
                uVar9 = 0;
                goto LAB_00006410;
              }
              uVar9 = 0;
              do {
                puVar1 = (undefined8 *)((long)pvVar7 + uVar9);
                uVar11 = puVar1[1];
                uVar5 = *puVar1;
                uVar13 = puVar1[3];
                uVar12 = puVar1[2];
                puVar1 = (undefined8 *)((long)pvVar4 + uVar9);
                puVar1[1] = CONCAT17(~(byte)((ulong)uVar11 >> 0x38),
                                     CONCAT16(~(byte)((ulong)uVar11 >> 0x30),
                                              CONCAT15(~(byte)((ulong)uVar11 >> 0x28),
                                                       CONCAT14(~(byte)((ulong)uVar11 >> 0x20),
                                                                CONCAT13(~(byte)((ulong)uVar11 >>
                                                                                0x18),
                                                                         CONCAT12(~(byte)((ulong)
                                                  uVar11 >> 0x10),
                                                  CONCAT11(~(byte)((ulong)uVar11 >> 8),~(byte)uVar11
                                                          )))))));
                *puVar1 = CONCAT17(~(byte)((ulong)uVar5 >> 0x38),
                                   CONCAT16(~(byte)((ulong)uVar5 >> 0x30),
                                            CONCAT15(~(byte)((ulong)uVar5 >> 0x28),
                                                     CONCAT14(~(byte)((ulong)uVar5 >> 0x20),
                                                              CONCAT13(~(byte)((ulong)uVar5 >> 0x18)
                                                                       ,CONCAT12(~(byte)((ulong)
                                                  uVar5 >> 0x10),
                                                  CONCAT11(~(byte)((ulong)uVar5 >> 8),~(byte)uVar5))
                                                  )))));
                puVar1[3] = CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                                     CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                                              CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                                       CONCAT14(~(byte)((ulong)uVar13 >> 0x20),
                                                                CONCAT13(~(byte)((ulong)uVar13 >>
                                                                                0x18),
                                                                         CONCAT12(~(byte)((ulong)
                                                  uVar13 >> 0x10),
                                                  CONCAT11(~(byte)((ulong)uVar13 >> 8),~(byte)uVar13
                                                          )))))));
                puVar1[2] = CONCAT17(~(byte)((ulong)uVar12 >> 0x38),
                                     CONCAT16(~(byte)((ulong)uVar12 >> 0x30),
                                              CONCAT15(~(byte)((ulong)uVar12 >> 0x28),
                                                       CONCAT14(~(byte)((ulong)uVar12 >> 0x20),
                                                                CONCAT13(~(byte)((ulong)uVar12 >>
                                                                                0x18),
                                                                         CONCAT12(~(byte)((ulong)
                                                  uVar12 >> 0x10),
                                                  CONCAT11(~(byte)((ulong)uVar12 >> 8),~(byte)uVar12
                                                          )))))));
                uVar9 = uVar9 + 0x20;
              } while (uVar6 != uVar9);
              uVar9 = uVar6;
              if (uVar6 != uVar10) goto LAB_00006410;
            }
            pvVar4 = (void *)((long)pvVar4 + (ulong)(uint)param_2[2]);
            pvVar7 = (void *)((long)pvVar7 + (ulong)param_5);
            lVar3 = lVar3 + 1;
          } while (param_3 != 0);
        }
      }
      else if (param_3 != 0) {
        do {
          param_3 = param_3 + -1;
          _memcpy(pvVar4,param_8,(ulong)uVar2);
          pvVar4 = (void *)((long)pvVar4 + (ulong)(uint)param_2[2]);
          param_8 = (void *)((long)param_8 + (ulong)param_5);
        } while (param_3 != 0);
      }
    }
    else {
      _memcpy(pvVar4,param_8,uVar10);
    }
    uVar5 = 0;
  }
  return uVar5;
}



/* ============================================================ */
/* Function: _encoder_image_destroy @ 00006448 */

void _encoder_image_destroy(undefined8 *param_1,undefined8 *param_2)

{
  if (param_2[3] != 0) {
    (*(code *)param_1[2])(*param_1);
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
  }
  return;
}



/* ============================================================ */
/* Function: _encoder_image_swap_endian_bytes @ 00006480 */

void _encoder_image_swap_endian_bytes(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar3 = *param_1;
  uVar1 = (uint)param_1[2] >> 2;
  uVar5 = (ulong)uVar1;
  puVar4 = *(uint **)(param_1 + 4);
  if ((iVar3 != 0) && (uVar1 != 0)) {
    iVar6 = 0;
    uVar5 = (ulong)(uVar1 - 1) + 1;
    uVar7 = uVar5 & 0x1fffffffc;
    puVar9 = puVar4;
    do {
      if (uVar1 - 1 < 3) {
        iVar10 = 0;
        puVar8 = puVar9;
LAB_00006508:
        iVar10 = uVar1 - iVar10;
        puVar9 = puVar8;
        do {
          uVar2 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
          puVar8 = puVar9 + 1;
          *puVar9 = uVar2 >> 0x10 | uVar2 << 0x10;
          iVar10 = iVar10 + -1;
          puVar9 = puVar8;
        } while (iVar10 != 0);
      }
      else {
        puVar8 = puVar9 + uVar7;
        puVar9 = puVar9 + 2;
        uVar11 = uVar7;
        do {
          uVar12 = NEON_rev32(*(undefined8 *)(puVar9 + -2),1);
          uVar13 = NEON_rev32(*(undefined8 *)puVar9,1);
          *(undefined8 *)(puVar9 + -2) = uVar12;
          *(undefined8 *)puVar9 = uVar13;
          puVar9 = puVar9 + 4;
          uVar11 = uVar11 - 4;
        } while (uVar11 != 0);
        iVar10 = (int)uVar7;
        if (uVar5 != uVar7) goto LAB_00006508;
      }
      iVar6 = iVar6 + 1;
      puVar9 = puVar8;
    } while (iVar6 != iVar3);
    iVar3 = *param_1;
    uVar5 = (ulong)((uint)param_1[2] >> 2);
  }
  uVar7 = (ulong)(uint)param_1[1] & 0x1f;
  if (((int)uVar7 != 0) && (iVar3 != 0)) {
    uVar1 = *(uint *)(&DAT_00007bb0 + (0x20 - uVar7) * 4);
    puVar4 = (uint *)((long)puVar4 + ((ulong)((uint)param_1[1] >> 3) & 0x1ffffffc));
    do {
      *puVar4 = *puVar4 & ~uVar1;
      puVar4 = puVar4 + uVar5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



/* ============================================================ */
/* Function: _encoder_image_do_padding @ 00006584 */

void _encoder_image_do_padding(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  
  uVar4 = (ulong)(uint)param_1[1] & 0x1f;
  if (((int)uVar4 != 0) && (iVar3 = *param_1, iVar3 != 0)) {
    uVar1 = param_1[2];
    uVar2 = *(uint *)(&DAT_00007bb0 + (0x20 - uVar4) * 4);
    puVar5 = (uint *)(*(long *)(param_1 + 4) + ((ulong)((uint)param_1[1] >> 3) & 0x1ffffffc));
    do {
      *puVar5 = *puVar5 & ~uVar2;
      puVar5 = puVar5 + (uVar1 >> 2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



/* ============================================================ */
/* Function: _encoder_image_swap_endian_bytes_ext @ 000065e8 */

void _encoder_image_swap_endian_bytes_ext(int param_1,uint param_2,uint param_3,uint *param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  param_3 = param_3 >> 2;
  if ((param_1 != 0) && (param_3 != 0)) {
    iVar3 = 0;
    uVar1 = (ulong)(param_3 - 1) + 1;
    uVar4 = uVar1 & 0x1fffffffc;
    puVar6 = param_4;
    do {
      if (param_3 - 1 < 3) {
        iVar7 = 0;
        puVar5 = puVar6;
LAB_00006664:
        iVar7 = param_3 - iVar7;
        puVar6 = puVar5;
        do {
          uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
          puVar5 = puVar6 + 1;
          *puVar6 = uVar2 >> 0x10 | uVar2 << 0x10;
          iVar7 = iVar7 + -1;
          puVar6 = puVar5;
        } while (iVar7 != 0);
      }
      else {
        puVar5 = puVar6 + uVar4;
        puVar6 = puVar6 + 2;
        uVar8 = uVar4;
        do {
          uVar9 = NEON_rev32(*(undefined8 *)(puVar6 + -2),1);
          uVar10 = NEON_rev32(*(undefined8 *)puVar6,1);
          *(undefined8 *)(puVar6 + -2) = uVar9;
          *(undefined8 *)puVar6 = uVar10;
          puVar6 = puVar6 + 4;
          uVar8 = uVar8 - 4;
        } while (uVar8 != 0);
        iVar7 = (int)uVar4;
        if (uVar1 != uVar4) goto LAB_00006664;
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar5;
    } while (iVar3 != param_1);
  }
  if (((param_2 & 0x1f) != 0) && (param_1 != 0)) {
    uVar2 = *(uint *)(&DAT_00007bb0 + (ulong)(0x20 - (param_2 & 0x1f)) * 4);
    param_4 = param_4 + (param_2 >> 5);
    do {
      *param_4 = *param_4 & ~uVar2;
      param_4 = param_4 + param_3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



/* ============================================================ */
/* Function: _encoder_image_do_padding_ext @ 000066cc */

void _encoder_image_do_padding_ext(int param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  
  if (((param_2 & 0x1f) != 0) && (param_1 != 0)) {
    uVar1 = *(uint *)(&DAT_00007bb0 + (ulong)(0x20 - (param_2 & 0x1f)) * 4);
    puVar2 = (uint *)(param_4 + (ulong)(param_2 >> 5) * 4);
    do {
      *puVar2 = *puVar2 & ~uVar1;
      puVar2 = puVar2 + (param_3 >> 2);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_create @ 0000671c */

void _iris_jbig2_enc_create
               (long param_1,code *param_2,long param_3,long param_4,code *param_5,long param_6,
               long param_7,long param_8,long param_9,long *param_10)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar1 = (*param_2)(param_1,0xe0);
  if (lVar1 != 0) {
    plVar2 = (long *)(*param_5)(param_1,lVar1);
    *plVar2 = lVar1;
    plVar2[2] = param_1;
    plVar2[3] = (long)param_2;
    plVar2[4] = param_3;
    plVar2[5] = param_4;
    plVar2[6] = (long)param_5;
    plVar2[7] = param_6;
    plVar2[8] = param_7;
    plVar2[9] = param_8;
    plVar2[10] = param_9;
    *(undefined2 *)(plVar2 + 1) = 1;
    *(undefined4 *)((long)plVar2 + 0xc) = 0x4b;
    lVar1 = *param_10;
    plVar2[0xc] = param_10[1];
    plVar2[0xb] = lVar1;
    lVar3 = param_10[7];
    lVar1 = param_10[6];
    lVar5 = param_10[9];
    lVar4 = param_10[8];
    lVar6 = param_10[2];
    lVar8 = param_10[5];
    lVar7 = param_10[4];
    plVar2[0xe] = param_10[3];
    plVar2[0xd] = lVar6;
    plVar2[0x10] = lVar8;
    plVar2[0xf] = lVar7;
    plVar2[0x12] = lVar3;
    plVar2[0x11] = lVar1;
    plVar2[0x14] = lVar5;
    plVar2[0x13] = lVar4;
    lVar3 = param_10[10];
    lVar5 = param_10[0xd];
    lVar4 = param_10[0xc];
    lVar7 = param_10[0xf];
    lVar6 = param_10[0xe];
    lVar1 = param_10[0x10];
    plVar2[0x16] = param_10[0xb];
    plVar2[0x15] = lVar3;
    plVar2[0x1b] = lVar1;
    plVar2[0x1a] = lVar7;
    plVar2[0x19] = lVar6;
    plVar2[0x18] = lVar5;
    plVar2[0x17] = lVar4;
  }
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_reset @ 0000680c */

void _iris_jbig2_reset(long param_1)

{
  *(undefined2 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0x4b;
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_destroy @ 00006820 */

void _iris_jbig2_enc_destroy(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  undefined8 uVar2;
  
  UNRECOVERED_JUMPTABLE = (code *)param_1[4];
  uVar1 = param_1[2];
  uVar2 = *param_1;
  (*(code *)param_1[7])(uVar1,uVar2);
                    /* WARNING: Could not recover jumptable at 0x00006868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,uVar2);
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_set_compression_mode @ 0000686c */

void _iris_jbig2_enc_set_compression_mode(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0x4b;
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_set_output_mode @ 0000687c */

void _iris_jbig2_enc_set_output_mode(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 9) = param_2;
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_set_param_quality_factor @ 00006884 */

undefined8 _iris_jbig2_enc_set_param_quality_factor(long param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((param_2 < 0x100) && (*(char *)(param_1 + 8) == '\x01')) {
    uVar1 = 0;
    *(uint *)(param_1 + 0xc) = param_2;
  }
  return uVar1;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_img_compress_bw @ 000068ac */

void _iris_jbig2_enc_img_compress_bw(long param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    _encoder_encode_symbol_mode();
    return;
  }
  _encoder_encode_generic_mode(param_1 + 0x10);
  return;
}



/* ============================================================ */
/* Function: _iris_jbig2_enc_img_compress_bw_to_pdf @ 00006914 */

void _iris_jbig2_enc_img_compress_bw_to_pdf(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  FILE *pFVar4;
  long lVar5;
  char *in_x7;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar6 = *(long *)PTR____stack_chk_guard_00008008;
  if (*(char *)(param_1 + 8) == '\x01') {
    uVar3 = _encoder_encode_symbol_mode(param_1 + 0x10);
    if ((int)uVar3 == 0) {
      pFVar4 = _fopen(in_x7,"wb");
      if (pFVar4 == (FILE *)0x0) {
        (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x10),0);
        uVar3 = 3;
      }
      else {
        lVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x10),0);
        lVar7 = *(long *)(lVar5 + 2);
        uVar1 = *(uint *)(lVar5 + 6);
        lVar8 = *(long *)(lVar5 + 10);
        uVar2 = *(uint *)(lVar5 + 0xe);
        _fprintf(pFVar4,"%%PDF-1.4\n");
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /Type /Catalog\n",0x12,1,pFVar4);
        _fwrite("/Outlines 2 0 R\n",0x10,1,pFVar4);
        _fwrite("/Pages 3 0 R\n",0xd,1,pFVar4);
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /Count 0\n",0xc,1,pFVar4);
        _fwrite("/Type /Outlines\n",0x10,1,pFVar4);
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /Count 1\n",0xc,1,pFVar4);
        _fwrite("/Kids [8 0 R]\n",0xe,1,pFVar4);
        _fwrite("/Type /Pages\n",0xd,1,pFVar4);
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fprintf(pFVar4,"<< /Length %d\n");
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("stream\n",7,1,pFVar4);
        _fwrite((void *)(lVar5 + lVar7),1,(ulong)uVar1,pFVar4);
        _fwrite("\nendstream\n",0xb,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /DecodeParms << /JBIG2Globals 4 0 R >>\n",0x2a,1,pFVar4);
        _fwrite("/Subtype /Image\n",0x10,1,pFVar4);
        _fwrite("/ColorSpace /DeviceGray\n",0x18,1,pFVar4);
        _fprintf(pFVar4,"/Height %d\n");
        _fwrite("/Filter /JBIG2Decode\n",0x15,1,pFVar4);
        _fprintf(pFVar4,"/Width %d\n");
        _fprintf(pFVar4,"/Length %d\n");
        _fwrite("/Type /XObject\n",0xf,1,pFVar4);
        _fwrite("/BitsPerComponent 1\n",0x14,1,pFVar4);
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("stream\n",7,1,pFVar4);
        _fwrite((void *)(lVar5 + lVar8),1,(ulong)uVar2,pFVar4);
        _fwrite("\nendstream\n",0xb,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /Length 32\n",0xe,1,pFVar4);
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("stream\n",7,1,pFVar4);
        _fprintf(pFVar4,"q %d 0 0 %d 0 0 cm /Im1 Do Q\n");
        _fwrite("endstream\n",10,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /XObject << /Im1 5 0 R >>\n",0x1d,1,pFVar4);
        _fwrite("/ProcSet [/PDF /ImageB]\n",0x18,1,pFVar4);
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fprintf(pFVar4,"%d 0 obj\n");
        _fwrite("<< /Parent 3 0 R\n",0x11,1,pFVar4);
        _fwrite("/Type /Page\n",0xc,1,pFVar4);
        _fwrite("/Contents 6 0 R\n",0x10,1,pFVar4);
        _fwrite("/Resources 7 0 R\n",0x11,1,pFVar4);
        _fprintf(pFVar4,"/MediaBox [ 0 0 %d %d ]\n");
        _fwrite(">>\n",3,1,pFVar4);
        _fwrite("endobj\n",7,1,pFVar4);
        _fputc(10,pFVar4);
        _ftell(pFVar4);
        _fwrite("xref\n",5,1,pFVar4);
        _fwrite("0 9\n",4,1,pFVar4);
        _fwrite("0000000000 65535 f \n",0x14,1,pFVar4);
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fprintf(pFVar4,"%010d 00000 n \n");
        _fputc(10,pFVar4);
        _fwrite("trailer\n",8,1,pFVar4);
        _fwrite("<< /Size 9\n",0xb,1,pFVar4);
        _fwrite("/Root 1 0 R >>\n",0xf,1,pFVar4);
        _fwrite("startxref\n",10,1,pFVar4);
        _fprintf(pFVar4,"%d\n");
        _fprintf(pFVar4,"%%%%EOF\n");
        _fclose(pFVar4);
        (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x10),0);
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_00008008 == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}



/* ============================================================ */
/* Function: _iris_jbig2_append_to_handle @ 000071e0 */

undefined8
_iris_jbig2_append_to_handle
          (long *param_1,uint *param_2,void *param_3,ulong param_4,undefined8 *param_5)

{
  long lVar1;
  undefined8 uVar2;
  
  if (*param_1 == 0) {
    lVar1 = (*(code *)param_5[1])(*param_5,param_4);
    *param_1 = lVar1;
  }
  else {
    lVar1 = (*(code *)param_5[3])(*param_5,*param_1,*param_2 + (int)param_4);
    *param_1 = lVar1;
  }
  if (lVar1 == 0) {
    uVar2 = 4;
  }
  else {
    lVar1 = (*(code *)param_5[4])(*param_5,lVar1);
    _memcpy((void *)(lVar1 + (ulong)*param_2),param_3,param_4 & 0xffffffff);
    (*(code *)param_5[5])(*param_5,*param_1);
    uVar2 = 0;
    *param_2 = *param_2 + (int)param_4;
  }
  return uVar2;
}



/* ============================================================ */
/* Function: _jbig2_file_header_write @ 000072a4 */

undefined8 _jbig2_file_header_write(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_00008008;
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  *(ulong *)((long)param_1 + 5) = CONCAT44(uVar1 >> 0x10 | uVar1 << 0x10,0x10a1a0a);
  *param_1 = 0xa1a0a0d32424a97;
  if (*(long *)PTR____stack_chk_guard_00008008 == lVar2) {
    return 0xd;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



/* ============================================================ */
/* Function: _jbig2_file_pageinfo_write @ 0000731c */

undefined8
_jbig2_file_pageinfo_write
          (undefined8 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          undefined1 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 local_18;
  undefined1 uStack_9;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  local_18 = CONCAT44(uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
  uVar1 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  uVar2 = (param_5 & 0xff00ff00) >> 8 | (param_5 & 0xff00ff) << 8;
  uStack_9 = (undefined1)(param_5 & 0xff00ff);
  *(uint *)((long)param_1 + 0xf) = CONCAT11(param_6,uStack_9) & 0xffff01ff;
  param_1[1] = CONCAT44(uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
  *param_1 = local_18;
  return 0x13;
}



/* ============================================================ */
/* Function: _jbig2_file_generic_region_write @ 00007368 */

undefined8
_jbig2_file_generic_region_write(undefined8 *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte local_f;
  
  local_f = 0;
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  if (param_4 != 0) {
    local_f = 8;
  }
  *(undefined8 *)((long)param_1 + 0x12) = 0xfefefe02fffdff03;
  *(ulong *)((long)param_1 + 10) = (ulong)local_f << 0x38;
  param_1[1] = 0;
  *param_1 = CONCAT44(uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
  return 0x1a;
}



/* ============================================================ */
/* Function: _jbig2_file_symbol_table_write @ 000073b4 */

undefined8 _jbig2_file_symbol_table_write(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uStack_a = (undefined2)(uVar1 >> 0x10);
  uStack_8 = (undefined2)uVar1;
  *(undefined2 *)(param_1 + 2) = uStack_8;
  param_1[1] = CONCAT26(uStack_a,CONCAT42(uVar1 >> 0x10 | uVar1 << 0x10,0xfefe));
  *param_1 = 0xfe02fffdff030000;
  return 0x12;
}



/* ============================================================ */
/* Function: _jbig2_file_text_region_write @ 000073f0 */

undefined8
_jbig2_file_text_region_write(undefined8 *param_1,uint param_2,uint param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  *(uint *)((long)param_1 + 0xf) = (uint)(ushort)((param_4 & 1) << 9) << 0x10;
  param_1[1] = 0;
  *param_1 = CONCAT44(uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
  return 0x13;
}



/* ============================================================ */
/* Function: _jbig2_file_text_region_syminsts_write @ 0000742c */

undefined8 _jbig2_file_text_region_syminsts_write(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  *param_1 = uVar1 >> 0x10 | uVar1 << 0x10;
  return 4;
}



/* ============================================================ */
/* Function: _jbig2_file_text_region_atflags_get_size @ 0000743c */

undefined8 _jbig2_file_text_region_atflags_get_size(void)

{
  return 4;
}



/* ============================================================ */
/* Function: _jbig2_file_text_region_atflags_write @ 00007444 */

undefined8 _jbig2_file_text_region_atflags_write(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return 4;
}



/* ============================================================ */
/* Function: _jbig2_file_segment_write @ 00007454 */

undefined8
_jbig2_file_segment_write
          (uint *param_1,uint param_2,ushort param_3,ushort param_4,ushort param_5,short param_6,
          ushort param_7)

{
  uint uVar1;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  *(ushort *)(param_1 + 1) =
       (param_4 & 1) << 7 | (param_5 & 0x1f) << 8 | param_6 << 0xd |
       param_3 & 0x3f | (param_7 & 1) << 6;
  *param_1 = uVar1 >> 0x10 | uVar1 << 0x10;
  return 6;
}



/* ============================================================ */
/* Function: _jbig2_segment_initialize @ 0000748c */

void _jbig2_segment_initialize
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = param_6;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[8] = 0;
  return;
}



/* ============================================================ */
/* Function: _jbig2_segment_initialize_ext @ 000074a0 */

void _jbig2_segment_initialize_ext
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,void *param_7,uint param_8)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = param_6;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[8] = param_8;
  if (param_8 != 0) {
    _memcpy(param_1 + 6,param_7,(ulong)param_8 << 2);
  }
  return;
}



/* ============================================================ */
/* Function: _jbig2_segment_get_size @ 000074d8 */

int _jbig2_segment_get_size(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 2;
  if (0x10000 < *param_1) {
    iVar1 = 4;
  }
  if (*param_1 < 0x101) {
    iVar1 = 1;
  }
  iVar2 = 1;
  if (0xff < param_1[4]) {
    iVar2 = 2;
  }
  return iVar2 + iVar1 * param_1[8] + 10;
}



/* ============================================================ */
/* Function: _jbig2_segment_write @ 00007514 */

int _jbig2_segment_write(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = param_2[4];
  uVar3 = *param_2;
  iVar4 = 2;
  if (0x10000 < uVar3) {
    iVar4 = 4;
  }
  if (uVar3 < 0x101) {
    iVar4 = 1;
  }
  uVar3 = _jbig2_file_segment_write
                    (param_1,uVar3,param_2[1],param_2[2],param_2[3],param_2[8],0xff < uVar1);
  if (iVar4 == 4) {
    if (param_2[8] != 0) {
      uVar5 = 0;
      do {
        uVar2 = (param_2[uVar5 + 6] & 0xff00ff00) >> 8 | (param_2[uVar5 + 6] & 0xff00ff) << 8;
        *(uint *)(param_1 + (ulong)uVar3) = uVar2 >> 0x10 | uVar2 << 0x10;
        uVar3 = uVar3 + 4;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_2[8]);
    }
  }
  else if (iVar4 == 2) {
    if (param_2[8] != 0) {
      uVar5 = 0;
      do {
        *(ushort *)(param_1 + (ulong)uVar3) =
             (ushort)(param_2[uVar5 + 6] >> 8) & 0xff |
             (ushort)((param_2[uVar5 + 6] & 0xff00ff) << 8);
        uVar3 = uVar3 + 2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_2[8]);
    }
  }
  else if (param_2[8] != 0) {
    uVar5 = 0;
    do {
      *(char *)(param_1 + (ulong)(uVar3 + (int)uVar5)) = (char)param_2[uVar5 + 6];
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2[8]);
    uVar3 = uVar3 + (int)uVar5;
  }
  uVar2 = param_2[4];
  if (uVar1 < 0x100) {
    *(char *)(param_1 + (ulong)uVar3) = (char)uVar2;
    iVar4 = 1;
  }
  else {
    *(ushort *)(param_1 + (ulong)uVar3) =
         (ushort)(byte)(uVar2 >> 0x18) | (ushort)(uVar2 >> 8) & 0xff00;
    iVar4 = 2;
  }
  uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  *(uint *)(param_1 + (ulong)(uVar3 + iVar4)) = uVar1 >> 0x10 | uVar1 << 0x10;
  return uVar3 + iVar4 + 4;
}



/* ============================================================ */
/* Function: _symbol_table_initialize @ 0000765c */

undefined8 _symbol_table_initialize(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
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
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  uVar6 = param_2[7];
  uVar5 = param_2[6];
  param_1[8] = param_2[8];
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  return 0;
}



/* ============================================================ */
/* Function: _symbol_table_free @ 00007698 */

void _symbol_table_free(undefined8 *param_1)

{
  if (param_1[0xc] != 0) {
    (*(code *)param_1[2])(*param_1);
    param_1[0xc] = 0;
  }
  if (param_1[0xd] != 0) {
    (*(code *)param_1[2])(*param_1);
    param_1[0xd] = 0;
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
  return;
}



/* ============================================================ */
/* Function: _symbol_table_allocate @ 000076f8 */

undefined8 _symbol_table_allocate(undefined8 *param_1,uint param_2,uint param_3)

{
  long lVar1;
  void *pvVar2;
  
  *(uint *)(param_1 + 9) = param_2;
  *(uint *)((long)param_1 + 0x4c) = param_3;
  if (param_2 != 0) {
    if (param_1[0xc] == 0) {
      lVar1 = (*(code *)param_1[1])(*param_1,param_2 * 0x18 + param_3 * 0x10);
      param_1[0xc] = lVar1;
    }
    else {
      lVar1 = (*(code *)param_1[3])(*param_1,param_1[0xc],param_2 * 0x18 + param_3 * 0x10);
      param_1[0xc] = lVar1;
    }
    if (lVar1 == 0) {
      return 4;
    }
    pvVar2 = (void *)(*(code *)param_1[4])(*param_1,lVar1);
    param_1[10] = pvVar2;
    _bzero(pvVar2,(ulong)param_2 * 0x18);
    pvVar2 = (void *)(param_1[10] + (ulong)param_2 * 0x18);
    param_1[0xb] = pvVar2;
    _bzero(pvVar2,(ulong)param_3 << 4);
  }
  return 0;
}



/* ============================================================ */
/* Function: _symbol_table_allocate_bitmap_buffer @ 000077c4 */

undefined8 _symbol_table_allocate_bitmap_buffer(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  
  if ((int)param_2 != 0) {
    if (param_1[0xd] == 0) {
      lVar1 = (*(code *)param_1[1])(*param_1,param_2);
      param_1[0xd] = lVar1;
    }
    else {
      lVar1 = (*(code *)param_1[3])(*param_1,param_1[0xd],param_2);
      param_1[0xd] = lVar1;
    }
    if (lVar1 == 0) {
      return 4;
    }
    pvVar2 = (void *)(*(code *)param_1[4])(*param_1,lVar1);
    param_1[0xe] = pvVar2;
    _bzero(pvVar2,param_2 & 0xffffffff);
  }
  return 0;
}



/* ============================================================ */
/* Function: _symbol_table_normalize @ 00007850 */

void _symbol_table_normalize(long param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  
  _qsort(*(void **)(param_1 + 0x50),(ulong)*(uint *)(param_1 + 0x48),0x18,
         (int *)_compare_symbol_table_symbol);
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    lVar7 = *(long *)(param_1 + 0x50);
    if (uVar3 - 1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar6 = 0;
      uVar2 = (ulong)(uVar3 - 1) + 1;
      uVar4 = uVar2 & 0x1fffffffe;
      piVar5 = (int *)(lVar7 + 0x24);
      do {
        piVar5[-6] = (int)uVar6;
        *piVar5 = (int)uVar6 + 1;
        uVar6 = uVar6 + 2;
        piVar5 = piVar5 + 0xc;
      } while (uVar4 != uVar6);
      lVar7 = lVar7 + uVar4 * 0x18;
      if (uVar2 == uVar4) goto LAB_000078e0;
    }
    piVar5 = (int *)(lVar7 + 0xc);
    do {
      *piVar5 = (int)uVar4;
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      piVar5 = piVar5 + 6;
    } while (uVar1 < uVar3);
  }
LAB_000078e0:
  _qsort(*(void **)(param_1 + 0x58),(ulong)*(uint *)(param_1 + 0x4c),0x10,
         (int *)_compare_symbol_table_component);
  return;
}



/* ============================================================ */
/* Function: _compare_symbol_table_symbol @ 00007900 */

int _compare_symbol_table_symbol(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1] - param_2[1];
  if ((iVar1 == 0) && (iVar1 = param_1[2] - param_2[2], iVar1 == 0)) {
    return *param_1 - *param_2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _compare_symbol_table_component @ 00007938 */

int _compare_symbol_table_component(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[3] - param_2[3];
  if ((iVar1 == 0) && (iVar1 = param_1[2] - param_2[2], iVar1 == 0)) {
    return *param_1 - *param_2;
  }
  return iVar1;
}



/* ============================================================ */
/* Function: _symbol_table_symbol_find_symbol_by_id @ 00007970 */

int * _symbol_table_symbol_find_symbol_by_id(long param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x48) != 0) {
    uVar2 = 0;
    piVar1 = *(int **)(param_1 + 0x50);
    do {
      if (*piVar1 == param_2) {
        return piVar1;
      }
      piVar1 = piVar1 + 6;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x48));
  }
  return (int *)0x0;
}



/* ============================================================ */
/* Function: _symbol_table_component_find_symbol_by_id @ 000079a4 */

int * _symbol_table_component_find_symbol_by_id(long param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x4c) != 0) {
    uVar2 = 0;
    piVar1 = *(int **)(param_1 + 0x58);
    do {
      if (*piVar1 == param_2) {
        return piVar1;
      }
      piVar1 = piVar1 + 4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4c));
  }
  return (int *)0x0;
}



/* ============================================================ */
/* Function: ___stack_chk_fail @ 000079d8 */

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000079e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_0000c000)();
  return;
}



/* ============================================================ */
/* Function: _bzero @ 000079e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _bzero(void *param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000079ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__bzero_0000c008)();
  return;
}



/* ============================================================ */
/* Function: _fclose @ 000079f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fclose(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000079f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fclose_0000c010)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fopen @ 000079fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*(code *)PTR__fopen_0000c018)();
  return pFVar1;
}



/* ============================================================ */
/* Function: _fprintf @ 00007a08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fprintf(FILE *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fprintf_0000c020)((int)param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _fputc @ 00007a14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fputc(int param_1,FILE *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fputc_0000c028)(param_1);
  return iVar1;
}



/* ============================================================ */
/* Function: _ftell @ 00007a20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _ftell(FILE *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__ftell_0000c030)();
  return lVar1;
}



/* ============================================================ */
/* Function: _fwrite @ 00007a2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fwrite_0000c038)();
  return sVar1;
}



/* ============================================================ */
/* Function: _memcpy @ 00007a38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_0000c040)();
  return pvVar1;
}



/* ============================================================ */
/* Function: _qsort @ 00007a44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _qsort(void *param_1,size_t param_2,size_t param_3,int *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00007a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__qsort_0000c048)();
  return;
}



/* ============================================================ */
/* Function: ___chkstk_darwin @ 00018000 */

/* WARNING: Control flow encountered bad instruction data */

void ___chkstk_darwin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* Summary: decompiled 72 of 72 functions */
